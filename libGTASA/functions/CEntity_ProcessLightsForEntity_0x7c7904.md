# Function: `ProcessLightsForEntity`

> **Qualified Name:** `CEntity::ProcessLightsForEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7904` |
| **Signature** | `void ProcessLightsForEntity(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 809 |
| **Body Range** | `0x7c7904` .. `0x7c85a7` |

## Function Metadata

**Comment:**

Coronas.cpp:2322
DWARF DIE: 120bae1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessLightsForEntity(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c7904
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ProcessLightsForEntity(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RegisterCorona @ 0x7c71d0 | CCoronas
 * CALLEE: ShouldLightsBeFlashing @ 0x324d70 | CBridge
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: u_native * | u_native
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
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
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:2322
   DWARF DIE: 120bae1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessLightsForEntity(CEntity * this) */

void __thiscall CEntity::ProcessLightsForEntity(CEntity *this)

{
  CSimpleTransform *t;
  CSimpleTransform *pCVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  UInt8 Type;
  uint uVar10;
  C2dEffect *v;
  CMatrix *pCVar11;
  byte bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar16;
  undefined4 uVar17;
  ulong uVar15;
  byte bVar18;
  ushort uVar19;
  u_native *puVar20;
  CBaseModelInfo *this_00;
  ulong uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  CVector CVar35;
  CVector Coors;
  UInt8 in_stack_fffffffffffffee8;
  RwV3d local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: UInt32 WindowIndex@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: float TimeFade@[???]
                       Unresolved local var: bool ApplyOnVersion@[???]
                       Unresolved local var: bool ApplyOffVersion@[???]
                       Unresolved local var: bool ApplyLight@[???]
                       Unresolved local var: bool UpdateCoors@[???]
                       Unresolved local var: float LightFade@[???] */
                    /* Begin: inline float GetDayNightBalance(void)
                       Unresolved local var: float fBDN@[???]
                       Unresolved local var: float minutes@[???]
                       Begin: inline float GetMinutesSinceMidnight(void) */
  fVar23 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockSeconds);
  fVar23 = fVar23 / 60.0 +
           (float)((uint)CClock::ms_nGameClockMinutes + (uint)CClock::ms_nGameClockHours * 0x3c);
  fVar34 = 1.0;
  if (360.0 <= fVar23) {
    if (420.0 <= fVar23) {
      fVar34 = 0.0;
      if ((1200.0 <= fVar23) && (fVar34 = 1.0, fVar23 < 1260.0)) {
        fVar34 = (1260.0 - fVar23) / -60.0 + 1.0;
      }
    }
    else {
      fVar34 = (420.0 - fVar23) / 60.0;
    }
  }
  if (((ulong)this->m_nFlags & 0x280) == 0x80) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)this->m_info & 7) == 2) {
      if ((*(byte *)((long)&this[1].super_CPlaceable._vptr_CPlaceable + 7) >> 5 & 1) != 0) {
        return;
      }
    }
    else {
      pCVar11 = (this->super_CPlaceable).m_pMat;
      if ((pCVar11 != (CMatrix *)0x0) && (pCVar11->zz < 0.96)) {
        return;
      }
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_00 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
                    /* Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
    if (this_00->m_num2dEffects != '\0') {
      fVar23 = 1.0;
      uVar21 = 0;
      t = &(this->super_CPlaceable).m_transform;
      do {
                    /* Begin: lexical_block_4
                       Unresolved local var: float ColourMult@[???]
                       Unresolved local var: C2dEffect * pEffect@[???]
                       Unresolved local var: CVector Pos@[???]
                       Unresolved local var: UInt16 LocalRandomSeed@[???] */
        uVar10 = (uint)uVar21;
        v = CBaseModelInfo::Get2dEffect(this_00,uVar10);
        if (v->m_type == '\x04') {
          if (0.0 <= CWeather::SunGlare) {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: CVector OutVec@[???]
                       Unresolved local var: float DistToPoint@[???]
                       Unresolved local var: float DotP@[???]
                       Unresolved local var: CVector ToCamVector@[???]
                       Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
            pCVar11 = (this->super_CPlaceable).m_pMat;
            if (pCVar11 == (CMatrix *)0x0) {
              TransformPoint(&local_c0,t,(RwV3d *)v);
            }
            else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              local_b0.super_RwV3d.z = (v->m_posn).super_RwV3d.z;
              uVar14 = (v->m_posn).super_RwV3d.x;
              uVar17 = (v->m_posn).super_RwV3d.y;
              local_b0.super_RwV3d.x = (RwReal)uVar14;
              local_b0.super_RwV3d.y = (RwReal)uVar17;
              CVar35 = operator*(pCVar11,&local_b0);
              local_c0.z = CVar35.super_RwV3d.z;
              local_c0.y = CVar35.super_RwV3d.y;
              local_c0.x = CVar35.super_RwV3d.x;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar11 = (this->super_CPlaceable).m_pMat;
            pCVar1 = t;
            if (pCVar11 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar11->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_b0.super_RwV3d.x = local_c0.x - (pCVar1->m_translate).super_RwV3d.x;
            local_b0.super_RwV3d.y = local_c0.y - (pCVar1->m_translate).super_RwV3d.y;
            local_b0.super_RwV3d.z = local_c0.z - (pCVar1->m_translate).super_RwV3d.z;
            CVector::Normalise(&local_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pCVar1 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
            fVar30 = (pCVar1->m_translate).super_RwV3d.y - local_c0.y;
            fVar32 = (pCVar1->m_translate).super_RwV3d.x - local_c0.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar31 = (pCVar1->m_translate).super_RwV3d.z - local_c0.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar33 = SQRT(fVar30 * fVar30 + fVar32 * fVar32 + fVar31 * fVar31);
            fVar29 = 2.0 / fVar33;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
            local_b0.super_RwV3d.x = local_b0.super_RwV3d.x + fVar32 * fVar29;
            local_b0.super_RwV3d.y = local_b0.super_RwV3d.y + fVar30 * fVar29;
            local_b0.super_RwV3d.z = local_b0.super_RwV3d.z + fVar31 * fVar29;
            CVector::Normalise(&local_b0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            uVar27 = CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.y;
            uVar28 = CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.z;
            fVar24 = local_b0.super_RwV3d.y * (float)uVar27 +
                     CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.x *
                     local_b0.super_RwV3d.x + local_b0.super_RwV3d.z * (float)uVar28;
            if (fVar24 < -0.0) {
                    /* Begin: lexical_block_4_1_9 - Disjoint
                       Unresolved local var: UInt8 ColourR@[???]
                       Unresolved local var: UInt8 ColourG@[???]
                       Unresolved local var: UInt8 ColourB@[???] */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              local_c0.x = fVar32 * fVar29 + local_c0.x;
              fVar32 = SQRT(-fVar24) * CWeather::SunGlare;
              local_c0.y = fVar30 * fVar29 + local_c0.y;
                    /* Begin: inline void RegisterCorona(u_native ID, CEntity * pAttachedToEntity,
                       UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size,
                       float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8
                       LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float
                       ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool
                       bOnlyFromBelow, bool bWhiteCore) */
              local_c0.z = fVar31 * fVar29 + local_c0.z;
              CCoronas::RegisterCorona
                        ((long)&this->m_pRwObject + uVar21 + 1,(CEntity *)0x0,
                         (UInt8)(int)((fVar32 * (float)(CTimeCycle::m_CurrentColours.m_nSunCoreRed +
                                                       0x1fe)) / 3.0),
                         (UInt8)(int)((fVar32 * (float)(CTimeCycle::m_CurrentColours.m_nSunCoreGreen
                                                       + 0x1fe)) / 3.0),
                         (UInt8)(int)((fVar32 * (float)(CTimeCycle::m_CurrentColours.m_nSunCoreBlue
                                                       + 0x1fe)) / 3.0),0xff,(CVector *)&local_c0,
                         SQRT(fVar33) * CWeather::SunGlare * 0.5,120.0,gpCoronaTexture[0],'\0','\0',
                         '\0',in_stack_fffffffffffffee8,0.0,false,1.5,false,15.0,false,false);
            }
          }
          goto LAB_007c8568;
        }
        if (v->m_type != '\0') goto LAB_007c8568;
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
        pCVar11 = (this->super_CPlaceable).m_pMat;
        uVar3 = this->RandomSeed;
        if (pCVar11 == (CMatrix *)0x0) {
          TransformPoint(&local_c0,t,(RwV3d *)v);
        }
        else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
          local_b0.super_RwV3d.z = (v->m_posn).super_RwV3d.z;
          uVar13 = (v->m_posn).super_RwV3d.x;
          uVar16 = (v->m_posn).super_RwV3d.y;
          local_b0.super_RwV3d.x = (RwReal)uVar13;
          local_b0.super_RwV3d.y = (RwReal)uVar16;
          CVar35 = operator*(pCVar11,&local_b0);
          local_c0.z = CVar35.super_RwV3d.z;
          local_c0.y = CVar35.super_RwV3d.y;
          local_c0.x = CVar35.super_RwV3d.x;
        }
        uVar19 = (v->attr).l.m_flags;
        if ((~uVar19 & 0x60) == 0) {
          uVar19 = 1;
          fVar32 = fVar23;
        }
        else if ((1.0 <= fVar34) || ((uVar19 >> 5 & 1) == 0)) {
          uVar5 = uVar19 >> 6 & 1;
          uVar19 = 0.0 < fVar34 & uVar5;
          fVar32 = fVar34;
          if ((0.0 < fVar34 & uVar5) == 0) {
            fVar32 = 1.0;
          }
        }
        else {
          uVar19 = 1;
          fVar32 = 1.0 - fVar34;
        }
        bVar12 = (v->attr).l.m_flashiness;
        if (((uVar19 == 0) && (bVar12 != 2 || CWeather::WetRoads <= 0.5)) || (0xd < bVar12)) {
switchD_007c7c18_caseD_7:
          CGameLogic::LaRiotsActiveHere();
          goto LAB_007c826c;
        }
        bVar7 = false;
        bVar8 = false;
        uVar3 = ProcessLightsForEntity::RandomSeedRandomiser[uVar21 & 7] ^ uVar3;
        uVar2 = (uint)uVar3;
        uVar22 = 1;
        switch(bVar12) {
        case 0:
          break;
        case 1:
        case 2:
          uVar22 = uVar2;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          goto LAB_007c7f8c;
        case 3:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          bVar8 = false;
          uVar22 = CTimer::m_snTimeInMilliseconds + uVar10 * 0x80;
          bVar7 = (uVar22 & 0x200) == 0;
          uVar22 = uVar22 >> 9 & 1;
          break;
        case 4:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          bVar8 = false;
          uVar22 = CTimer::m_snTimeInMilliseconds + uVar10 * 0x100;
          bVar7 = (uVar22 & 0x400) == 0;
          uVar22 = uVar22 >> 10 & 1;
          break;
        case 5:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          bVar8 = false;
          uVar22 = CTimer::m_snTimeInMilliseconds + uVar10 * 0x200;
          bVar7 = (uVar22 & 0x800) == 0;
          uVar22 = uVar22 >> 0xb & 1;
          break;
        case 6:
          if (0x10 < (uVar2 & 0xff)) goto LAB_007c7fac;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          uVar22 = uVar2 << 3;
LAB_007c7f8c:
          bVar7 = false;
          bVar8 = ((CTimer::m_snTimeInMilliseconds ^ uVar22) & 0x60) == 0;
          uVar22 = (uint)(((CTimer::m_snTimeInMilliseconds ^ uVar22) & 0x60) != 0 ||
                         ((uVar2 ^ CTimer::m_snTimeInMilliseconds >> 0xb) & 3) != 0);
          break;
        case 7:
          goto switchD_007c7c18_caseD_7;
        case 8:
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                    /* Begin: lexical_block_4_4_8 - Disjoint
                       Unresolved local var: CObject * pObj@[???] */
          if ((((byte)this->m_info & 7) == 4) &&
             ((*(byte *)((long)&this[4].m_pRwObject + 5) >> 3 & 1) != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            uVar22 = (uVar10 ^ CTimer::m_snTimeInMilliseconds >> 10) & 1;
          }
          else {
            uVar22 = 0;
          }
          bVar7 = false;
          bVar8 = false;
          uVar22 = (uint)((long)uVar21 < 4 && uVar22 != 0);
          break;
        case 9:
          bVar8 = CBridge::ShouldLightsBeFlashing();
          if (!bVar8) goto switchD_007c7c18_caseD_7;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          bVar7 = false;
          bVar8 = false;
          uVar22 = (uint)((CTimer::m_snTimeInMilliseconds & 0x1fc) < 0x3c);
          break;
        case 10:
          fVar24 = CWeather::Rain;
          if (CWeather::Rain <= 0.0001) goto switchD_007c7c18_caseD_7;
LAB_007c802c:
          bVar8 = false;
          bVar7 = false;
          uVar22 = 1;
          bVar9 = CGameLogic::LaRiotsActiveHere();
          goto LAB_007c8038;
        default:
                    /* Begin: lexical_block_4_4 - Disjoint
                       Unresolved local var: Int32 TimeInCycle@[???]
                       Unresolved local var: Int32 Zone@[???]
                       Unresolved local var: float ValueWithinZone@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (this->super_CPlaceable).m_pMat;
          pCVar1 = t;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar11->tx;
          }
          iVar4 = (int)((float)(int)((float)(int)(CTimer::m_snTimeInMilliseconds +
                                                  (uint)bVar12 * 0xd05 + -0x8f37) +
                                    (pCVar1->m_translate).super_RwV3d.x * 20.0) +
                       (pCVar1->m_translate).super_RwV3d.y * 10.0) % 10000;
          iVar6 = (iVar4 * 9) / 10000;
          if (1 < iVar6 - 1U) {
            fVar24 = (float)(iVar4 + iVar6 * -0x457) / 1111.0;
            if (iVar6 != 0) {
              if (iVar6 != 3) goto switchD_007c7c18_caseD_7;
              fVar24 = 1.0 - fVar24;
            }
            goto LAB_007c802c;
          }
LAB_007c7fac:
          bVar7 = false;
          bVar8 = false;
          uVar22 = 1;
        }
        bVar9 = CGameLogic::LaRiotsActiveHere();
        fVar24 = fVar23;
        if (uVar22 == 0) {
LAB_007c8134:
          if (uVar22 != 0) goto LAB_007c8138;
LAB_007c8080:
          if (bVar8) {
LAB_007c8084:
            uVar3 = (v->attr).l.m_flags;
            CCoronas::RegisterCorona
                      ((long)&(this->super_CPlaceable)._vptr_CPlaceable + uVar21,(CEntity *)0x0,'\0'
                       ,'\0','\0',0xff,(CVector *)&local_c0,(v->attr).l.m_coronaSize,
                       (v->attr).l.m_lodDistance,(v->attr).l.m_pCoronaTex,
                       (v->attr).l.m_lensFlareType,(v->attr).l.m_reflectionType,(byte)uVar3 & 1,
                       in_stack_fffffffffffffee8,0.0,(bool)((byte)(uVar3 >> 4) & 1),1.5,false,15.0,
                       false,false);
          }
          else if (bVar7) goto LAB_007c81d0;
LAB_007c826c:
                    /* Begin: lexical_block_4_8 - Disjoint
                       Unresolved local var: bool bFogEffectDone@[???] */
          bVar8 = true;
LAB_007c8274:
          uVar3 = (v->attr).l.m_flags;
joined_r0x007c8504:
          if ((uVar3 >> 2 & 1) != 0) {
            fVar30 = (float)NEON_ucvtf((uint)(v->attr).i.m_type);
            fVar32 = (float)NEON_ucvtf((uint)(v->attr).i.m_width);
            fVar31 = (float)NEON_ucvtf((uint)(byte)(v->attr).p.m_name[1]);
            Type = '\x03';
            bVar12 = 2;
LAB_007c8558:
            fVar32 = fVar32 * 0.00390625;
            fVar31 = fVar31 * 0.00390625;
            fVar30 = fVar30 * 0.00390625;
            fVar24 = 0.0;
            goto LAB_007c8560;
          }
          if ((!bVar8 && (uVar3 & 2) != 0) && ((v->attr).l.m_size == 0.0)) {
            fVar30 = (float)NEON_ucvtf((uint)(v->attr).i.m_type);
            fVar32 = (float)NEON_ucvtf((uint)(v->attr).i.m_width);
            fVar31 = (float)NEON_ucvtf((uint)(byte)(v->attr).p.m_name[1]);
            Type = '\x04';
            bVar12 = 1;
            goto LAB_007c8558;
          }
        }
        else {
LAB_007c8038:
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
          if ((bVar9 == false) || (((byte)this->m_info & 7) == 2)) goto LAB_007c8134;
          if ((uVar3 & 3) == 0) goto LAB_007c8084;
          if ((uVar2 & 3) != 1) goto LAB_007c8134;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          uVar22 = CTimer::m_snTimeInMilliseconds ^ uVar2 << 3;
          bVar8 = (bool)(bVar8 | (uVar22 & 0x60) != 0);
          if ((uVar22 & 0x60) != 0) goto LAB_007c8080;
LAB_007c8138:
          uVar3 = (v->attr).l.m_flags;
          if ((uVar3 >> 0xb & 1) != 0) {
                    /* Begin: lexical_block_4_5
                       Unresolved local var: CVector Dir@[???]
                       Unresolved local var: CVector DirR@[???] */
            local_b0.super_RwV3d.x = (RwReal)(int)(v->attr).l.m_lightDirX;
            local_b0.super_RwV3d.y = (RwReal)(int)(v->attr).l.m_lightDirY;
            local_b0.super_RwV3d.z = (RwReal)(int)(v->attr).l.m_lightDirZ;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar11 = (this->super_CPlaceable).m_pMat;
            if (pCVar11 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix(&this->super_CPlaceable);
              CSimpleTransform::UpdateMatrix(t,(this->super_CPlaceable).m_pMat);
              pCVar11 = (this->super_CPlaceable).m_pMat;
            }
            CVar35 = Multiply3x3(pCVar11,&local_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pCVar1 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if (CVar35.super_RwV3d.y * ((pCVar1->m_translate).super_RwV3d.y - local_c0.y) +
                ((pCVar1->m_translate).super_RwV3d.x - local_c0.x) * CVar35.super_RwV3d.x +
                ((pCVar1->m_translate).super_RwV3d.z - local_c0.z) * CVar35.super_RwV3d.z < 0.0) {
              if (bVar8) goto LAB_007c8084;
LAB_007c81d0:
                    /* Begin: inline void UpdateCoronaCoors(UInt32 ID, CVector * Coors, float Range,
                       float fNormalAngle)
                       Unresolved local var: UInt16 Index@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              fVar32 = (v->attr).l.m_lodDistance;
              pCVar1 = &TheCamera.super_CPlaceable.m_transform;
              if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
              }
              uVar25 = (pCVar1->m_translate).super_RwV3d.x;
              uVar26 = (pCVar1->m_translate).super_RwV3d.y;
              if (((float)uVar25 - local_c0.x) * ((float)uVar25 - local_c0.x) +
                  ((float)uVar26 - local_c0.y) * ((float)uVar26 - local_c0.y) <= fVar32 * fVar32) {
                uVar15 = 0;
                puVar20 = &CCoronas::aCoronas[0].Identifier;
                do {
                  if (*puVar20 == (ulong)(uVar10 + (int)this)) goto LAB_007c8244;
                  uVar15 = uVar15 + 1;
                  puVar20 = puVar20 + 10;
                } while (uVar15 < 0x40);
                if (((uint)uVar15 & 0xffff) != 0x40) {
LAB_007c8244:
                  uVar15 = uVar15 & 0xffff;
                  CCoronas::aCoronas[uVar15].Coordinates.super_RwV3d.z = local_c0.z;
                  CCoronas::aCoronas[uVar15].Coordinates.super_RwV3d.x = local_c0.x;
                  CCoronas::aCoronas[uVar15].Coordinates.super_RwV3d.y = local_c0.y;
                  CCoronas::aCoronas[uVar15].NormalAngle = 0.0;
                }
              }
              goto LAB_007c826c;
            }
            uVar3 = (v->attr).l.m_flags;
          }
                    /* Begin: lexical_block_4_7
                       Unresolved local var: float SizeMult@[???] */
          if ((uVar3 >> 7 & 1) != 0) {
            uVar10 = rand();
            uVar3 = (v->attr).l.m_flags;
            fVar24 = fVar24 + fVar24 * (float)(uVar10 & 0x1f) * -0.012;
          }
          if (((uVar3 >> 9 & 1) != 0) && ((CTimer::m_FrameCounter + uVar2 & 3) != 0)) {
            fVar24 = 0.0;
          }
                    /* Begin: lexical_block_4_7_1
                       Unresolved local var: Int32 F@[???] */
          if (((uVar3 >> 0xc & 1) != 0) &&
             (uVar10 = CTimer::m_FrameCounter + uVar2 & 0x3f, uVar10 != 0)) {
            if (uVar10 == 1) {
              fVar24 = fVar24 * 0.5;
            }
            else {
              fVar24 = 0.0;
            }
          }
                    /* Begin: inline float GetSpriteBrightness(void) */
          bVar8 = this->m_nModelIndex != 0x1d0;
          fVar30 = fVar24 * 1.9;
          if (bVar8) {
            fVar30 = fVar24;
          }
          fVar30 = fVar30 * (CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0);
          fVar33 = (float)NEON_ucvtf((uint)(v->attr).i.m_type);
          fVar31 = (float)NEON_ucvtf((uint)(byte)(v->attr).p.m_name[1]);
          fVar24 = 2.0;
          fVar29 = (float)NEON_ucvtf((uint)(v->attr).i.m_width);
          if (bVar8) {
            fVar24 = 1.0;
          }
          bVar12 = (byte)(uVar3 >> 8);
          CCoronas::RegisterCorona
                    ((long)&(this->super_CPlaceable)._vptr_CPlaceable + uVar21,(CEntity *)0x0,
                     (UInt8)(int)(fVar30 * fVar33),(UInt8)(int)(fVar30 * fVar31),
                     (UInt8)(int)(fVar30 * fVar29),(UInt8)(int)(fVar32 * 255.0),(CVector *)&local_c0
                     ,fVar24 * (v->attr).l.m_coronaSize,(v->attr).l.m_lodDistance,
                     (v->attr).l.m_pCoronaTex,(v->attr).l.m_lensFlareType,
                     (v->attr).l.m_reflectionType,(byte)uVar3 & 1,in_stack_fffffffffffffee8,0.0,
                     (bool)((byte)(uVar3 >> 4) & 1),0.8,false,15.0,(bool)(bVar12 & 1),
                     (bool)(bVar12 >> 2 & 1));
          fVar24 = (v->attr).l.m_size;
          bVar8 = false;
          if (fVar24 == 0.0) goto LAB_007c8274;
          bVar12 = (v->attr).i.m_type;
          bVar18 = (v->attr).p.m_name[1];
          if (bVar12 == 0 && bVar18 == 0) {
            if ((v->attr).p.m_name[2] != '\0') {
                    /* Begin: lexical_block_4_8_0
                       Unresolved local var: float ColourMultL@[???] */
              bVar18 = 0;
              goto LAB_007c846c;
            }
            CVar35.super_RwV3d.y = local_c0.y;
            CVar35.super_RwV3d.x = local_c0.x;
            CVar35.super_RwV3d.z = local_c0.z;
            CPointLights::AddLight
                      ('\x02',CVar35,(CVector)ZEXT812(0),fVar24,0.0,0.0,0.0,'\0',true,(CEntity *)0x0
                      );
            bVar8 = false;
            uVar3 = (v->attr).l.m_flags;
            goto joined_r0x007c8504;
          }
LAB_007c846c:
          fVar32 = fVar32 * fVar30 * 0.00390625;
          fVar29 = (float)NEON_ucvtf((uint)(v->attr).i.m_width);
          fVar30 = fVar32 * (float)bVar12;
          fVar31 = fVar32 * (float)bVar18;
          fVar32 = fVar32 * fVar29;
          bVar12 = (byte)((v->attr).l.m_flags >> 1) & 3;
          Type = '\0';
LAB_007c8560:
          Coors.super_RwV3d.y = local_c0.y;
          Coors.super_RwV3d.x = local_c0.x;
          Coors.super_RwV3d.z = local_c0.z;
          CPointLights::AddLight
                    (Type,Coors,(CVector)ZEXT812(0),fVar24,fVar30,fVar31,fVar32,bVar12,true,
                     (CEntity *)0x0);
        }
LAB_007c8568:
        uVar21 = uVar21 + 1;
      } while ((int)uVar21 < (int)(uint)this_00->m_num2dEffects);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c7970` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x3c, 4)` | Integer multiplication |
| 1 | `0x7c7970` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 2 | `0x7c7970` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7c7970` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7c7974` | **CALLOTHER** | `(unique, 0x100010fa, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x7c7974` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcbbc1c, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7c7974` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100010fa, 4)` | Type cast without changing bit representation |
| 7 | `0x7c7978` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 8 | `0x7c797c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 9 | `0x7c7980` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 10 | `0x7c7984` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x7c7988` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x7c798c` | **CBRANCH** | `` | `(ram, 0x7c7998, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c79a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43d20000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7c79a4` | **CBRANCH** | `` | `(ram, 0x7c79b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7c79a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43d20000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x7c79ac` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 17 | `0x7c79b0` | **BRANCH** | `` | `(ram, 0x7c79f4, 1)` | Unconditional jump to target address |
| 18 | `0x7c79bc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7c79c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44960000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 20 | `0x7c79c4` | **CBRANCH** | `` | `(ram, 0x7c79f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7c79d0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c79d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x449d8000, 4)` | Floating-point less-than |
| 23 | `0x7c79d8` | **CBRANCH** | `` | `(ram, 0x7c79f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c79e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x449d8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 25 | `0x7c79e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2700000, 4)` | Floating-point division |
| 26 | `0x7c79f0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 27 | `0x7c79f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7c79f4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7c79f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c79fc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100010fe, 8), (const, 0x280, 8)` | Bitwise AND |
| 31 | `0x7c79fc` | **CAST** | `(unique, 0x100010fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x7c7a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer equality comparison (==) |
| 33 | `0x7c7a04` | **CBRANCH** | `` | `(ram, 0x7c8578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7c7a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x7c7a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c7a0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001106, 1), (const, 0x7, 1)` | Bitwise AND |
| 37 | `0x7c7a0c` | **CAST** | `(unique, 0x10001106, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 38 | `0x7c7a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 39 | `0x7c7a14` | **CBRANCH** | `` | `(ram, 0x7c7a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7c7a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7c7a18` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7c7a18` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7c7a18` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c7a18` | **INT_ADD** | `(unique, 0x1000110f, 8)` | `(unique, 0x10001107, 8), (const, 0x7, 8)` | Integer addition |
| 45 | `0x7c7a18` | **CAST** | `(unique, 0x10001107, 8)` | `(unique, 0x10000b69, 8)` | Type cast without changing bit representation |
| 46 | `0x7c7a18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000110f, 8)` | Type cast without changing bit representation |
| 47 | `0x7c7a1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x7c7a1c` | **CBRANCH** | `` | `(ram, 0x7c7a40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7c7a1c` | **INT_RIGHT** | `(unique, 0x1000038b, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7c7a1c` | **INT_AND** | `(unique, 0x1000038c, 1)` | `(unique, 0x1000038b, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x7c7a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7c7a24` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7c7a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c7a28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x7c7a28` | **CBRANCH** | `` | `(ram, 0x7c7a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7c7a2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7c7a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7c7a38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f75c28f, 4)` | Floating-point less-than |
| 59 | `0x7c7a3c` | **CBRANCH** | `` | `(ram, 0x7c8578, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7c7a44` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x7c7a44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7c7a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7c7a4c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x7c7a4c` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7c7a4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7c7a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x7c7a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c7a54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x7c7a54` | **CBRANCH** | `` | `(ram, 0x7c8578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7c7a58` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c7a6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 72 | `0x7c7a98` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x7c7aa4` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7c7aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7c7ab8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c7ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7c7ab8` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7c7ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (unique, 0x10000247, 4)` | Direct function call |
| 99 | `0x7c7ac0` | **SUBPIECE** | `(unique, 0x10000247, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c7ac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c7ac0` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c7ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x7c7ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c7acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 125 | `0x7c7ad0` | **CBRANCH** | `` | `(ram, 0x7c7b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7c7ad4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x7c7ad4` | **CBRANCH** | `` | `(ram, 0x7c8568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7c7ad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7c7ad8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7c7ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7c7adc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 132 | `0x7c7adc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7c7ae0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x7c7ae0` | **CBRANCH** | `` | `(ram, 0x7c7b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7c7ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x7c7ae4` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c7ae4` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c7ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7c7ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7c7af0` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7c7af0` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7c7af0` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7c7af0` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7c7af0` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000f88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7c7af0` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7c7af0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8)` | Load value from memory address |
| 147 | `0x7c7af0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f98, 8)` | Load value from memory address |
| 148 | `0x7c7af8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 149 | `0x7c7af8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x7c7af8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x7c7af8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x7c7af8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c7af8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c7af8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c7af8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c7af8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100010de, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c7af8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100010e6, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c7af8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c7af8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c7af8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c7af8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c7af8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c7af8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c7af8` | **COPY** | `(unique, 0x100010de, 4)` | `(unique, 0x10001157, 4)` | Direct copy/assignment of a value |
| 175 | `0x7c7af8` | **COPY** | `(unique, 0x100010e6, 4)` | `(unique, 0x1000115b, 4)` | Direct copy/assignment of a value |
| 176 | `0x7c7af8` | **CAST** | `(unique, 0x10001157, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 177 | `0x7c7af8` | **CAST** | `(unique, 0x1000115b, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 178 | `0x7c7b04` | **BRANCH** | `` | `(ram, 0x7c7b58, 1)` | Unconditional jump to target address |
| 179 | `0x7c7b14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (ram, 0xe21744, 4)` | Floating-point less-than-or-equal |
| 180 | `0x7c7b18` | **CBRANCH** | `` | `(ram, 0x7c8568, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x7c7b1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x7c7b1c` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7c7b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000643, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7c7b20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x7c7b20` | **CBRANCH** | `` | `(ram, 0x7c7ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7c7b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7c7b24` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c7b24` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7c7b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7c7b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7c7b30` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7c7b30` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7c7b30` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000fa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7c7b30` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7c7b30` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000fb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7c7b30` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fc0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7c7b30` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb0, 8)` | Load value from memory address |
| 198 | `0x7c7b30` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc8, 8)` | Load value from memory address |
| 199 | `0x7c7b38` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 200 | `0x7c7b38` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x7c7b38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x7c7b38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x7c7b38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c7b38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c7b38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c7b38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c7b38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100010da, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c7b38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100010e2, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c7b38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c7b38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c7b38` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c7b38` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c7b38` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c7b38` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c7b38` | **COPY** | `(unique, 0x100010da, 4)` | `(unique, 0x1000111f, 4)` | Direct copy/assignment of a value |
| 226 | `0x7c7b38` | **COPY** | `(unique, 0x100010e2, 4)` | `(unique, 0x10001123, 4)` | Direct copy/assignment of a value |
| 227 | `0x7c7b38` | **CAST** | `(unique, 0x1000111f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 228 | `0x7c7b38` | **CAST** | `(unique, 0x10001123, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 229 | `0x7c7b44` | **BRANCH** | `` | `(ram, 0x7c7cf8, 1)` | Unconditional jump to target address |
| 230 | `0x7c7b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7c7b54` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 232 | `0x7c7b54` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c7b54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c7b54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c7b54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c7b54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c7b54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c7b54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7c7b54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c7b54` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c7b54` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c7b54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c7b54` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c7b54` | **CAST** | `(unique, 0x1000114f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 255 | `0x7c7b58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 256 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7c7b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7c7b58` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7c7b58` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7c7b58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000115f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7c7b58` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x7c7b5c` | **INT_NEGATE** | `(unique, 0x56300, 2)` | `(unique, 0x4a500, 2)` | Bitwise NOT (one's complement) |
| 282 | `0x7c7b60` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x56300, 2), (const, 0x60, 2)` | Bitwise AND |
| 283 | `0x7c7b64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 284 | `0x7c7b64` | **CBRANCH** | `` | `(ram, 0x7c7b74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 285 | `0x7c7b68` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 286 | `0x7c7b70` | **BRANCH** | `` | `(ram, 0x7c7ba4, 1)` | Unconditional jump to target address |
| 287 | `0x7c7b70` | **COPY** | `(unique, 0x100010c6, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 288 | `0x7c7b74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 289 | `0x7c7b78` | **CBRANCH** | `` | `(ram, 0x7c7b8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 290 | `0x7c7b7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000025b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 291 | `0x7c7b7c` | **CBRANCH** | `` | `(ram, 0x7c7b8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7c7b7c` | **INT_RIGHT** | `(unique, 0x10000259, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x7c7b7c` | **INT_AND** | `(unique, 0x1000025b, 2)` | `(unique, 0x10000259, 2), (const, 0x1, 2)` | Bitwise AND |
| 294 | `0x7c7b84` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 295 | `0x7c7b88` | **BRANCH** | `` | `(ram, 0x7c7ba4, 1)` | Unconditional jump to target address |
| 296 | `0x7c7b88` | **COPY** | `(unique, 0x100010ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 297 | `0x7c7b90` | **INT_RIGHT** | `(unique, 0x1000038d, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x7c7b90` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x1000038d, 2), (const, 0x1, 2)` | Bitwise AND |
| 299 | `0x7c7b94` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 300 | `0x7c7b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 301 | `0x7c7b98` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x7c7b98` | **INT_AND** | `(unique, 0x7e800, 2)` | `(register, 0x4050, 2), (unique, 0x81f00, 2)` | Bitwise AND |
| 303 | `0x7c7b9c` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x4050, 2), (unique, 0x81f00, 2)` | Bitwise AND |
| 304 | `0x7c7ba0` | **CBRANCH** | `` | `(ram, 0x7c7ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7c7ba0` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 306 | `0x7c7ba0` | **COPY** | `(unique, 0x100010ce, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 307 | `0x7c7ba4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100010c6, 4), (unique, 0x100010ca, 4), (unique, 0x100010ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7c7ba4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x24900, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7c7ba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x7c7ba8` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7c7ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001167, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7c7ba8` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x7c7bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 314 | `0x7c7bc0` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(ram, 0xe21700, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 315 | `0x7c7bc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 316 | `0x7c7bc4` | **CBRANCH** | `` | `(ram, 0x7c7bd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7c7bcc` | **CBRANCH** | `` | `(ram, 0x7c7bd8, 1), (unique, 0x10000461, 1)` | Conditional branch based on boolean condition |
| 318 | `0x7c7bcc` | **BOOL_OR** | `(unique, 0x10000461, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 319 | `0x7c7bd0` | **CALL** | `` | `(ram, 0x330c50, 8)` | Direct function call |
| 320 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7c7bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7c7bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7c7bd0` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c7bd0` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7c7bd4` | **BRANCH** | `` | `(ram, 0x7c826c, 1)` | Unconditional jump to target address |
| 365 | `0x7c7bd8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x7c7bdc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 367 | `0x7c7bdc` | **CBRANCH** | `` | `(ram, 0x7c7bd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x7c7bf0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Bitwise AND |
| 369 | `0x7c7bfc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 370 | `0x7c7bfc` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(const, 0x0, 8), (const, 0x8634e8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7c7bfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000523, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x7c7c00` | **COPY** | `(unique, 0x100004a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 373 | `0x7c7c08` | **COPY** | `(unique, 0x10000497, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x7c7c0c` | **INT_ZEXT** | `(unique, 0x3fe00, 4)` | `(unique, 0x10000396, 2)` | Zero-extend integer to a larger bit-width |
| 375 | `0x7c7c0c` | **INT_XOR** | `(unique, 0x10000396, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Bitwise exclusive OR |
| 376 | `0x7c7c10` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 377 | `0x7c7c18` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 378 | `0x7c7c24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x7c7c24` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7c7c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7c7c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x7c7c38` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xd05, 4)` | Integer multiplication |
| 383 | `0x7c7c38` | **INT_ADD** | `(unique, 0x51400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x51200, 4)` | Integer addition |
| 384 | `0x7c7c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7c7c40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x7c7c40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001072, 8), (unique, 0x1000107a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7c7c40` | **COPY** | `(unique, 0x10001072, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 388 | `0x7c7c40` | **COPY** | `(unique, 0x1000107a, 8)` | `(unique, 0x1000116f, 8)` | Direct copy/assignment of a value |
| 389 | `0x7c7c40` | **CAST** | `(unique, 0x1000116f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 390 | `0x7c7c44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e36, 8)` | Load value from memory address |
| 391 | `0x7c7c44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 392 | `0x7c7c44` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7c7c44` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7c7c44` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7c7c44` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7c7c44` | **PTRSUB** | `(unique, 0x10000e36, 8)` | `(unique, 0x10000be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7c7c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000be9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7c7c4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (const, 0xffff70c9, 4)` | Integer addition |
| 399 | `0x7c7c50` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10001177, 4)` | P-code operation |
| 400 | `0x7c7c50` | **CAST** | `(unique, 0x10001177, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 401 | `0x7c7c54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 402 | `0x7c7c54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 403 | `0x7c7c58` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 404 | `0x7c7c5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 405 | `0x7c7c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 406 | `0x7c7c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 407 | `0x7c7c6c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 408 | `0x7c7c88` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 409 | `0x7c7c8c` | **INT_MULT** | `(unique, 0x100003d7, 4)` | `(unique, 0x55700, 4), (const, 0x9, 4)` | Integer multiplication |
| 410 | `0x7c7c9c` | **INT_SDIV** | `(unique, 0x10000401, 4)` | `(unique, 0x100003d7, 4), (const, 0x2710, 4)` | Signed integer division |
| 411 | `0x7c7ca0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000401, 4), (const, 0x1, 4)` | Integer subtraction |
| 412 | `0x7c7ca4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 413 | `0x7c7ca8` | **CBRANCH** | `` | `(ram, 0x7c7fac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7c7cb8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x10000401, 4), (const, 0xfffffba9, 4)` | Integer multiplication |
| 415 | `0x7c7cb8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55700, 4), (unique, 0x51200, 4)` | Integer addition |
| 416 | `0x7c7cbc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 417 | `0x7c7cc0` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x448ae000, 4)` | Floating-point division |
| 418 | `0x7c7cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000401, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 419 | `0x7c7cc4` | **CBRANCH** | `` | `(ram, 0x7c8024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7c7cc4` | **COPY** | `(unique, 0x100010be, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 421 | `0x7c7cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000401, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 422 | `0x7c7ccc` | **CBRANCH** | `` | `(ram, 0x7c7bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x7c7cd8` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 424 | `0x7c7cdc` | **BRANCH** | `` | `(ram, 0x7c802c, 1)` | Unconditional jump to target address |
| 425 | `0x7c7cdc` | **COPY** | `(unique, 0x100010ba, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 426 | `0x7c7ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7c7cec` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 428 | `0x7c7cec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c7cec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c7cec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c7cec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c7cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c7cec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c7cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c7cec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c7cec` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c7cec` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c7cec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c7cec` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c7cec` | **CAST** | `(unique, 0x10001117, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 451 | `0x7c7cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x7c7cf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7c7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7c7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7c7cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7c7cf8` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7c7cf8` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7c7cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7c7cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7c7d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7c7d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 476 | `0x7c7d08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x7c7d08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001092, 8), (unique, 0x1000109a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7c7d08` | **COPY** | `(unique, 0x10001092, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 479 | `0x7c7d08` | **COPY** | `(unique, 0x1000109a, 8)` | `(unique, 0x10001127, 8)` | Direct copy/assignment of a value |
| 480 | `0x7c7d08` | **CAST** | `(unique, 0x10001127, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 481 | `0x7c7d0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e46, 8)` | Load value from memory address |
| 482 | `0x7c7d0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 483 | `0x7c7d0c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7c7d0c` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7c7d0c` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7c7d0c` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7c7d0c` | **PTRSUB** | `(unique, 0x10000e46, 8)` | `(unique, 0x10000c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7c7d0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7c7d10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x7c7d10` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7c7d10` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7c7d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7c7d14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 494 | `0x7c7d18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 495 | `0x7c7d1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 496 | `0x7c7d28` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 497 | `0x7c7d28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c7d28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c7d28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c7d28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c7d28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c7d28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c7d28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c7d28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c7d28` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c7d28` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c7d28` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c7d28` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c7d30` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7c7d30` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7c7d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000723, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7c7d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7c7d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x7c7d44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x7c7d44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001082, 8), (unique, 0x1000108a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7c7d44` | **COPY** | `(unique, 0x10001082, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 527 | `0x7c7d44` | **COPY** | `(unique, 0x1000108a, 8)` | `(unique, 0x1000112f, 8)` | Direct copy/assignment of a value |
| 528 | `0x7c7d44` | **CAST** | `(unique, 0x1000112f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 529 | `0x7c7d48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ece, 8)` | Load value from memory address |
| 530 | `0x7c7d48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 531 | `0x7c7d48` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7c7d48` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7c7d48` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(unique, 0x10000c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7c7d48` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(unique, 0x10000c39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7c7d48` | **PTRSUB** | `(unique, 0x10000ece, 8)` | `(unique, 0x10000e5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7c7d48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e66, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7c7d4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x7c7d4c` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7c7d4c` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(unique, 0x10000c49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7c7d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7c7d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7c7d54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 543 | `0x7c7d58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 544 | `0x7c7d5c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 545 | `0x7c7d60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 546 | `0x7c7d64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 547 | `0x7c7d64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x7c7d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 549 | `0x7c7d68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 550 | `0x7c7d70` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 551 | `0x7c7d78` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x5120, 4)` | Floating-point division |
| 552 | `0x7c7d7c` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 553 | `0x7c7d80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 554 | `0x7c7d8c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 555 | `0x7c7d90` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 556 | `0x7c7d94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 557 | `0x7c7da0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 558 | `0x7c7da8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 559 | `0x7c7da8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c7da8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c7da8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c7da8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c7da8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c7da8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c7da8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c7da8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c7da8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7c7da8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7c7da8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7c7da8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7c7dc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 582 | `0x7c7dcc` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7c7dcc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000054b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x7c7dd0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7c7dd0` | **PTRADD** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000553, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x7c7dd0` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7c7dd0` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000fd0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x7c7dd0` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7c7dd0` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000fe0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7c7dd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd8, 8)` | Load value from memory address |
| 591 | `0x7c7dd0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe8, 8)` | Load value from memory address |
| 592 | `0x7c7dd4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e86, 8)` | Load value from memory address |
| 593 | `0x7c7dd4` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7c7dd4` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(unique, 0x10000c61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7c7dd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10001137, 4)` | Floating-point multiplication |
| 596 | `0x7c7dd8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000113b, 4)` | Floating-point multiplication |
| 597 | `0x7c7dd8` | **CAST** | `(unique, 0x10001137, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 598 | `0x7c7dd8` | **CAST** | `(unique, 0x1000113b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 599 | `0x7c7ddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 600 | `0x7c7ddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 601 | `0x7c7de4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 602 | `0x7c7de8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point less-than |
| 603 | `0x7c7dec` | **CBRANCH** | `` | `(ram, 0x7c8568, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 604 | `0x7c7dfc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 605 | `0x7c7e00` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 606 | `0x7c7e10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 607 | `0x7c7e18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xe21744, 4)` | Floating-point multiplication |
| 608 | `0x7c7e30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1fe, 4)` | Integer addition |
| 609 | `0x7c7e30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcd75f8, 2)` | Zero-extend integer to a larger bit-width |
| 610 | `0x7c7e34` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 611 | `0x7c7e3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1fe, 4)` | Integer addition |
| 612 | `0x7c7e3c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcd75fa, 2)` | Zero-extend integer to a larger bit-width |
| 613 | `0x7c7e40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1fe, 4)` | Integer addition |
| 614 | `0x7c7e40` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcd75fc, 2)` | Zero-extend integer to a larger bit-width |
| 615 | `0x7c7e44` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 616 | `0x7c7e48` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 617 | `0x7c7e4c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 618 | `0x7c7e50` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 619 | `0x7c7e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 620 | `0x7c7e58` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 621 | `0x7c7e5c` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 622 | `0x7c7e5c` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7c7e5c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000113f, 8), (unique, 0x10000763, 8)` | Integer addition |
| 624 | `0x7c7e5c` | **CAST** | `(unique, 0x1000113f, 8)` | `(unique, 0x1000076b, 8)` | Type cast without changing bit representation |
| 625 | `0x7c7e70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 626 | `0x7c7e74` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 627 | `0x7c7e78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe21744, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 628 | `0x7c7e7c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 629 | `0x7c7e80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 630 | `0x7c7e8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 631 | `0x7c7e94` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point division |
| 632 | `0x7c7e98` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point division |
| 633 | `0x7c7e9c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 634 | `0x7c7ea0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 635 | `0x7c7ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7c7ed8` | **CALL** | `` | `(ram, 0x7c71d0, 8), (unique, 0x24100, 8), (const, 0x0, 8), (register,...` | Direct function call |
| 637 | `0x7c7ed8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 638 | `0x7c7ed8` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x7c7ed8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5080, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c7ed8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c7ed8` | **CAST** | `(unique, 0x10001147, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 663 | `0x7c7edc` | **BRANCH** | `` | `(ram, 0x7c8568, 1)` | Unconditional jump to target address |
| 664 | `0x7c7ef8` | **BRANCH** | `` | `(ram, 0x7c7f8c, 1)` | Unconditional jump to target address |
| 665 | `0x7c7ef8` | **COPY** | `(unique, 0x100010ee, 4)` | `(unique, 0x3fe00, 4)` | Direct copy/assignment of a value |
| 666 | `0x7c7f04` | **COPY** | `(unique, 0x10000490, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 667 | `0x7c7f0c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000247, 4), (const, 0x80, 4)` | Integer multiplication |
| 668 | `0x7c7f0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x7d00, 4)` | Integer addition |
| 669 | `0x7c7f10` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x23d00, 4), (const, 0x200, 4)` | Bitwise AND |
| 670 | `0x7c7f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 671 | `0x7c7f18` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 672 | `0x7c7f18` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 673 | `0x7c7f1c` | **BRANCH** | `` | `(ram, 0x7c8128, 1)` | Unconditional jump to target address |
| 674 | `0x7c7f28` | **COPY** | `(unique, 0x10000491, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 675 | `0x7c7f30` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000247, 4), (const, 0x100, 4)` | Integer multiplication |
| 676 | `0x7c7f30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x7d00, 4)` | Integer addition |
| 677 | `0x7c7f34` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x23d00, 4), (const, 0x400, 4)` | Bitwise AND |
| 678 | `0x7c7f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 679 | `0x7c7f3c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 680 | `0x7c7f3c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 681 | `0x7c7f40` | **BRANCH** | `` | `(ram, 0x7c8128, 1)` | Unconditional jump to target address |
| 682 | `0x7c7f4c` | **COPY** | `(unique, 0x10000492, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 683 | `0x7c7f54` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000247, 4), (const, 0x200, 4)` | Integer multiplication |
| 684 | `0x7c7f54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x7d00, 4)` | Integer addition |
| 685 | `0x7c7f58` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x23d00, 4), (const, 0x800, 4)` | Bitwise AND |
| 686 | `0x7c7f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 687 | `0x7c7f60` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 688 | `0x7c7f60` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 689 | `0x7c7f64` | **BRANCH** | `` | `(ram, 0x7c8128, 1)` | Unconditional jump to target address |
| 690 | `0x7c7f68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xff, 4)` | Bitwise AND |
| 691 | `0x7c7f70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x10, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 692 | `0x7c7f70` | **CBRANCH** | `` | `(ram, 0x7c7fac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 693 | `0x7c7f88` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3fe00, 4), (const, 0x3, 4)` | Left bit shift |
| 694 | `0x7c7f88` | **INT_XOR** | `(register, 0x4050, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000050d, 4)` | Bitwise exclusive OR |
| 695 | `0x7c7f88` | **COPY** | `(unique, 0x100010ea, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 696 | `0x7c7f8c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 697 | `0x7c7f8c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x3fe00, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 698 | `0x7c7f8c` | **COPY** | `(unique, 0x100004a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 699 | `0x7c7f8c` | **MULTIEQUAL** | `(unique, 0x1000050d, 4)` | `(unique, 0x100010ea, 4), (unique, 0x100010ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7c7f90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x60, 4)` | Bitwise AND |
| 701 | `0x7c7f94` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4050, 4), (const, 0x60, 4)` | Bitwise AND |
| 702 | `0x7c7f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 703 | `0x7c7f98` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x3fe00, 4), (const, 0x3, 4)` | Bitwise AND |
| 704 | `0x7c7fa0` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x100003db, 1), (unique, 0x100003dc, 1)` | Boolean OR |
| 705 | `0x7c7fa0` | **INT_NOTEQUAL** | `(unique, 0x100003db, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 706 | `0x7c7fa0` | **INT_NOTEQUAL** | `(unique, 0x100003dc, 1)` | `(unique, 0x2a400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 707 | `0x7c7fa4` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 708 | `0x7c7fa8` | **BRANCH** | `` | `(ram, 0x7c8128, 1)` | Unconditional jump to target address |
| 709 | `0x7c7fac` | **COPY** | `(unique, 0x100004a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 710 | `0x7c7fb0` | **COPY** | `(unique, 0x10000496, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 711 | `0x7c7fb4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 712 | `0x7c7fb8` | **BRANCH** | `` | `(ram, 0x7c8128, 1)` | Unconditional jump to target address |
| 713 | `0x7c7fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 714 | `0x7c7fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7c7fc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000117b, 1), (const, 0x7, 1)` | Bitwise AND |
| 716 | `0x7c7fc0` | **CAST** | `(unique, 0x1000117b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 717 | `0x7c7fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 718 | `0x7c7fc8` | **CBRANCH** | `` | `(ram, 0x7c7fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x7c7fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x7c7fcc` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x7c7fcc` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7c7fcc` | **INT_ADD** | `(unique, 0x10001184, 8)` | `(unique, 0x1000117c, 8), (const, 0x5, 8)` | Integer addition |
| 723 | `0x7c7fcc` | **CAST** | `(unique, 0x1000117c, 8)` | `(unique, 0x10000793, 8)` | Type cast without changing bit representation |
| 724 | `0x7c7fcc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001184, 8)` | Type cast without changing bit representation |
| 725 | `0x7c7fd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000399, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 726 | `0x7c7fd0` | **CBRANCH** | `` | `(ram, 0x7c80f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 727 | `0x7c7fd0` | **INT_RIGHT** | `(unique, 0x10000398, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 728 | `0x7c7fd0` | **INT_AND** | `(unique, 0x10000399, 1)` | `(unique, 0x10000398, 1), (const, 0x1, 1)` | Bitwise AND |
| 729 | `0x7c7fd4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 730 | `0x7c7fd8` | **BRANCH** | `` | `(ram, 0x7c810c, 1)` | Unconditional jump to target address |
| 731 | `0x7c7fdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324d70, 8)` | Direct function call |
| 732 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c7fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c7fdc` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c7fe0` | **CBRANCH** | `` | `(ram, 0x7c7bd0, 1), (unique, 0x10000511, 1)` | Conditional branch based on boolean condition |
| 755 | `0x7c7fe0` | **BOOL_NEGATE** | `(unique, 0x10000511, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 756 | `0x7c7fec` | **COPY** | `(unique, 0x100004a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 757 | `0x7c7ff0` | **COPY** | `(unique, 0x10000495, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 758 | `0x7c7ff8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Bitwise AND |
| 759 | `0x7c7ffc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 760 | `0x7c8000` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 761 | `0x7c8004` | **BRANCH** | `` | `(ram, 0x7c8128, 1)` | Unconditional jump to target address |
| 762 | `0x7c8020` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21720, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 763 | `0x7c8020` | **CBRANCH** | `` | `(ram, 0x7c7bd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 764 | `0x7c8020` | **COPY** | `(unique, 0x100010c2, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 765 | `0x7c802c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100010ba, 4), (unique, 0x100010be, 4), (unique, 0x100010c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7c802c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 767 | `0x7c802c` | **COPY** | `(unique, 0x10000499, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 768 | `0x7c802c` | **COPY** | `(unique, 0x100004aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 769 | `0x7c8030` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 770 | `0x7c8030` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7c8030` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c8030` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c8030` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7c8030` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7c8030` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7c8030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7c8030` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c8030` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c8030` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c8030` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c8030` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c8030` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c8030` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c8030` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c8030` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c8030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c8030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c8030` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c8030` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c8030` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c8030` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c8034` | **COPY** | `(unique, 0x100010b2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 793 | `0x7c8038` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 794 | `0x7c8038` | **CBRANCH** | `` | `(ram, 0x7c8134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 795 | `0x7c8038` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100010b2, 4), (unique, 0x100010ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7c8038` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7c8038` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7c8038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7c8038` | **MULTIEQUAL** | `(unique, 0x10000498, 1)` | `(unique, 0x10000499, 1), (unique, 0x1000048e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7c8038` | **MULTIEQUAL** | `(unique, 0x100004a9, 1)` | `(unique, 0x100004aa, 1), (unique, 0x1000049f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7c8038` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7c8038` | **COPY** | `(unique, 0x100010a2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 823 | `0x7c803c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 824 | `0x7c803c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x7c8040` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001194, 1), (const, 0x7, 1)` | Bitwise AND |
| 826 | `0x7c8040` | **CAST** | `(unique, 0x10001194, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 827 | `0x7c8044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 828 | `0x7c8048` | **CBRANCH** | `` | `(ram, 0x7c8134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x7c8048` | **COPY** | `(unique, 0x100010a6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 830 | `0x7c804c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0x3, 4)` | Bitwise AND |
| 831 | `0x7c804c` | **INT_AND** | `(unique, 0x100003b6, 2)` | `(unique, 0x10000396, 2), (const, 0x3, 2)` | Bitwise AND |
| 832 | `0x7c8050` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 833 | `0x7c8050` | **CBRANCH** | `` | `(ram, 0x7c8084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 834 | `0x7c8054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 835 | `0x7c8058` | **CBRANCH** | `` | `(ram, 0x7c8134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x7c8058` | **COPY** | `(unique, 0x100010aa, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 837 | `0x7c8068` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3fe00, 4), (const, 0x3, 4)` | Left bit shift |
| 838 | `0x7c8068` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x7d00, 4)` | Bitwise exclusive OR |
| 839 | `0x7c806c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x3fe00, 4), (const, 0x60, 4)` | Bitwise AND |
| 840 | `0x7c806c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 841 | `0x7c8070` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0x60, 4)` | Bitwise AND |
| 842 | `0x7c8078` | **INT_OR** | `(unique, 0x10001195, 1)` | `(unique, 0x10000498, 1), (register, 0x108, 1)` | Bitwise OR |
| 843 | `0x7c8078` | **CAST** | `(unique, 0x1000049a, 1)` | `(unique, 0x10001195, 1)` | Type cast without changing bit representation |
| 844 | `0x7c807c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 845 | `0x7c807c` | **CBRANCH** | `` | `(ram, 0x7c8138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 846 | `0x7c8080` | **CBRANCH** | `` | `(ram, 0x7c80f0, 1), (unique, 0x1000048a, 1)` | Conditional branch based on boolean condition |
| 847 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7c8080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7c8080` | **MULTIEQUAL** | `(unique, 0x1000048a, 1)` | `(unique, 0x1000049a, 1), (unique, 0x1000048c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7c8080` | **MULTIEQUAL** | `(unique, 0x1000049c, 1)` | `(unique, 0x100004a9, 1), (unique, 0x1000049e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7c8080` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x7c8084` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 872 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7c8084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7c8084` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7c8084` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x7c8084` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011c6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7c8084` | **PTRSUB** | `(unique, 0x100011c6, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x7c8088` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 898 | `0x7c8088` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7c8088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7c8088` | **PTRSUB** | `(unique, 0x100011ce, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x7c808c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 902 | `0x7c808c` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7c808c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x7c808c` | **PTRSUB** | `(unique, 0x100011d6, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 905 | `0x7c8090` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 906 | `0x7c8090` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x7c8090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x7c8090` | **PTRSUB** | `(unique, 0x100011de, 8)` | `(unique, 0x100007db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 909 | `0x7c8094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 910 | `0x7c8094` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x7c8094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x7c8094` | **PTRSUB** | `(unique, 0x100011e6, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 913 | `0x7c8098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 914 | `0x7c8098` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x7c8098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ee, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x7c8098` | **PTRSUB** | `(unique, 0x100011ee, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 917 | `0x7c809c` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x7c809c` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x7c809c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100011f6, 8), (register, 0x40a8, 8)` | Integer addition |
| 920 | `0x7c809c` | **CAST** | `(unique, 0x100011f6, 8)` | `(unique, 0x10000c99, 8)` | Type cast without changing bit representation |
| 921 | `0x7c80a0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100003bd, 1), (const, 0x1, 1)` | Bitwise AND |
| 922 | `0x7c80a4` | **INT_RIGHT** | `(unique, 0x100002ee, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 923 | `0x7c80a4` | **INT_AND** | `(unique, 0x100003dd, 1)` | `(unique, 0x100003ba, 1), (const, 0x1, 1)` | Bitwise AND |
| 924 | `0x7c80ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x7c80d8` | **SUBPIECE** | `(unique, 0x100003ba, 1)` | `(unique, 0x100002ee, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 926 | `0x7c80dc` | **SUBPIECE** | `(unique, 0x100003bd, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 927 | `0x7c80e8` | **CALL** | `` | `(ram, 0x7c71d0, 8), (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 928 | `0x7c80e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c80e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c80e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c80e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c80e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c80e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c80e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7c80e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7c80e8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7c80e8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7c80e8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7c80e8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c80e8` | **CAST** | `(unique, 0x100011fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 951 | `0x7c80e8` | **CAST** | `(unique, 0x10001206, 1)` | `(unique, 0x100003dd, 1)` | Type cast without changing bit representation |
| 952 | `0x7c80ec` | **BRANCH** | `` | `(ram, 0x7c826c, 1)` | Unconditional jump to target address |
| 953 | `0x7c80f0` | **CBRANCH** | `` | `(ram, 0x7c826c, 1), (unique, 0x1000049c, 1)` | Conditional branch based on boolean condition |
| 954 | `0x7c8104` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 955 | `0x7c8104` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x10000247, 4), (unique, 0x7f00, 4)` | Bitwise exclusive OR |
| 956 | `0x7c8108` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0x1, 4)` | Bitwise AND |
| 957 | `0x7c810c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7c8110` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x1000118c, 8), (const, 0x4, 8)` | Signed integer less-than (<) |
| 959 | `0x7c8110` | **CAST** | `(unique, 0x1000118c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 960 | `0x7c8114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 961 | `0x7c811c` | **COPY** | `(unique, 0x100004a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 962 | `0x7c8120` | **COPY** | `(unique, 0x10000494, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 963 | `0x7c8124` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x1000039a, 1)` | Zero-extend integer to a larger bit-width |
| 964 | `0x7c8124` | **BOOL_AND** | `(unique, 0x1000039a, 1)` | `(unique, 0x5600, 1), (register, 0x108, 1)` | Boolean AND |
| 965 | `0x7c812c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 966 | `0x7c812c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7c812c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7c812c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7c812c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7c812c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7c812c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7c812c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7c812c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7c812c` | **MULTIEQUAL** | `(unique, 0x1000048e, 1)` | `(unique, 0x10000497, 1), (unique, 0x10000496, 1), (unique, 0x10000495...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7c812c` | **MULTIEQUAL** | `(unique, 0x1000049f, 1)` | `(unique, 0x100004a8, 1), (unique, 0x100004a7, 1), (unique, 0x100004a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7c812c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7c812c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7c812c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7c812c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7c812c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7c812c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7c812c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7c812c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7c812c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7c812c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7c812c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7c812c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7c812c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7c812c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7c812c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7c812c` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7c8130` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1014 | `0x7c8130` | **CBRANCH** | `` | `(ram, 0x7c8038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x7c8130` | **COPY** | `(unique, 0x100010ae, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7c8134` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1017 | `0x7c8134` | **CBRANCH** | `` | `(ram, 0x7c8080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x7c8134` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100010a2, 4), (unique, 0x100010a6, 4), (unique, 0x100010aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7c8134` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7c8134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7c8134` | **MULTIEQUAL** | `(unique, 0x1000048c, 1)` | `(unique, 0x10000498, 1), (unique, 0x10000498, 1), (unique, 0x10000498...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7c8134` | **MULTIEQUAL** | `(unique, 0x1000049e, 1)` | `(unique, 0x100004a9, 1), (unique, 0x100004a9, 1), (unique, 0x100004a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x7c8134` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7c8138` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1045 | `0x7c8138` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x7c8138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x7c8138` | **MULTIEQUAL** | `(unique, 0x1000048d, 1)` | `(unique, 0x1000049a, 1), (unique, 0x1000048c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x7c8138` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x7c8138` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x7c8138` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001196, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x7c8138` | **PTRSUB** | `(unique, 0x10001196, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1072 | `0x7c813c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000039d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1073 | `0x7c813c` | **CBRANCH** | `` | `(ram, 0x7c82f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x7c813c` | **INT_RIGHT** | `(unique, 0x1000039b, 2)` | `(unique, 0x4a500, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 1075 | `0x7c813c` | **INT_AND** | `(unique, 0x1000039d, 2)` | `(unique, 0x1000039b, 2), (const, 0x1, 2)` | Bitwise AND |
| 1076 | `0x7c8140` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1077 | `0x7c8140` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7c8140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119e, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7c8140` | **PTRSUB** | `(unique, 0x1000119e, 8)` | `(unique, 0x10000833, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7c8144` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1081 | `0x7c8144` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7c8144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7c8144` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7c8148` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1085 | `0x7c8148` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7c8148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ae, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x7c8148` | **PTRSUB** | `(unique, 0x100011ae, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1088 | `0x7c814c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1089 | `0x7c814c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1090 | `0x7c8150` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1091 | `0x7c8150` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1092 | `0x7c8154` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1093 | `0x7c8154` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1094 | `0x7c8160` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1095 | `0x7c8160` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x7c8160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000863, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x7c8164` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1098 | `0x7c8164` | **CBRANCH** | `` | `(ram, 0x7c8180, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x7c816c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100011b6, 8)` | Direct function call |
| 1100 | `0x7c816c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7c816c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7c816c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7c816c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7c816c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7c816c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7c816c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7c816c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7c816c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7c816c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7c816c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7c816c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7c816c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7c816c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7c816c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7c816c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7c816c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7c816c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7c816c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7c816c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7c816c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7c816c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7c816c` | **PTRSUB** | `(unique, 0x100011b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1123 | `0x7c8170` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x7c8170` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7c8170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x7c8178` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1127 | `0x7c8178` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7c8178` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7c8178` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7c8178` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7c8178` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7c8178` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7c8178` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7c8178` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7c8178` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7c8178` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7c8178` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7c8178` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7c8178` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7c8178` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7c8178` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7c8178` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7c8178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7c8178` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7c8178` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7c8178` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7c8178` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7c8178` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7c817c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1150 | `0x7c817c` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7c817c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7c8180` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7c8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7c8180` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7c8180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x7c8184` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1177 | `0x7c8184` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1178 | `0x7c8184` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1179 | `0x7c8184` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x7c8184` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7c8184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7c8184` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7c8184` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7c8184` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7c8184` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7c8184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7c8184` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7c8184` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7c8184` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7c8184` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7c8184` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7c8184` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7c8184` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7c8184` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7c8184` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7c8184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7c8184` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7c8184` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7c8184` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7c8184` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7c8184` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7c818c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x7c818c` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x7c818c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000089b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x7c8198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x7c819c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1207 | `0x7c81a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x7c81a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001052, 8), (unique, 0x1000105a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7c81a0` | **COPY** | `(unique, 0x10001052, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1210 | `0x7c81a0` | **COPY** | `(unique, 0x1000105a, 8)` | `(unique, 0x100011be, 8)` | Direct copy/assignment of a value |
| 1211 | `0x7c81a0` | **CAST** | `(unique, 0x100011be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1212 | `0x7c81a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee6, 8)` | Load value from memory address |
| 1213 | `0x7c81a4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1214 | `0x7c81a4` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x7c81a4` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x7c81a4` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x10000ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x7c81a4` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x7c81a4` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000e8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x7c81a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x7c81a8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1221 | `0x7c81a8` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x7c81a8` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x7c81a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x7c81ac` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 1225 | `0x7c81b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 1226 | `0x7c81b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1227 | `0x7c81b8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 1228 | `0x7c81bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1229 | `0x7c81bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1230 | `0x7c81c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1231 | `0x7c81c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1232 | `0x7c81c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1233 | `0x7c81c8` | **CBRANCH** | `` | `(ram, 0x7c82ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x7c81cc` | **CBRANCH** | `` | `(ram, 0x7c8084, 1), (unique, 0x1000048d, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7c81d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x7c81d0` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7c81d4` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x7c81d4` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x7c81d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x7c81dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1261 | `0x7c81dc` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x7c81dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001207, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x7c81dc` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1264 | `0x7c81e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x7c81e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1266 | `0x7c81e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x7c81e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001062, 8), (unique, 0x1000106a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x7c81e8` | **COPY** | `(unique, 0x10001062, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1269 | `0x7c81e8` | **COPY** | `(unique, 0x1000106a, 8)` | `(unique, 0x1000120f, 8)` | Direct copy/assignment of a value |
| 1270 | `0x7c81e8` | **CAST** | `(unique, 0x1000120f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1271 | `0x7c81ec` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x7c81ec` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000ff0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x7c81ec` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000ff8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x7c81ec` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x7c81ec` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x7c81ec` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(unique, 0x10001010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x7c81ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001000, 8)` | Load value from memory address |
| 1278 | `0x7c81ec` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001018, 8)` | Load value from memory address |
| 1279 | `0x7c81f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001217, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 1280 | `0x7c81f0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000121b, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 1281 | `0x7c81f0` | **CAST** | `(unique, 0x10001217, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1282 | `0x7c81f0` | **CAST** | `(unique, 0x1000121b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1283 | `0x7c81f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1284 | `0x7c81f4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1285 | `0x7c81f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1286 | `0x7c81fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1287 | `0x7c8204` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1288 | `0x7c8204` | **CBRANCH** | `` | `(ram, 0x7c826c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x7c8210` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1290 | `0x7c8214` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000247, 4), (register, 0x4098, 4)` | Integer addition |
| 1291 | `0x7c8214` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 1292 | `0x7c8214` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1293 | `0x7c8218` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x7c8218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x7c821c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1296 | `0x7c821c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x7c821c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7c8220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 1299 | `0x7c8224` | **CBRANCH** | `` | `(ram, 0x7c8244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1300 | `0x7c8228` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1301 | `0x7c822c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Unsigned integer less-than (<) |
| 1302 | `0x7c8230` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x7c8234` | **CBRANCH** | `` | `(ram, 0x7c821c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x7c8238` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1305 | `0x7c8238` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1306 | `0x7c823c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 1307 | `0x7c8240` | **CBRANCH** | `` | `(ram, 0x7c826c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x7c8244` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7c8254` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1310 | `0x7c825c` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x7c825c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000563, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x7c8260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 1313 | `0x7c8260` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7c8260` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7c8260` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7c8260` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7c8260` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7c8260` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7c8260` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7c8260` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7c8260` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7c8260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7c8260` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7c8260` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7c8260` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7c8260` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7c8260` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7c8260` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x7c8260` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(unique, 0x1000056b, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x7c8260` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x7c8260` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x7c8260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x7c8264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001030, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 1334 | `0x7c8264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7c8264` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7c8264` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7c8264` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7c8264` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7c8264` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7c8264` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7c8264` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7c8264` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7c8264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7c8264` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7c8264` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7c8264` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7c8264` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7c8264` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7c8264` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x7c8264` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10001020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x7c8264` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10001028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x7c8264` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x7c8264` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x7c8264` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x10001040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x7c8264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001048, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 1356 | `0x7c8268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1357 | `0x7c8268` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7c8268` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7c8268` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7c8268` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7c8268` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7c8268` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7c8268` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7c8268` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7c8268` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7c8268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7c8268` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7c8268` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7c8268` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7c8268` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7c8268` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7c8268` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x7c8268` | **PTRADD** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000583, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x7c8268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000afb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x7c826c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7c826c` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7c8270` | **COPY** | `(unique, 0x100004bd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1398 | `0x7c8274` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1399 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7c8274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7c8274` | **MULTIEQUAL** | `(unique, 0x100004bb, 1)` | `(unique, 0x100004bd, 1), (unique, 0x100004bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7c8274` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7c8274` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x7c8274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001297, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x7c8274` | **PTRSUB** | `(unique, 0x10001297, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1425 | `0x7c827c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003bf, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1426 | `0x7c827c` | **INT_AND** | `(unique, 0x100003bf, 2)` | `(unique, 0x100004e3, 2), (const, 0x2, 2)` | Bitwise AND |
| 1427 | `0x7c827c` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x7c827c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100012f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x7c827c` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7c8288` | **CBRANCH** | `` | `(ram, 0x7c8568, 1), (unique, 0x100004b8, 1)` | Conditional branch based on boolean condition |
| 1431 | `0x7c8288` | **BOOL_AND** | `(unique, 0x100004b8, 1)` | `(unique, 0x100004be, 1), (register, 0x108, 1)` | Boolean AND |
| 1432 | `0x7c8288` | **BOOL_NEGATE** | `(unique, 0x100004be, 1)` | `(unique, 0x1000050c, 1)` | Boolean NOT (logical negation) |
| 1433 | `0x7c828c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1434 | `0x7c8290` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1435 | `0x7c8294` | **CBRANCH** | `` | `(ram, 0x7c8568, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1436 | `0x7c8298` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1000093b, 8)` | Load value from memory address |
| 1437 | `0x7c8298` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 1438 | `0x7c8298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x7c8298` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x100012f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x7c8298` | **PTRSUB** | `(unique, 0x100012f8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1441 | `0x7c829c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1442 | `0x7c829c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 1443 | `0x7c829c` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x7c829c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001300, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x7c829c` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1446 | `0x7c82a4` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1447 | `0x7c82a4` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(unique, 0x10001310, 1)` | Zero-extend integer to a larger bit-width |
| 1448 | `0x7c82a4` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7c82a4` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10001308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7c82a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d59, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x7c82a4` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1452 | `0x7c82a4` | **CAST** | `(unique, 0x10001310, 1)` | `(register, 0x5080, 1)` | Type cast without changing bit representation |
| 1453 | `0x7c82b4` | **CALLOTHER** | `(unique, 0x10001311, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1454 | `0x7c82b4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10001311, 4)` | Type cast without changing bit representation |
| 1455 | `0x7c82b8` | **CALLOTHER** | `(unique, 0x10001315, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1456 | `0x7c82b8` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10001315, 4)` | Type cast without changing bit representation |
| 1457 | `0x7c82bc` | **CALLOTHER** | `(unique, 0x10001319, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1458 | `0x7c82bc` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001319, 4)` | Type cast without changing bit representation |
| 1459 | `0x7c82c0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1460 | `0x7c82c4` | **FLOAT_MULT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x50a0, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1461 | `0x7c82c8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1462 | `0x7c82d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1463 | `0x7c82e4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1464 | `0x7c82e8` | **BRANCH** | `` | `(ram, 0x7c8558, 1)` | Unconditional jump to target address |
| 1465 | `0x7c82ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1466 | `0x7c82ec` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x7c82ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000121f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x7c82ec` | **PTRSUB** | `(unique, 0x1000121f, 8)` | `(unique, 0x10000963, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1469 | `0x7c82f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ad, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1470 | `0x7c82f0` | **CBRANCH** | `` | `(ram, 0x7c8300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x7c82f0` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x7c82f0` | **INT_RIGHT** | `(unique, 0x100003ab, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1473 | `0x7c82f0` | **INT_AND** | `(unique, 0x100003ad, 2)` | `(unique, 0x100003ab, 2), (const, 0x1, 2)` | Bitwise AND |
| 1474 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x7c82f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x7c82f0` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x7c82f8` | **INT_NOTEQUAL** | `(unique, 0x10000b0b, 1)` | `(unique, 0x10000f65, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1497 | `0x7c82f8` | **CBRANCH** | `` | `(ram, 0x7c8344, 1), (unique, 0x10000b0b, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x7c82f8` | **MULTIEQUAL** | `(unique, 0x10000b0c, 4)` | `(unique, 0x100010f2, 4), (unique, 0x100010f6, 4), (unique, 0x10000f02...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x7c82f8` | **INT_RIGHT** | `(unique, 0x10000f63, 2)` | `(unique, 0x4a500, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1500 | `0x7c82f8` | **INT_AND** | `(unique, 0x10000f65, 2)` | `(unique, 0x10000f63, 2), (const, 0x1, 2)` | Bitwise AND |
| 1501 | `0x7c8300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1502 | `0x7c8300` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7c8300` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7c8300` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7c8300` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7c8300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7c8300` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7c8300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7c8300` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7c8300` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7c8300` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7c8300` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7c8300` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7c8300` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7c8300` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7c8300` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7c8300` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7c8300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7c8300` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7c8300` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7c8300` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7c8300` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7c8300` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7c830c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1525 | `0x7c8310` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1526 | `0x7c8310` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x7c8310` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001227, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x7c8310` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1529 | `0x7c8314` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1530 | `0x7c8318` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbc449ba6, 4)` | Floating-point multiplication |
| 1531 | `0x7c831c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1532 | `0x7c831c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1533 | `0x7c8320` | **INT_NOTEQUAL** | `(unique, 0x10000f06, 1)` | `(unique, 0x10000f5a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1534 | `0x7c8320` | **CBRANCH** | `` | `(ram, 0x7c82f8, 1), (unique, 0x10000f06, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x7c8320` | **INT_RIGHT** | `(unique, 0x10000f5c, 2)` | `(unique, 0x4a500, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 1536 | `0x7c8320` | **INT_AND** | `(unique, 0x10000f5a, 2)` | `(unique, 0x10000f5c, 2), (const, 0x1, 2)` | Bitwise AND |
| 1537 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f02, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f0b, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f0c, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f10, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f14, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f18, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f1c, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f20, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f24, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f2c, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f2d, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f2e, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f30, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f32, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f34, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f36, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f3a, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f3e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f42, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f46, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f4e, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f52, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x10000f56, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x7c8320` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7c832c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1562 | `0x7c8334` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000f42, 4), (unique, 0x3fe00, 4)` | Integer addition |
| 1563 | `0x7c8338` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 1564 | `0x7c8338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1565 | `0x7c833c` | **CBRANCH** | `` | `(ram, 0x7c8340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1566 | `0x7c833c` | **COPY** | `(unique, 0x100010f2, 4)` | `(unique, 0x10000f02, 4)` | Direct copy/assignment of a value |
| 1567 | `0x7c833c` | **COPY** | `(unique, 0x100010f6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1568 | `0x7c8350` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000f42, 4), (unique, 0x3fe00, 4)` | Integer addition |
| 1569 | `0x7c8354` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 1570 | `0x7c8358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1571 | `0x7c8358` | **CBRANCH** | `` | `(ram, 0x7c8370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1572 | `0x7c835c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1573 | `0x7c8360` | **CBRANCH** | `` | `(ram, 0x7c836c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x7c8364` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10000b0c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1575 | `0x7c8368` | **BRANCH** | `` | `(ram, 0x7c8370, 1)` | Unconditional jump to target address |
| 1576 | `0x7c836c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1577 | `0x7c8370` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000b0c, 4), (register, 0x5120, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x7c8374` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1579 | `0x7c8374` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x7c8384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 1581 | `0x7c8388` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1582 | `0x7c8390` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1583 | `0x7c8394` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x10000993, 8)` | Load value from memory address |
| 1584 | `0x7c8394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x7c8394` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x1000122f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7c8394` | **PTRSUB** | `(unique, 0x1000122f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1587 | `0x7c8398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3ff33333, 4)` | Floating-point multiplication |
| 1588 | `0x7c839c` | **CBRANCH** | `` | `(ram, 0x7c83a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x7c839c` | **COPY** | `(unique, 0x100010d2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1590 | `0x7c839c` | **COPY** | `(unique, 0x100010d6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1591 | `0x7c83a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x10000f36, 4), (const, 0x41200000, 4)` | Floating-point division |
| 1592 | `0x7c83a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100010d2, 4), (unique, 0x100010d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x7c83a4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1594 | `0x7c83a8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1595 | `0x7c83a8` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x7c83a8` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(unique, 0x10001237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x7c83a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d79, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x7c83a8` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1599 | `0x7c83ac` | **CALLOTHER** | `(unique, 0x1000123f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1600 | `0x7c83ac` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1601 | `0x7c83ac` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000123f, 4)` | Type cast without changing bit representation |
| 1602 | `0x7c83b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1603 | `0x7c83b4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1604 | `0x7c83b8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1605 | `0x7c83b8` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x7c83b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001243, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x7c83b8` | **PTRSUB** | `(unique, 0x10001243, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1608 | `0x7c83bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1609 | `0x7c83bc` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x7c83bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000124b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x7c83bc` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(unique, 0x100009bb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1612 | `0x7c83c0` | **CALLOTHER** | `(unique, 0x10001254, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1613 | `0x7c83c0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(unique, 0x10001253, 1)` | Zero-extend integer to a larger bit-width |
| 1614 | `0x7c83c0` | **CAST** | `(unique, 0x10001253, 1)` | `(register, 0x5020, 1)` | Type cast without changing bit representation |
| 1615 | `0x7c83c0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001254, 4)` | Type cast without changing bit representation |
| 1616 | `0x7c83c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1617 | `0x7c83c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1618 | `0x7c83cc` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1619 | `0x7c83d0` | **CALLOTHER** | `(unique, 0x10001258, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1620 | `0x7c83d0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1621 | `0x7c83d0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001258, 4)` | Type cast without changing bit representation |
| 1622 | `0x7c83d4` | **CBRANCH** | `` | `(ram, 0x7c83d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1623 | `0x7c83d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1624 | `0x7c83d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1625 | `0x7c83d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x7c83dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1627 | `0x7c83e0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1628 | `0x7c83e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1629 | `0x7c83e4` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x7c83e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000125c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x7c83e4` | **PTRSUB** | `(unique, 0x1000125c, 8)` | `(unique, 0x100009cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1632 | `0x7c83e8` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1633 | `0x7c83e8` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x7c83e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001264, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x7c83e8` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(unique, 0x100009db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1636 | `0x7c83ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1637 | `0x7c83ec` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x7c83ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000126c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x7c83ec` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(unique, 0x100009eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1640 | `0x7c83f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1641 | `0x7c83f0` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x7c83f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001274, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x7c83f0` | **PTRSUB** | `(unique, 0x10001274, 8)` | `(unique, 0x100009fb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1644 | `0x7c83f8` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x7c83f8` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000a0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x7c83f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000127c, 8), (register, 0x40a8, 8)` | Integer addition |
| 1647 | `0x7c83f8` | **CAST** | `(unique, 0x1000127c, 8)` | `(unique, 0x10000db9, 8)` | Type cast without changing bit representation |
| 1648 | `0x7c83fc` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100003cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 1649 | `0x7c8400` | **INT_AND** | `(unique, 0x100003e5, 1)` | `(unique, 0x100003cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 1650 | `0x7c8400` | **INT_RIGHT** | `(unique, 0x10000f5e, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1651 | `0x7c8404` | **INT_AND** | `(unique, 0x100003e7, 1)` | `(unique, 0x100003c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 1652 | `0x7c8408` | **INT_AND** | `(unique, 0x100003e9, 1)` | `(unique, 0x100003c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1653 | `0x7c840c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x7c841c` | **INT_RIGHT** | `(unique, 0x100003c3, 1)` | `(unique, 0x100003c7, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1655 | `0x7c8420` | **SUBPIECE** | `(unique, 0x100003c7, 1)` | `(unique, 0x10001050, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1656 | `0x7c8420` | **INT_RIGHT** | `(unique, 0x10001050, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1657 | `0x7c8428` | **SUBPIECE** | `(unique, 0x100003cb, 1)` | `(unique, 0x10000f5e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1658 | `0x7c842c` | **SUBPIECE** | `(unique, 0x100003cd, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1659 | `0x7c8438` | **CALL** | `` | `(ram, 0x7c71d0, 8), (unique, 0x24100, 8), (const, 0x0, 8), (register,...` | Direct function call |
| 1660 | `0x7c8438` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1661 | `0x7c8438` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1662 | `0x7c8438` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1663 | `0x7c8438` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1664 | `0x7c8438` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x10000f0b, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7c8438` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000f0c, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7c8438` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000f10, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7c8438` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000f14, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7c8438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000f18, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7c8438` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000f1c, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7c8438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000f20, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7c8438` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000f24, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7c8438` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000f2c, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7c8438` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x10000f2d, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7c8438` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(unique, 0x10000f2e, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7c8438` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(unique, 0x10000f30, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7c8438` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(unique, 0x10000f32, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7c8438` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(unique, 0x10000f34, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7c8438` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(unique, 0x10000f36, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7c8438` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x10000f3a, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7c8438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000f3e, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7c8438` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000f42, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7c8438` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(unique, 0x10000f46, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7c8438` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(unique, 0x10000f4e, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7c8438` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x10000f52, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7c8438` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(unique, 0x10000f56, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7c8438` | **CAST** | `(unique, 0x10001284, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1687 | `0x7c8438` | **CAST** | `(unique, 0x1000128c, 1)` | `(unique, 0x100003e5, 1)` | Type cast without changing bit representation |
| 1688 | `0x7c8438` | **CAST** | `(unique, 0x1000128d, 1)` | `(unique, 0x100003e7, 1)` | Type cast without changing bit representation |
| 1689 | `0x7c8438` | **CAST** | `(unique, 0x1000128e, 1)` | `(unique, 0x100003e9, 1)` | Type cast without changing bit representation |
| 1690 | `0x7c8440` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1691 | `0x7c8440` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x7c8440` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000128f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x7c8440` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x10000a23, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1694 | `0x7c8444` | **COPY** | `(unique, 0x100004bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1695 | `0x7c8448` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1696 | `0x7c844c` | **CBRANCH** | `` | `(ram, 0x7c8274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1697 | `0x7c8450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8)` | Load value from memory address |
| 1698 | `0x7c8450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x7c8450` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x1000129f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x7c8450` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1701 | `0x7c8454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1702 | `0x7c8454` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x7c8454` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x100012a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x7c8454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd1, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1705 | `0x7c8454` | **PTRSUB** | `(unique, 0x100012a7, 8)` | `(unique, 0x10000a43, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1706 | `0x7c845c` | **CBRANCH** | `` | `(ram, 0x7c846c, 1), (unique, 0x100004ce, 1)` | Conditional branch based on boolean condition |
| 1707 | `0x7c845c` | **INT_EQUAL** | `(unique, 0x100003eb, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1708 | `0x7c845c` | **INT_EQUAL** | `(unique, 0x100003ec, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1709 | `0x7c845c` | **BOOL_AND** | `(unique, 0x100004ce, 1)` | `(unique, 0x100003eb, 1), (unique, 0x100003ec, 1)` | Boolean AND |
| 1710 | `0x7c8460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1711 | `0x7c8460` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x7c8460` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x100012af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x7c8460` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000de1, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x7c8460` | **PTRSUB** | `(unique, 0x100012af, 8)` | `(unique, 0x10000a53, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1715 | `0x7c8464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1716 | `0x7c8464` | **CBRANCH** | `` | `(ram, 0x7c84c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x7c8468` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1718 | `0x7c846c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7c8474` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1720 | `0x7c8474` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 1721 | `0x7c8474` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x7c8474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000131d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x7c8474` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0x10000a63, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1724 | `0x7c8478` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100004d2, 4)` | P-code operation |
| 1725 | `0x7c8478` | **INT_ZEXT** | `(unique, 0x100004d2, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1726 | `0x7c847c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1727 | `0x7c847c` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x7c847c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001325, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x7c847c` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(unique, 0x10000a73, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1730 | `0x7c8480` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1731 | `0x7c848c` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x100004ca, 4)` | P-code operation |
| 1732 | `0x7c848c` | **INT_ZEXT** | `(unique, 0x100004ca, 4)` | `(register, 0x4048, 1)` | Zero-extend integer to a larger bit-width |
| 1733 | `0x7c8490` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1734 | `0x7c8494` | **CALLOTHER** | `(unique, 0x1000132d, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1735 | `0x7c8494` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000132d, 4)` | Type cast without changing bit representation |
| 1736 | `0x7c8498` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1737 | `0x7c849c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1738 | `0x7c84a0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1739 | `0x7c84a4` | **INT_RIGHT** | `(unique, 0x100003b0, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1740 | `0x7c84a4` | **INT_AND** | `(unique, 0x100004df, 1)` | `(unique, 0x1000051c, 1), (const, 0x3, 1)` | Bitwise AND |
| 1741 | `0x7c84a4` | **SUBPIECE** | `(unique, 0x1000051c, 1)` | `(unique, 0x100003b0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1742 | `0x7c84c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1743 | `0x7c84c4` | **BRANCH** | `` | `(ram, 0x7c8560, 1)` | Unconditional jump to target address |
| 1744 | `0x7c84cc` | **PIECE** | `(unique, 0x10000419, 8)` | `(unique, 0x1000041d, 4), (unique, 0x10000419, 4)` | Concatenate two values into a larger one |
| 1745 | `0x7c84cc` | **PIECE** | `(unique, 0x10000419, 12)` | `(unique, 0x10000421, 4), (unique, 0x10000419, 8)` | Concatenate two values into a larger one |
| 1746 | `0x7c84cc` | **COPY** | `(unique, 0x10000421, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1747 | `0x7c84cc` | **COPY** | `(unique, 0x1000041d, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1748 | `0x7c84cc` | **COPY** | `(unique, 0x10000419, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1749 | `0x7c84f8` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x2, 1), (unique, 0x10000419, 12), (uniqu...` | Direct function call |
| 1750 | `0x7c84f8` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 1751 | `0x7c84f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7c84f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7c84f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7c84f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7c84f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7c84f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7c84f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7c84f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7c84f8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7c84f8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7c84f8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7c84f8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7c84f8` | **CAST** | `(unique, 0x100012b7, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1774 | `0x7c84fc` | **COPY** | `(unique, 0x100004ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1775 | `0x7c8500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1776 | `0x7c8500` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x7c8500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012c3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x7c8500` | **PTRSUB** | `(unique, 0x100012c3, 8)` | `(unique, 0x10000a83, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1779 | `0x7c8504` | **INT_NOTEQUAL** | `(unique, 0x100004e5, 1)` | `(unique, 0x10000518, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1780 | `0x7c8504` | **CBRANCH** | `` | `(ram, 0x7c827c, 1), (unique, 0x100004e5, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x7c8504` | **INT_RIGHT** | `(unique, 0x1000051a, 2)` | `(unique, 0x100004e3, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1782 | `0x7c8504` | **INT_AND** | `(unique, 0x10000518, 2)` | `(unique, 0x1000051a, 2), (const, 0x1, 2)` | Bitwise AND |
| 1783 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x100004e3, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x100004ef, 1)` | `(stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x100004f4, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x100004f8, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x100004fc, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x10000500, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x10000504, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x10000508, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x7c8504` | **MULTIEQUAL** | `(unique, 0x1000050c, 1)` | `(unique, 0x100004ba, 1), (unique, 0x100004bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x7c8504` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x7c8508` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a9b, 8)` | Load value from memory address |
| 1808 | `0x7c8508` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 1809 | `0x7c8508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x7c8508` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x100012cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x7c8508` | **PTRSUB** | `(unique, 0x100012cb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1812 | `0x7c850c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1813 | `0x7c850c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 1814 | `0x7c850c` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x7c850c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x7c850c` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(unique, 0x10000aa3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1817 | `0x7c8514` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1818 | `0x7c8514` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(unique, 0x100012e3, 1)` | Zero-extend integer to a larger bit-width |
| 1819 | `0x7c8514` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x7c8514` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(unique, 0x100012db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x7c8514` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e11, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x7c8514` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0x10000ab3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1823 | `0x7c8514` | **CAST** | `(unique, 0x100012e3, 1)` | `(register, 0x5080, 1)` | Type cast without changing bit representation |
| 1824 | `0x7c8524` | **CALLOTHER** | `(unique, 0x100012e4, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1825 | `0x7c8524` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100012e4, 4)` | Type cast without changing bit representation |
| 1826 | `0x7c8528` | **CALLOTHER** | `(unique, 0x100012e8, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1827 | `0x7c8528` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100012e8, 4)` | Type cast without changing bit representation |
| 1828 | `0x7c852c` | **CALLOTHER** | `(unique, 0x100012ec, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1829 | `0x7c852c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100012ec, 4)` | Type cast without changing bit representation |
| 1830 | `0x7c8540` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1831 | `0x7c8554` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1832 | `0x7c8558` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1833 | `0x7c8558` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7c8558` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7c8558` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7c8558` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7c8558` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7c8560` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7c8560` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(unique, 0x100004ef, 1), (stack, 0xfffffffffffffee8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100004f4, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100004f8, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100004fc, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000500, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000504, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x7c8560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000508, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7c8560` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x7c8560` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x7c8560` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x100004df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x7c8564` | **CALL** | `` | `(ram, 0x323a80, 8), (register, 0x4000, 1), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 1867 | `0x7c8564` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1868 | `0x7c8564` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1869 | `0x7c8564` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 1870 | `0x7c8564` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7c8564` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7c8564` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7c8564` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7c8564` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7c8564` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7c8564` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7c8564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7c8564` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7c8564` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7c8564` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7c8564` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7c8564` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7c8564` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7c8564` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7c8564` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7c8564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7c8564` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7c8564` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7c8564` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7c8564` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7c8564` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7c8564` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1893 | `0x7c8564` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1894 | `0x7c8564` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1895 | `0x7c8564` | **CAST** | `(unique, 0x10001331, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1896 | `0x7c8568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1897 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (unique, 0x100004ef, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100004f4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100004f8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100004fc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000500, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000504, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x7c8568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000508, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x7c8568` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x7c8568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x7c856c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1921 | `0x7c8570` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1922 | `0x7c8570` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1923 | `0x7c8574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (unique, 0x1000133d, 4)` | Signed integer less-than (<) |
| 1924 | `0x7c8574` | **CBRANCH** | `` | `(ram, 0x7c7ab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x7c8574` | **CAST** | `(unique, 0x1000133d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1926 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x7c8578` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x7c85a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1942 | `0x7c85a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1943 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1944 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1945 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 1946 | `0x7c85a4` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 1947 | `0x7c85a4` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 1948 | `0x7c85a4` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 1949 | `0x7c85a4` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 1950 | `0x7c85a4` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 1951 | `0x7c85a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1952 | `0x7c85a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1953 | `0x7c85a4` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1954 | `0x7c85a4` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 1955 | `0x7c85a4` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1956 | `0x7c85a4` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 1957 | `0x7c85a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1958 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1959 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1960 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 1961 | `0x7c85a4` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 1962 | `0x7c85a4` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 1963 | `0x7c85a4` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 1964 | `0x7c85a4` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 1965 | `0x7c85a4` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 1966 | `0x7c85a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1967 | `0x7c85a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1968 | `0x7c85a4` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1969 | `0x7c85a4` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 1970 | `0x7c85a4` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1971 | `0x7c85a4` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 1972 | `0x7c85a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1973 | `0x7c85a4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1974 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1975 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1976 | `0x7c85a4` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 1977 | `0x7c85a4` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 1978 | `0x7c85a4` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 1979 | `0x7c85a4` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 1980 | `0x7c85a4` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 1981 | `0x7c85a4` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 1982 | `0x7c85a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1983 | `0x7c85a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1984 | `0x7c85a4` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 1985 | `0x7c85a4` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 1986 | `0x7c85a4` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1987 | `0x7c85a4` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 1988 | `0x7c85a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SREM | Signed integer remainder / modulo |
| INT_SDIV | Signed integer division |
| INT_SUB | Integer subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LEFT | Left bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_stack_fffffffffffffee8 | (unique, 0x100004ef, 1) | ? | — | 11802 | 13654 | 1852 |
| in_stack_fffffffffffffee8 | (unique, 0x10000f0b, 1) | ? | — | 2619 | 14765 | 12146 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11819 | 11824 | 5 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11786 | 11822 | 36 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11785 | 11822 | 37 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11781 | 11821 | 40 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11780 | 11821 | 41 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11779 | 11819 | 40 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11779 | 11824 | 45 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11813 | 11815 | 2 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11798 | 11819 | 21 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11798 | 11802 | 4 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11801 | 13654 | 1853 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11801 | 11811 | 10 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11795 | 13654 | 1859 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11794 | 11802 | 8 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11797 | 11811 | 14 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11797 | 11816 | 19 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11793 | 14765 | 2972 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11793 | 14765 | 2972 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11791 | 11810 | 19 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11790 | 11791 | 1 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11790 | 11814 | 24 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11796 | 11811 | 15 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 2019 | 11808 | 9789 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11808 | 11815 | 7 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11807 | 11811 | 4 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11792 | 11809 | 17 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11792 | 11810 | 18 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11807 | 11815 | 8 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11788 | 11818 | 30 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11787 | 11812 | 25 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11787 | 11822 | 35 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11789 | 11813 | 24 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11789 | 11818 | 29 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11784 | 11819 | 35 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 1494 | 11819 | 10325 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11782 | 11783 | 1 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11782 | 11821 | 39 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | ? | — | 11824 | 11824 | 0 |
| fVar34 | (register, 0x5020, 4) | ? | — | 7508 | 10891 | 3383 |
| fVar34 | (register, 0x5180, 4) | ? | — | 302 | 14937 | 14635 |
| fVar34 | (register, 0x5180, 4) | ? | — | 1582 | 10891 | 9309 |
| fVar34 | (register, 0x5180, 4) | ? | — | 10891 | 10893 | 2 |
| fVar34 | (register, 0x5180, 4) | ? | — | 10889 | 10891 | 2 |
| fVar34 | (register, 0x5180, 4) | ? | — | 1661 | 10891 | 9230 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2467 | 14998 | 12531 |
| fVar33 | (register, 0x5120, 4) | ? | — | 1118 | 1392 | 274 |
| fVar32 | (unique, 0x100010c6, 4) | ? | — | 10963 | 14935 | 3972 |
| fVar32 | (unique, 0x100010ca, 4) | ? | — | 10963 | 14936 | 3973 |
| fVar32 | (unique, 0x100010ce, 4) | ? | — | 10963 | 14937 | 3974 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1093 | 1133 | 40 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1291 | 1359 | 68 |
| fVar32 | (register, 0x5040, 4) | ? | — | 2039 | 2085 | 46 |
| fVar32 | (register, 0x5060, 4) | ? | — | 2711 | 2727 | 16 |
| fVar32 | (register, 0x50a0, 4) | ? | — | 587 | 13648 | 13061 |
| fVar32 | (register, 0x50a0, 4) | ? | — | 13648 | 15033 | 1385 |
| fVar32 | (register, 0x50a0, 4) | ? | — | 13648 | 15025 | 1377 |
| fVar32 | (register, 0x51a0, 4) | ? | — | 2414 | 10963 | 8549 |
| fVar32 | (register, 0x51a0, 4) | ? | — | 10963 | 10964 | 1 |
| fVar32 | (register, 0x5200, 4) | ? | — | 2727 | 11709 | 8982 |
| fVar32 | (stack, 0xfffffffffffffed8, 4) | ? | — | 631 | 11709 | 11078 |
| fVar32 | (stack, 0xfffffffffffffed8, 4) | ? | — | 587 | 11709 | 11122 |
| fVar31 | (register, 0x5020, 4) | ? | — | 2487 | 15002 | 12515 |
| fVar31 | (register, 0x5040, 4) | ? | — | 1103 | 1156 | 53 |
| fVar31 | (register, 0x5080, 4) | ? | — | 592 | 13635 | 13043 |
| fVar31 | (register, 0x5080, 4) | ? | — | 13635 | 15034 | 1399 |
| fVar31 | (register, 0x5080, 4) | ? | — | 13635 | 15026 | 1391 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 2722 | 11654 | 8932 |
| fVar31 | (register, 0x5200, 4) | ? | — | 592 | 11654 | 11062 |
| fVar31 | (stack, 0xfffffffffffffed0, 4) | ? | — | 631 | 11654 | 11023 |
| fVar30 | (unique, 0x100010d2, 4) | ? | — | 11441 | 14938 | 3497 |
| fVar30 | (unique, 0x100010d6, 4) | ? | — | 11441 | 14939 | 3498 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2455 | 11441 | 8986 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1088 | 1151 | 63 |
| fVar30 | (register, 0x5060, 4) | ? | — | 582 | 13634 | 13052 |
| fVar30 | (register, 0x5060, 4) | ? | — | 13634 | 15032 | 1398 |
| fVar30 | (register, 0x5060, 4) | ? | — | 13634 | 15024 | 1390 |
| fVar30 | (register, 0x50e0, 4) | ? | — | 631 | 9138 | 8507 |
| fVar30 | (register, 0x50e0, 4) | ? | — | 582 | 9138 | 8556 |
| fVar30 | (register, 0x50e0, 4) | ? | — | 2717 | 9138 | 6421 |
| fVar30 | (register, 0x5120, 4) | ? | — | 2455 | 2682 | 227 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 3171 | 3184 | 13 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 3204 | 3217 | 13 |
| uVar22 | (unique, 0x23d00, 4) | ? | — | 3237 | 3250 | 13 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 3095 | 11264 | 8169 |
| uVar22 | (unique, 0x24900, 4) | ? | — | 3084 | 11236 | 8152 |
| uVar22 | (unique, 0x3fe00, 4) | ? | — | 1899 | 1908 | 9 |
| uVar22 | (unique, 0x81f00, 4) | ? | — | 3189 | 11236 | 8047 |
| uVar22 | (unique, 0x81f00, 4) | ? | — | 3222 | 11236 | 8014 |
| uVar22 | (unique, 0x81f00, 4) | ? | — | 3255 | 11236 | 7981 |
| uVar22 | (unique, 0x1000050d, 4) | ? | — | 3123 | 14394 | 11271 |
| uVar22 | (unique, 0x100010ea, 4) | ? | — | 14394 | 14944 | 550 |
| uVar22 | (unique, 0x100010ee, 4) | ? | — | 14394 | 14945 | 551 |
| uVar22 | (register, 0x4040, 4) | ? | — | 3073 | 11264 | 8191 |
| uVar22 | (register, 0x4040, 4) | ? | — | 11263 | 11264 | 1 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 2946 | 11237 | 8291 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 11237 | 11238 | 1 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 2963 | 11238 | 8275 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 11236 | 11240 | 4 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 11236 | 11244 | 8 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 3026 | 11236 | 8210 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 3157 | 11236 | 8079 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 11238 | 11239 | 1 |
| uVar21 | (unique, 0x23700, 8) | ? | — | 638 | 6686 | 6048 |
| uVar21 | (register, 0x40a8, 8) | ? | — | 638 | 14972 | 14334 |
| uVar21 | (register, 0x40a8, 8) | ? | — | 335 | 6686 | 6351 |
| this_00 | (register, 0x40a0, 8) | ? | — | 280 | 14597 | 14317 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 6492 | 14538 | 8046 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 6492 | 14539 | 8047 |
| puVar20 | (register, 0x4050, 8) | ? | — | 2125 | 14539 | 12414 |
| uVar19 | (unique, 0x24900, 2) | ? | — | 14390 | 14391 | 1 |
| uVar19 | (unique, 0x4a500, 2) | ? | — | 420 | 13517 | 13097 |
| uVar19 | (register, 0x4048, 2) | ? | — | 474 | 14391 | 13917 |
| uVar19 | (register, 0x4048, 2) | ? | — | 14391 | 14393 | 2 |
| uVar19 | (register, 0x4048, 2) | ? | — | 14391 | 14392 | 1 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 2647 | 13615 | 10968 |
| bVar18 | (register, 0x4048, 1) | ? | — | 13615 | 13618 | 3 |
| bVar18 | (register, 0x4048, 1) | ? | — | 13615 | 13617 | 2 |
| uVar17 | (register, 0x4044, 4) | ? | — | 14883 | 14955 | 72 |
| this | (register, 0x4000, 8) | ? | — | 6672 | 14979 | 8307 |
| uVar16 | (register, 0x4044, 4) | ? | — | 14874 | 14964 | 90 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2512 | 15003 | 12491 |
| fVar29 | (register, 0x5060, 4) | ? | — | 1128 | 1156 | 28 |
| fVar29 | (register, 0x5080, 4) | ? | — | 2727 | 15037 | 12310 |
| uVar28 | (register, 0x5044, 4) | ? | — | 14890 | 14959 | 69 |
| uVar27 | (register, 0x5040, 4) | ? | — | 14889 | 14958 | 69 |
| uVar26 | (register, 0x5024, 4) | ? | — | 14899 | 14993 | 94 |
| uVar25 | (register, 0x5020, 4) | ? | — | 14898 | 14992 | 94 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 631 | 3380 | 2749 |
| fVar24 | (unique, 0x10000b0c, 4) | ? | — | 2860 | 14607 | 11747 |
| fVar24 | (unique, 0x10000f02, 4) | ? | — | 14607 | 14946 | 339 |
| fVar24 | (unique, 0x100010a2, 4) | ? | — | 10945 | 14926 | 3981 |
| fVar24 | (unique, 0x100010a6, 4) | ? | — | 10945 | 14927 | 3982 |
| fVar24 | (unique, 0x100010aa, 4) | ? | — | 10945 | 14928 | 3983 |
| fVar24 | (unique, 0x100010ae, 4) | ? | — | 10945 | 14929 | 3984 |
| fVar24 | (unique, 0x100010b2, 4) | ? | — | 10946 | 14930 | 3984 |
| fVar24 | (unique, 0x100010ba, 4) | ? | — | 10958 | 14932 | 3974 |
| fVar24 | (unique, 0x100010be, 4) | ? | — | 10958 | 14933 | 3975 |
| fVar24 | (unique, 0x100010c2, 4) | ? | — | 10958 | 14934 | 3976 |
| fVar24 | (unique, 0x100010f2, 4) | ? | — | 14607 | 14946 | 339 |
| fVar24 | (unique, 0x100010f6, 4) | ? | — | 14607 | 14947 | 340 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1231 | 11177 | 9946 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2517 | 11464 | 8947 |
| fVar24 | (register, 0x5000, 4) | ? | — | 7149 | 11464 | 4315 |
| fVar24 | (register, 0x5000, 4) | ? | — | 11464 | 11465 | 1 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 631 | 8903 | 8272 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 8903 | 8912 | 9 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 2622 | 11496 | 8874 |
| fVar24 | (register, 0x5120, 4) | ? | — | 2433 | 14939 | 12506 |
| fVar24 | (register, 0x5120, 4) | ? | — | 2860 | 10952 | 8092 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10952 | 10956 | 4 |
| fVar24 | (register, 0x5120, 4) | ? | — | 2940 | 14762 | 11822 |
| fVar24 | (register, 0x5120, 4) | ? | — | 2939 | 14762 | 11823 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10946 | 14928 | 3982 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10945 | 10947 | 2 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10958 | 14930 | 3972 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1821 | 14933 | 13112 |
| fVar23 | (register, 0x5000, 4) | ? | — | 110 | 14948 | 14838 |
| fVar23 | (register, 0x5000, 4) | ? | — | 115 | 10917 | 10802 |
| fVar23 | (register, 0x5140, 4) | ? | — | 9729 | 14935 | 5206 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1857 | 11550 | 9693 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1852 | 11550 | 9698 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2962 | 11550 | 8588 |
| bVar8 | (unique, 0x1000048a, 1) | ? | — | 1920 | 13550 | 11630 |
| bVar8 | (unique, 0x1000048c, 1) | ? | — | 13550 | 13553 | 3 |
| bVar8 | (unique, 0x1000048d, 1) | ? | — | 2361 | 13553 | 11192 |
| bVar8 | (unique, 0x1000048e, 1) | ? | — | 13552 | 13564 | 12 |
| bVar8 | (unique, 0x10000490, 1) | ? | — | 13554 | 13556 | 2 |
| bVar8 | (unique, 0x10000491, 1) | ? | — | 13554 | 13557 | 3 |
| bVar8 | (unique, 0x10000492, 1) | ? | — | 13554 | 13558 | 4 |
| bVar8 | (unique, 0x10000494, 1) | ? | — | 13554 | 13560 | 6 |
| bVar8 | (unique, 0x10000495, 1) | ? | — | 13554 | 13561 | 7 |
| bVar8 | (unique, 0x10000496, 1) | ? | — | 13554 | 13562 | 8 |
| bVar8 | (unique, 0x10000497, 1) | ? | — | 13554 | 13563 | 9 |
| bVar8 | (unique, 0x10000498, 1) | ? | — | 13552 | 13566 | 14 |
| bVar8 | (unique, 0x10000499, 1) | ? | — | 13564 | 13565 | 1 |
| bVar8 | (unique, 0x1000049a, 1) | ? | — | 13550 | 14974 | 1424 |
| bVar8 | (unique, 0x100004ba, 1) | ? | — | 13598 | 13665 | 67 |
| bVar8 | (unique, 0x100004bb, 1) | ? | — | 13599 | 13665 | 66 |
| bVar8 | (unique, 0x100004bc, 1) | ? | — | 13599 | 13600 | 1 |
| bVar8 | (unique, 0x100004bd, 1) | ? | — | 13599 | 13601 | 2 |
| bVar8 | (unique, 0x1000050c, 1) | ? | — | 13602 | 13665 | 63 |
| bVar8 | (register, 0x108, 1) | ? | — | 3132 | 13554 | 10422 |
| bVar8 | (register, 0x108, 1) | ? | — | 2409 | 2506 | 97 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2997 | 14395 | 11398 |
| bVar7 | (unique, 0x1000049c, 1) | ? | — | 2022 | 13568 | 11546 |
| bVar7 | (unique, 0x1000049e, 1) | ? | — | 13568 | 13570 | 2 |
| bVar7 | (unique, 0x1000049f, 1) | ? | — | 13570 | 13581 | 11 |
| bVar7 | (unique, 0x100004a4, 1) | ? | — | 13571 | 13576 | 5 |
| bVar7 | (unique, 0x100004a5, 1) | ? | — | 13571 | 13577 | 6 |
| bVar7 | (unique, 0x100004a6, 1) | ? | — | 13571 | 13578 | 7 |
| bVar7 | (unique, 0x100004a7, 1) | ? | — | 13571 | 13579 | 8 |
| bVar7 | (unique, 0x100004a8, 1) | ? | — | 13571 | 13580 | 9 |
| bVar7 | (unique, 0x100004a9, 1) | ? | — | 13568 | 13581 | 13 |
| bVar7 | (unique, 0x100004aa, 1) | ? | — | 13581 | 13582 | 1 |
| bVar7 | (register, 0x108, 1) | ? | — | 3177 | 13571 | 10394 |
| bVar7 | (register, 0x108, 1) | ? | — | 3210 | 13571 | 10361 |
| bVar7 | (register, 0x108, 1) | ? | — | 3243 | 13571 | 10328 |
| CVar35 | (unique, 0x10000419, 12) | ? | — | 2820 | 12288 | 9468 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 936 | 3369 | 2433 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 411 | 3365 | 2954 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 2254 | 3373 | 1119 |
| iVar6 | (unique, 0x10000401, 4) | ? | — | 1789 | 11620 | 9831 |
| uVar5 | (unique, 0x81f00, 2) | ? | — | 14388 | 14390 | 2 |
| iVar4 | (unique, 0x55700, 4) | ? | — | 1767 | 11598 | 9831 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 390 | 11545 | 11155 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 11409 | 14909 | 3500 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 2927 | 14788 | 11861 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 11397 | 14788 | 3391 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 2195 | 11552 | 9357 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 2363 | 11397 | 9034 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1922 | 11577 | 9655 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 2824 | 13649 | 10825 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 493 | 13649 | 13156 |
| uVar3 | (unique, 0x10000396, 2) | ? | — | 798 | 11571 | 10773 |
| uVar3 | (unique, 0x100004e3, 2) | ? | — | 11569 | 13649 | 2080 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 2139 | 6295 | 4156 |
| uVar15 | (register, 0x4040, 8) | ? | — | 2183 | 14604 | 12421 |
| uVar15 | (register, 0x4040, 8) | ? | — | 2183 | 6295 | 4112 |
| uVar15 | (register, 0x4040, 8) | ? | — | 2139 | 6295 | 4156 |
| uVar15 | (register, 0x4040, 8) | ? | — | 2109 | 6294 | 4185 |
| uVar14 | (register, 0x4040, 4) | ? | — | 14882 | 14954 | 72 |
| uVar13 | (register, 0x4040, 4) | ? | — | 14873 | 14963 | 90 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 435 | 6167 | 5732 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 2644 | 13624 | 10980 |
| bVar12 | (unique, 0x100003c7, 1) | ? | — | 11582 | 11611 | 29 |
| bVar12 | (unique, 0x100004df, 1) | ? | — | 13641 | 14406 | 765 |
| bVar12 | (register, 0x4008, 1) | ? | — | 631 | 14406 | 13775 |
| bVar12 | (register, 0x4008, 1) | ? | — | 14406 | 14411 | 5 |
| bVar12 | (register, 0x4008, 1) | ? | — | 14409 | 14411 | 2 |
| bVar12 | (register, 0x4008, 1) | ? | — | 14410 | 14411 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 916 | 936 | 20 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 388 | 411 | 23 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2254 | 5755 | 3501 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2233 | 5755 | 3522 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2245 | 5755 | 3510 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1526 | 14438 | 12912 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 945 | 14475 | 13530 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 1670 | 14467 | 12797 |
| v | (register, 0x4000, 8) | ? | — | 369 | 14962 | 14593 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 2844 | 2853 | 9 |
| uVar10 | (unique, 0x10000247, 4) | ? | — | 369 | 10980 | 10611 |
| uVar10 | (register, 0x4000, 4) | ? | — | 2916 | 2924 | 8 |
| Type | (register, 0x4000, 1) | ? | — | 631 | 13638 | 13007 |
| Type | (register, 0x4000, 1) | ? | — | 13638 | 13643 | 5 |
| Type | (register, 0x4000, 1) | ? | — | 13637 | 13638 | 1 |
| Type | (register, 0x4000, 1) | ? | — | 13643 | 13647 | 4 |
| Type | (register, 0x4000, 1) | ? | — | 13643 | 13646 | 3 |
| uVar2 | (unique, 0x3fe00, 4) | ? | — | 798 | 14945 | 14147 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 395 | 12531 | 12136 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 920 | 12526 | 11606 |
| local_b0 | (unique, 0x10000508, 4) | ? | — | 12547 | 13664 | 1117 |
| local_b0 | (unique, 0x10000f20, 4) | ? | — | 12539 | 14771 | 2232 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1174 | 12528 | 11354 |
| local_b0 | (register, 0x5040, 4) | ? | — | 2221 | 12555 | 10334 |
| local_b0 | (register, 0x5040, 4) | ? | — | 1002 | 12527 | 11525 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12569 | 12569 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12524 | 12569 | 45 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12524 | 12564 | 40 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12531 | 12567 | 36 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12526 | 12526 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12530 | 12567 | 37 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12532 | 12567 | 35 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12542 | 12556 | 14 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12542 | 12561 | 19 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12525 | 12525 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1174 | 12527 | 11353 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1220 | 12564 | 11344 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12529 | 12564 | 35 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12533 | 12563 | 30 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12532 | 12557 | 25 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12553 | 12560 | 7 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12552 | 12560 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12541 | 12553 | 12 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12541 | 12556 | 15 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12534 | 12558 | 24 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12534 | 12563 | 29 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12558 | 12560 | 2 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12554 | 12559 | 5 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12535 | 12536 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12536 | 12555 | 19 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12537 | 12555 | 18 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12537 | 12554 | 17 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12552 | 12556 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12546 | 12556 | 10 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12546 | 13664 | 1118 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12538 | 14771 | 2233 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12538 | 14771 | 2233 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12539 | 12547 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12540 | 13664 | 1124 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12543 | 12547 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12543 | 12564 | 21 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 12564 | 12569 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4567 | 14479 | 9912 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4566 | 14667 | 10101 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4553 | 14469 | 9916 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4543 | 14690 | 10147 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4551 | 14894 | 10343 |
| pCVar1 | (unique, 0x10001052, 8) | ? | — | 4543 | 14916 | 10373 |
| pCVar1 | (unique, 0x1000105a, 8) | ? | — | 4543 | 14917 | 10374 |
| pCVar1 | (unique, 0x10001062, 8) | ? | — | 4551 | 14918 | 10367 |
| pCVar1 | (unique, 0x1000106a, 8) | ? | — | 4551 | 14919 | 10368 |
| pCVar1 | (unique, 0x10001072, 8) | ? | — | 4553 | 14920 | 10367 |
| pCVar1 | (unique, 0x1000107a, 8) | ? | — | 4553 | 14921 | 10368 |
| pCVar1 | (unique, 0x10001082, 8) | ? | — | 4566 | 14922 | 10356 |
| pCVar1 | (unique, 0x1000108a, 8) | ? | — | 4566 | 14923 | 10357 |
| pCVar1 | (unique, 0x10001092, 8) | ? | — | 4567 | 14924 | 10357 |
| pCVar1 | (unique, 0x1000109a, 8) | ? | — | 4567 | 14925 | 10358 |
| t | (unique, 0x23700, 8) | ? | — | 890 | 14924 | 14034 |
| local_c0 | (unique, 0x100004f4, 4) | ? | — | 12312 | 13659 | 1347 |
| local_c0 | (unique, 0x10000f0c, 4) | ? | — | 12304 | 14766 | 2462 |
| local_c0 | (register, 0x5000, 4) | ? | — | 3369 | 12331 | 8962 |
| local_c0 | (register, 0x5000, 4) | ? | — | 3365 | 12332 | 8967 |
| local_c0 | (register, 0x5040, 4) | ? | — | 1284 | 12294 | 11010 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12334 | 12334 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12289 | 12334 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12289 | 12329 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12296 | 12296 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12291 | 12291 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12295 | 12332 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12297 | 12332 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12307 | 12321 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12307 | 12326 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12290 | 12331 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 992 | 12331 | 11339 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1093 | 12293 | 11200 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1284 | 12329 | 11045 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12294 | 12329 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12298 | 12328 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12297 | 12322 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12318 | 12325 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12317 | 12325 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12306 | 12318 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12306 | 12321 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12299 | 12323 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12299 | 12328 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12323 | 12325 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12300 | 12324 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12300 | 12301 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12301 | 12320 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12302 | 12320 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2326 | 12319 | 9993 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2070 | 12321 | 10251 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12311 | 12321 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12311 | 13659 | 1348 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12303 | 14766 | 2463 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12303 | 14766 | 2463 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12304 | 14912 | 2608 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12305 | 13659 | 1354 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12308 | 14915 | 2607 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12308 | 12329 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 12329 | 12334 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_stack_fffffffffffffee8 | (unique, 0x100004ef, 1) | 0x7c8504 | MULTIEQUAL@0x7c8560, MULTIEQUAL@0x7c8568, MULTIEQUAL@0x7c8568 |
| in_stack_fffffffffffffee8 | (unique, 0x10000f0b, 1) | 0x7c8320 | INDIRECT@0x7c8438, CALL@0x7c8438 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8568 | MULTIEQUAL@0x7c7ab8 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c7ab8 | INDIRECT@0x7c7ac0 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8134 | MULTIEQUAL@0x7c8080, MULTIEQUAL@0x7c8138 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8560 | INDIRECT@0x7c8564 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8274 | MULTIEQUAL@0x7c8504 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c826c | MULTIEQUAL@0x7c8274 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c7bd0 | INDIRECT@0x7c7bd0 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c82f0 | INDIRECT@0x7c8300, MULTIEQUAL@0x7c8320 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8138 | INDIRECT@0x7c816c, MULTIEQUAL@0x7c8180, MULTIEQUAL@0x7c82f0 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8084 | INDIRECT@0x7c80e8, CALL@0x7c80e8 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8038 | MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8080, MUL... |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c81d0 | MULTIEQUAL@0x7c826c, MULTIEQUAL@0x7c826c, MULTIEQUAL@0x7c826c |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8180 | INDIRECT@0x7c8184 |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c8080 | MULTIEQUAL@0x7c8084, MULTIEQUAL@0x7c81d0, MULTIEQUAL@0x7c826c |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c7b58 | INDIRECT@0x7c8030, INDIRECT@0x7c7fdc, MULTIEQUAL@0x7c7bd0, MULTIEQUAL@0x7c7bd0, MULTIEQ... |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c812c | INDIRECT@0x7c812c |
| in_stack_fffffffffffffee8 | (stack, 0xfffffffffffffee8, 1) | 0x7c7cf8 | INDIRECT@0x7c7d28 |
| fVar34 | (register, 0x5180, 4) | 0x7c79f4 | FLOAT_SUB@0x7c7a6c, FLOAT_LESSEQUAL@0x7c7b74, FLOAT_LESS@0x7c7b94, COPY@0x7c7ba0 |
| fVar32 | (register, 0x50a0, 4) | 0x7c8558 | FLOAT_MULT@0x7c82c4 |
| fVar32 | (register, 0x51a0, 4) | 0x7c7ba4 | FLOAT_MULT@0x7c8388, FLOAT_MULT@0x7c8480 |
| fVar32 | (stack, 0xfffffffffffffed8, 4) | 0x7c8560 | CALL@0x7c8564 |
| fVar31 | (register, 0x5080, 4) | 0x7c8558 | FLOAT_MULT@0x7c82c8 |
| fVar31 | (stack, 0xfffffffffffffed0, 4) | 0x7c8560 | CALL@0x7c8564 |
| fVar30 | (register, 0x5000, 4) | 0x7c83a0 | FLOAT_MULT@0x7c83a4 |
| fVar30 | (register, 0x5060, 4) | 0x7c8558 | FLOAT_MULT@0x7c82c0 |
| fVar30 | (register, 0x50e0, 4) | 0x7c8560 | CALL@0x7c8564 |
| uVar22 | (unique, 0x1000050d, 4) | 0x7c7f8c | INT_XOR@0x7c7f88 |
| uVar22 | (register, 0x4040, 4) | 0x7c810c | INT_NOTEQUAL@0x7c8114 |
| uVar22 | (register, 0x40d0, 4) | 0x7c8134 | INT_NOTEQUAL@0x7c8134 |
| uVar22 | (register, 0x40d0, 4) | 0x7c8038 | MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134 |
| uVar22 | (register, 0x40d0, 4) | 0x7c812c | INT_EQUAL@0x7c8130, MULTIEQUAL@0x7c8038, MULTIEQUAL@0x7c8134 |
| uVar21 | (register, 0x40a8, 8) | 0x7c7ab8 | SUBPIECE@0x7c7ac0, INT_ADD@0x7c7e5c, INT_AND@0x7c7bf0, CAST@0x7c8110, INT_ADD@0x7c809c,... |
| puVar20 | (register, 0x4050, 8) | 0x7c821c | LOAD@0x7c821c, PTRADD@0x7c8230 |
| uVar19 | (register, 0x4048, 2) | 0x7c7ba4 | INT_EQUAL@0x7c7bc4 |
| bVar18 | (register, 0x4048, 1) | 0x7c846c | INT_ZEXT@0x7c848c |
| fVar24 | (unique, 0x10000b0c, 4) | 0x7c82f8 | FLOAT_MULT@0x7c8364, MULTIEQUAL@0x7c8370, MULTIEQUAL@0x7c8370 |
| fVar24 | (unique, 0x10000f02, 4) | 0x7c8320 | COPY@0x7c833c, MULTIEQUAL@0x7c82f8 |
| fVar24 | (register, 0x5000, 4) | 0x7c83d8 | FLOAT_MULT@0x7c83dc |
| fVar24 | (register, 0x50c0, 4) | 0x7c8560 | CALL@0x7c8564 |
| fVar24 | (register, 0x5120, 4) | 0x7c8370 | FLOAT_MULT@0x7c8398, COPY@0x7c839c |
| fVar24 | (register, 0x5120, 4) | 0x7c8138 | FLOAT_MULT@0x7c831c, FLOAT_ADD@0x7c831c, MULTIEQUAL@0x7c8320 |
| fVar24 | (register, 0x5120, 4) | 0x7c8038 | COPY@0x7c8038, COPY@0x7c8048, COPY@0x7c8058, MULTIEQUAL@0x7c8138 |
| fVar24 | (register, 0x5120, 4) | 0x7c8134 | MULTIEQUAL@0x7c8138 |
| fVar24 | (register, 0x5120, 4) | 0x7c802c | COPY@0x7c8034 |
| bVar9 | (register, 0x4000, 1) | 0x7c8038 | INT_EQUAL@0x7c8038 |
| bVar8 | (unique, 0x1000048a, 1) | 0x7c8080 | CBRANCH@0x7c8080 |
| bVar8 | (unique, 0x1000048c, 1) | 0x7c8134 | MULTIEQUAL@0x7c8080, MULTIEQUAL@0x7c8138 |
| bVar8 | (unique, 0x1000048d, 1) | 0x7c8138 | CBRANCH@0x7c81cc |
| bVar8 | (unique, 0x1000048e, 1) | 0x7c812c | MULTIEQUAL@0x7c8038, MULTIEQUAL@0x7c8134 |
| bVar8 | (unique, 0x10000498, 1) | 0x7c8038 | INT_OR@0x7c8078, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134 |
| bVar8 | (unique, 0x100004bb, 1) | 0x7c8274 | MULTIEQUAL@0x7c8504 |
| bVar8 | (unique, 0x1000050c, 1) | 0x7c8504 | BOOL_NEGATE@0x7c8288 |
| bVar7 | (unique, 0x1000049c, 1) | 0x7c8080 | CBRANCH@0x7c80f0 |
| bVar7 | (unique, 0x1000049e, 1) | 0x7c8134 | MULTIEQUAL@0x7c8080 |
| bVar7 | (unique, 0x1000049f, 1) | 0x7c812c | MULTIEQUAL@0x7c8038, MULTIEQUAL@0x7c8134 |
| bVar7 | (unique, 0x100004a9, 1) | 0x7c8038 | MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8080 |
| uVar3 | (unique, 0x4a500, 2) | 0x7c8320 | INT_RIGHT@0x7c8320, INT_RIGHT@0x7c82f8, SUBPIECE@0x7c842c, INT_RIGHT@0x7c8400, INT_RIGH... |
| uVar3 | (unique, 0x4a500, 2) | 0x7c82f0 | INT_RIGHT@0x7c82f0, MULTIEQUAL@0x7c8320 |
| uVar3 | (unique, 0x100004e3, 2) | 0x7c8504 | INT_RIGHT@0x7c8504, INT_AND@0x7c827c |
| uVar15 | (register, 0x4040, 8) | 0x7c8244 | INT_AND@0x7c8254 |
| uVar15 | (register, 0x4040, 8) | 0x7c821c | INT_ADD@0x7c8228, MULTIEQUAL@0x7c8244 |
| bVar12 | (register, 0x4008, 1) | 0x7c8560 | CALL@0x7c8564 |
| bVar12 | (register, 0x4008, 1) | 0x7c8558 | MULTIEQUAL@0x7c8560 |
| pCVar11 | (register, 0x4000, 8) | 0x7c8180 | CALL@0x7c8184 |
| Type | (register, 0x4000, 1) | 0x7c8560 | CALL@0x7c8564 |
| Type | (register, 0x4000, 1) | 0x7c8558 | MULTIEQUAL@0x7c8560 |
| local_b0 | (unique, 0x10000508, 4) | 0x7c8504 | MULTIEQUAL@0x7c8560, MULTIEQUAL@0x7c8568, MULTIEQUAL@0x7c8568 |
| local_b0 | (unique, 0x10000f20, 4) | 0x7c8320 | INDIRECT@0x7c8438 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c7ab8 | INDIRECT@0x7c7ac0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c7b58 | INDIRECT@0x7c8030, INDIRECT@0x7c7fdc, MULTIEQUAL@0x7c7bd0, MULTIEQUAL@0x7c7bd0, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c7bd0 | INDIRECT@0x7c7bd0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8038 | MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8080, MUL... |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8080 | MULTIEQUAL@0x7c8084, MULTIEQUAL@0x7c81d0, MULTIEQUAL@0x7c826c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8084 | INDIRECT@0x7c80e8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c812c | INDIRECT@0x7c812c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8134 | MULTIEQUAL@0x7c8080, MULTIEQUAL@0x7c8138 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8138 | MULTIEQUAL@0x7c82f0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8180 | INDIRECT@0x7c8184 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c81d0 | MULTIEQUAL@0x7c826c, MULTIEQUAL@0x7c826c, MULTIEQUAL@0x7c826c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c826c | MULTIEQUAL@0x7c8274 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8274 | MULTIEQUAL@0x7c8504 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c82f0 | INDIRECT@0x7c8300, MULTIEQUAL@0x7c8320 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8560 | INDIRECT@0x7c8564 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7c8568 | MULTIEQUAL@0x7c7ab8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c7d08 | PTRSUB@0x7c7d0c, PTRSUB@0x7c7d0c, PTRSUB@0x7c7d10 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c7d44 | PTRSUB@0x7c7d48, PTRSUB@0x7c7d48, PTRSUB@0x7c7d4c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c7c40 | PTRSUB@0x7c7c44, PTRSUB@0x7c7c44 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c81a0 | PTRSUB@0x7c81a4, PTRSUB@0x7c81a4, PTRSUB@0x7c81a8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c81e8 | PTRSUB@0x7c81ec, PTRSUB@0x7c81ec |
| local_c0 | (unique, 0x100004f4, 4) | 0x7c8504 | MULTIEQUAL@0x7c8560, MULTIEQUAL@0x7c8568, MULTIEQUAL@0x7c8568 |
| local_c0 | (unique, 0x10000f0c, 4) | 0x7c8320 | INDIRECT@0x7c8438 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c7ab8 | INDIRECT@0x7c7ac0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c7b58 | INDIRECT@0x7c8030, INDIRECT@0x7c7fdc, MULTIEQUAL@0x7c7bd0, MULTIEQUAL@0x7c7bd0, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c7bd0 | INDIRECT@0x7c7bd0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c7cf8 | FLOAT_SUB@0x7c7d14, INDIRECT@0x7c7d28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8038 | MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8134, MULTIEQUAL@0x7c8080, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8080 | MULTIEQUAL@0x7c8084, MULTIEQUAL@0x7c81d0, MULTIEQUAL@0x7c826c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8084 | INDIRECT@0x7c80e8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c812c | INDIRECT@0x7c812c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8134 | MULTIEQUAL@0x7c8080, MULTIEQUAL@0x7c8138 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8138 | INDIRECT@0x7c816c, MULTIEQUAL@0x7c8180, MULTIEQUAL@0x7c82f0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8180 | INDIRECT@0x7c8184 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c81d0 | FLOAT_SUB@0x7c81f0, STORE@0x7c8264, MULTIEQUAL@0x7c826c, MULTIEQUAL@0x7c826c, MULTIEQUA... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c826c | MULTIEQUAL@0x7c8274 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8274 | MULTIEQUAL@0x7c8504 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c82f0 | INDIRECT@0x7c8300, MULTIEQUAL@0x7c8320 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8560 | COPY@0x7c8564, INDIRECT@0x7c8564 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c8568 | MULTIEQUAL@0x7c7ab8 |

### SSA Def-Use Graph

Nodes: 353 | Edges: 1030

## Decompiler AST

Nodes: 4101 | Edges: 4100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c7904 | — |
| block_1 | BlockNode | B1 | 0x7c7998 | — |
| block_2 | BlockNode | B2 | 0x7c79b4 | — |
| block_3 | BlockNode | B3 | 0x7c79c8 | — |
| block_4 | BlockNode | B4 | 0x7c79dc | — |
| block_5 | BlockNode | B5 | 0x7c79a8 | — |
| block_6 | BlockNode | B6 | 0x7c79f4 | — |
| block_7 | BlockNode | B7 | 0x7c7a08 | — |
| block_8 | BlockNode | B8 | 0x7c7a24 | — |
| block_9 | BlockNode | B9 | 0x7c7a2c | — |
| block_10 | BlockNode | B10 | 0x7c8578 | — |
| block_11 | BlockNode | B11 | 0x7c7a18 | — |
| block_12 | BlockNode | B12 | 0x7c8578 | — |
| block_13 | BlockNode | B13 | 0x7c7a40 | — |
| block_14 | BlockNode | B14 | 0x7c7a58 | — |
| block_15 | BlockNode | B15 | 0x7c7ab8 | — |
| block_16 | BlockNode | B16 | 0x7c7b08 | — |
| block_17 | BlockNode | B17 | 0x7c7b1c | — |
| block_18 | BlockNode | B18 | 0x7c7ce0 | — |
| block_19 | BlockNode | B19 | 0x7c7b24 | — |
| block_20 | BlockNode | B20 | 0x7c7cf8 | — |
| block_21 | BlockNode | B21 | 0x7c7d08 | — |
| block_22 | BlockNode | B22 | 0x7c7d08 | — |
| block_23 | BlockNode | B23 | 0x7c7d44 | — |
| block_24 | BlockNode | B24 | 0x7c7d44 | — |
| block_25 | BlockNode | B25 | 0x7c7df0 | — |
| block_26 | BlockNode | B26 | 0x7c7ad4 | — |
| block_27 | BlockNode | B27 | 0x7c7ad8 | — |
| block_28 | BlockNode | B28 | 0x7c7b48 | — |
| block_29 | BlockNode | B29 | 0x7c7ae4 | — |
| block_30 | BlockNode | B30 | 0x7c7b58 | — |
| block_31 | BlockNode | B31 | 0x7c7b74 | — |
| block_32 | BlockNode | B32 | 0x7c7b7c | — |
| block_33 | BlockNode | B33 | 0x7c7b8c | — |
| block_34 | BlockNode | B34 | 0x7c7ba0 | — |
| block_35 | BlockNode | B35 | 0x7c7b80 | — |
| block_36 | BlockNode | B36 | 0x7c7b68 | — |
| block_37 | BlockNode | B37 | 0x7c7ba4 | — |
| block_38 | BlockNode | B38 | 0x7c7bc8 | — |
| block_39 | BlockNode | B39 | 0x7c7bd8 | — |
| block_40 | BlockNode | B40 | 0x7c7be0 | — |
| block_41 | BlockNode | B41 | 0x7c7c1c | — |
| block_42 | BlockNode | B42 | 0x7c7c40 | — |
| block_43 | BlockNode | B43 | 0x7c7c40 | — |
| block_44 | BlockNode | B44 | 0x7c7cac | — |
| block_45 | BlockNode | B45 | 0x7c7cc8 | — |
| block_46 | BlockNode | B46 | 0x7c7cd0 | — |
| block_47 | BlockNode | B47 | 0x7c8008 | — |
| block_48 | BlockNode | B48 | 0x7c802c | — |
| block_49 | BlockNode | B49 | 0x7c7fdc | — |
| block_50 | BlockNode | B50 | 0x7c7fe4 | — |
| block_51 | BlockNode | B51 | 0x7c7fbc | — |
| block_52 | BlockNode | B52 | 0x7c7fcc | — |
| block_53 | BlockNode | B53 | 0x7c7fd4 | — |
| block_54 | BlockNode | B54 | 0x7c80f8 | — |
| block_55 | BlockNode | B55 | 0x7c810c | — |
| block_56 | BlockNode | B56 | 0x7c7bd0 | — |
| block_57 | BlockNode | B57 | 0x7c7f68 | — |
| block_58 | BlockNode | B58 | 0x7c7fac | — |
| block_59 | BlockNode | B59 | 0x7c7f74 | — |
| block_60 | BlockNode | B60 | 0x7c7f44 | — |
| block_61 | BlockNode | B61 | 0x7c7f20 | — |
| block_62 | BlockNode | B62 | 0x7c7efc | — |
| block_63 | BlockNode | B63 | 0x7c7ee0 | — |
| block_64 | BlockNode | B64 | 0x7c7f8c | — |
| block_65 | BlockNode | B65 | 0x7c812c | — |
| block_66 | BlockNode | B66 | 0x7c8038 | — |
| block_67 | BlockNode | B67 | 0x7c803c | — |
| block_68 | BlockNode | B68 | 0x7c804c | — |
| block_69 | BlockNode | B69 | 0x7c8054 | — |
| block_70 | BlockNode | B70 | 0x7c805c | — |
| block_71 | BlockNode | B71 | 0x7c8134 | — |
| block_72 | BlockNode | B72 | 0x7c8080 | — |
| block_73 | BlockNode | B73 | 0x7c80f0 | — |
| block_74 | BlockNode | B74 | 0x7c8138 | — |
| block_75 | BlockNode | B75 | 0x7c8140 | — |
| block_76 | BlockNode | B76 | 0x7c8168 | — |
| block_77 | BlockNode | B77 | 0x7c8180 | — |
| block_78 | BlockNode | B78 | 0x7c81a0 | — |
| block_79 | BlockNode | B79 | 0x7c81a0 | — |
| block_80 | BlockNode | B80 | 0x7c81cc | — |
| block_81 | BlockNode | B81 | 0x7c8084 | — |
| block_82 | BlockNode | B82 | 0x7c81d0 | — |
| block_83 | BlockNode | B83 | 0x7c81e8 | — |
| block_84 | BlockNode | B84 | 0x7c81e8 | — |
| block_85 | BlockNode | B85 | 0x7c8208 | — |
| block_86 | BlockNode | B86 | 0x7c821c | — |
| block_87 | BlockNode | B87 | 0x7c8228 | — |
| block_88 | BlockNode | B88 | 0x7c8238 | — |
| block_89 | BlockNode | B89 | 0x7c8244 | — |
| block_90 | BlockNode | B90 | 0x7c826c | — |
| block_91 | BlockNode | B91 | 0x7c82ec | — |
| block_92 | BlockNode | B92 | 0x7c82f0 | — |
| block_93 | BlockNode | B93 | 0x7c8300 | — |
| block_94 | BlockNode | B94 | 0x7c8320 | — |
| block_95 | BlockNode | B95 | 0x7c8324 | — |
| block_96 | BlockNode | B96 | 0x7c833c | — |
| block_97 | BlockNode | B97 | 0x7c82f8 | — |
| block_98 | BlockNode | B98 | 0x7c8344 | — |
| block_99 | BlockNode | B99 | 0x7c835c | — |
| block_100 | BlockNode | B100 | 0x7c836c | — |
| block_101 | BlockNode | B101 | 0x7c8364 | — |
| block_102 | BlockNode | B102 | 0x7c8370 | — |
| block_103 | BlockNode | B103 | 0x7c839c | — |
| block_104 | BlockNode | B104 | 0x7c83a0 | — |
| block_105 | BlockNode | B105 | 0x7c83d4 | — |
| block_106 | BlockNode | B106 | 0x7c83d8 | — |
| block_107 | BlockNode | B107 | 0x7c8274 | — |
| block_108 | BlockNode | B108 | 0x7c8450 | — |
| block_109 | BlockNode | B109 | 0x7c8460 | — |
| block_110 | BlockNode | B110 | 0x7c8468 | — |
| block_111 | BlockNode | B111 | 0x7c84c8 | — |
| block_112 | BlockNode | B112 | 0x7c8504 | — |
| block_113 | BlockNode | B113 | 0x7c8508 | — |
| block_114 | BlockNode | B114 | 0x7c827c | — |
| block_115 | BlockNode | B115 | 0x7c828c | — |
| block_116 | BlockNode | B116 | 0x7c8298 | — |
| block_117 | BlockNode | B117 | 0x7c8558 | — |
| block_118 | BlockNode | B118 | 0x7c846c | — |
| block_119 | BlockNode | B119 | 0x7c8560 | — |
| block_120 | BlockNode | B120 | 0x7c8568 | — |
| block_121 | BlockNode | B121 | 0x7c8578 | — |
| stmt_0 | StmtNode | assignment | 0x7c7970 | 0 |
| expr_1 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x3c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c7970 | 1 |
| expr_3 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c7970 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c7970 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7c7974 | 4 |
| expr_9 | ExprNode | (unique, 0x100010fa, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c7974 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0xcbbc1c, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c7974 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x100010fa, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c7978 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x51400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c797c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c7980 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c7984 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x43b40000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c7988 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7c798c | 12 |
| expr_25 | ExprNode | None (ram, 0x7c7998, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c79a0 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (const, 0x43d20000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7c79a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7c79b4, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c79a8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x43d20000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c79ac | 16 |
| expr_33 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7c79b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x7c79f4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c79bc | 18 |
| expr_37 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c79c0 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x44960000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7c79c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x7c79f4, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c79d0 | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c79d4 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x449d8000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7c79d8 | 23 |
| expr_47 | ExprNode | None (ram, 0x7c79f4, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c79e4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x449d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c79e8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2700000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c79f0 | 26 |
| expr_53 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7c79f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c79f4 | 28 |
| expr_57 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x7c79f4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c79fc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x100010fe, 8), (const, 0x280, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c79fc | 31 |
| expr_63 | ExprNode | (unique, 0x100010fe, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c7a00 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7c7a04 | 33 |
| expr_67 | ExprNode | None (ram, 0x7c8578, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7c7a08 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c7a08 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c7a0c | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001106, 1), (const, 0x7, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c7a0c | 37 |
| expr_75 | ExprNode | (unique, 0x10001106, 1) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c7a10 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x7c7a14 | 39 |
| expr_79 | ExprNode | None (ram, 0x7c7a24, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7c7a18 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c7a18 | 41 |
| expr_83 | ExprNode | (unique, 0x100005a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c7a18 | 42 |
| expr_85 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c7a18 | 43 |
| expr_87 | ExprNode | (unique, 0x10000b69, 8) (unique, 0x100005ab, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c7a18 | 44 |
| expr_89 | ExprNode | (unique, 0x1000110f, 8) (unique, 0x10001107, 8), (const, 0x7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c7a18 | 45 |
| expr_91 | ExprNode | (unique, 0x10001107, 8) (unique, 0x10000b69, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c7a18 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000110f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c7a1c | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000038c, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x7c7a1c | 48 |
| expr_97 | ExprNode | None (ram, 0x7c7a40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c7a1c | 49 |
| expr_99 | ExprNode | (unique, 0x1000038b, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c7a1c | 50 |
| expr_101 | ExprNode | (unique, 0x1000038c, 1) (unique, 0x1000038b, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7c7a24 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c7a24 | 52 |
| expr_105 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c7a24 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005bb, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c7a28 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7c7a28 | 55 |
| expr_111 | ExprNode | None (ram, 0x7c7a40, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7c7a2c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c7a2c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c7a38 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f75c28f, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7c7a3c | 59 |
| expr_119 | ExprNode | None (ram, 0x7c8578, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7c7a44 | 60 |
| expr_121 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c7a44 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c7a44 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7c7a4c | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c7a4c | 64 |
| expr_129 | ExprNode | (unique, 0x1000052b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c7a4c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x7c7a50 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c7a50 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c7a54 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x7c7a54 | 69 |
| expr_139 | ExprNode | None (ram, 0x7c8578, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c7a58 | 70 |
| expr_141 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c7a6c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5180, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c7a98 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c7aa4 | 73 |
| expr_147 | ExprNode | (unique, 0x100005f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c7aa4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005f3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c7ab8 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c7ab8 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7c7ab8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x7c7ab8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x7c7ab8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c7ab8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x7c7ab8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x7c7ab8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7c7ab8 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c7ab8 | 84 |
| expr_169 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c7ab8 | 85 |
| expr_171 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c7ab8 | 86 |
| expr_173 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c7ab8 | 87 |
| expr_175 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c7ab8 | 88 |
| expr_177 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c7ab8 | 89 |
| expr_179 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c7ab8 | 90 |
| expr_181 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c7ab8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c7ab8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c7ab8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c7ab8 | 94 |
| expr_189 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c7ab8 | 95 |
| expr_191 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c7ab8 | 96 |
| expr_193 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c7ab8 | 97 |
| expr_195 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (ram, 0xe21744, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7c7ac0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x7c7ac0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000247, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c7ac0 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x171, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c7ac0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x171, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c7ac0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x171, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c7ac0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x171, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c7ac0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x171, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c7ac0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x171, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c7ac0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c7ac0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x171, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c7ac0 | 108 |
| expr_217 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x171, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c7ac0 | 109 |
| expr_219 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x171, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c7ac0 | 110 |
| expr_221 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x171, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c7ac0 | 111 |
| expr_223 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2), (const, 0x171, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c7ac0 | 112 |
| expr_225 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2), (const, 0x171, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c7ac0 | 113 |
| expr_227 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2), (const, 0x171, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c7ac0 | 114 |
| expr_229 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x171, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c7ac0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x171, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c7ac0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c7ac0 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x171, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c7ac0 | 118 |
| expr_237 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x171, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c7ac0 | 119 |
| expr_239 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x171, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c7ac0 | 120 |
| expr_241 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x171, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c7ac0 | 121 |
| expr_243 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x171, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7c7ac8 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c7ac8 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c7acc | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x7c7ad0 | 125 |
| expr_251 | ExprNode | None (ram, 0x7c7b08, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c7ad4 | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x7c7ad4 | 127 |
| expr_255 | ExprNode | None (ram, 0x7c8568, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | load | 0x7c7ad8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c7ad8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000060b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c7ad8 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000060b, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7c7adc | 131 |
| expr_263 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c7adc | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c7ae0 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x7c7ae0 | 134 |
| expr_269 | ExprNode | None (ram, 0x7c7b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | load | 0x7c7ae4 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c7ae4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000623, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c7ae4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000b91, 8) (unique, 0x10000623, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c7ae4 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b91, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c7ae8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c7af0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000f70, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c7af0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000f78, 8) (unique, 0x10000f70, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c7af0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000f80, 8) (unique, 0x10000f78, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c7af0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000f88, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c7af0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000f90, 8) (unique, 0x10000f88, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c7af0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000f98, 8) (unique, 0x10000f90, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7c7af0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000f80, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7c7af0 | 147 |
| expr_295 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000f98, 8) | — | — |
| stmt_296 | StmtNode | call | 0x7c7af8 | 148 |
| expr_297 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_298 | StmtNode | assignment | 0x7c7af8 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c7af8 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c7af8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c7af8 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffee8, 1) (stack, 0xfffffffffffffee8, 1), (const, 0x19b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c7af8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x19b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c7af8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x19b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c7af8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x19b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c7af8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100010de, 4), (const, 0x19b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c7af8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x100010e6, 4), (const, 0x19b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c7af8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x19b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c7af8 | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c7af8 | 160 |
| expr_321 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x19b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c7af8 | 161 |
| expr_323 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x19b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c7af8 | 162 |
| expr_325 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x19b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c7af8 | 163 |
| expr_327 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2), (const, 0x19b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c7af8 | 164 |
| expr_329 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2), (const, 0x19b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c7af8 | 165 |
| expr_331 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2), (const, 0x19b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c7af8 | 166 |
| expr_333 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x19b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c7af8 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x19b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c7af8 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c7af8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x19b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c7af8 | 170 |
| expr_341 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x19b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c7af8 | 171 |
| expr_343 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x19b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c7af8 | 172 |
| expr_345 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x19b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c7af8 | 173 |
| expr_347 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x19b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c7af8 | 174 |
| expr_349 | ExprNode | (unique, 0x100010de, 4) (unique, 0x10001157, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c7af8 | 175 |
| expr_351 | ExprNode | (unique, 0x100010e6, 4) (unique, 0x1000115b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c7af8 | 176 |
| expr_353 | ExprNode | (unique, 0x10001157, 4) (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c7af8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000115b, 4) (register, 0x4044, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7c7b04 | 178 |
| expr_357 | ExprNode | None (ram, 0x7c7b58, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c7b14 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (ram, 0xe21744, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x7c7b18 | 180 |
| expr_361 | ExprNode | None (ram, 0x7c8568, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | load | 0x7c7b1c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c7b1c | 182 |
| expr_365 | ExprNode | (unique, 0x10000643, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c7b1c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000643, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c7b20 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x7c7b20 | 185 |
| expr_371 | ExprNode | None (ram, 0x7c7ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | load | 0x7c7b24 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c7b24 | 187 |
| expr_375 | ExprNode | (unique, 0x10000653, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c7b24 | 188 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c7970 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x3c, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x3c, 4) | inferred |
| 1 | 0x7c7970 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 2 | 0x7c7970 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 3 | 0x7c7970 | (register, 0x4048, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4048, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 4 | 0x7c7974 | (unique, 0x100010fa, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100010fa, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7c7974 | (register, 0x5000, 4) = int_zext((ram, 0xcbbc1c, 2)) | (register, 0x5000, 4) | (ram, 0xcbbc1c, 2) | inferred |
| 6 | 0x7c7974 | (register, 0x5000, 4) = cast((unique, 0x100010fa, 4)) | (register, 0x5000, 4) | (unique, 0x100010fa, 4) | inferred |
| 7 | 0x7c7978 | (register, 0x5060, 4) = int2float((unique, 0x51400, 4)) | (register, 0x5060, 4) | (unique, 0x51400, 4) | inferred |
| 8 | 0x7c797c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x7c7980 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x7c7984 | (register, 0x100, 1) = float_lessequal((const, 0x43b40000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43b40000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x7c7988 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 12 | 0x7c798c | if ((register, 0x100, 1)) goto (ram, 0x7c7998, 1) |  | (ram, 0x7c7998, 1), (register, 0x100, 1) | inferred |
| 13 | 0x7c79a0 | (register, 0x100, 1) = float_lessequal((const, 0x43d20000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43d20000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x7c79a4 | if ((register, 0x100, 1)) goto (ram, 0x7c79b4, 1) |  | (ram, 0x7c79b4, 1), (register, 0x100, 1) | inferred |
| 15 | 0x7c79a8 | (register, 0x5000, 4) = float_sub((const, 0x43d20000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43d20000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7c79ac | (register, 0x5180, 4) = float_div((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x7c79b0 | branch((ram, 0x7c79f4, 1)) |  | (ram, 0x7c79f4, 1) | inferred |
| 18 | 0x7c79bc | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7c79c0 | (register, 0x100, 1) = float_lessequal((const, 0x44960000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x44960000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7c79c4 | if ((register, 0x100, 1)) goto (ram, 0x7c79f4, 1) |  | (ram, 0x7c79f4, 1), (register, 0x100, 1) | inferred |
| 21 | 0x7c79d0 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 22 | 0x7c79d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x449d8000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x449d8000, 4) | inferred |
| 23 | 0x7c79d8 | if ((register, 0x100, 1)) goto (ram, 0x7c79f4, 1) |  | (ram, 0x7c79f4, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7c79e4 | (register, 0x5000, 4) = float_sub((const, 0x449d8000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x449d8000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7c79e8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc2700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2700000, 4) | inferred |
| 26 | 0x7c79f0 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 27 | 0x7c79f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7c79f4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 29 | 0x7c79f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x7c79fc | (register, 0x4040, 8) = int_and((unique, 0x100010fe, 8), (const, 0x280, 8)) | (register, 0x4040, 8) | (unique, 0x100010fe, 8), (const, 0x280, 8) | inferred |
| 31 | 0x7c79fc | (unique, 0x100010fe, 8) = cast((register, 0x4040, 8)) | (unique, 0x100010fe, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x7c7a00 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 33 | 0x7c7a04 | if ((register, 0x108, 1)) goto (ram, 0x7c8578, 1) |  | (ram, 0x7c8578, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7c7a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x7c7a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 36 | 0x7c7a0c | (unique, 0x24300, 1) = int_and((unique, 0x10001106, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001106, 1), (const, 0x7, 1) | inferred |
| 37 | 0x7c7a0c | (unique, 0x10001106, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001106, 1) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x7c7a10 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 39 | 0x7c7a14 | if ((register, 0x108, 1)) goto (ram, 0x7c7a24, 1) |  | (ram, 0x7c7a24, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7c7a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7c7a18 | (unique, 0x100005a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 42 | 0x7c7a18 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7c7a18 | (unique, 0x10000b69, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x10000b69, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7c7a18 | (unique, 0x1000110f, 8) = (unique, 0x10001107, 8) + (const, 0x7, 8) | (unique, 0x1000110f, 8) | (unique, 0x10001107, 8), (const, 0x7, 8) | exact |
| 45 | 0x7c7a18 | (unique, 0x10001107, 8) = cast((unique, 0x10000b69, 8)) | (unique, 0x10001107, 8) | (unique, 0x10000b69, 8) | inferred |
| 46 | 0x7c7a18 | (unique, 0xbc00, 8) = cast((unique, 0x1000110f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000110f, 8) | inferred |
| 47 | 0x7c7a1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000038c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000038c, 1), (const, 0x0, 1) | inferred |
| 48 | 0x7c7a1c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c7a40, 1) |  | (ram, 0x7c7a40, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x7c7a1c | (unique, 0x1000038b, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000038b, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 50 | 0x7c7a1c | (unique, 0x1000038c, 1) = int_and((unique, 0x1000038b, 1), (const, 0x1, 1)) | (unique, 0x1000038c, 1) | (unique, 0x1000038b, 1), (const, 0x1, 1) | inferred |
| 51 | 0x7c7a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7c7a24 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7c7a24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bb, 8), (const, 0x18, 8) | inferred |
| 54 | 0x7c7a28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7c7a28 | if ((unique, 0x31600, 1)) goto (ram, 0x7c7a40, 1) |  | (ram, 0x7c7a40, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x7c7a2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7c7a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 58 | 0x7c7a38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f75c28f, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f75c28f, 4) | inferred |
| 59 | 0x7c7a3c | if ((register, 0x100, 1)) goto (ram, 0x7c8578, 1) |  | (ram, 0x7c8578, 1), (register, 0x100, 1) | inferred |
| 60 | 0x7c7a44 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x7c7a44 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x7c7a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 63 | 0x7c7a4c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x7c7a4c | (unique, 0x1000052b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000052b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 65 | 0x7c7a4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7c7a50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x7c7a50 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 68 | 0x7c7a54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x7c7a54 | if ((unique, 0x31500, 1)) goto (ram, 0x7c8578, 1) |  | (ram, 0x7c8578, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x7c7a58 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 71 | 0x7c7a6c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5180, 4) | inferred |
| 72 | 0x7c7a98 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x7c7aa4 | (unique, 0x100005f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7c7aa4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7c7ab8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x7c7ab8 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 77 | 0x7c7ab8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 78 | 0x7c7ab8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 79 | 0x7c7ab8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 80 | 0x7c7ab8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 81 | 0x7c7ab8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 82 | 0x7c7ab8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 83 | 0x7c7ab8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 84 | 0x7c7ab8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 85 | 0x7c7ab8 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 86 | 0x7c7ab8 | (ram, 0xcbbc1c, 2) = phi((ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2) | inferred |
| 87 | 0x7c7ab8 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2) | inferred |
| 88 | 0x7c7ab8 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2) | inferred |
| 89 | 0x7c7ab8 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2) | inferred |
| 90 | 0x7c7ab8 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 91 | 0x7c7ab8 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 92 | 0x7c7ab8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 93 | 0x7c7ab8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 94 | 0x7c7ab8 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 95 | 0x7c7ab8 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 96 | 0x7c7ab8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 97 | 0x7c7ab8 | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4) | inferred |
| 98 | 0x7c7ac0 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (unique, 0x10000247, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (unique, 0x10000247, 4) | inferred |
| 99 | 0x7c7ac0 | (unique, 0x10000247, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000247, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 100 | 0x7c7ac0 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x171, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x171, 4) | inferred |
| 101 | 0x7c7ac0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x171, 4) | inferred |
| 102 | 0x7c7ac0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x171, 4) | inferred |
| 103 | 0x7c7ac0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x171, 4) | inferred |
| 104 | 0x7c7ac0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x171, 4) | inferred |
| 105 | 0x7c7ac0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x171, 4) | inferred |
| 106 | 0x7c7ac0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | inferred |
| 107 | 0x7c7ac0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x171, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x171, 4) | inferred |
| 108 | 0x7c7ac0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x171, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x171, 4) | inferred |
| 109 | 0x7c7ac0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x171, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x171, 4) | inferred |
| 110 | 0x7c7ac0 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x171, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x171, 4) | inferred |
| 111 | 0x7c7ac0 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x171, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x171, 4) | inferred |
| 112 | 0x7c7ac0 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x171, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x171, 4) | inferred |
| 113 | 0x7c7ac0 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x171, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x171, 4) | inferred |
| 114 | 0x7c7ac0 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x171, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x171, 4) | inferred |
| 115 | 0x7c7ac0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x171, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x171, 4) | inferred |
| 116 | 0x7c7ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 117 | 0x7c7ac0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x171, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x171, 4) | inferred |
| 118 | 0x7c7ac0 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x171, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x171, 4) | inferred |
| 119 | 0x7c7ac0 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x171, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x171, 4) | inferred |
| 120 | 0x7c7ac0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x171, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x171, 4) | inferred |
| 121 | 0x7c7ac0 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x171, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x171, 4) | inferred |
| 122 | 0x7c7ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x7c7ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 124 | 0x7c7acc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 125 | 0x7c7ad0 | if ((register, 0x108, 1)) goto (ram, 0x7c7b08, 1) |  | (ram, 0x7c7b08, 1), (register, 0x108, 1) | inferred |
| 126 | 0x7c7ad4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x7c7ad4 | if ((unique, 0x31300, 1)) goto (ram, 0x7c8568, 1) |  | (ram, 0x7c8568, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x7c7ad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7c7ad8 | (unique, 0x1000060b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7c7ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060b, 8), (const, 0x18, 8) | inferred |
| 131 | 0x7c7adc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 132 | 0x7c7adc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 133 | 0x7c7ae0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7c7ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c7b48, 1) |  | (ram, 0x7c7b48, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x7c7ae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x7c7ae4 | (unique, 0x10000623, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7c7ae4 | (unique, 0x10000b91, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x10000b91, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7c7ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b91, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b91, 8), (const, 0x8, 8) | inferred |
| 139 | 0x7c7ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 140 | 0x7c7af0 | (unique, 0x10000f70, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f70, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7c7af0 | (unique, 0x10000f78, 8) = ptrsub((unique, 0x10000f70, 8), (const, 0x0, 8)) | (unique, 0x10000f78, 8) | (unique, 0x10000f70, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7c7af0 | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000f78, 8), (const, 0x0, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000f78, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7c7af0 | (unique, 0x10000f88, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f88, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7c7af0 | (unique, 0x10000f90, 8) = ptrsub((unique, 0x10000f88, 8), (const, 0x0, 8)) | (unique, 0x10000f90, 8) | (unique, 0x10000f88, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7c7af0 | (unique, 0x10000f98, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0x4, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000f90, 8), (const, 0x4, 8) | inferred |
| 146 | 0x7c7af0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000f80, 8) | exact |
| 147 | 0x7c7af0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000f98, 8) | exact |
| 148 | 0x7c7af8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x7c7af8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 150 | 0x7c7af8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 151 | 0x7c7af8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 152 | 0x7c7af8 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x19b, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x19b, 4) | inferred |
| 153 | 0x7c7af8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19b, 4) | inferred |
| 154 | 0x7c7af8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x19b, 4) | inferred |
| 155 | 0x7c7af8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19b, 4) | inferred |
| 156 | 0x7c7af8 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100010de, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100010de, 4), (const, 0x19b, 4) | inferred |
| 157 | 0x7c7af8 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100010e6, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100010e6, 4), (const, 0x19b, 4) | inferred |
| 158 | 0x7c7af8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x19b, 4) | inferred |
| 159 | 0x7c7af8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 160 | 0x7c7af8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x19b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x19b, 4) | inferred |
| 161 | 0x7c7af8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x19b, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x19b, 4) | inferred |
| 162 | 0x7c7af8 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x19b, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x19b, 4) | inferred |
| 163 | 0x7c7af8 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x19b, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x19b, 4) | inferred |
| 164 | 0x7c7af8 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x19b, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x19b, 4) | inferred |
| 165 | 0x7c7af8 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x19b, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x19b, 4) | inferred |
| 166 | 0x7c7af8 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x19b, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x19b, 4) | inferred |
| 167 | 0x7c7af8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x19b, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x19b, 4) | inferred |
| 168 | 0x7c7af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 169 | 0x7c7af8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19b, 4) | inferred |
| 170 | 0x7c7af8 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x19b, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x19b, 4) | inferred |
| 171 | 0x7c7af8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x19b, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x19b, 4) | inferred |
| 172 | 0x7c7af8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x19b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x19b, 4) | inferred |
| 173 | 0x7c7af8 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x19b, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x19b, 4) | inferred |
| 174 | 0x7c7af8 | (unique, 0x100010de, 4) = copy((unique, 0x10001157, 4)) | (unique, 0x100010de, 4) | (unique, 0x10001157, 4) | inferred |
| 175 | 0x7c7af8 | (unique, 0x100010e6, 4) = copy((unique, 0x1000115b, 4)) | (unique, 0x100010e6, 4) | (unique, 0x1000115b, 4) | inferred |
| 176 | 0x7c7af8 | (unique, 0x10001157, 4) = cast((register, 0x4040, 4)) | (unique, 0x10001157, 4) | (register, 0x4040, 4) | inferred |
| 177 | 0x7c7af8 | (unique, 0x1000115b, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000115b, 4) | (register, 0x4044, 4) | inferred |
| 178 | 0x7c7b04 | branch((ram, 0x7c7b58, 1)) |  | (ram, 0x7c7b58, 1) | inferred |
| 179 | 0x7c7b14 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (ram, 0xe21744, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (ram, 0xe21744, 4) | inferred |
| 180 | 0x7c7b18 | if ((register, 0x100, 1)) goto (ram, 0x7c8568, 1) |  | (ram, 0x7c8568, 1), (register, 0x100, 1) | inferred |
| 181 | 0x7c7b1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x7c7b1c | (unique, 0x10000643, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7c7b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000643, 8), (const, 0x18, 8) | inferred |
| 184 | 0x7c7b20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7c7b20 | if ((unique, 0x31600, 1)) goto (ram, 0x7c7ce0, 1) |  | (ram, 0x7c7ce0, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x7c7b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7c7b24 | (unique, 0x10000653, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7c7b24 | (unique, 0x10000bb1, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7c7b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bb1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bb1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x7c7b28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 191 | 0x7c7b30 | (unique, 0x10000fa0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fa0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7c7b30 | (unique, 0x10000fa8, 8) = ptrsub((unique, 0x10000fa0, 8), (const, 0x0, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x10000fa0, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7c7b30 | (unique, 0x10000fb0, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x0, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000fa8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7c7b30 | (unique, 0x10000fb8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fb8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7c7b30 | (unique, 0x10000fc0, 8) = ptrsub((unique, 0x10000fb8, 8), (const, 0x0, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x10000fb8, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7c7b30 | (unique, 0x10000fc8, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x4, 8)) | (unique, 0x10000fc8, 8) | (unique, 0x10000fc0, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7c7b30 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000fb0, 8) | exact |
| 198 | 0x7c7b30 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000fc8, 8) | exact |
| 199 | 0x7c7b38 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 200 | 0x7c7b38 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 201 | 0x7c7b38 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 202 | 0x7c7b38 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 203 | 0x7c7b38 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x3a8, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x3a8, 4) | inferred |
| 204 | 0x7c7b38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3a8, 4) | inferred |
| 205 | 0x7c7b38 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3a8, 4) | inferred |
| 206 | 0x7c7b38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3a8, 4) | inferred |
| 207 | 0x7c7b38 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100010da, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100010da, 4), (const, 0x3a8, 4) | inferred |
| 208 | 0x7c7b38 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100010e2, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100010e2, 4), (const, 0x3a8, 4) | inferred |
| 209 | 0x7c7b38 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x3a8, 4) | inferred |
| 210 | 0x7c7b38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a8, 4) | inferred |
| 211 | 0x7c7b38 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x3a8, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x3a8, 4) | inferred |
| 212 | 0x7c7b38 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x3a8, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x3a8, 4) | inferred |
| 213 | 0x7c7b38 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x3a8, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x3a8, 4) | inferred |
| 214 | 0x7c7b38 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x3a8, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x3a8, 4) | inferred |
| 215 | 0x7c7b38 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x3a8, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x3a8, 4) | inferred |
| 216 | 0x7c7b38 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x3a8, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x3a8, 4) | inferred |
| 217 | 0x7c7b38 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x3a8, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x3a8, 4) | inferred |
| 218 | 0x7c7b38 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x3a8, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x3a8, 4) | inferred |
| 219 | 0x7c7b38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a8, 4) | inferred |
| 220 | 0x7c7b38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3a8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3a8, 4) | inferred |
| 221 | 0x7c7b38 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x3a8, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x3a8, 4) | inferred |
| 222 | 0x7c7b38 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x3a8, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x3a8, 4) | inferred |
| 223 | 0x7c7b38 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3a8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3a8, 4) | inferred |
| 224 | 0x7c7b38 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x3a8, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x3a8, 4) | inferred |
| 225 | 0x7c7b38 | (unique, 0x100010da, 4) = copy((unique, 0x1000111f, 4)) | (unique, 0x100010da, 4) | (unique, 0x1000111f, 4) | inferred |
| 226 | 0x7c7b38 | (unique, 0x100010e2, 4) = copy((unique, 0x10001123, 4)) | (unique, 0x100010e2, 4) | (unique, 0x10001123, 4) | inferred |
| 227 | 0x7c7b38 | (unique, 0x1000111f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000111f, 4) | (register, 0x4040, 4) | inferred |
| 228 | 0x7c7b38 | (unique, 0x10001123, 4) = cast((register, 0x4044, 4)) | (unique, 0x10001123, 4) | (register, 0x4044, 4) | inferred |
| 229 | 0x7c7b44 | branch((ram, 0x7c7cf8, 1)) |  | (ram, 0x7c7cf8, 1) | inferred |
| 230 | 0x7c7b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 231 | 0x7c7b54 | (ram, 0x323900, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000114f, 8)) |  | (ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 232 | 0x7c7b54 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x37a, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x37a, 4) | inferred |
| 233 | 0x7c7b54 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x37a, 4) | inferred |
| 234 | 0x7c7b54 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x37a, 4) | inferred |
| 235 | 0x7c7b54 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x37a, 4) | inferred |
| 236 | 0x7c7b54 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37a, 4) | inferred |
| 237 | 0x7c7b54 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x37a, 4) | inferred |
| 238 | 0x7c7b54 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37a, 4) | inferred |
| 239 | 0x7c7b54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37a, 4) | inferred |
| 240 | 0x7c7b54 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x37a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x37a, 4) | inferred |
| 241 | 0x7c7b54 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x37a, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x37a, 4) | inferred |
| 242 | 0x7c7b54 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x37a, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x37a, 4) | inferred |
| 243 | 0x7c7b54 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x37a, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x37a, 4) | inferred |
| 244 | 0x7c7b54 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x37a, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x37a, 4) | inferred |
| 245 | 0x7c7b54 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x37a, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x37a, 4) | inferred |
| 246 | 0x7c7b54 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x37a, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x37a, 4) | inferred |
| 247 | 0x7c7b54 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x37a, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x37a, 4) | inferred |
| 248 | 0x7c7b54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37a, 4) | inferred |
| 249 | 0x7c7b54 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x37a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x37a, 4) | inferred |
| 250 | 0x7c7b54 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x37a, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x37a, 4) | inferred |
| 251 | 0x7c7b54 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x37a, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x37a, 4) | inferred |
| 252 | 0x7c7b54 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x37a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x37a, 4) | inferred |
| 253 | 0x7c7b54 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x37a, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x37a, 4) | inferred |
| 254 | 0x7c7b54 | (unique, 0x1000114f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000114f, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x7c7b58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 256 | 0x7c7b58 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 257 | 0x7c7b58 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 258 | 0x7c7b58 | (stack, 0xffffffffffffff44, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 259 | 0x7c7b58 | (stack, 0xffffffffffffff48, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 260 | 0x7c7b58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 261 | 0x7c7b58 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 262 | 0x7c7b58 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 263 | 0x7c7b58 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 264 | 0x7c7b58 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 265 | 0x7c7b58 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 266 | 0x7c7b58 | (ram, 0xcbbc1c, 2) = phi((ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2) | inferred |
| 267 | 0x7c7b58 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2) | inferred |
| 268 | 0x7c7b58 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2) | inferred |
| 269 | 0x7c7b58 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2) | inferred |
| 270 | 0x7c7b58 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 271 | 0x7c7b58 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 272 | 0x7c7b58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 273 | 0x7c7b58 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 274 | 0x7c7b58 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 275 | 0x7c7b58 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 276 | 0x7c7b58 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 277 | 0x7c7b58 | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4) | inferred |
| 278 | 0x7c7b58 | (unique, 0x1000067b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000067b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 279 | 0x7c7b58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000115f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000115f, 8), (const, 0x14, 8) | inferred |
| 280 | 0x7c7b58 | (unique, 0x1000115f, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 4)) | (unique, 0x1000115f, 8) | (unique, 0x1000067b, 8), (const, 0x0, 4) | inferred |
| 281 | 0x7c7b5c | (unique, 0x56300, 2) = int_negate((unique, 0x4a500, 2)) | (unique, 0x56300, 2) | (unique, 0x4a500, 2) | inferred |
| 282 | 0x7c7b60 | (unique, 0x24300, 2) = int_and((unique, 0x56300, 2), (const, 0x60, 2)) | (unique, 0x24300, 2) | (unique, 0x56300, 2), (const, 0x60, 2) | inferred |
| 283 | 0x7c7b64 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x24300, 2), (const, 0x0, 2) | inferred |
| 284 | 0x7c7b64 | if ((unique, 0x31300, 1)) goto (ram, 0x7c7b74, 1) |  | (ram, 0x7c7b74, 1), (unique, 0x31300, 1) | inferred |
| 285 | 0x7c7b68 | (register, 0x4048, 2) = copy((const, 0x1, 2)) | (register, 0x4048, 2) | (const, 0x1, 2) | inferred |
| 286 | 0x7c7b70 | branch((ram, 0x7c7ba4, 1)) |  | (ram, 0x7c7ba4, 1) | inferred |
| 287 | 0x7c7b70 | (unique, 0x100010c6, 4) = copy((register, 0x5140, 4)) | (unique, 0x100010c6, 4) | (register, 0x5140, 4) | inferred |
| 288 | 0x7c7b74 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5180, 4) | inferred |
| 289 | 0x7c7b78 | if ((register, 0x100, 1)) goto (ram, 0x7c7b8c, 1) |  | (ram, 0x7c7b8c, 1), (register, 0x100, 1) | inferred |
| 290 | 0x7c7b7c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000025b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000025b, 2), (const, 0x0, 2) | inferred |
| 291 | 0x7c7b7c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c7b8c, 1) |  | (ram, 0x7c7b8c, 1), (unique, 0x30c00, 1) | inferred |
| 292 | 0x7c7b7c | (unique, 0x10000259, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000259, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 293 | 0x7c7b7c | (unique, 0x1000025b, 2) = int_and((unique, 0x10000259, 2), (const, 0x1, 2)) | (unique, 0x1000025b, 2) | (unique, 0x10000259, 2), (const, 0x1, 2) | inferred |
| 294 | 0x7c7b84 | (register, 0x4048, 2) = copy((const, 0x1, 2)) | (register, 0x4048, 2) | (const, 0x1, 2) | inferred |
| 295 | 0x7c7b88 | branch((ram, 0x7c7ba4, 1)) |  | (ram, 0x7c7ba4, 1) | inferred |
| 296 | 0x7c7b88 | (unique, 0x100010ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100010ca, 4) | (register, 0x5000, 4) | inferred |
| 297 | 0x7c7b90 | (unique, 0x1000038d, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x1000038d, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 298 | 0x7c7b90 | (unique, 0x81f00, 2) = int_and((unique, 0x1000038d, 2), (const, 0x1, 2)) | (unique, 0x81f00, 2) | (unique, 0x1000038d, 2), (const, 0x1, 2) | inferred |
| 299 | 0x7c7b94 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5180, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 300 | 0x7c7b98 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x7e800, 2), (const, 0x0, 2) | inferred |
| 301 | 0x7c7b98 | (register, 0x4050, 2) = int_zext((unique, 0x5a00, 1)) | (register, 0x4050, 2) | (unique, 0x5a00, 1) | inferred |
| 302 | 0x7c7b98 | (unique, 0x7e800, 2) = int_and((register, 0x4050, 2), (unique, 0x81f00, 2)) | (unique, 0x7e800, 2) | (register, 0x4050, 2), (unique, 0x81f00, 2) | inferred |
| 303 | 0x7c7b9c | (unique, 0x24900, 2) = int_and((register, 0x4050, 2), (unique, 0x81f00, 2)) | (unique, 0x24900, 2) | (register, 0x4050, 2), (unique, 0x81f00, 2) | inferred |
| 304 | 0x7c7ba0 | if ((register, 0x108, 1)) goto (ram, 0x7c7ba4, 1) |  | (ram, 0x7c7ba4, 1), (register, 0x108, 1) | inferred |
| 305 | 0x7c7ba0 | (register, 0x51a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x51a0, 4) | (const, 0x3f800000, 4) | inferred |
| 306 | 0x7c7ba0 | (unique, 0x100010ce, 4) = copy((register, 0x5180, 4)) | (unique, 0x100010ce, 4) | (register, 0x5180, 4) | inferred |
| 307 | 0x7c7ba4 | (register, 0x51a0, 4) = phi((unique, 0x100010c6, 4), (unique, 0x100010ca, 4), (unique, 0x100010ce, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x100010c6, 4), (unique, 0x100010ca, 4), (unique, 0x100010... | inferred |
| 308 | 0x7c7ba4 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x24900, 2), (unique, 0x24900, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x24900, 2),... | inferred |
| 309 | 0x7c7ba8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x7c7ba8 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 311 | 0x7c7ba8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001167, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001167, 8), (const, 0x16, 8) | inferred |
| 312 | 0x7c7ba8 | (unique, 0x10001167, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 4)) | (unique, 0x10001167, 8) | (unique, 0x1000068b, 8), (const, 0x0, 4) | inferred |
| 313 | 0x7c7bb0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 314 | 0x7c7bc0 | (unique, 0x5a00, 1) = float_lessequal((ram, 0xe21700, 4), (const, 0x3f000000, 4)) | (unique, 0x5a00, 1) | (ram, 0xe21700, 4), (const, 0x3f000000, 4) | inferred |
| 315 | 0x7c7bc4 | (unique, 0x30c00, 1) = int_equal((register, 0x4048, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4048, 2), (const, 0x0, 2) | inferred |
| 316 | 0x7c7bc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c7bd8, 1) |  | (ram, 0x7c7bd8, 1), (unique, 0x30c00, 1) | inferred |
| 317 | 0x7c7bcc | if ((unique, 0x10000461, 1)) goto (ram, 0x7c7bd8, 1) |  | (ram, 0x7c7bd8, 1), (unique, 0x10000461, 1) | inferred |
| 318 | 0x7c7bcc | (unique, 0x10000461, 1) = bool_or((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x10000461, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 319 | 0x7c7bd0 | (ram, 0x330c50, 8)() |  | (ram, 0x330c50, 8) | inferred |
| 320 | 0x7c7bd0 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x1e2, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x1e2, 4) | inferred |
| 321 | 0x7c7bd0 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1), (st... | inferred |
| 322 | 0x7c7bd0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4) | inferred |
| 323 | 0x7c7bd0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 324 | 0x7c7bd0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4) | inferred |
| 325 | 0x7c7bd0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 326 | 0x7c7bd0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4) | inferred |
| 327 | 0x7c7bd0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 328 | 0x7c7bd0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e2, 4) | inferred |
| 329 | 0x7c7bd0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 330 | 0x7c7bd0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e2, 4) | inferred |
| 331 | 0x7c7bd0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 332 | 0x7c7bd0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4) | inferred |
| 333 | 0x7c7bd0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 334 | 0x7c7bd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e2, 4) | inferred |
| 335 | 0x7c7bd0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 336 | 0x7c7bd0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1e2, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1e2, 4) | inferred |
| 337 | 0x7c7bd0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 338 | 0x7c7bd0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x1e2, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x1e2, 4) | inferred |
| 339 | 0x7c7bd0 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0... | inferred |
| 340 | 0x7c7bd0 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x1e2, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x1e2, 4) | inferred |
| 341 | 0x7c7bd0 | (ram, 0xcbbc1c, 2) = phi((ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0... | inferred |
| 342 | 0x7c7bd0 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x1e2, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x1e2, 4) | inferred |
| 343 | 0x7c7bd0 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0... | inferred |
| 344 | 0x7c7bd0 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x1e2, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x1e2, 4) | inferred |
| 345 | 0x7c7bd0 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0... | inferred |
| 346 | 0x7c7bd0 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x1e2, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x1e2, 4) | inferred |
| 347 | 0x7c7bd0 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0... | inferred |
| 348 | 0x7c7bd0 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x1e2, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x1e2, 4) | inferred |
| 349 | 0x7c7bd0 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0... | inferred |
| 350 | 0x7c7bd0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1e2, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1e2, 4) | inferred |
| 351 | 0x7c7bd0 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 352 | 0x7c7bd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e2, 4) | inferred |
| 353 | 0x7c7bd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 354 | 0x7c7bd0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e2, 4) | inferred |
| 355 | 0x7c7bd0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 356 | 0x7c7bd0 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x1e2, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x1e2, 4) | inferred |
| 357 | 0x7c7bd0 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0... | inferred |
| 358 | 0x7c7bd0 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1e2, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1e2, 4) | inferred |
| 359 | 0x7c7bd0 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 360 | 0x7c7bd0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1e2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1e2, 4) | inferred |
| 361 | 0x7c7bd0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 362 | 0x7c7bd0 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1e2, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1e2, 4) | inferred |
| 363 | 0x7c7bd0 | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0... | inferred |
| 364 | 0x7c7bd4 | branch((ram, 0x7c826c, 1)) |  | (ram, 0x7c826c, 1) | inferred |
| 365 | 0x7c7bd8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 366 | 0x7c7bdc | (unique, 0x1d00, 1) = int_less((const, 0xd, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0xd, 1), (unique, 0x4a100, 1) | inferred |
| 367 | 0x7c7bdc | if ((unique, 0x1d00, 1)) goto (ram, 0x7c7bd0, 1) |  | (ram, 0x7c7bd0, 1), (unique, 0x1d00, 1) | inferred |
| 368 | 0x7c7bf0 | (register, 0x4048, 8) = int_and((register, 0x40a8, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0x7, 8) | inferred |
| 369 | 0x7c7bfc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 370 | 0x7c7bfc | (unique, 0x10000523, 8) = ptrsub((const, 0x0, 8), (const, 0x8634e8, 8)) | (unique, 0x10000523, 8) | (const, 0x0, 8), (const, 0x8634e8, 8) | inferred |
| 371 | 0x7c7bfc | (unique, 0xe300, 8) = ptradd((unique, 0x10000523, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000523, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 372 | 0x7c7c00 | (unique, 0x100004a8, 1) = copy((const, 0x0, 1)) | (unique, 0x100004a8, 1) | (const, 0x0, 1) | inferred |
| 373 | 0x7c7c08 | (unique, 0x10000497, 1) = copy((const, 0x0, 1)) | (unique, 0x10000497, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x7c7c0c | (unique, 0x3fe00, 4) = int_zext((unique, 0x10000396, 2)) | (unique, 0x3fe00, 4) | (unique, 0x10000396, 2) | inferred |
| 375 | 0x7c7c0c | (unique, 0x10000396, 2) = int_xor((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (unique, 0x10000396, 2) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 376 | 0x7c7c10 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 377 | 0x7c7c18 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 378 | 0x7c7c24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x7c7c24 | (unique, 0x100006a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7c7c24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a3, 8), (const, 0x18, 8) | inferred |
| 381 | 0x7c7c34 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7c7c38 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0xd05, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0xd05, 4) | inferred |
| 383 | 0x7c7c38 | (unique, 0x51400, 4) = (ram, 0xcdc558, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (ram, 0xcdc558, 4), (unique, 0x51200, 4) | exact |
| 384 | 0x7c7c3c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 385 | 0x7c7c40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 386 | 0x7c7c40 | (unique, 0x3b500, 8) = phi((unique, 0x10001072, 8), (unique, 0x1000107a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001072, 8), (unique, 0x1000107a, 8) | inferred |
| 387 | 0x7c7c40 | (unique, 0x10001072, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001072, 8) | (unique, 0x23700, 8) | inferred |
| 388 | 0x7c7c40 | (unique, 0x1000107a, 8) = copy((unique, 0x1000116f, 8)) | (unique, 0x1000107a, 8) | (unique, 0x1000116f, 8) | inferred |
| 389 | 0x7c7c40 | (unique, 0x1000116f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000116f, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x7c7c44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e36, 8) | exact |
| 391 | 0x7c7c44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 392 | 0x7c7c44 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7c7c44 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7c7c44 | (unique, 0x10000be1, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x10000be1, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7c7c44 | (unique, 0x10000be9, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x10000be9, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7c7c44 | (unique, 0x10000e36, 8) = ptrsub((unique, 0x10000be1, 8), (const, 0x0, 8)) | (unique, 0x10000e36, 8) | (unique, 0x10000be1, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7c7c44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000be9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000be9, 8), (const, 0x4, 8) | inferred |
| 398 | 0x7c7c4c | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (const, 0xffff70c9, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (const, 0xffff70c9, 4) | exact |
| 399 | 0x7c7c50 | (register, 0x5020, 4) = int2float((unique, 0x10001177, 4)) | (register, 0x5020, 4) | (unique, 0x10001177, 4) | inferred |
| 400 | 0x7c7c50 | (unique, 0x10001177, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10001177, 4) | (unique, 0x23d00, 4) | inferred |
| 401 | 0x7c7c54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 402 | 0x7c7c54 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 403 | 0x7c7c58 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 404 | 0x7c7c5c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 405 | 0x7c7c64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 406 | 0x7c7c64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 407 | 0x7c7c6c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 408 | 0x7c7c88 | (unique, 0x55700, 4) = int_srem((register, 0x4040, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4040, 4), (const, 0x2710, 4) | inferred |
| 409 | 0x7c7c8c | (unique, 0x100003d7, 4) = int_mult((unique, 0x55700, 4), (const, 0x9, 4)) | (unique, 0x100003d7, 4) | (unique, 0x55700, 4), (const, 0x9, 4) | inferred |
| 410 | 0x7c7c9c | (unique, 0x10000401, 4) = int_sdiv((unique, 0x100003d7, 4), (const, 0x2710, 4)) | (unique, 0x10000401, 4) | (unique, 0x100003d7, 4), (const, 0x2710, 4) | inferred |
| 411 | 0x7c7ca0 | (unique, 0x78c00, 4) = (unique, 0x10000401, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000401, 4), (const, 0x1, 4) | exact |
| 412 | 0x7c7ca4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 413 | 0x7c7ca8 | if ((register, 0x105, 1)) goto (ram, 0x7c7fac, 1) |  | (ram, 0x7c7fac, 1), (register, 0x105, 1) | inferred |
| 414 | 0x7c7cb8 | (unique, 0x51200, 4) = int_mult((unique, 0x10000401, 4), (const, 0xfffffba9, 4)) | (unique, 0x51200, 4) | (unique, 0x10000401, 4), (const, 0xfffffba9, 4) | inferred |
| 415 | 0x7c7cb8 | (unique, 0x51400, 4) = (unique, 0x55700, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55700, 4), (unique, 0x51200, 4) | exact |
| 416 | 0x7c7cbc | (register, 0x5020, 4) = int2float((unique, 0x51400, 4)) | (register, 0x5020, 4) | (unique, 0x51400, 4) | inferred |
| 417 | 0x7c7cc0 | (register, 0x5120, 4) = float_div((register, 0x5020, 4), (const, 0x448ae000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x448ae000, 4) | inferred |
| 418 | 0x7c7cc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000401, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000401, 4), (const, 0x0, 4) | inferred |
| 419 | 0x7c7cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x7c8024, 1) |  | (ram, 0x7c8024, 1), (unique, 0x31500, 1) | inferred |
| 420 | 0x7c7cc4 | (unique, 0x100010be, 4) = copy((register, 0x5120, 4)) | (unique, 0x100010be, 4) | (register, 0x5120, 4) | inferred |
| 421 | 0x7c7cc8 | (register, 0x108, 1) = int_notequal((unique, 0x10000401, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x10000401, 4), (const, 0x3, 4) | inferred |
| 422 | 0x7c7ccc | if ((register, 0x108, 1)) goto (ram, 0x7c7bd0, 1) |  | (ram, 0x7c7bd0, 1), (register, 0x108, 1) | inferred |
| 423 | 0x7c7cd8 | (register, 0x5120, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 424 | 0x7c7cdc | branch((ram, 0x7c802c, 1)) |  | (ram, 0x7c802c, 1) | inferred |
| 425 | 0x7c7cdc | (unique, 0x100010ba, 4) = copy((register, 0x5120, 4)) | (unique, 0x100010ba, 4) | (register, 0x5120, 4) | inferred |
| 426 | 0x7c7ce0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 427 | 0x7c7cec | (ram, 0x323900, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10001117, 8)) |  | (ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 428 | 0x7c7cec | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x5e2, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x5e2, 4) | inferred |
| 429 | 0x7c7cec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5e2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5e2, 4) | inferred |
| 430 | 0x7c7cec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5e2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5e2, 4) | inferred |
| 431 | 0x7c7cec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5e2, 4) | inferred |
| 432 | 0x7c7cec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5e2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5e2, 4) | inferred |
| 433 | 0x7c7cec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5e2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5e2, 4) | inferred |
| 434 | 0x7c7cec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5e2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5e2, 4) | inferred |
| 435 | 0x7c7cec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5e2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5e2, 4) | inferred |
| 436 | 0x7c7cec | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5e2, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5e2, 4) | inferred |
| 437 | 0x7c7cec | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x5e2, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x5e2, 4) | inferred |
| 438 | 0x7c7cec | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x5e2, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x5e2, 4) | inferred |
| 439 | 0x7c7cec | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x5e2, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x5e2, 4) | inferred |
| 440 | 0x7c7cec | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x5e2, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x5e2, 4) | inferred |
| 441 | 0x7c7cec | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x5e2, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x5e2, 4) | inferred |
| 442 | 0x7c7cec | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x5e2, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x5e2, 4) | inferred |
| 443 | 0x7c7cec | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x5e2, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x5e2, 4) | inferred |
| 444 | 0x7c7cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e2, 4) | inferred |
| 445 | 0x7c7cec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5e2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5e2, 4) | inferred |
| 446 | 0x7c7cec | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x5e2, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x5e2, 4) | inferred |
| 447 | 0x7c7cec | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x5e2, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x5e2, 4) | inferred |
| 448 | 0x7c7cec | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x5e2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x5e2, 4) | inferred |
| 449 | 0x7c7cec | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x5e2, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x5e2, 4) | inferred |
| 450 | 0x7c7cec | (unique, 0x10001117, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001117, 8) | (register, 0x4000, 8) | inferred |
| 451 | 0x7c7cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x7c7cf8 | (stack, 0xfffffffffffffee8, 1) = phi((stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (stack, 0xfffffffffffffee8, 1) | inferred |
| 453 | 0x7c7cf8 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 454 | 0x7c7cf8 | (stack, 0xffffffffffffff44, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 455 | 0x7c7cf8 | (stack, 0xffffffffffffff48, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 456 | 0x7c7cf8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 457 | 0x7c7cf8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 458 | 0x7c7cf8 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 459 | 0x7c7cf8 | (ram, 0xcbbc1c, 2) = phi((ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2) | inferred |
| 460 | 0x7c7cf8 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2) | inferred |
| 461 | 0x7c7cf8 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2) | inferred |
| 462 | 0x7c7cf8 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2) | inferred |
| 463 | 0x7c7cf8 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 464 | 0x7c7cf8 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 465 | 0x7c7cf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 466 | 0x7c7cf8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 467 | 0x7c7cf8 | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 468 | 0x7c7cf8 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 469 | 0x7c7cf8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 470 | 0x7c7cf8 | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4) | inferred |
| 471 | 0x7c7cf8 | (unique, 0x100006db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7c7cf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006db, 8), (const, 0x18, 8) | inferred |
| 473 | 0x7c7cfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 474 | 0x7c7d00 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 475 | 0x7c7d04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 476 | 0x7c7d08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 477 | 0x7c7d08 | (unique, 0x3b500, 8) = phi((unique, 0x10001092, 8), (unique, 0x1000109a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001092, 8), (unique, 0x1000109a, 8) | inferred |
| 478 | 0x7c7d08 | (unique, 0x10001092, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001092, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x7c7d08 | (unique, 0x1000109a, 8) = copy((unique, 0x10001127, 8)) | (unique, 0x1000109a, 8) | (unique, 0x10001127, 8) | inferred |
| 480 | 0x7c7d08 | (unique, 0x10001127, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001127, 8) | (unique, 0x23700, 8) | inferred |
| 481 | 0x7c7d0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000e46, 8) | exact |
| 482 | 0x7c7d0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 483 | 0x7c7d0c | (unique, 0x100006fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7c7d0c | (unique, 0x10000703, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7c7d0c | (unique, 0x10000c01, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x10000c01, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7c7d0c | (unique, 0x10000c09, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x10000c09, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 487 | 0x7c7d0c | (unique, 0x10000e46, 8) = ptrsub((unique, 0x10000c01, 8), (const, 0x0, 8)) | (unique, 0x10000e46, 8) | (unique, 0x10000c01, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7c7d0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000c09, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c09, 8), (const, 0x4, 8) | inferred |
| 489 | 0x7c7d10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x7c7d10 | (unique, 0x10000713, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7c7d10 | (unique, 0x10000c19, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x10000c19, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7c7d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c19, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c19, 8), (const, 0x8, 8) | inferred |
| 493 | 0x7c7d14 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5060, 4) | inferred |
| 494 | 0x7c7d18 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff44, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5080, 4) | inferred |
| 495 | 0x7c7d1c | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4) | inferred |
| 496 | 0x7c7d28 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 497 | 0x7c7d28 | (stack, 0xfffffffffffffee8, 1) = indirect((stack, 0xfffffffffffffee8, 1), (const, 0x3f6, 4)) | (stack, 0xfffffffffffffee8, 1) | (stack, 0xfffffffffffffee8, 1), (const, 0x3f6, 4) | inferred |
| 498 | 0x7c7d28 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3f6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3f6, 4) | inferred |
| 499 | 0x7c7d28 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3f6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3f6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 122 | **Edges:** 197

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7904\n0x7c798c"]
    BB1["Block 1\n0x7c7998\n0x7c79a4"]
    BB2["Block 2\n0x7c79b4\n0x7c79c4"]
    BB3["Block 3\n0x7c79c8\n0x7c79d8"]
    BB4["Block 4\n0x7c79dc\n0x7c79f0"]
    BB5["Block 5\n0x7c79a8\n0x7c79b0"]
    BB6["Block 6\n0x7c79f4\n0x7c7a04"]
    BB7["Block 7\n0x7c7a08\n0x7c7a14"]
    BB8["Block 8\n0x7c7a24\n0x7c7a28"]
    BB9["Block 9\n0x7c7a2c\n0x7c7a3c"]
    BB10["Block 10\n0x7c8578\n0x7c85a4"]
    BB11["Block 11\n0x7c7a18\n0x7c7a1c"]
    BB12["Block 12\n0x7c8578\n0x7c85a4"]
    BB13["Block 13\n0x7c7a40\n0x7c7a54"]
    BB14["Block 14\n0x7c7a58\n0x7c7ab4"]
    BB15["Block 15\n0x7c7ab8\n0x7c7ad0"]
    BB16["Block 16\n0x7c7b08\n0x7c7b18"]
    BB17["Block 17\n0x7c7b1c\n0x7c7b20"]
    BB18["Block 18\n0x7c7ce0\n0x7c7cf4"]
    BB19["Block 19\n0x7c7b24\n0x7c7b44"]
    BB20["Block 20\n0x7c7cf8\n0x7c7d08"]
    BB21["Block 21\n0x7c7d08\n0x7c7d08"]
    BB22["Block 22\n0x7c7d08\n0x7c7d44"]
    BB23["Block 23\n0x7c7d44\n0x7c7d44"]
    BB24["Block 24\n0x7c7d44\n0x7c7dec"]
    BB25["Block 25\n0x7c7df0\n0x7c7edc"]
    BB26["Block 26\n0x7c7ad4\n0x7c7ad4"]
    BB27["Block 27\n0x7c7ad8\n0x7c7ae0"]
    BB28["Block 28\n0x7c7b48\n0x7c7b54"]
    BB29["Block 29\n0x7c7ae4\n0x7c7b04"]
    BB30["Block 30\n0x7c7b58\n0x7c7b64"]
    BB31["Block 31\n0x7c7b74\n0x7c7b78"]
    BB32["Block 32\n0x7c7b7c\n0x7c7b7c"]
    BB33["Block 33\n0x7c7b8c\n0x7c7ba0"]
    BB34["Block 34\n0x7c7ba0\n0x7c7ba0"]
    BB35["Block 35\n0x7c7b80\n0x7c7b88"]
    BB36["Block 36\n0x7c7b68\n0x7c7b70"]
    BB37["Block 37\n0x7c7ba4\n0x7c7bc4"]
    BB38["Block 38\n0x7c7bc8\n0x7c7bcc"]
    BB39["Block 39\n0x7c7bd8\n0x7c7bdc"]
    BB40["Block 40\n0x7c7be0\n0x7c7c18"]
    BB41["Block 41\n0x7c7c1c\n0x7c7c40"]
    BB42["Block 42\n0x7c7c40\n0x7c7c40"]
    BB43["Block 43\n0x7c7c40\n0x7c7ca8"]
    BB44["Block 44\n0x7c7cac\n0x7c7cc4"]
    BB45["Block 45\n0x7c7cc8\n0x7c7ccc"]
    BB46["Block 46\n0x7c7cd0\n0x7c7cdc"]
    BB47["Block 47\n0x7c8008\n0x7c8020"]
    BB48["Block 48\n0x7c802c\n0x7c8034"]
    BB49["Block 49\n0x7c7fdc\n0x7c7fe0"]
    BB50["Block 50\n0x7c7fe4\n0x7c8004"]
    BB51["Block 51\n0x7c7fbc\n0x7c7fc8"]
    BB52["Block 52\n0x7c7fcc\n0x7c7fd0"]
    BB53["Block 53\n0x7c7fd4\n0x7c7fd8"]
    BB54["Block 54\n0x7c80f8\n0x7c8108"]
    BB55["Block 55\n0x7c810c\n0x7c8124"]
    BB56["Block 56\n0x7c7bd0\n0x7c7bd4"]
    BB57["Block 57\n0x7c7f68\n0x7c7f70"]
    BB58["Block 58\n0x7c7fac\n0x7c7fb8"]
    BB59["Block 59\n0x7c7f74\n0x7c7f88"]
    BB60["Block 60\n0x7c7f44\n0x7c7f64"]
    BB61["Block 61\n0x7c7f20\n0x7c7f40"]
    BB62["Block 62\n0x7c7efc\n0x7c7f1c"]
    BB63["Block 63\n0x7c7ee0\n0x7c7ef8"]
    BB64["Block 64\n0x7c7f8c\n0x7c7fa8"]
    BB65["Block 65\n0x7c812c\n0x7c8130"]
    BB66["Block 66\n0x7c8038\n0x7c8038"]
    BB67["Block 67\n0x7c803c\n0x7c8048"]
    BB68["Block 68\n0x7c804c\n0x7c8050"]
    BB69["Block 69\n0x7c8054\n0x7c8058"]
    BB70["Block 70\n0x7c805c\n0x7c807c"]
    BB71["Block 71\n0x7c8134\n0x7c8134"]
    BB72["Block 72\n0x7c8080\n0x7c8080"]
    BB73["Block 73\n0x7c80f0\n0x7c80f0"]
    BB74["Block 74\n0x7c8138\n0x7c813c"]
    BB75["Block 75\n0x7c8140\n0x7c8164"]
    BB76["Block 76\n0x7c8168\n0x7c817c"]
    BB77["Block 77\n0x7c8180\n0x7c81a0"]
    BB78["Block 78\n0x7c81a0\n0x7c81a0"]
    BB79["Block 79\n0x7c81a0\n0x7c81c8"]
    BB80["Block 80\n0x7c81cc\n0x7c81cc"]
    BB81["Block 81\n0x7c8084\n0x7c80ec"]
    BB82["Block 82\n0x7c81d0\n0x7c81e8"]
    BB83["Block 83\n0x7c81e8\n0x7c81e8"]
    BB84["Block 84\n0x7c81e8\n0x7c8204"]
    BB85["Block 85\n0x7c8208\n0x7c8218"]
    BB86["Block 86\n0x7c821c\n0x7c8224"]
    BB87["Block 87\n0x7c8228\n0x7c8234"]
    BB88["Block 88\n0x7c8238\n0x7c8240"]
    BB89["Block 89\n0x7c8244\n0x7c8268"]
    BB90["Block 90\n0x7c826c\n0x7c8270"]
    BB91["Block 91\n0x7c82ec\n0x7c82ec"]
    BB92["Block 92\n0x7c82f0\n0x7c82f0"]
    BB93["Block 93\n0x7c8300\n0x7c8320"]
    BB94["Block 94\n0x7c8320\n0x7c8320"]
    BB95["Block 95\n0x7c8324\n0x7c833c"]
    BB96["Block 96\n0x7c833c\n0x7c833c"]
    BB97["Block 97\n0x7c82f8\n0x7c82f8"]
    BB98["Block 98\n0x7c8344\n0x7c8358"]
    BB99["Block 99\n0x7c835c\n0x7c8360"]
    BB100["Block 100\n0x7c836c\n0x7c836c"]
    BB101["Block 101\n0x7c8364\n0x7c8368"]
    BB102["Block 102\n0x7c8370\n0x7c839c"]
    BB103["Block 103\n0x7c839c\n0x7c839c"]
    BB104["Block 104\n0x7c83a0\n0x7c83d4"]
    BB105["Block 105\n0x7c83d4\n0x7c83d4"]
    BB106["Block 106\n0x7c83d8\n0x7c844c"]
    BB107["Block 107\n0x7c8274\n0x7c8278"]
    BB108["Block 108\n0x7c8450\n0x7c845c"]
    BB109["Block 109\n0x7c8460\n0x7c8464"]
    BB110["Block 110\n0x7c8468\n0x7c8468"]
    BB111["Block 111\n0x7c84c8\n0x7c8504"]
    BB112["Block 112\n0x7c8504\n0x7c8504"]
    BB113["Block 113\n0x7c8508\n0x7c8554"]
    BB114["Block 114\n0x7c827c\n0x7c8288"]
    BB115["Block 115\n0x7c828c\n0x7c8294"]
    BB116["Block 116\n0x7c8298\n0x7c82e8"]
    BB117["Block 117\n0x7c8558\n0x7c855c"]
    BB118["Block 118\n0x7c846c\n0x7c84c4"]
    BB119["Block 119\n0x7c8560\n0x7c8564"]
    BB120["Block 120\n0x7c8568\n0x7c8574"]
    BB121["Block 121\n0x7c8578\n0x7c85a4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB121
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB121
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB121
    BB13 -->|"branch false"| BB121
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB120
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB120
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB120
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB120
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB56
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB56
    BB40 -->|"switch case"| BB65
    BB40 -->|"switch case"| BB63
    BB40 -->|"switch case"| BB62
    BB40 -->|"switch case"| BB61
    BB40 -->|"switch case"| BB60
    BB40 -->|"switch case"| BB57
    BB40 -->|"switch case"| BB56
    BB40 -->|"switch case"| BB51
    BB40 -->|"switch case"| BB49
    BB40 -->|"switch case"| BB47
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB58
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB56
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB56
    BB48 -->|"fallthrough"| BB66
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB56
    BB50 -->|"fallthrough"| BB65
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB65
    BB56 -->|"fallthrough"| BB90
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB65
    BB59 -->|"fallthrough"| BB64
    BB60 -->|"fallthrough"| BB65
    BB61 -->|"fallthrough"| BB65
    BB62 -->|"fallthrough"| BB65
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB71
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB71
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB81
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB81
    BB73 -->|"branch false"| BB90
    BB73 -->|"branch true"| BB82
    BB74 -->|"branch false"| BB92
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB91
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB90
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB90
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB89
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB86
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB107
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB102
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB102
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB112
    BB108 -->|"branch false"| BB118
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB118
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB117
    BB114 -->|"branch false"| BB120
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB120
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7904 | 0x7c798c | 0 | 2 |
| 1 | 0x7c7998 | 0x7c79a4 | 1 | 2 |
| 2 | 0x7c79b4 | 0x7c79c4 | 1 | 2 |
| 3 | 0x7c79c8 | 0x7c79d8 | 1 | 2 |
| 4 | 0x7c79dc | 0x7c79f0 | 1 | 1 |
| 5 | 0x7c79a8 | 0x7c79b0 | 1 | 1 |
| 6 | 0x7c79f4 | 0x7c7a04 | 5 | 2 |
| 7 | 0x7c7a08 | 0x7c7a14 | 1 | 2 |
| 8 | 0x7c7a24 | 0x7c7a28 | 1 | 2 |
| 9 | 0x7c7a2c | 0x7c7a3c | 1 | 2 |
| 10 | 0x7c8578 | 0x7c85a4 | 1 | 0 |
| 11 | 0x7c7a18 | 0x7c7a1c | 1 | 2 |
| 12 | 0x7c8578 | 0x7c85a4 | 1 | 0 |
| 13 | 0x7c7a40 | 0x7c7a54 | 3 | 2 |
| 14 | 0x7c7a58 | 0x7c7ab4 | 1 | 1 |
| 15 | 0x7c7ab8 | 0x7c7ad0 | 2 | 2 |
| 16 | 0x7c7b08 | 0x7c7b18 | 1 | 2 |
| 17 | 0x7c7b1c | 0x7c7b20 | 1 | 2 |
| 18 | 0x7c7ce0 | 0x7c7cf4 | 1 | 1 |
| 19 | 0x7c7b24 | 0x7c7b44 | 1 | 1 |
| 20 | 0x7c7cf8 | 0x7c7d08 | 2 | 2 |
| 21 | 0x7c7d08 | 0x7c7d08 | 1 | 1 |
| 22 | 0x7c7d08 | 0x7c7d44 | 2 | 2 |
| 23 | 0x7c7d44 | 0x7c7d44 | 1 | 1 |
| 24 | 0x7c7d44 | 0x7c7dec | 2 | 2 |
| 25 | 0x7c7df0 | 0x7c7edc | 1 | 1 |
| 26 | 0x7c7ad4 | 0x7c7ad4 | 1 | 2 |
| 27 | 0x7c7ad8 | 0x7c7ae0 | 1 | 2 |
| 28 | 0x7c7b48 | 0x7c7b54 | 1 | 1 |
| 29 | 0x7c7ae4 | 0x7c7b04 | 1 | 1 |
| 30 | 0x7c7b58 | 0x7c7b64 | 2 | 2 |
| 31 | 0x7c7b74 | 0x7c7b78 | 1 | 2 |
| 32 | 0x7c7b7c | 0x7c7b7c | 1 | 2 |
| 33 | 0x7c7b8c | 0x7c7ba0 | 2 | 2 |
| 34 | 0x7c7ba0 | 0x7c7ba0 | 1 | 1 |
| 35 | 0x7c7b80 | 0x7c7b88 | 1 | 1 |
| 36 | 0x7c7b68 | 0x7c7b70 | 1 | 1 |
| 37 | 0x7c7ba4 | 0x7c7bc4 | 4 | 2 |
| 38 | 0x7c7bc8 | 0x7c7bcc | 1 | 2 |
| 39 | 0x7c7bd8 | 0x7c7bdc | 2 | 2 |
| 40 | 0x7c7be0 | 0x7c7c18 | 1 | 11 |
| 41 | 0x7c7c1c | 0x7c7c40 | 1 | 2 |
| 42 | 0x7c7c40 | 0x7c7c40 | 1 | 1 |
| 43 | 0x7c7c40 | 0x7c7ca8 | 2 | 2 |
| 44 | 0x7c7cac | 0x7c7cc4 | 1 | 2 |
| 45 | 0x7c7cc8 | 0x7c7ccc | 1 | 2 |
| 46 | 0x7c7cd0 | 0x7c7cdc | 1 | 1 |
| 47 | 0x7c8008 | 0x7c8020 | 1 | 2 |
| 48 | 0x7c802c | 0x7c8034 | 3 | 1 |
| 49 | 0x7c7fdc | 0x7c7fe0 | 1 | 2 |
| 50 | 0x7c7fe4 | 0x7c8004 | 1 | 1 |
| 51 | 0x7c7fbc | 0x7c7fc8 | 1 | 2 |
| 52 | 0x7c7fcc | 0x7c7fd0 | 1 | 2 |
| 53 | 0x7c7fd4 | 0x7c7fd8 | 2 | 1 |
| 54 | 0x7c80f8 | 0x7c8108 | 1 | 1 |
| 55 | 0x7c810c | 0x7c8124 | 2 | 1 |
| 56 | 0x7c7bd0 | 0x7c7bd4 | 6 | 1 |
| 57 | 0x7c7f68 | 0x7c7f70 | 1 | 2 |
| 58 | 0x7c7fac | 0x7c7fb8 | 2 | 1 |
| 59 | 0x7c7f74 | 0x7c7f88 | 1 | 1 |
| 60 | 0x7c7f44 | 0x7c7f64 | 1 | 1 |
| 61 | 0x7c7f20 | 0x7c7f40 | 1 | 1 |
| 62 | 0x7c7efc | 0x7c7f1c | 1 | 1 |
| 63 | 0x7c7ee0 | 0x7c7ef8 | 1 | 1 |
| 64 | 0x7c7f8c | 0x7c7fa8 | 2 | 1 |
| 65 | 0x7c812c | 0x7c8130 | 8 | 2 |
| 66 | 0x7c8038 | 0x7c8038 | 2 | 2 |
| 67 | 0x7c803c | 0x7c8048 | 1 | 2 |
| 68 | 0x7c804c | 0x7c8050 | 1 | 2 |
| 69 | 0x7c8054 | 0x7c8058 | 1 | 2 |
| 70 | 0x7c805c | 0x7c807c | 1 | 2 |
| 71 | 0x7c8134 | 0x7c8134 | 4 | 2 |
| 72 | 0x7c8080 | 0x7c8080 | 2 | 2 |
| 73 | 0x7c80f0 | 0x7c80f0 | 1 | 2 |
| 74 | 0x7c8138 | 0x7c813c | 2 | 2 |
| 75 | 0x7c8140 | 0x7c8164 | 1 | 2 |
| 76 | 0x7c8168 | 0x7c817c | 1 | 1 |
| 77 | 0x7c8180 | 0x7c81a0 | 2 | 2 |
| 78 | 0x7c81a0 | 0x7c81a0 | 1 | 1 |
| 79 | 0x7c81a0 | 0x7c81c8 | 2 | 2 |
| 80 | 0x7c81cc | 0x7c81cc | 1 | 2 |
| 81 | 0x7c8084 | 0x7c80ec | 3 | 1 |
| 82 | 0x7c81d0 | 0x7c81e8 | 2 | 2 |
| 83 | 0x7c81e8 | 0x7c81e8 | 1 | 1 |
| 84 | 0x7c81e8 | 0x7c8204 | 2 | 2 |
| 85 | 0x7c8208 | 0x7c8218 | 1 | 1 |
| 86 | 0x7c821c | 0x7c8224 | 2 | 2 |
| 87 | 0x7c8228 | 0x7c8234 | 1 | 2 |
| 88 | 0x7c8238 | 0x7c8240 | 1 | 2 |
| 89 | 0x7c8244 | 0x7c8268 | 2 | 1 |
| 90 | 0x7c826c | 0x7c8270 | 6 | 1 |
| 91 | 0x7c82ec | 0x7c82ec | 1 | 1 |
| 92 | 0x7c82f0 | 0x7c82f0 | 2 | 2 |
| 93 | 0x7c8300 | 0x7c8320 | 1 | 1 |
| 94 | 0x7c8320 | 0x7c8320 | 2 | 2 |
| 95 | 0x7c8324 | 0x7c833c | 1 | 2 |
| 96 | 0x7c833c | 0x7c833c | 1 | 1 |
| 97 | 0x7c82f8 | 0x7c82f8 | 3 | 2 |
| 98 | 0x7c8344 | 0x7c8358 | 1 | 2 |
| 99 | 0x7c835c | 0x7c8360 | 1 | 2 |
| 100 | 0x7c836c | 0x7c836c | 1 | 1 |
| 101 | 0x7c8364 | 0x7c8368 | 1 | 1 |
| 102 | 0x7c8370 | 0x7c839c | 4 | 2 |
| 103 | 0x7c839c | 0x7c839c | 1 | 1 |
| 104 | 0x7c83a0 | 0x7c83d4 | 2 | 2 |
| 105 | 0x7c83d4 | 0x7c83d4 | 1 | 1 |
| 106 | 0x7c83d8 | 0x7c844c | 2 | 2 |
| 107 | 0x7c8274 | 0x7c8278 | 2 | 1 |
| 108 | 0x7c8450 | 0x7c845c | 1 | 2 |
| 109 | 0x7c8460 | 0x7c8464 | 1 | 2 |
| 110 | 0x7c8468 | 0x7c8468 | 1 | 1 |
| 111 | 0x7c84c8 | 0x7c8504 | 1 | 1 |
| 112 | 0x7c8504 | 0x7c8504 | 2 | 2 |
| 113 | 0x7c8508 | 0x7c8554 | 1 | 1 |
| 114 | 0x7c827c | 0x7c8288 | 1 | 2 |
| 115 | 0x7c828c | 0x7c8294 | 1 | 2 |
| 116 | 0x7c8298 | 0x7c82e8 | 1 | 1 |
| 117 | 0x7c8558 | 0x7c855c | 2 | 1 |
| 118 | 0x7c846c | 0x7c84c4 | 2 | 1 |
| 119 | 0x7c8560 | 0x7c8564 | 2 | 1 |
| 120 | 0x7c8568 | 0x7c8574 | 7 | 2 |
| 121 | 0x7c8578 | 0x7c85a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 110 | **Edges:** 182

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7904\n0x7c798f"]
    BB1["Block 1\n0x7c7990\n0x7c7997"]
    BB2["Block 2\n0x7c7998\n0x7c79a7"]
    BB3["Block 3\n0x7c79a8\n0x7c79b3"]
    BB4["Block 4\n0x7c79b4\n0x7c79c7"]
    BB5["Block 5\n0x7c79c8\n0x7c79db"]
    BB6["Block 6\n0x7c79dc\n0x7c79f3"]
    BB7["Block 7\n0x7c79f4\n0x7c7a07"]
    BB8["Block 8\n0x7c7a08\n0x7c7a17"]
    BB9["Block 9\n0x7c7a18\n0x7c7a1f"]
    BB10["Block 10\n0x7c7a20\n0x7c7a23"]
    BB11["Block 11\n0x7c7a24\n0x7c7a2b"]
    BB12["Block 12\n0x7c7a2c\n0x7c7a3f"]
    BB13["Block 13\n0x7c7a40\n0x7c7a57"]
    BB14["Block 14\n0x7c7a58\n0x7c7ab7"]
    BB15["Block 15\n0x7c7ab8\n0x7c7ad3"]
    BB16["Block 16\n0x7c7ad4\n0x7c7ad7"]
    BB17["Block 17\n0x7c7ad8\n0x7c7ae3"]
    BB18["Block 18\n0x7c7ae4\n0x7c7b07"]
    BB19["Block 19\n0x7c7b08\n0x7c7b1b"]
    BB20["Block 20\n0x7c7b1c\n0x7c7b23"]
    BB21["Block 21\n0x7c7b24\n0x7c7b47"]
    BB22["Block 22\n0x7c7b48\n0x7c7b57"]
    BB23["Block 23\n0x7c7b58\n0x7c7b67"]
    BB24["Block 24\n0x7c7b68\n0x7c7b73"]
    BB25["Block 25\n0x7c7b74\n0x7c7b7b"]
    BB26["Block 26\n0x7c7b7c\n0x7c7b7f"]
    BB27["Block 27\n0x7c7b80\n0x7c7b8b"]
    BB28["Block 28\n0x7c7b8c\n0x7c7ba3"]
    BB29["Block 29\n0x7c7ba4\n0x7c7bc7"]
    BB30["Block 30\n0x7c7bc8\n0x7c7bcf"]
    BB31["Block 31\n0x7c7bd0\n0x7c7bd7"]
    BB32["Block 32\n0x7c7bd8\n0x7c7bdf"]
    BB33["Block 33\n0x7c7be0\n0x7c7c17"]
    BB34["Block 34\n0x7c7c18\n0x7c7c1b"]
    BB35["Block 35\n0x7c7c1c\n0x7c7cab"]
    BB36["Block 36\n0x7c7cac\n0x7c7cc7"]
    BB37["Block 37\n0x7c7cc8\n0x7c7ccf"]
    BB38["Block 38\n0x7c7cd0\n0x7c7cdf"]
    BB39["Block 39\n0x7c7ce0\n0x7c7cf7"]
    BB40["Block 40\n0x7c7cf8\n0x7c7def"]
    BB41["Block 41\n0x7c7df0\n0x7c7edf"]
    BB42["Block 42\n0x7c7ee0\n0x7c7efb"]
    BB43["Block 43\n0x7c7efc\n0x7c7f1f"]
    BB44["Block 44\n0x7c7f20\n0x7c7f43"]
    BB45["Block 45\n0x7c7f44\n0x7c7f67"]
    BB46["Block 46\n0x7c7f68\n0x7c7f73"]
    BB47["Block 47\n0x7c7f74\n0x7c7f8b"]
    BB48["Block 48\n0x7c7f8c\n0x7c7fab"]
    BB49["Block 49\n0x7c7fac\n0x7c7fbb"]
    BB50["Block 50\n0x7c7fbc\n0x7c7fcb"]
    BB51["Block 51\n0x7c7fcc\n0x7c7fd3"]
    BB52["Block 52\n0x7c7fd4\n0x7c7fdb"]
    BB53["Block 53\n0x7c7fdc\n0x7c7fe3"]
    BB54["Block 54\n0x7c7fe4\n0x7c8007"]
    BB55["Block 55\n0x7c8008\n0x7c8023"]
    BB56["Block 56\n0x7c8024\n0x7c802b"]
    BB57["Block 57\n0x7c802c\n0x7c8037"]
    BB58["Block 58\n0x7c8038\n0x7c803b"]
    BB59["Block 59\n0x7c803c\n0x7c804b"]
    BB60["Block 60\n0x7c804c\n0x7c8053"]
    BB61["Block 61\n0x7c8054\n0x7c805b"]
    BB62["Block 62\n0x7c805c\n0x7c807f"]
    BB63["Block 63\n0x7c8080\n0x7c8083"]
    BB64["Block 64\n0x7c8084\n0x7c80ef"]
    BB65["Block 65\n0x7c80f0\n0x7c80f3"]
    BB66["Block 66\n0x7c80f4\n0x7c80f7"]
    BB67["Block 67\n0x7c80f8\n0x7c810b"]
    BB68["Block 68\n0x7c810c\n0x7c8127"]
    BB69["Block 69\n0x7c8128\n0x7c812b"]
    BB70["Block 70\n0x7c812c\n0x7c8133"]
    BB71["Block 71\n0x7c8134\n0x7c8137"]
    BB72["Block 72\n0x7c8138\n0x7c813f"]
    BB73["Block 73\n0x7c8140\n0x7c8167"]
    BB74["Block 74\n0x7c8168\n0x7c817f"]
    BB75["Block 75\n0x7c8180\n0x7c81cb"]
    BB76["Block 76\n0x7c81cc\n0x7c81cf"]
    BB77["Block 77\n0x7c81d0\n0x7c8207"]
    BB78["Block 78\n0x7c8208\n0x7c821b"]
    BB79["Block 79\n0x7c821c\n0x7c8227"]
    BB80["Block 80\n0x7c8228\n0x7c8237"]
    BB81["Block 81\n0x7c8238\n0x7c8243"]
    BB82["Block 82\n0x7c8244\n0x7c826b"]
    BB83["Block 83\n0x7c826c\n0x7c8273"]
    BB84["Block 84\n0x7c8274\n0x7c827b"]
    BB85["Block 85\n0x7c827c\n0x7c828b"]
    BB86["Block 86\n0x7c828c\n0x7c8297"]
    BB87["Block 87\n0x7c8298\n0x7c82eb"]
    BB88["Block 88\n0x7c82ec\n0x7c82ef"]
    BB89["Block 89\n0x7c82f0\n0x7c82f3"]
    BB90["Block 90\n0x7c82f4\n0x7c82f7"]
    BB91["Block 91\n0x7c82f8\n0x7c82fb"]
    BB92["Block 92\n0x7c82fc\n0x7c82ff"]
    BB93["Block 93\n0x7c8300\n0x7c8323"]
    BB94["Block 94\n0x7c8324\n0x7c8343"]
    BB95["Block 95\n0x7c8344\n0x7c835b"]
    BB96["Block 96\n0x7c835c\n0x7c8363"]
    BB97["Block 97\n0x7c8364\n0x7c836b"]
    BB98["Block 98\n0x7c836c\n0x7c836f"]
    BB99["Block 99\n0x7c8370\n0x7c844f"]
    BB100["Block 100\n0x7c8450\n0x7c845f"]
    BB101["Block 101\n0x7c8460\n0x7c8467"]
    BB102["Block 102\n0x7c8468\n0x7c846b"]
    BB103["Block 103\n0x7c846c\n0x7c84c7"]
    BB104["Block 104\n0x7c84c8\n0x7c8507"]
    BB105["Block 105\n0x7c8508\n0x7c8557"]
    BB106["Block 106\n0x7c8558\n0x7c855f"]
    BB107["Block 107\n0x7c8560\n0x7c8567"]
    BB108["Block 108\n0x7c8568\n0x7c8577"]
    BB109["Block 109\n0x7c8578\n0x7c85a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB109
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB109
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB109
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB109
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB108
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB108
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB39
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB83
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"COMPUTED JUMP"| BB70
    BB34 -->|"COMPUTED JUMP"| BB42
    BB34 -->|"COMPUTED JUMP"| BB43
    BB34 -->|"COMPUTED JUMP"| BB44
    BB34 -->|"COMPUTED JUMP"| BB45
    BB34 -->|"COMPUTED JUMP"| BB46
    BB34 -->|"COMPUTED JUMP"| BB31
    BB34 -->|"COMPUTED JUMP"| BB50
    BB34 -->|"COMPUTED JUMP"| BB53
    BB34 -->|"COMPUTED JUMP"| BB55
    BB34 -->|"COMPUTED JUMP"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB49
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB56
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB31
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB108
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB108
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"UNCONDITIONAL JUMP"| BB69
    BB44 -->|"UNCONDITIONAL JUMP"| BB69
    BB45 -->|"UNCONDITIONAL JUMP"| BB69
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB69
    BB49 -->|"UNCONDITIONAL JUMP"| BB69
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB67
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB68
    BB53 -->|"CONDITIONAL JUMP"| BB31
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB69
    BB55 -->|"CONDITIONAL JUMP"| BB31
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB71
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB71
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB71
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB71
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB72
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB83
    BB65 -->|"CONDITIONAL JUMP"| BB83
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB58
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB63
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB89
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB88
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB64
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB83
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB105
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB108
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB108
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB106
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB95
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB99
    BB93 -->|"CONDITIONAL JUMP"| BB91
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB99
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB99
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB84
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB107
    BB104 -->|"CONDITIONAL JUMP"| BB85
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB15
    BB108 -->|"FALL THROUGH"| BB109
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c7904 | 0x7c798f | 35 |
| 1 | 0x7c7990 | 0x7c7997 | 2 |
| 2 | 0x7c7998 | 0x7c79a7 | 4 |
| 3 | 0x7c79a8 | 0x7c79b3 | 3 |
| 4 | 0x7c79b4 | 0x7c79c7 | 5 |
| 5 | 0x7c79c8 | 0x7c79db | 5 |
| 6 | 0x7c79dc | 0x7c79f3 | 6 |
| 7 | 0x7c79f4 | 0x7c7a07 | 5 |
| 8 | 0x7c7a08 | 0x7c7a17 | 4 |
| 9 | 0x7c7a18 | 0x7c7a1f | 2 |
| 10 | 0x7c7a20 | 0x7c7a23 | 1 |
| 11 | 0x7c7a24 | 0x7c7a2b | 2 |
| 12 | 0x7c7a2c | 0x7c7a3f | 5 |
| 13 | 0x7c7a40 | 0x7c7a57 | 6 |
| 14 | 0x7c7a58 | 0x7c7ab7 | 24 |
| 15 | 0x7c7ab8 | 0x7c7ad3 | 7 |
| 16 | 0x7c7ad4 | 0x7c7ad7 | 1 |
| 17 | 0x7c7ad8 | 0x7c7ae3 | 3 |
| 18 | 0x7c7ae4 | 0x7c7b07 | 9 |
| 19 | 0x7c7b08 | 0x7c7b1b | 5 |
| 20 | 0x7c7b1c | 0x7c7b23 | 2 |
| 21 | 0x7c7b24 | 0x7c7b47 | 9 |
| 22 | 0x7c7b48 | 0x7c7b57 | 4 |
| 23 | 0x7c7b58 | 0x7c7b67 | 4 |
| 24 | 0x7c7b68 | 0x7c7b73 | 3 |
| 25 | 0x7c7b74 | 0x7c7b7b | 2 |
| 26 | 0x7c7b7c | 0x7c7b7f | 1 |
| 27 | 0x7c7b80 | 0x7c7b8b | 3 |
| 28 | 0x7c7b8c | 0x7c7ba3 | 6 |
| 29 | 0x7c7ba4 | 0x7c7bc7 | 9 |
| 30 | 0x7c7bc8 | 0x7c7bcf | 2 |
| 31 | 0x7c7bd0 | 0x7c7bd7 | 2 |
| 32 | 0x7c7bd8 | 0x7c7bdf | 2 |
| 33 | 0x7c7be0 | 0x7c7c17 | 14 |
| 34 | 0x7c7c18 | 0x7c7c1b | 1 |
| 35 | 0x7c7c1c | 0x7c7cab | 36 |
| 36 | 0x7c7cac | 0x7c7cc7 | 7 |
| 37 | 0x7c7cc8 | 0x7c7ccf | 2 |
| 38 | 0x7c7cd0 | 0x7c7cdf | 4 |
| 39 | 0x7c7ce0 | 0x7c7cf7 | 6 |
| 40 | 0x7c7cf8 | 0x7c7def | 62 |
| 41 | 0x7c7df0 | 0x7c7edf | 60 |
| 42 | 0x7c7ee0 | 0x7c7efb | 7 |
| 43 | 0x7c7efc | 0x7c7f1f | 9 |
| 44 | 0x7c7f20 | 0x7c7f43 | 9 |
| 45 | 0x7c7f44 | 0x7c7f67 | 9 |
| 46 | 0x7c7f68 | 0x7c7f73 | 3 |
| 47 | 0x7c7f74 | 0x7c7f8b | 6 |
| 48 | 0x7c7f8c | 0x7c7fab | 8 |
| 49 | 0x7c7fac | 0x7c7fbb | 4 |
| 50 | 0x7c7fbc | 0x7c7fcb | 4 |
| 51 | 0x7c7fcc | 0x7c7fd3 | 2 |
| 52 | 0x7c7fd4 | 0x7c7fdb | 2 |
| 53 | 0x7c7fdc | 0x7c7fe3 | 2 |
| 54 | 0x7c7fe4 | 0x7c8007 | 9 |
| 55 | 0x7c8008 | 0x7c8023 | 7 |
| 56 | 0x7c8024 | 0x7c802b | 2 |
| 57 | 0x7c802c | 0x7c8037 | 3 |
| 58 | 0x7c8038 | 0x7c803b | 1 |
| 59 | 0x7c803c | 0x7c804b | 4 |
| 60 | 0x7c804c | 0x7c8053 | 2 |
| 61 | 0x7c8054 | 0x7c805b | 2 |
| 62 | 0x7c805c | 0x7c807f | 9 |
| 63 | 0x7c8080 | 0x7c8083 | 1 |
| 64 | 0x7c8084 | 0x7c80ef | 27 |
| 65 | 0x7c80f0 | 0x7c80f3 | 1 |
| 66 | 0x7c80f4 | 0x7c80f7 | 1 |
| 67 | 0x7c80f8 | 0x7c810b | 5 |
| 68 | 0x7c810c | 0x7c8127 | 7 |
| 69 | 0x7c8128 | 0x7c812b | 1 |
| 70 | 0x7c812c | 0x7c8133 | 2 |
| 71 | 0x7c8134 | 0x7c8137 | 1 |
| 72 | 0x7c8138 | 0x7c813f | 2 |
| 73 | 0x7c8140 | 0x7c8167 | 10 |
| 74 | 0x7c8168 | 0x7c817f | 6 |
| 75 | 0x7c8180 | 0x7c81cb | 19 |
| 76 | 0x7c81cc | 0x7c81cf | 1 |
| 77 | 0x7c81d0 | 0x7c8207 | 14 |
| 78 | 0x7c8208 | 0x7c821b | 5 |
| 79 | 0x7c821c | 0x7c8227 | 3 |
| 80 | 0x7c8228 | 0x7c8237 | 4 |
| 81 | 0x7c8238 | 0x7c8243 | 3 |
| 82 | 0x7c8244 | 0x7c826b | 10 |
| 83 | 0x7c826c | 0x7c8273 | 2 |
| 84 | 0x7c8274 | 0x7c827b | 2 |
| 85 | 0x7c827c | 0x7c828b | 4 |
| 86 | 0x7c828c | 0x7c8297 | 3 |
| 87 | 0x7c8298 | 0x7c82eb | 21 |
| 88 | 0x7c82ec | 0x7c82ef | 1 |
| 89 | 0x7c82f0 | 0x7c82f3 | 1 |
| 90 | 0x7c82f4 | 0x7c82f7 | 1 |
| 91 | 0x7c82f8 | 0x7c82fb | 1 |
| 92 | 0x7c82fc | 0x7c82ff | 1 |
| 93 | 0x7c8300 | 0x7c8323 | 9 |
| 94 | 0x7c8324 | 0x7c8343 | 8 |
| 95 | 0x7c8344 | 0x7c835b | 6 |
| 96 | 0x7c835c | 0x7c8363 | 2 |
| 97 | 0x7c8364 | 0x7c836b | 2 |
| 98 | 0x7c836c | 0x7c836f | 1 |
| 99 | 0x7c8370 | 0x7c844f | 56 |
| 100 | 0x7c8450 | 0x7c845f | 4 |
| 101 | 0x7c8460 | 0x7c8467 | 2 |
| 102 | 0x7c8468 | 0x7c846b | 1 |
| 103 | 0x7c846c | 0x7c84c7 | 23 |
| 104 | 0x7c84c8 | 0x7c8507 | 16 |
| 105 | 0x7c8508 | 0x7c8557 | 20 |
| 106 | 0x7c8558 | 0x7c855f | 2 |
| 107 | 0x7c8560 | 0x7c8567 | 2 |
| 108 | 0x7c8568 | 0x7c8577 | 4 |
| 109 | 0x7c8578 | 0x7c85a7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 11 |
| 7 | 13 |
| 13 | 14 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 24 | 25 |
| 15 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 32 | 35 |
| 30 | 36 |
| 30 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 40 | 47 |
| 40 | 49 |
| 49 | 50 |
| 40 | 51 |
| 51 | 52 |
| 51 | 53 |
| 52 | 54 |
| 51 | 55 |
| 40 | 57 |
| 57 | 59 |
| 40 | 60 |
| 40 | 61 |
| 40 | 62 |
| 40 | 63 |
| 40 | 64 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 72 | 73 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 79 | 80 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 86 | 89 |
| 79 | 91 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 95 | 96 |
| 94 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 99 | 101 |
| 97 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 108 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 115 | 116 |
| 112 | 117 |
| 108 | 118 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 40 | — | 11 | 0..10 | 65, 63, 62, 61, 60, 57, 56, 51, 49, 47, 41 | out_edges=11 |
| jump_table_candidate | 40 | 0x7c7c18 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| call_arg | callee: (ram, 0x324d70, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001030, 8) |
| global_write | addr: (unique, 0x10001048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    ProcessLightsForEntity["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> ProcessLightsForEntity
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    Get2dEffect_callee["Get2dEffect"]
    ProcessLightsForEntity -->|"call"| Get2dEffect_callee
    operator__callee["operator*"]
    ProcessLightsForEntity -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLightsForEntity -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    ProcessLightsForEntity -->|"call"| TransformPoint_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ProcessLightsForEntity -->|"call"| LaRiotsActiveHere_callee
    TransformPoint_callee["TransformPoint"]
    ProcessLightsForEntity -->|"call"| TransformPoint_callee
    Normalise_callee["Normalise"]
    ProcessLightsForEntity -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ProcessLightsForEntity -->|"call"| Normalise_callee
    RegisterCorona_callee["RegisterCorona"]
    ProcessLightsForEntity -->|"call"| RegisterCorona_callee
    ShouldLightsBeFlashing_callee["ShouldLightsBeFlashing"]
    ProcessLightsForEntity -->|"call"| ShouldLightsBeFlashing_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ProcessLightsForEntity -->|"call"| LaRiotsActiveHere_callee
    RegisterCorona_callee["RegisterCorona"]
    ProcessLightsForEntity -->|"call"| RegisterCorona_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ProcessLightsForEntity -->|"call"| LaRiotsActiveHere_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessLightsForEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessLightsForEntity -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessLightsForEntity -->|"call"| Multiply3x3_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    rand_callee["rand"]
    ProcessLightsForEntity -->|"call"| rand_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    RegisterCorona_callee["RegisterCorona"]
    ProcessLightsForEntity -->|"call"| RegisterCorona_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    AddLight_callee["AddLight"]
    ProcessLightsForEntity -->|"call"| AddLight_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    None_callee[""]
    ProcessLightsForEntity -->|"call"| None_callee
    AddLight_callee["AddLight"]
    ProcessLightsForEntity -->|"call"| AddLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLightsForEntity` | `CEntity` | `0x330f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c7974` | No | No |  |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x7c7ac0` | No | Yes | Get2dEffect |
| `operator*` | `—` | `0x3272a0` | `0x7c7af8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7c7b38` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x7c7b54` | No | Yes | TransformPoint |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x7c7bd0` | No | Yes | LaRiotsActiveHere |
| `TransformPoint` | `—` | `0x323900` | `0x7c7cec` | No | Yes | TransformPoint |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c7d28` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c7da8` | No | Yes | Normalise |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x7c7ed8` | No | No |  |
| `ShouldLightsBeFlashing` | `CBridge` | `0x324d70` | `0x7c7fdc` | No | Yes | ShouldLightsBeFlashing |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x7c8030` | No | Yes | LaRiotsActiveHere |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x7c80e8` | No | No |  |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x7c812c` | No | Yes | LaRiotsActiveHere |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7c816c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7c8178` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x7c8184` | No | Yes | Multiply3x3 |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c82b4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c82b8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c82bc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c8300` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c83ac` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c83c0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c83d0` | No | No |  |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x7c8438` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c8494` | No | No |  |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7c84f8` | No | Yes | AddLight |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c8524` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c8528` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c852c` | No | No |  |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7c8564` | No | Yes | AddLight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949858` | — | — | DATA | No | Yes |
| `0x330f5c` | CEntity::ProcessLightsForEntity | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x886170` | — | — | INDIRECTION | No | Yes |
| `0x909420` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
