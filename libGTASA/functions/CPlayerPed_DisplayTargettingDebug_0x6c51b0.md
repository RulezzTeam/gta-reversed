# Function: `DisplayTargettingDebug`

> **Qualified Name:** `CPlayerPed::DisplayTargettingDebug`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c51b0` |
| **Signature** | `void DisplayTargettingDebug(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 499 |
| **Body Range** | `0x6c51b0` .. `0x6c597b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2671
DWARF DIE: e1a389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DisplayTargettingDebug(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c51b0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void DisplayTargettingDebug(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: GetHeadAndFootPositions @ 0x31b5a0 | CPed
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: GetPedStateString @ 0x31e800 | CPed
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: TargetWeaponRangeMultiplier @ 0x31b430 | CWeapon
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * CALLEE: FindTargetPriority @ 0x6c597c | CPlayerPed
 * CALLEE: LOSBlockedBetweenPeds @ 0x6c45d4 | (global)
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float[130] | float[130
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: Char * | Char
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: StorageType * | StorageType
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPedPool * | CPedPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2671
   DWARF DIE: e1a389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DisplayTargettingDebug(CPlayerPed * this) */

void __thiscall CPlayerPed::DisplayTargettingDebug(CPlayerPed *this)

{
  CSimpleTransform *pCVar1;
  uint8 *puVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  CPedPool *pCVar5;
  RwReal RVar6;
  bool bVar7;
  int8 iVar8;
  Char *pCVar9;
  CWeaponInfo *pCVar10;
  CWeaponInfo *pCVar11;
  UInt8 red;
  UInt8 green;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 c2;
  CMatrix *pCVar12;
  uint8 *puVar13;
  uint16 w;
  CPlayerPed *pPed1;
  uint8 h;
  StorageType *pauVar14;
  uint8 *puVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  RwReal RVar22;
  undefined4 uVar23;
  float fVar24;
  RwReal RVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float y;
  undefined8 uVar31;
  CRGBA aCStack_338 [2];
  CRGBA aCStack_330 [2];
  CRGBA aCStack_328 [2];
  CRGBA aCStack_320 [2];
  CRGBA aCStack_318 [2];
  CRGBA aCStack_310 [2];
  CRGBA aCStack_308 [2];
  CRGBA aCStack_300 [2];
  float local_2f8 [130];
  RwV3d local_f0;
  RwV3d local_e0;
  RwV3d local_d0;
  RwV3d local_c0;
  CRGBA aCStack_b0 [2];
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: CVector vecPedFeet@[???]
                       Unresolved local var: CVector vecPedHead@[???]
                       Unresolved local var: CVector vecScreenCoorsHead@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fOrientationOfCamera@[???]
                       Unresolved local var: float fOrientationOfPlayer@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: CVector vecScreenCoorsFeet@[???] */
  CFont::SetFontStyle('\x01');
  CFont::SetBackground('\0','\0');
  CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight / 448.0)));
  CFont::SetOrientation('\0');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
  CFont::SetProportional('\x01');
  CRGBA::CRGBA(aCStack_a8,0xff,0xff,0xff,0xff);
  CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x98));
  CRGBA::CRGBA(aCStack_b0,'\0','\0','\0',0xff);
  CFont::SetDropColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0xa0));
  CFont::SetEdge('\0');
  local_c0.x = 0.0;
  local_c0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_c0.z = 0.0;
  local_d0.x = 0.0;
  local_d0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_d0.z = 0.0;
  CPed::GetHeadAndFootPositions(&this->super_CPed,(CVector *)&local_c0,(CVector *)&local_d0,true);
  local_e0.x = 0.0;
  local_e0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_e0.z = 0.0;
  local_f0.x = 0.0;
  local_f0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_f0.z = 0.0;
  bVar7 = CSprite::CalcScreenCoors(&local_c0,&local_e0,(float *)0x0,(float *)0x0,true,true);
  if ((bVar7) &&
     (bVar7 = CSprite::CalcScreenCoors(&local_d0,&local_f0,(float *)0x0,(float *)0x0,true,true),
     bVar7)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: GxtChar[256] String@[DW_OP_breg31(sp): +128] */
    pCVar9 = (Char *)CPed::GetPedStateString(&this->super_CPed);
    AsciiToGxtChar(pCVar9,(GxtChar *)(local_2f8 + 2));
    CFont::PrintString((local_e0.x + local_f0.x) * 0.5,local_e0.y,(GxtChar *)(local_2f8 + 2));
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar4 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  iVar8 = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar10 = CWeaponInfo::GetWeaponInfo(eVar4,iVar8);
  fVar18 = CGeneral::GetATanOfXY(TheCamera.m_cameraMatrix.xy,TheCamera.m_cameraMatrix.yy);
  pCVar12 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar19 = CGeneral::GetATanOfXY(pCVar12->xy,pCVar12->yy);
  fVar18 = CGeneral::LimitRadianAngle(fVar18);
  fVar19 = CGeneral::LimitRadianAngle(fVar19);
  pCVar5 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  lVar16 = (long)CPools::ms_pPedPool->m_nSize;
  if (CPools::ms_pPedPool->m_nSize != 0) {
    pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    do {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      lVar16 = lVar16 + -1;
      if (-1 < (char)pCVar5->m_aFlags[lVar16]) {
        pauVar14 = pCVar5->m_aStorage;
        pPed1 = (CPlayerPed *)(pauVar14 + lVar16);
                    /* Begin: inline int32 GetPedState(CPed * this) */
        if ((((pPed1 != (CPlayerPed *)0x0) && (pPed1 != this)) &&
            ((*(uint *)(pauVar14[lVar16] + 0x54c) & 0xfffffffe) != 0x36)) &&
           (((pauVar14[lVar16][0x58b] >> 4 & 1) == 0 &&
            (bVar7 = CPedGroups::AreInSameGroup((CPed *)pPed1,&this->super_CPed), !bVar7)))) {
          puVar13 = pauVar14[lVar16] + 0x18;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          puVar15 = pauVar14[lVar16] + 8;
          eVar4 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType;
          puVar2 = puVar15;
          if (*(long *)puVar13 != 0) {
            puVar2 = (uint8 *)(*(long *)puVar13 + 0x30);
          }
          uVar31 = *(undefined8 *)puVar2;
          fVar30 = *(float *)(puVar2 + 8);
          iVar8 = CPed::GetWeaponSkill(&this->super_CPed,eVar4);
          pCVar11 = CWeaponInfo::GetWeaponInfo(eVar4,iVar8);
                    /* Begin: lexical_block_10_4_1
                       Unresolved local var: float FlatDist@[???] */
                    /* Begin: inline int32 GetPedType(CPed * this) */
          if (((((byte)pCVar11->m_nFlags >> 1 & 1) != 0) ||
              (pCVar12 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
              uVar20 = pCVar12->tx, uVar23 = pCVar12->ty, fVar21 = (float)uVar31 - (float)uVar20,
              fVar24 = (float)((ulong)uVar31 >> 0x20) - (float)uVar23,
              pCVar12->tz - fVar30 <= SQRT(fVar21 * fVar21 + fVar24 * fVar24))) &&
             (((*(int *)(pauVar14[lVar16] + 0x720) != 0 && (*(int *)(pauVar14[lVar16] + 0x720) != 1)
               ) || (CGameLogic::bPlayersCannotTargetEachother == false)))) {
            CPed::GetHeadAndFootPositions
                      ((CPed *)pPed1,(CVector *)&local_c0,(CVector *)&local_d0,true);
            bVar7 = CSprite::CalcScreenCoors
                              (&local_c0,&local_e0,(float *)0x0,(float *)0x0,true,true);
            if ((bVar7) &&
               (bVar7 = CSprite::CalcScreenCoors
                                  (&local_d0,&local_f0,(float *)0x0,(float *)0x0,true,true), bVar7))
            {
                    /* Begin: lexical_block_10_6
                       Unresolved local var: float fWeaponRange@[???]
                       Unresolved local var: float fPedDistance@[???] */
              RVar22 = local_e0.x;
              if (local_e0.x <= 0.0) {
                RVar22 = 0.0;
              }
              RVar25 = local_f0.x;
              if (local_f0.x <= 0.0) {
                RVar25 = 0.0;
              }
              RVar22 = (RwReal)NEON_fminnm(RVar22,(float)RsGlobal.screenWidth);
              RVar25 = (RwReal)NEON_fminnm(RVar25,(float)RsGlobal.screenWidth);
                    /* Begin: inline float GetTargetRange(CWeaponInfo * this) */
              if (local_e0.y <= 0.0) {
                local_e0.y = 0.0;
              }
              if (local_f0.y <= 0.0) {
                local_f0.y = 0.0;
              }
              local_e0.y = (RwReal)NEON_fminnm(local_e0.y,(float)RsGlobal.screenHeight);
              local_f0.y = (RwReal)NEON_fminnm(local_f0.y,(float)RsGlobal.screenHeight);
              local_e0.x = RVar22;
              local_f0.x = RVar25;
              fVar21 = pCVar10->m_fTargetRange;
              fVar30 = CWeapon::TargetWeaponRangeMultiplier((CEntity *)pPed1,(CEntity *)this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar12 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
              puVar2 = puVar15;
              if (*(long *)puVar13 != 0) {
                puVar2 = (uint8 *)(*(long *)puVar13 + 0x30);
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              pCVar3 = pCVar1;
              if (pCVar12 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar12->tx;
              }
              uVar28 = (pCVar3->m_translate).super_RwV3d.y;
              uVar29 = (pCVar3->m_translate).super_RwV3d.z;
              fVar26 = (float)*(undefined8 *)(puVar2 + 4) - (float)uVar28;
              fVar27 = (float)((ulong)*(undefined8 *)(puVar2 + 4) >> 0x20) - (float)uVar29;
              fVar24 = *(float *)puVar2 - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              fVar24 = SQRT(fVar26 * fVar26 + fVar24 * fVar24 + fVar27 * fVar27);
              if (fVar24 < fVar21 * fVar30) {
                    /* Begin: lexical_block_10_6_13
                       Unresolved local var: GxtChar[256] String@[DW_OP_breg31(sp): +128]
                       Unresolved local var: float[2] fTargetValues@[???] */
                pCVar9 = (Char *)CPed::GetPedStateString((CPed *)pPed1);
                AsciiToGxtChar(pCVar9,(GxtChar *)(local_2f8 + 2));
                CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0
                                                               ) * 0.7)));
                    /* Begin: lexical_block_10_6_13_0 - Disjoint
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_10_6_13_0_0 - Disjoint
                       Unresolved local var: float fOrientationToPed@[???]
                       Unresolved local var: float fOrientationDiff@[???]
                       Unresolved local var: float fTestTargetValue@[???] */
                    /* Begin: inline float Sqrt(float f) */
                lVar17 = 0;
                local_2f8[0] = 0.0;
                local_2f8[1] = 0.0;
                do {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar12 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
                  ;
                  puVar2 = puVar15;
                  if (*(long *)puVar13 != 0) {
                    puVar2 = (uint8 *)(*(long *)puVar13 + 0x30);
                  }
                  pCVar3 = pCVar1;
                  if (pCVar12 != (CMatrix *)0x0) {
                    pCVar3 = (CSimpleTransform *)&pCVar12->tx;
                  }
                  fVar30 = CGeneral::GetATanOfXY
                                     (*(float *)puVar2 - (pCVar3->m_translate).super_RwV3d.x,
                                      *(float *)(puVar2 + 4) - (pCVar3->m_translate).super_RwV3d.y);
                  fVar21 = CGeneral::LimitRadianAngle(fVar30);
                  fVar30 = fVar18;
                  if (lVar17 != 0) {
                    fVar30 = fVar19;
                  }
                  RVar22 = local_e0.x;
                  fVar30 = ABS(fVar21 - fVar30) * -0.7853982 + 1.0;
                    /* Begin: inline float Max(float v1, float v2) */
                  if (fVar30 <= 0.0) {
                    fVar30 = 0.0;
                  }
                  fVar26 = local_f0.x - local_e0.x;
                  fVar27 = (local_f0.y - local_e0.y) * 0.1;
                  y = local_e0.y + (float)(int)lVar17 * fVar27;
                  fVar21 = (1.0 / SQRT(SQRT(fVar24))) * fVar30;
                  if (fVar24 <= 1.0) {
                    fVar21 = fVar30;
                  }
                  local_2f8[lVar17] = fVar21;
                  if (lVar17 == 0) {
                    red = 0xff;
                    green = '\0';
                  }
                  else {
                    green = 0xff;
                    red = '\0';
                  }
                  CRGBA::CRGBA(aCStack_300,red,green,'\0',0xff);
                  CRGBA::CRGBA(aCStack_308,'\0','\0','\0','\0');
                  CSprite2d::DrawBarChart
                            (RVar22,y,(uint16)(int)fVar26,(uint8)(int)fVar27,fVar21 * 100.0,'\0',
                             '\0','\0',(RwRGBA)SUB84(aCStack_300,0),(RwRGBA)SUB84(aCStack_308,0));
                  lVar17 = lVar17 + 1;
                } while (lVar17 != 2);
                RVar22 = local_e0.x;
                fVar24 = local_f0.y - local_e0.y;
                fVar26 = local_f0.x - local_e0.x;
                fVar30 = local_e0.y + fVar24 * 0.2;
                fVar21 = FindTargetPriority(this,(CEntity *)pPed1);
                CRGBA::CRGBA(aCStack_310,'\0','\0',0xff,0xff);
                CRGBA::CRGBA(aCStack_318,'\0','\0','\0','\0');
                CSprite2d::DrawBarChart
                          (RVar22,fVar30 + -1.0,(uint16)(int)fVar26,(uint8)(int)(fVar24 * 0.1),
                           fVar21 * 100.0,'\0','\0','\0',(RwRGBA)SUB84(aCStack_310,0),
                           (RwRGBA)SUB84(aCStack_318,0));
                bVar7 = LOSBlockedBetweenPeds((CEntity *)this,(CEntity *)pPed1);
                RVar25 = local_e0.x;
                RVar6 = local_e0.y;
                RVar22 = local_f0.y;
                if (bVar7) {
                  w = (uint16)(int)(local_f0.x - local_e0.x);
                  h = (uint8)(int)((local_f0.y - local_e0.y) * 0.1);
                  CRGBA::CRGBA(aCStack_320,0xff,'\0','\0',0xff);
                  CRGBA::CRGBA(aCStack_328,'\0','\0','\0','\0');
                  c = SUB84(aCStack_320,0);
                  c2 = SUB84(aCStack_328,0);
                  fVar30 = 100.0;
                }
                else {
                    /* Begin: lexical_block_10_6_13_1
                       Unresolved local var: float fBestValue@[???] */
                  fVar21 = *(float *)((ulong)local_2f8 | (ulong)(local_2f8[0] <= local_2f8[1]) << 2)
                  ;
                  w = (uint16)(int)(local_f0.x - local_e0.x);
                  h = (uint8)(int)((local_f0.y - local_e0.y) * 0.1);
                  fVar30 = FindTargetPriority(this,(CEntity *)pPed1);
                  fVar30 = fVar21 * fVar30 * 300.0;
                  CRGBA::CRGBA(aCStack_330,0xff,0xff,0xff,0xff);
                  CRGBA::CRGBA(aCStack_338,'\0','\0','\0','\0');
                  c = SUB84(aCStack_330,0);
                  c2 = SUB84(aCStack_338,0);
                }
                CSprite2d::DrawBarChart
                          (RVar25,RVar6 + (RVar22 - RVar6) * 0.3 + -1.0,w,h,fVar30,'\0','\0','\0',
                           (CRGBA)c,(CRGBA)c2);
              }
            }
          }
        }
      }
    } while ((int)lVar16 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c51d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c51e8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 2 | `0x6c51e8` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6c51e8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6c51e8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6c51e8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6c51e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c51e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c51e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c51f4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 10 | `0x6c51f4` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c51f4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c51f4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c51f4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c51f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c51f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c51f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c520c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 18 | `0x6c5210` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 19 | `0x6c5210` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000b52, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6c5210` | **CAST** | `(unique, 0x10000b52, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 21 | `0x6c5214` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 22 | `0x6c5214` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000b56, 16)` | P-code operation |
| 23 | `0x6c5214` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c5214` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c5214` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c5214` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c5214` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c5214` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c5214` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c5214` | **CAST** | `(unique, 0x10000b56, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 31 | `0x6c521c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 32 | `0x6c521c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c521c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c521c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c521c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c521c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c521c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c521c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c522c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 40 | `0x6c5230` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 41 | `0x6c5234` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 42 | `0x6c5234` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000b66, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6c5234` | **CAST** | `(unique, 0x10000b66, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 44 | `0x6c5238` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 45 | `0x6c5238` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000b6a, 16)` | P-code operation |
| 46 | `0x6c5238` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c5238` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c5238` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c5238` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c5238` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6c5238` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6c5238` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c5238` | **CAST** | `(unique, 0x10000b6a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 54 | `0x6c5240` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 55 | `0x6c5240` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6c5240` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6c5240` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6c5240` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6c5240` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c5240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c5240` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c5244` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c5258` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 64 | `0x6c5258` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c5258` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6c5258` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c5258` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c5258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c5258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c5258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c525c` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x100001e9, 4), (const, 0xffffff68, 4)` | Integer addition |
| 72 | `0x6c5260` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000b7a, 4)` | Direct function call |
| 73 | `0x6c5260` | **SUBPIECE** | `(unique, 0x100001e9, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6c5260` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c5260` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c5260` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c5260` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6c5260` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c5260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c5260` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6c5260` | **CAST** | `(unique, 0x10000b7a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 82 | `0x6c5264` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c5278` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 84 | `0x6c5278` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6c5278` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c5278` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6c5278` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c5278` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c5278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6c5278` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6c527c` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x100001e9, 4), (const, 0xffffff60, 4)` | Integer addition |
| 92 | `0x6c5280` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10000b7e, 4)` | Direct function call |
| 93 | `0x6c5280` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c5280` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6c5280` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6c5280` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6c5280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c5280` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c5280` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6c5280` | **CAST** | `(unique, 0x10000b7e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 101 | `0x6c5288` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 102 | `0x6c5288` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c5288` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6c5288` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6c5288` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6c5288` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6c5288` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6c5288` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c528c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6c5290` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c529c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 112 | `0x6c529c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x6c529c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x6c52a0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x6c52a4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 116 | `0x6c52a4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x6c52a4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x6c52a8` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x6c52ac` | **CALL** | `` | `(ram, 0x31b5a0, 8), (unique, 0x10000b82, 8), (unique, 0x10000b8a, 8),...` | Direct function call |
| 120 | `0x6c52ac` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6c52ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6c52ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6c52ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6c52ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6c52ac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6c52ac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6c52ac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6c52ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6c52ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6c52ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6c52ac` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x6c52ac` | **CAST** | `(unique, 0x10000b8a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 133 | `0x6c52ac` | **CAST** | `(unique, 0x10000b92, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 134 | `0x6c52b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c52b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6c52c8` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 137 | `0x6c52c8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x6c52c8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x6c52cc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x6c52d0` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 141 | `0x6c52d0` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x6c52d0` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x6c52d4` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x6c52d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 145 | `0x6c52d8` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6c52d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6c52d8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6c52d8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c52d8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6c52d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6c52d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6c52d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6c52dc` | **CBRANCH** | `` | `(ram, 0x6c532c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6c52e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6c52e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6c52f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 164 | `0x6c52f8` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6c52f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6c52f8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6c52f8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6c52f8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6c52f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6c52f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6c52f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6c52fc` | **CBRANCH** | `` | `(ram, 0x6c532c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6c5304` | **CALL** | `(unique, 0x10000ba2, 8)` | `(ram, 0x31e800, 8), (unique, 0x10000b9a, 8)` | Direct function call |
| 181 | `0x6c5304` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6c5304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6c5304` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6c5304` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6c5304` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6c5304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6c5304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6c5304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6c5304` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x6c5304` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ba2, 8)` | Type cast without changing bit representation |
| 198 | `0x6c5308` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd08, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6c5308` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000976, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6c530c` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x10000baa, 8)` | Direct function call |
| 201 | `0x6c530c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6c530c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6c530c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6c530c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c530c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6c530c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c530c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6c530c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6c530c` | **CAST** | `(unique, 0x10000baa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x6c5310` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x6c5310` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6c5314` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x6c5318` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd08, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6c5318` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000986, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x6c531c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point addition |
| 223 | `0x6c5324` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 224 | `0x6c5328` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff24...` | Direct function call |
| 225 | `0x6c5328` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6c5328` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6c5328` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6c5328` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6c5328` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6c5328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6c5328` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6c5328` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6c5328` | **CAST** | `(unique, 0x10000bb2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x6c532c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x6c532c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 243 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6c532c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6c532c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6c532c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6c532c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6c532c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6c532c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6c532c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6c532c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6c532c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051c, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6c5338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000996, 8)` | Load value from memory address |
| 261 | `0x6c5338` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6c5338` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000534, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6c5338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x6c5338` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6c533c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000bba, 8)` | Direct function call |
| 266 | `0x6c533c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6c533c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6c533c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6c533c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6c533c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6c533c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6c533c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6c533c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6c533c` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x6c5348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 283 | `0x6c5348` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6c5348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6c5348` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6c5348` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6c5348` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6c5348` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6c5348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6c5348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6c5360` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (ram, 0xcbb250, 4), (ram, 0xcbb254, 4)` | Direct function call |
| 299 | `0x6c5360` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6c5360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6c5360` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6c5360` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6c5360` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6c5360` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6c5360` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6c5360` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6c5364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x6c5364` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6c5364` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6c5364` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x1000075c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6c5364` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6c5364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6c536c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 321 | `0x6c536c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x6c536c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6c536c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6c5374` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 325 | `0x6c5374` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6c5374` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6c5374` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6c5374` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6c5374` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6c5374` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6c5374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6c5374` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6c5380` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 341 | `0x6c5380` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6c5380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6c5380` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6c5380` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6c5380` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6c5380` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6c5380` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6c5380` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6c538c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 357 | `0x6c538c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6c538c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6c538c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6c538c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6c538c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6c538c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c538c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6c538c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c538c` | **COPY** | `(unique, 0x10000aca, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 373 | `0x6c53a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x6c53a0` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 375 | `0x6c53a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6c53a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 377 | `0x6c53a4` | **CBRANCH** | `` | `(ram, 0x6c594c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 378 | `0x6c53b0` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6c53b0` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6c53b0` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x1000076c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6c53b0` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6c53b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6c53d4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 384 | `0x6c5400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x6c5400` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6c5400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6c5400` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6c5400` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6c5400` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6c5400` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6c5400` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6c5400` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6c5400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6c5404` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 403 | `0x6c5408` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x6c5408` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x6c540c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000bc2, 1)` | Signed integer less-than (<) |
| 406 | `0x6c540c` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6c540c` | **CAST** | `(unique, 0x10000bc2, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 408 | `0x6c5410` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 409 | `0x6c5410` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6c5418` | **PTRADD** | `(unique, 0x10000bc3, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x6c5418` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000bc3, 8)` | Type cast without changing bit representation |
| 412 | `0x6c541c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x6c541c` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 414 | `0x6c5420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 415 | `0x6c5424` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6c542c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8)` | Load value from memory address |
| 417 | `0x6c542c` | **PTRADD** | `(unique, 0x1000078c, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x6c542c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6c542c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000794, 8), (const, 0x54c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x6c542c` | **CAST** | `(unique, 0x10000bcb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 421 | `0x6c5430` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 422 | `0x6c5434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 423 | `0x6c5438` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x6c5440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x6c5440` | **PTRADD** | `(unique, 0x100007ac, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x6c5440` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6c5440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b4, 8), (const, 0x58b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x6c5444` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000458, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x6c5444` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x6c5444` | **INT_RIGHT** | `(unique, 0x10000457, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x6c5444` | **INT_AND** | `(unique, 0x10000458, 1)` | `(unique, 0x10000457, 1), (const, 0x1, 1)` | Bitwise AND |
| 432 | `0x6c5450` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x10000bd3, 8), (unique, 0x10000bdb, 8)` | Direct function call |
| 433 | `0x6c5450` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6c5450` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6c5450` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6c5450` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6c5450` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6c5450` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6c5450` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6c5450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6c5450` | **CAST** | `(unique, 0x10000bd3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 449 | `0x6c5450` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x6c5454` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (unique, 0x100004a7, 1)` | Conditional branch based on boolean condition |
| 451 | `0x6c5454` | **BOOL_NEGATE** | `(unique, 0x100004a7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 452 | `0x6c545c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be3, 8)` | Load value from memory address |
| 453 | `0x6c545c` | **PTRADD** | `(unique, 0x100007e4, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x6c545c` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6c545c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100007ec, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x6c545c` | **CAST** | `(unique, 0x10000be3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 457 | `0x6c5460` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 458 | `0x6c5460` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 459 | `0x6c5460` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6c5460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058c, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6c5468` | **INT_ADD** | `(unique, 0x10000beb, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 462 | `0x6c5468` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000beb, 8)` | Type cast without changing bit representation |
| 463 | `0x6c546c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 464 | `0x6c5474` | **PTRADD** | `(unique, 0x10000804, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x6c5474` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6c5474` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000080c, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x6c5478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009be, 8)` | Load value from memory address |
| 468 | `0x6c5478` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6c5478` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x100005a4, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6c5478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000824, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x6c5478` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6c547c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6c547c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b26, 8), (unique, 0x10000b2e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6c547c` | **COPY** | `(unique, 0x10000b26, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 475 | `0x6c547c` | **COPY** | `(unique, 0x10000b2e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 476 | `0x6c5480` | **LOAD** | `(register, 0x5180, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8)` | Load value from memory address |
| 477 | `0x6c5480` | **CAST** | `(unique, 0x10000bf3, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 478 | `0x6c5484` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8)` | Load value from memory address |
| 479 | `0x6c5484` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x6c5484` | **CAST** | `(unique, 0x10000bfb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 481 | `0x6c548c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000c03, 8), (unique, 0x48f00, 4)` | Direct function call |
| 482 | `0x6c548c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6c548c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6c548c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6c548c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6c548c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6c548c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6c548c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6c548c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6c548c` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x6c5498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 499 | `0x6c5498` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6c5498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6c5498` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6c5498` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6c5498` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6c5498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6c5498` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6c5498` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6c549c` | **LOAD** | `(unique, 0x10000a76, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 515 | `0x6c549c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6c549c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000a76, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x6c54a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000045a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 518 | `0x6c54a0` | **CBRANCH** | `` | `(ram, 0x6c54cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6c54a0` | **INT_RIGHT** | `(unique, 0x10000459, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 520 | `0x6c54a0` | **INT_AND** | `(unique, 0x1000045a, 1)` | `(unique, 0x10000459, 1), (const, 0x1, 1)` | Bitwise AND |
| 521 | `0x6c54a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x6c54a4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6c54a4` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6c54a4` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x10000834, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6c54a4` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6c54a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6c54a8` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6c54a8` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6c54a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7a, 8)` | Load value from memory address |
| 530 | `0x6c54a8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a82, 8)` | Load value from memory address |
| 531 | `0x6c54ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x6c54ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6c54b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x10000c0b, 4)` | Floating-point subtraction |
| 534 | `0x6c54b0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5184, 4), (unique, 0x10000c17, 4)` | Floating-point subtraction |
| 535 | `0x6c54b0` | **SUBPIECE** | `(register, 0x5180, 4)` | `(register, 0x5180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x6c54b0` | **SUBPIECE** | `(register, 0x5184, 4)` | `(unique, 0x10000a8a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x6c54b0` | **INT_RIGHT** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000c0f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x6c54b0` | **CAST** | `(unique, 0x10000c0b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 539 | `0x6c54b0` | **CAST** | `(unique, 0x10000c0f, 8)` | `(register, 0x5180, 8)` | Type cast without changing bit representation |
| 540 | `0x6c54b0` | **CAST** | `(unique, 0x10000c17, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 541 | `0x6c54b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 542 | `0x6c54b4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 543 | `0x6c54b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 544 | `0x6c54bc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 545 | `0x6c54c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 546 | `0x6c54c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 547 | `0x6c54c8` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 548 | `0x6c54d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c1b, 8)` | Load value from memory address |
| 549 | `0x6c54d0` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x6c54d0` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6c54d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000854, 8), (const, 0x720, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x6c54d0` | **CAST** | `(unique, 0x10000c1b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 553 | `0x6c54d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 554 | `0x6c54d4` | **CBRANCH** | `` | `(ram, 0x6c54e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 555 | `0x6c54d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 556 | `0x6c54dc` | **CBRANCH** | `` | `(ram, 0x6c54f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x6c54ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82259, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 558 | `0x6c54ec` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 559 | `0x6c54f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6c54f4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6c5500` | **CALL** | `` | `(ram, 0x31b5a0, 8), (unique, 0x10000c23, 8), (unique, 0x10000c2b, 8),...` | Direct function call |
| 562 | `0x6c5500` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6c5500` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6c5500` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6c5500` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6c5500` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6c5500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6c5500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6c5500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6c5500` | **CAST** | `(unique, 0x10000c23, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 578 | `0x6c5500` | **CAST** | `(unique, 0x10000c2b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 579 | `0x6c5500` | **CAST** | `(unique, 0x10000c33, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 580 | `0x6c5504` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x6c5508` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6c551c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 583 | `0x6c551c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6c551c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6c551c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6c551c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6c551c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6c551c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6c551c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6c551c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6c5520` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 599 | `0x6c5524` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6c5528` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6c553c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 602 | `0x6c553c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6c553c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6c553c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6c553c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6c553c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6c553c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6c553c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6c553c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6c5540` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 618 | `0x6c5544` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x6c554c` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x6c5554` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 621 | `0x6c5554` | **CBRANCH** | `` | `(ram, 0x6c5558, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x6c5554` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 623 | `0x6c5554` | **COPY** | `(unique, 0x10000b4e, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 624 | `0x6c5558` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 625 | `0x6c5558` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b4e, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6c555c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 627 | `0x6c555c` | **CBRANCH** | `` | `(ram, 0x6c5560, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 628 | `0x6c555c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 629 | `0x6c555c` | **COPY** | `(unique, 0x10000b42, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 630 | `0x6c5560` | **CALLOTHER** | `(unique, 0x10000c3b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 631 | `0x6c5560` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b42, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6c5560` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c3b, 4)` | Type cast without changing bit representation |
| 633 | `0x6c5564` | **CALLOTHER** | `(unique, 0x10000c3f, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 634 | `0x6c5564` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| 635 | `0x6c5568` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 636 | `0x6c556c` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 637 | `0x6c557c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 638 | `0x6c5580` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 639 | `0x6c5580` | **CBRANCH** | `` | `(ram, 0x6c5584, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 640 | `0x6c5580` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 641 | `0x6c5584` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff14, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 642 | `0x6c5584` | **CBRANCH** | `` | `(ram, 0x6c5588, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 643 | `0x6c5584` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 644 | `0x6c5584` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6c5588` | **CALLOTHER** | `(unique, 0x10000c43, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 646 | `0x6c5588` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6c5588` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c43, 4)` | Type cast without changing bit representation |
| 648 | `0x6c558c` | **CALLOTHER** | `(unique, 0x10000c47, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 649 | `0x6c558c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000c47, 4)` | Type cast without changing bit representation |
| 650 | `0x6c5590` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 651 | `0x6c5590` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 652 | `0x6c5590` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 653 | `0x6c5594` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 654 | `0x6c5594` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 655 | `0x6c5594` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 656 | `0x6c5598` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 657 | `0x6c5598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6c55a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x10000c4b, 8), (unique, 0x10000c53, 8)` | Direct function call |
| 659 | `0x6c55a4` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6c55a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c55a4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c55a4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c55a4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c55a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c55a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6c55a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6c55a4` | **CAST** | `(unique, 0x10000c4b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 675 | `0x6c55a4` | **CAST** | `(unique, 0x10000c53, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 676 | `0x6c55a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c5b, 8)` | Load value from memory address |
| 677 | `0x6c55a8` | **CAST** | `(unique, 0x10000c5b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 678 | `0x6c55ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x6c55ac` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x6c55ac` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6c55ac` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6c55ac` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6c55ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6c55b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 685 | `0x6c55b4` | **INT_ADD** | `(unique, 0x10000c63, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 686 | `0x6c55b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c63, 8)` | Type cast without changing bit representation |
| 687 | `0x6c55b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 688 | `0x6c55bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6c55c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 690 | `0x6c55c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b16, 8), (unique, 0x10000b1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6c55c0` | **COPY** | `(unique, 0x10000b16, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 692 | `0x6c55c0` | **COPY** | `(unique, 0x10000b1e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 693 | `0x6c55c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 694 | `0x6c55cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8)` | Load value from memory address |
| 695 | `0x6c55cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x6c55cc` | **CAST** | `(unique, 0x10000c6b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 697 | `0x6c55d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c73, 8)` | Load value from memory address |
| 698 | `0x6c55d0` | **CAST** | `(unique, 0x10000c73, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 699 | `0x6c55d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 700 | `0x6c55d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b06, 8), (unique, 0x10000b0e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x6c55d4` | **COPY** | `(unique, 0x10000b06, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 702 | `0x6c55d4` | **COPY** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000c7b, 8)` | Direct copy/assignment of a value |
| 703 | `0x6c55d4` | **CAST** | `(unique, 0x10000c7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 704 | `0x6c55d8` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6c55d8` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6c55d8` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x10000a9a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6c55d8` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6c55d8` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6c55d8` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0x10000ab2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6c55d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8)` | Load value from memory address |
| 711 | `0x6c55d8` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aba, 8)` | Load value from memory address |
| 712 | `0x6c55dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092e, 8)` | Load value from memory address |
| 713 | `0x6c55dc` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6c55dc` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6c55dc` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000884, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6c55e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000c8b, 4)` | Floating-point subtraction |
| 717 | `0x6c55e0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000c8f, 4)` | Floating-point subtraction |
| 718 | `0x6c55e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x6c55e0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000ac2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x6c55e0` | **INT_RIGHT** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000c83, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 721 | `0x6c55e0` | **CAST** | `(unique, 0x10000c83, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 722 | `0x6c55e0` | **CAST** | `(unique, 0x10000c8b, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 723 | `0x6c55e0` | **CAST** | `(unique, 0x10000c8f, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 724 | `0x6c55e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 725 | `0x6c55e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 726 | `0x6c55e8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 727 | `0x6c55ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 728 | `0x6c55ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 729 | `0x6c55f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 730 | `0x6c55f8` | **FLOAT_SQRT** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 731 | `0x6c55fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 732 | `0x6c5600` | **CBRANCH** | `` | `(ram, 0x6c5948, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 733 | `0x6c5608` | **CALL** | `(unique, 0x10000c9b, 8)` | `(ram, 0x31e800, 8), (unique, 0x10000c93, 8)` | Direct function call |
| 734 | `0x6c5608` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6c5608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6c5608` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6c5608` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6c5608` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6c5608` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6c5608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6c5608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6c5608` | **CAST** | `(unique, 0x10000c93, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 750 | `0x6c5608` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c9b, 8)` | Type cast without changing bit representation |
| 751 | `0x6c560c` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd08, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6c560c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009e6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x6c5610` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x10000ca3, 8)` | Direct function call |
| 754 | `0x6c5610` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6c5610` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6c5610` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6c5610` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6c5610` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6c5610` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6c5610` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6c5610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6c5610` | **CAST** | `(unique, 0x10000ca3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 770 | `0x6c561c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 771 | `0x6c5620` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 772 | `0x6c5624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 773 | `0x6c5624` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000cab, 4)` | Zero-extend integer to a larger bit-width |
| 774 | `0x6c5624` | **CAST** | `(unique, 0x10000cab, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 775 | `0x6c5628` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 776 | `0x6c5628` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000caf, 16)` | P-code operation |
| 777 | `0x6c5628` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6c5628` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6c5628` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6c5628` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6c5628` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6c5628` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6c5628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6c5628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6c5628` | **CAST** | `(unique, 0x10000caf, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 793 | `0x6c562c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point square root |
| 794 | `0x6c5630` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 795 | `0x6c5638` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 796 | `0x6c563c` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 797 | `0x6c5640` | **PIECE** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd0c, 4), (stack, 0xfffffffffffffd08, 4)` | Concatenate two values into a larger one |
| 798 | `0x6c5640` | **COPY** | `(stack, 0xfffffffffffffd08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 799 | `0x6c5640` | **COPY** | `(stack, 0xfffffffffffffd0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 800 | `0x6c5644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cbf, 8)` | Load value from memory address |
| 801 | `0x6c5644` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x6c5644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6c5644` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6c5644` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6c5644` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6c5644` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6c5644` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x6c5644` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6c5644` | **CAST** | `(unique, 0x10000cbf, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 818 | `0x6c5648` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x6c5648` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6c5648` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6c5648` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6c5648` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6c5648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x6c564c` | **INT_ADD** | `(unique, 0x10000cc7, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 825 | `0x6c564c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc7, 8)` | Type cast without changing bit representation |
| 826 | `0x6c5650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 827 | `0x6c5654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6c5658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x6c5658` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000af6, 8), (unique, 0x10000afe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x6c5658` | **COPY** | `(unique, 0x10000af6, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 831 | `0x6c5658` | **COPY** | `(unique, 0x10000afe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 832 | `0x6c565c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 833 | `0x6c5664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ccf, 8)` | Load value from memory address |
| 834 | `0x6c5664` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd7, 8)` | Load value from memory address |
| 835 | `0x6c5664` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x6c5664` | **CAST** | `(unique, 0x10000ccf, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 837 | `0x6c5664` | **CAST** | `(unique, 0x10000cd7, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 838 | `0x6c5668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 839 | `0x6c5668` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ae6, 8), (unique, 0x10000aee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6c5668` | **COPY** | `(unique, 0x10000ae6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 841 | `0x6c5668` | **COPY** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000cdf, 8)` | Direct copy/assignment of a value |
| 842 | `0x6c5668` | **CAST** | `(unique, 0x10000cdf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 843 | `0x6c566c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000946, 8)` | Load value from memory address |
| 844 | `0x6c566c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 845 | `0x6c566c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x6c566c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x6c566c` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6c566c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6c566c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x6c566c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x6c5670` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 852 | `0x6c5674` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 853 | `0x6c5678` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 854 | `0x6c5678` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6c5678` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6c5678` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6c5678` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6c5678` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6c5678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6c5678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6c5678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6c567c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 870 | `0x6c567c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6c567c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6c567c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6c567c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6c567c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6c567c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6c567c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6c567c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6c5684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 886 | `0x6c5690` | **CBRANCH** | `` | `(ram, 0x6c5694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 887 | `0x6c5690` | **COPY** | `(unique, 0x10000b36, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 888 | `0x6c5690` | **COPY** | `(unique, 0x10000b3a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 889 | `0x6c5694` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 890 | `0x6c5694` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000b36, 4), (unique, 0x10000b3a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6c5698` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 892 | `0x6c569c` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x6c569c` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x6c569c` | **COPY** | `(unique, 0x10000ad6, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 895 | `0x6c56a0` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x6c56a0` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 897 | `0x6c56a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf490fdb, 4)` | Floating-point multiplication |
| 898 | `0x6c56a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 899 | `0x6c56ac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 900 | `0x6c56ac` | **CBRANCH** | `` | `(ram, 0x6c56b0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 901 | `0x6c56ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 902 | `0x6c56b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6c56b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 904 | `0x6c56b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 905 | `0x6c56bc` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 906 | `0x6c56c0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 907 | `0x6c56c0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 908 | `0x6c56c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 909 | `0x6c56cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 910 | `0x6c56cc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 911 | `0x6c56d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 912 | `0x6c56d4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51e0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 913 | `0x6c56d4` | **CBRANCH** | `` | `(ram, 0x6c56d8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 914 | `0x6c56d4` | **COPY** | `(unique, 0x10000b46, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 915 | `0x6c56d4` | **COPY** | `(unique, 0x10000b4a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 916 | `0x6c56d8` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 917 | `0x6c56d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b46, 4), (unique, 0x10000b4a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6c56e0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 919 | `0x6c56e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6c56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 921 | `0x6c56e8` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6c56e8` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd08, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x6c56e8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000a16, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x6c56ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 925 | `0x6c56ec` | **CBRANCH** | `` | `(ram, 0x6c5700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 926 | `0x6c56f0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 927 | `0x6c56f8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 928 | `0x6c56fc` | **BRANCH** | `` | `(ram, 0x6c570c, 1)` | Unconditional jump to target address |
| 929 | `0x6c5700` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 930 | `0x6c5708` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 931 | `0x6c570c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x6c570c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x6c5710` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 934 | `0x6c5710` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6c5710` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6c5710` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6c5710` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6c5710` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6c5710` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6c5710` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6c5710` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6c5714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcf8, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x6c5728` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 951 | `0x6c5728` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6c5728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6c5728` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6c5728` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6c5728` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6c5728` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6c5728` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6c5728` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6c572c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6c5730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcf8, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x6c5754` | **CALL** | `` | `(ram, 0x321f00, 8), (unique, 0x10000ad6, 4), (register, 0x5180, 4), (...` | Direct function call |
| 969 | `0x6c5754` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 970 | `0x6c5754` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 971 | `0x6c5754` | **SUBPIECE** | `(unique, 0x10000ce7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 972 | `0x6c5754` | **SUBPIECE** | `(unique, 0x10000ceb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 973 | `0x6c5754` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6c5754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6c5754` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6c5754` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6c5754` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6c5754` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6c5754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6c5754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6c5754` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x10000ce7, 4)` | Type cast without changing bit representation |
| 989 | `0x6c5754` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x10000ceb, 4)` | Type cast without changing bit representation |
| 990 | `0x6c5758` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 991 | `0x6c575c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 992 | `0x6c5760` | **CBRANCH** | `` | `(ram, 0x6c5644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 993 | `0x6c5764` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 994 | `0x6c5764` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 995 | `0x6c5764` | **COPY** | `(unique, 0x10000ada, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 996 | `0x6c5768` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 997 | `0x6c5768` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 998 | `0x6c5778` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 999 | `0x6c577c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 1000 | `0x6c5780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1001 | `0x6c5780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1002 | `0x6c5784` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1003 | `0x6c5790` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1004 | `0x6c5794` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1005 | `0x6c5798` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1006 | `0x6c579c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6c597c, 8), (register, 0x4000, 8), (unique, 0x10000cef, 8)` | Direct function call |
| 1007 | `0x6c579c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6c579c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6c579c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6c579c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6c579c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6c579c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x6c579c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x6c579c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x6c579c` | **CAST** | `(unique, 0x10000cef, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1023 | `0x6c57a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcf0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x6c57b4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1025 | `0x6c57b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1026 | `0x6c57b8` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6c57b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6c57b8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6c57b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6c57b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6c57b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6c57b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6c57b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x6c57bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffce8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x6c57d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1043 | `0x6c57d0` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6c57d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6c57d0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6c57d0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6c57d0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6c57d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6c57d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6c57d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6c57d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcf0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6c57d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffce8, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x6c57fc` | **CALL** | `` | `(ram, 0x321f00, 8), (unique, 0x10000ada, 4), (register, 0x5180, 4), (...` | Direct function call |
| 1061 | `0x6c57fc` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1062 | `0x6c57fc` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1063 | `0x6c57fc` | **SUBPIECE** | `(unique, 0x10000cf7, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1064 | `0x6c57fc` | **SUBPIECE** | `(unique, 0x10000cfb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1065 | `0x6c57fc` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6c57fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x6c57fc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x6c57fc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x6c57fc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x6c57fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x6c57fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x6c57fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x6c57fc` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x10000cf7, 4)` | Type cast without changing bit representation |
| 1081 | `0x6c57fc` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x10000cfb, 4)` | Type cast without changing bit representation |
| 1082 | `0x6c5808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c45d4, 8), (unique, 0x10000cff, 8), (unique, 0x10000d07, 8)` | Direct function call |
| 1083 | `0x6c5808` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6c5808` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x6c5808` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6c5808` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6c5808` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6c5808` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6c5808` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6c5808` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x6c5808` | **CAST** | `(unique, 0x10000cff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1099 | `0x6c5808` | **CAST** | `(unique, 0x10000d07, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1100 | `0x6c580c` | **CBRANCH** | `` | `(ram, 0x6c5888, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x6c580c` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1102 | `0x6c580c` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1103 | `0x6c580c` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x6c580c` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x6c580c` | **COPY** | `(unique, 0x10000ad2, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 1106 | `0x6c580c` | **COPY** | `(unique, 0x10000ade, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 1107 | `0x6c580c` | **COPY** | `(unique, 0x10000ae2, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 1108 | `0x6c581c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffce0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x6c5824` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 1110 | `0x6c5828` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 1111 | `0x6c582c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1112 | `0x6c582c` | **FLOAT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000ae2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1113 | `0x6c5830` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1114 | `0x6c5840` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1115 | `0x6c5840` | **SUBPIECE** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1116 | `0x6c5844` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000049b, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1117 | `0x6c5848` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1118 | `0x6c5848` | **SUBPIECE** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x6c584c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1120 | `0x6c584c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x6c584c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6c584c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6c584c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6c584c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6c584c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6c584c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6c584c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6c5850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcd8, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x6c5864` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1137 | `0x6c5864` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x6c5864` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x6c5864` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6c5864` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6c5864` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x6c5864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x6c5864` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x6c5864` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x6c5868` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1153 | `0x6c5868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffce0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x6c586c` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1155 | `0x6c586c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcd8, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x6c5884` | **BRANCH** | `` | `(ram, 0x6c592c, 1)` | Unconditional jump to target address |
| 1157 | `0x6c5884` | **COPY** | `(unique, 0x10000b3e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1158 | `0x6c5888` | **SUBPIECE** | `(stack, 0xfffffffffffffd08, 4)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1159 | `0x6c5888` | **SUBPIECE** | `(stack, 0xfffffffffffffd0c, 4)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1160 | `0x6c58a0` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(stack, 0xfffffffffffffd08, 4), (stack, 0xfffffffffffffd0c, 4)` | Floating-point less-than-or-equal |
| 1161 | `0x6c58a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 1162 | `0x6c58a4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 1163 | `0x6c58a4` | **INT_OR** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000d0f, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1164 | `0x6c58a4` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd08, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x6c58a4` | **CAST** | `(unique, 0x10000d0f, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 1166 | `0x6c58a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000d17, 8)` | Type cast without changing bit representation |
| 1167 | `0x6c58a8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1168 | `0x6c58ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| 1169 | `0x6c58b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point subtraction |
| 1170 | `0x6c58b8` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1171 | `0x6c58b8` | **SUBPIECE** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1172 | `0x6c58bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1173 | `0x6c58cc` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1174 | `0x6c58cc` | **SUBPIECE** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1175 | `0x6c58d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6c597c, 8), (register, 0x4000, 8), (unique, 0x10000d1f, 8)` | Direct function call |
| 1176 | `0x6c58d0` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x6c58d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x6c58d0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x6c58d0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6c58d0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x6c58d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x6c58d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6c58d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6c58d0` | **CAST** | `(unique, 0x10000d1f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1192 | `0x6c58d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1193 | `0x6c58dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcd0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6c58f0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 1195 | `0x6c58f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 1196 | `0x6c58f4` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x6c58f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x6c58f4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x6c58f4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x6c58f4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x6c58f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6c58f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6c58f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6c58f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6c590c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1213 | `0x6c590c` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6c590c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6c590c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6c590c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6c590c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6c590c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6c590c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6c590c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6c5910` | **SUBPIECE** | `(register, 0x4028, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1229 | `0x6c5910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcd0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x6c5914` | **SUBPIECE** | `(register, 0x4030, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x6c5914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x6c592c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b3e, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6c592c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x23700, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6c592c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x23700, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6c592c` | **MULTIEQUAL** | `(unique, 0x10000443, 2)` | `(register, 0x40a8, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x6c592c` | **MULTIEQUAL** | `(unique, 0x10000447, 1)` | `(register, 0x40b0, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x6c592c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x6c592c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000ad2, 4), (unique, 0x10000ae2, 4)` | Floating-point subtraction |
| 1247 | `0x6c592c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x6c592c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x6c592c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x6c592c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x6c592c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x6c592c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x6c5938` | **CALL** | `` | `(ram, 0x321f00, 8), (unique, 0x10000ade, 4), (register, 0x5020, 4), (...` | Direct function call |
| 1254 | `0x6c5938` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6c5938` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6c5938` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6c5938` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x6c5938` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6c5938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6c5938` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6c5938` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6c5938` | **CAST** | `(unique, 0x10000d27, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 1270 | `0x6c5938` | **CAST** | `(unique, 0x10000d2b, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 1271 | `0x6c5948` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1272 | `0x6c5948` | **CBRANCH** | `` | `(ram, 0x6c5400, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x6c5948` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1274 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd08, 8)` | `(stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x6c5948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x6c5948` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x6c5948` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x6c5948` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x6c5948` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x6c5948` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x6c5948` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x6c594c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x6c594c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x6c594c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x6c594c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x6c594c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x6c594c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x6c5978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1296 | `0x6c5978` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 1297 | `0x6c5978` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 1298 | `0x6c5978` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 1299 | `0x6c5978` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1300 | `0x6c5978` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1301 | `0x6c5978` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar15 | (register, 0x40c0, 8) | ? | — | 10486 | 10614 | 128 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 452 | 3678 | 3226 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 378 | 3678 | 3300 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 452 | 10493 | 10041 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1335 | 3681 | 2346 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 1101 | 10563 | 9462 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 996 | 3681 | 2685 |
| fVar18 | (register, 0x5000, 4) | ? | — | 329 | 359 | 30 |
| fVar18 | (register, 0x5000, 4) | ? | — | 359 | 10616 | 10257 |
| fVar19 | (register, 0x5000, 4) | ? | — | 351 | 367 | 16 |
| fVar19 | (register, 0x5000, 4) | ? | — | 367 | 10617 | 10250 |
| uVar20 | (register, 0x5000, 4) | ? | — | 10580 | 10647 | 67 |
| fVar21 | (unique, 0x10000b46, 4) | ? | — | 7815 | 10620 | 2805 |
| fVar21 | (unique, 0x10000b4a, 4) | ? | — | 7815 | 10621 | 2806 |
| fVar21 | (register, 0x5000, 4) | ? | — | 597 | 602 | 5 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1090 | 1127 | 37 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1252 | 7815 | 6563 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1421 | 1439 | 18 |
| fVar21 | (register, 0x5160, 4) | ? | — | 812 | 825 | 13 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 1810 | 1856 | 46 |
| RVar22 | (unique, 0x10000ad2, 4) | ? | — | 10037 | 10601 | 564 |
| RVar22 | (unique, 0x10000ad6, 4) | ? | — | 1331 | 10602 | 9271 |
| RVar22 | (unique, 0x10000ada, 4) | ? | — | 1495 | 10603 | 9108 |
| RVar22 | (unique, 0x10000b4e, 4) | ? | — | 10002 | 10622 | 620 |
| RVar22 | (register, 0x5000, 4) | ? | — | 756 | 10002 | 9246 |
| RVar22 | (register, 0x5000, 4) | ? | — | 10001 | 10002 | 1 |
| RVar22 | (register, 0x5000, 4) | ? | — | 10584 | 10654 | 70 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8325 | 8325 | 0 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8325 | 8326 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8326 | 8327 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8327 | 8328 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8328 | 8329 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8329 | 8330 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8330 | 8331 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8331 | 8332 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8332 | 8333 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8333 | 8334 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8334 | 8335 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8335 | 8336 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8336 | 8337 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8337 | 8380 | 43 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8338 | 8380 | 42 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8339 | 8340 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8340 | 8341 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8341 | 8380 | 39 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8342 | 8380 | 38 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8342 | 8343 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8343 | 8344 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8344 | 8345 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8345 | 8346 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8346 | 8347 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8347 | 8379 | 32 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8348 | 8379 | 31 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8348 | 8376 | 28 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8349 | 8350 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8350 | 8376 | 26 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8351 | 8352 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8352 | 8376 | 24 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8353 | 8376 | 23 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8354 | 8376 | 22 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8355 | 8356 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8356 | 8357 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8357 | 8357 | 0 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8377 | 10597 | 2220 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8358 | 8377 | 19 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8358 | 8359 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8359 | 8374 | 15 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8360 | 8374 | 14 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8360 | 8361 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8361 | 8362 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8362 | 8377 | 15 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8363 | 8364 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8364 | 8365 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8365 | 8366 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8366 | 8367 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8323 | 8371 | 48 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8371 | 8372 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8372 | 8375 | 3 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8368 | 8369 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8369 | 8370 | 1 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8370 | 8375 | 5 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8373 | 8375 | 2 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8373 | 8376 | 3 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | ? | — | 8376 | 8379 | 3 |
| uVar23 | (register, 0x5004, 4) | ? | — | 10581 | 10649 | 68 |
| fVar24 | (register, 0x5004, 4) | ? | — | 598 | 603 | 5 |
| fVar24 | (register, 0x5020, 4) | ? | — | 901 | 911 | 10 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1392 | 1404 | 12 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 923 | 7540 | 6617 |
| RVar25 | (unique, 0x10000ade, 4) | ? | — | 1630 | 10604 | 8974 |
| RVar25 | (unique, 0x10000b42, 4) | ? | — | 7502 | 10619 | 3117 |
| RVar25 | (register, 0x5020, 4) | ? | — | 10586 | 10655 | 69 |
| RVar25 | (register, 0x5040, 4) | ? | — | 757 | 7502 | 6745 |
| RVar25 | (register, 0x5040, 4) | ? | — | 7502 | 7503 | 1 |
| fVar26 | (register, 0x5040, 4) | ? | — | 896 | 906 | 10 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1187 | 1197 | 10 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1397 | 1411 | 14 |
| fVar27 | (register, 0x5044, 4) | ? | — | 897 | 907 | 10 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1204 | 1243 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8536 | 10570 | 2034 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8536 | 8579 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8537 | 8579 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8538 | 8539 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8508 | 8540 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8540 | 8579 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8541 | 8579 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8541 | 8542 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8542 | 8543 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8543 | 8544 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8544 | 8545 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8545 | 8546 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8546 | 8578 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8547 | 8578 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8547 | 8575 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8548 | 8549 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8549 | 8575 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8550 | 8551 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8551 | 8575 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8509 | 8575 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8523 | 8553 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8553 | 8575 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8554 | 8555 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8555 | 8556 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8556 | 8576 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8557 | 8576 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8557 | 8558 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8510 | 8559 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8559 | 8560 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8560 | 8561 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8511 | 8576 | 65 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8562 | 8563 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8563 | 8564 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8564 | 8565 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8565 | 8566 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8566 | 10030 | 1464 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8570 | 8571 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8571 | 8574 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8567 | 8568 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8568 | 8569 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8569 | 8574 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8572 | 8574 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8572 | 8575 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8575 | 8578 | 3 |
| uVar28 | (register, 0x5080, 4) | ? | — | 10594 | 10666 | 72 |
| uVar29 | (register, 0x5084, 4) | ? | — | 10595 | 10667 | 72 |
| fVar30 | (unique, 0x10000b36, 4) | ? | — | 5179 | 10616 | 5437 |
| fVar30 | (unique, 0x10000b3a, 4) | ? | — | 5179 | 10617 | 5438 |
| fVar30 | (unique, 0x10000b3e, 4) | ? | — | 7431 | 10618 | 3187 |
| fVar30 | (register, 0x5000, 4) | ? | — | 820 | 825 | 5 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1088 | 1090 | 2 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1223 | 10621 | 9398 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1162 | 10019 | 8857 |
| fVar30 | (register, 0x5000, 4) | ? | — | 10019 | 10020 | 1 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1403 | 1413 | 10 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1849 | 1856 | 7 |
| fVar30 | (register, 0x5040, 4) | ? | — | 1630 | 7431 | 5801 |
| fVar30 | (register, 0x5060, 4) | ? | — | 1127 | 5179 | 4052 |
| fVar30 | (register, 0x5160, 4) | ? | — | 564 | 617 | 53 |
| fVar30 | (register, 0x51a0, 4) | ? | — | 1880 | 7431 | 5551 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8408 | 10573 | 2165 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8408 | 8451 | 43 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8409 | 8451 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8410 | 8411 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8381 | 8412 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8412 | 8451 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8413 | 8451 | 38 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8413 | 8414 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8414 | 8415 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8415 | 8416 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8416 | 8417 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8417 | 8418 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8418 | 8450 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8419 | 8450 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8419 | 8447 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8420 | 8421 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8421 | 8447 | 26 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8422 | 8423 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8423 | 8447 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8382 | 8447 | 65 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8395 | 8425 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8425 | 8447 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8426 | 8427 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8427 | 8428 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8428 | 8448 | 20 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8429 | 8448 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8429 | 8430 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8383 | 8431 | 48 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8431 | 8432 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8432 | 8433 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8384 | 8448 | 64 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8434 | 8435 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8435 | 8436 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8436 | 8437 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8437 | 8438 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8438 | 10032 | 1594 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8442 | 8443 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8443 | 8446 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8439 | 8440 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8440 | 8441 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8441 | 8446 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8444 | 8446 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8444 | 8447 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 8447 | 8450 | 3 |
| RVar6 | (unique, 0x10000ae2, 4) | ? | — | 1556 | 10605 | 9049 |
| this | (register, 0x4000, 8) | ? | — | 474 | 10683 | 10209 |
| bVar7 | (register, 0x4000, 1) | ? | — | 217 | 222 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 230 | 235 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 511 | 9988 | 9477 |
| bVar7 | (register, 0x4000, 1) | ? | — | 678 | 683 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 691 | 696 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1499 | 1504 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8759 | 10564 | 1805 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8759 | 8760 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8760 | 8803 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8761 | 8803 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8762 | 8763 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8763 | 8764 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8764 | 8803 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8765 | 8803 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8765 | 8766 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8766 | 8767 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8767 | 8768 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8768 | 8769 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8769 | 8770 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8770 | 8802 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8771 | 8802 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8771 | 8799 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8772 | 8773 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8773 | 8799 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8774 | 8775 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8775 | 8799 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8776 | 8799 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8777 | 8799 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8778 | 8779 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8779 | 8780 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8780 | 8800 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8781 | 8800 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8781 | 8782 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8782 | 8783 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8783 | 8784 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8784 | 8785 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8785 | 8800 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8786 | 8787 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8787 | 8788 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8788 | 8789 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8789 | 8790 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8790 | 8794 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8794 | 8795 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8795 | 8798 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8791 | 8792 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8792 | 8793 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8793 | 8798 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8796 | 8798 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8796 | 8799 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 8799 | 8802 | 3 |
| iVar8 | (register, 0x4000, 1) | ? | — | 306 | 310 | 4 |
| iVar8 | (register, 0x4000, 1) | ? | — | 571 | 575 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8647 | 10567 | 1920 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8647 | 8648 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8648 | 8691 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8649 | 8691 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8650 | 8651 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8651 | 8652 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8652 | 8691 | 39 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8653 | 8691 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8653 | 8654 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8654 | 8655 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8655 | 8656 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8656 | 8657 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8657 | 8658 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8658 | 8690 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8659 | 8690 | 31 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8659 | 8687 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8660 | 8661 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8661 | 8687 | 26 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8662 | 8663 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8663 | 8687 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8664 | 8687 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8665 | 8687 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8666 | 8667 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8667 | 8668 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8668 | 8688 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8669 | 8688 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8669 | 8670 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8670 | 8671 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8671 | 8672 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8672 | 8673 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8673 | 8688 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8674 | 8675 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8675 | 8676 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8676 | 8677 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8677 | 8678 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8678 | 8682 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8682 | 8683 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8683 | 8686 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8679 | 8680 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8680 | 8681 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8681 | 8686 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8684 | 8686 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8684 | 8687 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 8687 | 8690 | 3 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 247 | 10633 | 10386 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 953 | 10669 | 9716 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 310 | 10422 | 10112 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 575 | 10411 | 9836 |
| red | (register, 0x4008, 1) | ? | — | 1281 | 10025 | 8744 |
| red | (register, 0x4008, 1) | ? | — | 10023 | 10025 | 2 |
| red | (register, 0x4008, 1) | ? | — | 10024 | 10025 | 1 |
| green | (register, 0x4010, 1) | ? | — | 1281 | 10028 | 8747 |
| green | (register, 0x4010, 1) | ? | — | 10026 | 10028 | 2 |
| green | (register, 0x4010, 1) | ? | — | 10027 | 10028 | 1 |
| c | (unique, 0x23700, 4) | ? | — | 7773 | 7775 | 2 |
| c | (register, 0x4028, 4) | ? | — | 7775 | 10688 | 2913 |
| c | (register, 0x4028, 4) | ? | — | 7774 | 7775 | 1 |
| c2 | (unique, 0x23700, 4) | ? | — | 7776 | 7778 | 2 |
| c2 | (register, 0x4030, 4) | ? | — | 7778 | 10689 | 2911 |
| c2 | (register, 0x4030, 4) | ? | — | 7777 | 7778 | 1 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 331 | 10399 | 10068 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 585 | 10578 | 9993 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 824 | 10425 | 9601 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1008 | 10433 | 9425 |
| puVar13 | (register, 0x40a0, 8) | ? | — | 10482 | 10673 | 191 |
| w | (unique, 0x10000443, 2) | ? | — | 1630 | 7807 | 6177 |
| w | (register, 0x40a8, 2) | ? | — | 7805 | 7807 | 2 |
| w | (register, 0x40b0, 2) | ? | — | 7806 | 7807 | 1 |
| pPed1 | (register, 0x40a8, 8) | ? | — | 468 | 10687 | 10219 |
| h | (unique, 0x10000447, 1) | ? | — | 1630 | 7810 | 6180 |
| h | (register, 0x40b0, 1) | ? | — | 7808 | 7810 | 2 |
| h | (register, 0x40b8, 1) | ? | — | 7809 | 7810 | 1 |
| pauVar14 | (register, 0x40b8, 8) | ? | — | 465 | 10493 | 10028 |
| y | (register, 0x5180, 4) | ? | — | 1222 | 1331 | 109 |
| uVar31 | (register, 0x5180, 8) | ? | — | 559 | 10648 | 10089 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 10557 | 10610 | 53 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 2344 | 10644 | 8300 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 2343 | 10663 | 8320 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 2341 | 10675 | 8334 |
| puVar2 | (unique, 0x10000af6, 8) | ? | — | 2341 | 10608 | 8267 |
| puVar2 | (unique, 0x10000afe, 8) | ? | — | 2341 | 10609 | 8268 |
| puVar2 | (unique, 0x10000b16, 8) | ? | — | 2343 | 10612 | 8269 |
| puVar2 | (unique, 0x10000b1e, 8) | ? | — | 2343 | 10613 | 8270 |
| puVar2 | (unique, 0x10000b26, 8) | ? | — | 2344 | 10614 | 8270 |
| puVar2 | (unique, 0x10000b2e, 8) | ? | — | 2344 | 10615 | 8271 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2342 | 10590 | 8248 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2338 | 10436 | 8098 |
| pCVar3 | (unique, 0x10000ae6, 8) | ? | — | 2338 | 10606 | 8268 |
| pCVar3 | (unique, 0x10000aee, 8) | ? | — | 2338 | 10607 | 8269 |
| pCVar3 | (unique, 0x10000b06, 8) | ? | — | 2342 | 10610 | 8268 |
| pCVar3 | (unique, 0x10000b0e, 8) | ? | — | 2342 | 10611 | 8269 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 303 | 310 | 7 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 552 | 575 | 23 |
| pCVar5 | (unique, 0x10000aca, 8) | ? | — | 10403 | 10600 | 197 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar16 | (register, 0x40d0, 8) | 0x6c5400 | INT_ADD@0x6c5404 |
| lVar17 | (register, 0x40d8, 8) | 0x6c5644 | INT_NOTEQUAL@0x6c5684, SUBPIECE@0x6c56c0, PTRADD@0x6c56e8, INT_EQUAL@0x6c56ec, INT_ADD@... |
| fVar21 | (register, 0x5000, 4) | 0x6c56d8 | FLOAT_MULT@0x6c56e0, STORE@0x6c56e8 |
| RVar22 | (register, 0x5000, 4) | 0x6c5558 | CALLOTHER@0x6c5560 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | 0x6c532c | INDIRECT@0x6c533c |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | 0x6c5400 | INDIRECT@0x6c5450, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTI... |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | 0x6c5644 | INDIRECT@0x6c5678 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | 0x6c592c | INDIRECT@0x6c5938 |
| local_2f8 | (stack, 0xfffffffffffffd08, 8) | 0x6c5948 | MULTIEQUAL@0x6c5400 |
| RVar25 | (register, 0x5040, 4) | 0x6c5560 | CALLOTHER@0x6c5564 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c532c | INDIRECT@0x6c533c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c5400 | INDIRECT@0x6c5450, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c5644 | INDIRECT@0x6c5678 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c592c | INDIRECT@0x6c5938 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x6c5948 | MULTIEQUAL@0x6c5400 |
| fVar30 | (register, 0x5000, 4) | 0x6c56b0 | FLOAT_MULT@0x6c56d0, COPY@0x6c56d4 |
| fVar30 | (register, 0x5040, 4) | 0x6c592c | CALL@0x6c5938 |
| fVar30 | (register, 0x5060, 4) | 0x6c5694 | FLOAT_SUB@0x6c5694 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c532c | INDIRECT@0x6c533c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c5400 | INDIRECT@0x6c5450, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTI... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c5644 | INDIRECT@0x6c5678 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c592c | INDIRECT@0x6c5938 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x6c5948 | MULTIEQUAL@0x6c5400 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c532c | INDIRECT@0x6c533c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c5400 | INDIRECT@0x6c5450, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c5644 | INDIRECT@0x6c5678 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c592c | INDIRECT@0x6c5938 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6c5948 | MULTIEQUAL@0x6c5400 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c532c | INDIRECT@0x6c533c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c5400 | INDIRECT@0x6c5450, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTIEQUAL@0x6c5948, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c5644 | INDIRECT@0x6c5678 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c592c | INDIRECT@0x6c5938 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6c5948 | MULTIEQUAL@0x6c5400 |
| red | (register, 0x4008, 1) | 0x6c570c | CALL@0x6c5710 |
| green | (register, 0x4010, 1) | 0x6c570c | CALL@0x6c5710 |
| c | (register, 0x4028, 4) | 0x6c592c | CAST@0x6c5938 |
| c2 | (register, 0x4030, 4) | 0x6c592c | CAST@0x6c5938 |
| w | (unique, 0x10000443, 2) | 0x6c592c | CALL@0x6c5938 |
| h | (unique, 0x10000447, 1) | 0x6c592c | CALL@0x6c5938 |
| puVar2 | (unique, 0x3b500, 8) | 0x6c547c | CAST@0x6c5480, PTRADD@0x6c5484 |
| puVar2 | (unique, 0x3b500, 8) | 0x6c55c0 | PTRADD@0x6c55cc, CAST@0x6c55d0 |
| puVar2 | (unique, 0x3b500, 8) | 0x6c5658 | CAST@0x6c5664, PTRADD@0x6c5664 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c55d4 | PTRSUB@0x6c55d8, PTRSUB@0x6c55d8, PTRSUB@0x6c55dc |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c5668 | PTRSUB@0x6c566c, PTRSUB@0x6c566c |

### SSA Def-Use Graph

Nodes: 351 | Edges: 869

## Decompiler AST

Nodes: 2659 | Edges: 2658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c51b0 | — |
| block_1 | BlockNode | B1 | 0x6c52e0 | — |
| block_2 | BlockNode | B2 | 0x6c5300 | — |
| block_3 | BlockNode | B3 | 0x6c532c | — |
| block_4 | BlockNode | B4 | 0x6c53a8 | — |
| block_5 | BlockNode | B5 | 0x6c5400 | — |
| block_6 | BlockNode | B6 | 0x6c5410 | — |
| block_7 | BlockNode | B7 | 0x6c5420 | — |
| block_8 | BlockNode | B8 | 0x6c5428 | — |
| block_9 | BlockNode | B9 | 0x6c543c | — |
| block_10 | BlockNode | B10 | 0x6c5448 | — |
| block_11 | BlockNode | B11 | 0x6c5458 | — |
| block_12 | BlockNode | B12 | 0x6c547c | — |
| block_13 | BlockNode | B13 | 0x6c547c | — |
| block_14 | BlockNode | B14 | 0x6c54a4 | — |
| block_15 | BlockNode | B15 | 0x6c54cc | — |
| block_16 | BlockNode | B16 | 0x6c54d8 | — |
| block_17 | BlockNode | B17 | 0x6c54e0 | — |
| block_18 | BlockNode | B18 | 0x6c54f0 | — |
| block_19 | BlockNode | B19 | 0x6c5524 | — |
| block_20 | BlockNode | B20 | 0x6c5544 | — |
| block_21 | BlockNode | B21 | 0x6c5554 | — |
| block_22 | BlockNode | B22 | 0x6c5558 | — |
| block_23 | BlockNode | B23 | 0x6c555c | — |
| block_24 | BlockNode | B24 | 0x6c5560 | — |
| block_25 | BlockNode | B25 | 0x6c5580 | — |
| block_26 | BlockNode | B26 | 0x6c5584 | — |
| block_27 | BlockNode | B27 | 0x6c5584 | — |
| block_28 | BlockNode | B28 | 0x6c5588 | — |
| block_29 | BlockNode | B29 | 0x6c55c0 | — |
| block_30 | BlockNode | B30 | 0x6c55c0 | — |
| block_31 | BlockNode | B31 | 0x6c55d4 | — |
| block_32 | BlockNode | B32 | 0x6c55d4 | — |
| block_33 | BlockNode | B33 | 0x6c5604 | — |
| block_34 | BlockNode | B34 | 0x6c5644 | — |
| block_35 | BlockNode | B35 | 0x6c5658 | — |
| block_36 | BlockNode | B36 | 0x6c5658 | — |
| block_37 | BlockNode | B37 | 0x6c5668 | — |
| block_38 | BlockNode | B38 | 0x6c5668 | — |
| block_39 | BlockNode | B39 | 0x6c5690 | — |
| block_40 | BlockNode | B40 | 0x6c5694 | — |
| block_41 | BlockNode | B41 | 0x6c56ac | — |
| block_42 | BlockNode | B42 | 0x6c56b0 | — |
| block_43 | BlockNode | B43 | 0x6c56d4 | — |
| block_44 | BlockNode | B44 | 0x6c56d8 | — |
| block_45 | BlockNode | B45 | 0x6c5700 | — |
| block_46 | BlockNode | B46 | 0x6c56f0 | — |
| block_47 | BlockNode | B47 | 0x6c570c | — |
| block_48 | BlockNode | B48 | 0x6c5764 | — |
| block_49 | BlockNode | B49 | 0x6c5888 | — |
| block_50 | BlockNode | B50 | 0x6c5810 | — |
| block_51 | BlockNode | B51 | 0x6c592c | — |
| block_52 | BlockNode | B52 | 0x6c5948 | — |
| block_53 | BlockNode | B53 | 0x6c594c | — |
| stmt_0 | StmtNode | assignment | 0x6c51d8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6c51e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c51e8 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x3f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c51e8 | 3 |
| expr_7 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x3f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c51e8 | 4 |
| expr_9 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x3f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c51e8 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c51e8 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c51e8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c51e8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6c51f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c51f4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c51f4 | 11 |
| expr_23 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c51f4 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c51f4 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c51f4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c51f4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c51f4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c520c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c5210 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c5210 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 16) (unique, 0x10000b52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c5210 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b52, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6c5214 | 21 |
| expr_43 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c5214 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000b56, 16) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c5214 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c5214 | 24 |
| expr_49 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c5214 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c5214 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c5214 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c5214 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c5214 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c5214 | 30 |
| expr_61 | ExprNode | (unique, 0x10000b56, 16) (register, 0x5000, 16) | — | — |
| stmt_62 | StmtNode | call | 0x6c521c | 31 |
| expr_63 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c521c | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c521c | 33 |
| expr_67 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c521c | 34 |
| expr_69 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x65, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c521c | 35 |
| expr_71 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x65, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c521c | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c521c | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c521c | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c522c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c5230 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c5234 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c5234 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 16) (unique, 0x10000b66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c5234 | 43 |
| expr_87 | ExprNode | (unique, 0x10000b66, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6c5238 | 44 |
| expr_89 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c5238 | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000b6a, 16) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c5238 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c5238 | 47 |
| expr_95 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c5238 | 48 |
| expr_97 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c5238 | 49 |
| expr_99 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c5238 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c5238 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c5238 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x83, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c5238 | 53 |
| expr_107 | ExprNode | (unique, 0x10000b6a, 16) (register, 0x5000, 16) | — | — |
| stmt_108 | StmtNode | call | 0x6c5240 | 54 |
| expr_109 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c5240 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c5240 | 56 |
| expr_113 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c5240 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c5240 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c5240 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c5240 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c5240 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c5244 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6c5258 | 63 |
| expr_127 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_128 | StmtNode | assignment | 0x6c5258 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c5258 | 65 |
| expr_131 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x95, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c5258 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x95, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c5258 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x95, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c5258 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x95, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c5258 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x95, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c5258 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x95, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c525c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (unique, 0x100001e9, 4), (const, 0xffffff68, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6c5260 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x10000b7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c5260 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c5260 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c5260 | 75 |
| expr_151 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c5260 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c5260 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c5260 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c5260 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c5260 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c5260 | 81 |
| expr_163 | ExprNode | (unique, 0x10000b7a, 4) (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c5264 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6c5278 | 83 |
| expr_167 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_168 | StmtNode | assignment | 0x6c5278 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xa4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c5278 | 85 |
| expr_171 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xa4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c5278 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xa4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c5278 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xa4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c5278 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c5278 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c5278 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c527c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (unique, 0x100001e9, 4), (const, 0xffffff60, 4) | — | — |
| stmt_184 | StmtNode | call | 0x6c5280 | 92 |
| expr_185 | ExprNode | None (ram, 0x32c8a0, 8), (unique, 0x10000b7e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c5280 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xa7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c5280 | 94 |
| expr_189 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xa7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c5280 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xa7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c5280 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xa7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c5280 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c5280 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c5280 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c5280 | 100 |
| expr_201 | ExprNode | (unique, 0x10000b7e, 4) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | call | 0x6c5288 | 101 |
| expr_203 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c5288 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c5288 | 103 |
| expr_207 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xab, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c5288 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xab, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c5288 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xab, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c5288 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xab, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c5288 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xab, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c5288 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c528c | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c5290 | 110 |
| expr_221 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c529c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x6c529c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c529c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c52a0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c52a4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6c52a4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c52a4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c52a8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x6c52ac | 119 |
| expr_239 | ExprNode | None (ram, 0x31b5a0, 8), (unique, 0x10000b82, 8), (unique, 0x10000b8a, 8), (u... | — | — |
| stmt_240 | StmtNode | assignment | 0x6c52ac | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xc1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c52ac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xc1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c52ac | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c52ac | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c52ac | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c52ac | 125 |
| expr_251 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xc1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c52ac | 126 |
| expr_253 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c52ac | 127 |
| expr_255 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c52ac | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c52ac | 129 |
| expr_259 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c52ac | 130 |
| expr_261 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c52ac | 131 |
| expr_263 | ExprNode | (unique, 0x10000b82, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c52ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000b8a, 8) (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c52ac | 133 |
| expr_267 | ExprNode | (unique, 0x10000b92, 8) (register, 0x4010, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c52b0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c52b4 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c52c8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x6c52c8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c52c8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c52cc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c52d0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6c52d0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff10, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c52d0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c52d4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6c52d8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x6c52d8 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xd9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c52d8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xd9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c52d8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xd9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c52d8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xd9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c52d8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c52d8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xd9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c52d8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c52d8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c52d8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c52d8 | 154 |
| expr_309 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xd9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c52d8 | 155 |
| expr_311 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xd9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c52d8 | 156 |
| expr_313 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xd9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c52d8 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c52d8 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c52d8 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd9, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6c52dc | 160 |
| expr_321 | ExprNode | None (ram, 0x6c532c, 1), (register, 0x4000, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c52e0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c52e4 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_326 | StmtNode | call | 0x6c52f8 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_328 | StmtNode | assignment | 0x6c52f8 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xe6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c52f8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c52f8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c52f8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c52f8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c52f8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xe6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c52f8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c52f8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c52f8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c52f8 | 173 |
| expr_347 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xe6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c52f8 | 174 |
| expr_349 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xe6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c52f8 | 175 |
| expr_351 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xe6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c52f8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c52f8 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c52f8 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe6, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6c52fc | 179 |
| expr_359 | ExprNode | None (ram, 0x6c532c, 1), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | call | 0x6c5304 | 180 |
| expr_361 | ExprNode | (unique, 0x10000ba2, 8) (ram, 0x31e800, 8), (unique, 0x10000b9a, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c5304 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xee, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c5304 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xee, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c5304 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xee, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c5304 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xee, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c5304 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xee, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c5304 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xee, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c5304 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xee, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c5304 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xee, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c5304 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xee, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c5304 | 190 |
| expr_381 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c5304 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xee, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c5304 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xee, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c5304 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xee, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c5304 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xee, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c5304 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xee, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c5304 | 196 |
| expr_393 | ExprNode | (unique, 0x10000b9a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c5304 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (unique, 0x10000ba2, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c5308 | 198 |
| expr_397 | ExprNode | (unique, 0x10000976, 8) (register, 0x8, 8), (const, 0xfffffffffffffd08, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c5308 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000976, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | call | 0x6c530c | 200 |
| expr_401 | ExprNode | None (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x10000baa, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c530c | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffd08, 8) (stack, 0xfffffffffffffd08, 8), (const, 0xf7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c530c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xf7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c530c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xf7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c530c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xf7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c530c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xf7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c530c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xf7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c530c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c530c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c530c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c530c | 210 |
| expr_421 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xf7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c530c | 211 |
| expr_423 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xf7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c530c | 212 |
| expr_425 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xf7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c530c | 213 |
| expr_427 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c530c | 214 |
| expr_429 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c530c | 215 |
| expr_431 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c530c | 216 |
| expr_433 | ExprNode | (unique, 0x10000baa, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c5310 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c5310 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff20, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6c5314 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c5318 | 220 |
| expr_441 | ExprNode | (unique, 0x10000986, 8) (register, 0x8, 8), (const, 0xfffffffffffffd08, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6c5318 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000986, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c531c | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c51d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x6c51e8 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 2 | 0x6c51e8 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x3f, 4) | inferred |
| 3 | 0x6c51e8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x3f, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x3f, 4) | inferred |
| 4 | 0x6c51e8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3f, 4) | inferred |
| 5 | 0x6c51e8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3f, 4) | inferred |
| 6 | 0x6c51e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3f, 4) | inferred |
| 7 | 0x6c51e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x6c51e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x6c51f4 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6c51f4 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x45, 4) | inferred |
| 11 | 0x6c51f4 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x45, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x45, 4) | inferred |
| 12 | 0x6c51f4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x45, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x45, 4) | inferred |
| 13 | 0x6c51f4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x45, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x45, 4) | inferred |
| 14 | 0x6c51f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x45, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x45, 4) | inferred |
| 15 | 0x6c51f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45, 4) | inferred |
| 16 | 0x6c51f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x45, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x45, 4) | inferred |
| 17 | 0x6c520c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 18 | 0x6c5210 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 19 | 0x6c5210 | (register, 0x5000, 16) = int_zext((unique, 0x10000b52, 4)) | (register, 0x5000, 16) | (unique, 0x10000b52, 4) | inferred |
| 20 | 0x6c5210 | (unique, 0x10000b52, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000b52, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x6c5214 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 22 | 0x6c5214 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000b56, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000b56, 16) | inferred |
| 23 | 0x6c5214 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x61, 4) | inferred |
| 24 | 0x6c5214 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x61, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x61, 4) | inferred |
| 25 | 0x6c5214 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x61, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x61, 4) | inferred |
| 26 | 0x6c5214 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x61, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x61, 4) | inferred |
| 27 | 0x6c5214 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x61, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x61, 4) | inferred |
| 28 | 0x6c5214 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 29 | 0x6c5214 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 30 | 0x6c5214 | (unique, 0x10000b56, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000b56, 16) | (register, 0x5000, 16) | inferred |
| 31 | 0x6c521c | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 32 | 0x6c521c | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x65, 4) | inferred |
| 33 | 0x6c521c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x65, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x65, 4) | inferred |
| 34 | 0x6c521c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x65, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x65, 4) | inferred |
| 35 | 0x6c521c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x65, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x65, 4) | inferred |
| 36 | 0x6c521c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x65, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x65, 4) | inferred |
| 37 | 0x6c521c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x65, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x65, 4) | inferred |
| 38 | 0x6c521c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x65, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x65, 4) | inferred |
| 39 | 0x6c522c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 40 | 0x6c5230 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 41 | 0x6c5234 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 42 | 0x6c5234 | (register, 0x5000, 16) = int_zext((unique, 0x10000b66, 4)) | (register, 0x5000, 16) | (unique, 0x10000b66, 4) | inferred |
| 43 | 0x6c5234 | (unique, 0x10000b66, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000b66, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x6c5238 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 45 | 0x6c5238 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000b6a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000b6a, 16) | inferred |
| 46 | 0x6c5238 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x83, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x83, 4) | inferred |
| 47 | 0x6c5238 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x83, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x83, 4) | inferred |
| 48 | 0x6c5238 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x83, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x83, 4) | inferred |
| 49 | 0x6c5238 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x83, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x83, 4) | inferred |
| 50 | 0x6c5238 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x83, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x83, 4) | inferred |
| 51 | 0x6c5238 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 52 | 0x6c5238 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 53 | 0x6c5238 | (unique, 0x10000b6a, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000b6a, 16) | (register, 0x5000, 16) | inferred |
| 54 | 0x6c5240 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 55 | 0x6c5240 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x86, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x86, 4) | inferred |
| 56 | 0x6c5240 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x86, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x86, 4) | inferred |
| 57 | 0x6c5240 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x86, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x86, 4) | inferred |
| 58 | 0x6c5240 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x86, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x86, 4) | inferred |
| 59 | 0x6c5240 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x86, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x86, 4) | inferred |
| 60 | 0x6c5240 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 61 | 0x6c5240 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 62 | 0x6c5244 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 63 | 0x6c5258 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 64 | 0x6c5258 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x95, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x95, 4) | inferred |
| 65 | 0x6c5258 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x95, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x95, 4) | inferred |
| 66 | 0x6c5258 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x95, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x95, 4) | inferred |
| 67 | 0x6c5258 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x95, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x95, 4) | inferred |
| 68 | 0x6c5258 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x95, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x95, 4) | inferred |
| 69 | 0x6c5258 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x95, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x95, 4) | inferred |
| 70 | 0x6c5258 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x95, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x95, 4) | inferred |
| 71 | 0x6c525c | (register, 0x4000, 4) = (unique, 0x100001e9, 4) + (const, 0xffffff68, 4) | (register, 0x4000, 4) | (unique, 0x100001e9, 4), (const, 0xffffff68, 4) | exact |
| 72 | 0x6c5260 | (ram, 0x32b000, 8)((unique, 0x10000b7a, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000b7a, 4) | inferred |
| 73 | 0x6c5260 | (unique, 0x100001e9, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6c5260 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x98, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x98, 4) | inferred |
| 75 | 0x6c5260 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x98, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x98, 4) | inferred |
| 76 | 0x6c5260 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x98, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x98, 4) | inferred |
| 77 | 0x6c5260 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x98, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x98, 4) | inferred |
| 78 | 0x6c5260 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x98, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x98, 4) | inferred |
| 79 | 0x6c5260 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 80 | 0x6c5260 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 81 | 0x6c5260 | (unique, 0x10000b7a, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000b7a, 4) | (register, 0x4000, 4) | inferred |
| 82 | 0x6c5264 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 83 | 0x6c5278 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 84 | 0x6c5278 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xa4, 4) | inferred |
| 85 | 0x6c5278 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xa4, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xa4, 4) | inferred |
| 86 | 0x6c5278 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xa4, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xa4, 4) | inferred |
| 87 | 0x6c5278 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xa4, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xa4, 4) | inferred |
| 88 | 0x6c5278 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa4, 4) | inferred |
| 89 | 0x6c5278 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa4, 4) | inferred |
| 90 | 0x6c5278 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa4, 4) | inferred |
| 91 | 0x6c527c | (register, 0x4000, 4) = (unique, 0x100001e9, 4) + (const, 0xffffff60, 4) | (register, 0x4000, 4) | (unique, 0x100001e9, 4), (const, 0xffffff60, 4) | exact |
| 92 | 0x6c5280 | (ram, 0x32c8a0, 8)((unique, 0x10000b7e, 4)) |  | (ram, 0x32c8a0, 8), (unique, 0x10000b7e, 4) | inferred |
| 93 | 0x6c5280 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xa7, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xa7, 4) | inferred |
| 94 | 0x6c5280 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xa7, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xa7, 4) | inferred |
| 95 | 0x6c5280 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xa7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xa7, 4) | inferred |
| 96 | 0x6c5280 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xa7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xa7, 4) | inferred |
| 97 | 0x6c5280 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa7, 4) | inferred |
| 98 | 0x6c5280 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa7, 4) | inferred |
| 99 | 0x6c5280 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x6c5280 | (unique, 0x10000b7e, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000b7e, 4) | (register, 0x4000, 4) | inferred |
| 101 | 0x6c5288 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 102 | 0x6c5288 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xab, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xab, 4) | inferred |
| 103 | 0x6c5288 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xab, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xab, 4) | inferred |
| 104 | 0x6c5288 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xab, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xab, 4) | inferred |
| 105 | 0x6c5288 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xab, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xab, 4) | inferred |
| 106 | 0x6c5288 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xab, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xab, 4) | inferred |
| 107 | 0x6c5288 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xab, 4) | inferred |
| 108 | 0x6c5288 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xab, 4) | inferred |
| 109 | 0x6c528c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 110 | 0x6c5290 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 111 | 0x6c529c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 112 | 0x6c529c | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x6c529c | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x6c52a0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x6c52a4 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 116 | 0x6c52a4 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x6c52a4 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x6c52a8 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x6c52ac | (ram, 0x31b5a0, 8)((unique, 0x10000b82, 8), (unique, 0x10000b8a, 8), (unique, 0x10000b92, 8), (const, 0x1, 1)) |  | (ram, 0x31b5a0, 8), (unique, 0x10000b82, 8), (unique, 0x10000b8a, 8... | inferred |
| 120 | 0x6c52ac | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xc1, 4) | inferred |
| 121 | 0x6c52ac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xc1, 4) | inferred |
| 122 | 0x6c52ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc1, 4) | inferred |
| 123 | 0x6c52ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc1, 4) | inferred |
| 124 | 0x6c52ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc1, 4) | inferred |
| 125 | 0x6c52ac | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xc1, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xc1, 4) | inferred |
| 126 | 0x6c52ac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc1, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc1, 4) | inferred |
| 127 | 0x6c52ac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc1, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc1, 4) | inferred |
| 128 | 0x6c52ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc1, 4) | inferred |
| 129 | 0x6c52ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc1, 4) | inferred |
| 130 | 0x6c52ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc1, 4) | inferred |
| 131 | 0x6c52ac | (unique, 0x10000b82, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b82, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x6c52ac | (unique, 0x10000b8a, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b8a, 8) | (register, 0x4008, 8) | inferred |
| 133 | 0x6c52ac | (unique, 0x10000b92, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000b92, 8) | (register, 0x4010, 8) | inferred |
| 134 | 0x6c52b0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 135 | 0x6c52b4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 136 | 0x6c52c8 | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 137 | 0x6c52c8 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x6c52c8 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x6c52cc | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x6c52d0 | (stack, 0xffffffffffffff10, 8) = piece((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 141 | 0x6c52d0 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x6c52d0 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x6c52d4 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x6c52d8 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x6c52d8 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xd9, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xd9, 4) | inferred |
| 146 | 0x6c52d8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd9, 4) | inferred |
| 147 | 0x6c52d8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd9, 4) | inferred |
| 148 | 0x6c52d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd9, 4) | inferred |
| 149 | 0x6c52d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd9, 4) | inferred |
| 150 | 0x6c52d8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd9, 4) | inferred |
| 151 | 0x6c52d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd9, 4) | inferred |
| 152 | 0x6c52d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd9, 4) | inferred |
| 153 | 0x6c52d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd9, 4) | inferred |
| 154 | 0x6c52d8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xd9, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xd9, 4) | inferred |
| 155 | 0x6c52d8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xd9, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xd9, 4) | inferred |
| 156 | 0x6c52d8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xd9, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xd9, 4) | inferred |
| 157 | 0x6c52d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd9, 4) | inferred |
| 158 | 0x6c52d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd9, 4) | inferred |
| 159 | 0x6c52d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd9, 4) | inferred |
| 160 | 0x6c52dc | if ((register, 0x4000, 1)) goto (ram, 0x6c532c, 1) |  | (ram, 0x6c532c, 1), (register, 0x4000, 1) | inferred |
| 161 | 0x6c52e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 162 | 0x6c52e4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 163 | 0x6c52f8 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 164 | 0x6c52f8 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xe6, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xe6, 4) | inferred |
| 165 | 0x6c52f8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe6, 4) | inferred |
| 166 | 0x6c52f8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe6, 4) | inferred |
| 167 | 0x6c52f8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe6, 4) | inferred |
| 168 | 0x6c52f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe6, 4) | inferred |
| 169 | 0x6c52f8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe6, 4) | inferred |
| 170 | 0x6c52f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe6, 4) | inferred |
| 171 | 0x6c52f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe6, 4) | inferred |
| 172 | 0x6c52f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe6, 4) | inferred |
| 173 | 0x6c52f8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xe6, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xe6, 4) | inferred |
| 174 | 0x6c52f8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xe6, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xe6, 4) | inferred |
| 175 | 0x6c52f8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xe6, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xe6, 4) | inferred |
| 176 | 0x6c52f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe6, 4) | inferred |
| 177 | 0x6c52f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe6, 4) | inferred |
| 178 | 0x6c52f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe6, 4) | inferred |
| 179 | 0x6c52fc | if ((register, 0x4000, 1)) goto (ram, 0x6c532c, 1) |  | (ram, 0x6c532c, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x6c5304 | (unique, 0x10000ba2, 8) = (ram, 0x31e800, 8)((unique, 0x10000b9a, 8)) | (unique, 0x10000ba2, 8) | (ram, 0x31e800, 8), (unique, 0x10000b9a, 8) | inferred |
| 181 | 0x6c5304 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xee, 4) | inferred |
| 182 | 0x6c5304 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xee, 4) | inferred |
| 183 | 0x6c5304 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xee, 4) | inferred |
| 184 | 0x6c5304 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xee, 4) | inferred |
| 185 | 0x6c5304 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xee, 4) | inferred |
| 186 | 0x6c5304 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xee, 4) | inferred |
| 187 | 0x6c5304 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xee, 4) | inferred |
| 188 | 0x6c5304 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xee, 4) | inferred |
| 189 | 0x6c5304 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xee, 4) | inferred |
| 190 | 0x6c5304 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xee, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xee, 4) | inferred |
| 191 | 0x6c5304 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xee, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xee, 4) | inferred |
| 192 | 0x6c5304 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xee, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xee, 4) | inferred |
| 193 | 0x6c5304 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xee, 4) | inferred |
| 194 | 0x6c5304 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xee, 4) | inferred |
| 195 | 0x6c5304 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xee, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xee, 4) | inferred |
| 196 | 0x6c5304 | (unique, 0x10000b9a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b9a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 197 | 0x6c5304 | (register, 0x4000, 8) = cast((unique, 0x10000ba2, 8)) | (register, 0x4000, 8) | (unique, 0x10000ba2, 8) | inferred |
| 198 | 0x6c5308 | (unique, 0x10000976, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd08, 8)) | (unique, 0x10000976, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd08, 8) | inferred |
| 199 | 0x6c5308 | (unique, 0x23700, 8) = ptradd((unique, 0x10000976, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000976, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 200 | 0x6c530c | (ram, 0x325eb0, 8)((register, 0x4000, 8), (unique, 0x10000baa, 8)) |  | (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x10000baa, 8) | inferred |
| 201 | 0x6c530c | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0xf7, 4) | inferred |
| 202 | 0x6c530c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xf7, 4) | inferred |
| 203 | 0x6c530c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf7, 4) | inferred |
| 204 | 0x6c530c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xf7, 4) | inferred |
| 205 | 0x6c530c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf7, 4) | inferred |
| 206 | 0x6c530c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xf7, 4) | inferred |
| 207 | 0x6c530c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf7, 4) | inferred |
| 208 | 0x6c530c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf7, 4) | inferred |
| 209 | 0x6c530c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf7, 4) | inferred |
| 210 | 0x6c530c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xf7, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xf7, 4) | inferred |
| 211 | 0x6c530c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xf7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xf7, 4) | inferred |
| 212 | 0x6c530c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xf7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xf7, 4) | inferred |
| 213 | 0x6c530c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf7, 4) | inferred |
| 214 | 0x6c530c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 215 | 0x6c530c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 216 | 0x6c530c | (unique, 0x10000baa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000baa, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x6c5310 | (stack, 0xffffffffffffff20, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6c5310 | (stack, 0xffffffffffffff24, 4) = subpiece((stack, 0xffffffffffffff20, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff20, 8), (const, 0x4, 8) | inferred |
| 219 | 0x6c5314 | (stack, 0xffffffffffffff10, 4) = subpiece((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6c5318 | (unique, 0x10000986, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd08, 8)) | (unique, 0x10000986, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd08, 8) | inferred |
| 221 | 0x6c5318 | (unique, 0x23700, 8) = ptradd((unique, 0x10000986, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000986, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 222 | 0x6c531c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff10, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 223 | 0x6c5324 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 224 | 0x6c5328 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (stack, 0xffffffffffffff24, 4), (unique, 0x10000bb2, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff... | inferred |
| 225 | 0x6c5328 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x121, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x121, 4) | inferred |
| 226 | 0x6c5328 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x121, 4) | inferred |
| 227 | 0x6c5328 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x121, 4) | inferred |
| 228 | 0x6c5328 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x121, 4) | inferred |
| 229 | 0x6c5328 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x121, 4) | inferred |
| 230 | 0x6c5328 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x121, 4) | inferred |
| 231 | 0x6c5328 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | inferred |
| 232 | 0x6c5328 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x121, 4) | inferred |
| 233 | 0x6c5328 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | inferred |
| 234 | 0x6c5328 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x121, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x121, 4) | inferred |
| 235 | 0x6c5328 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x121, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x121, 4) | inferred |
| 236 | 0x6c5328 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x121, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x121, 4) | inferred |
| 237 | 0x6c5328 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x121, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x121, 4) | inferred |
| 238 | 0x6c5328 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x121, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x121, 4) | inferred |
| 239 | 0x6c5328 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x121, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x121, 4) | inferred |
| 240 | 0x6c5328 | (unique, 0x10000bb2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bb2, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x6c532c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x6c532c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 243 | 0x6c532c | (stack, 0xfffffffffffffd08, 8) = phi((stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8), (st... | inferred |
| 244 | 0x6c532c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 245 | 0x6c532c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 246 | 0x6c532c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 247 | 0x6c532c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 248 | 0x6c532c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 249 | 0x6c532c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 250 | 0x6c532c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 251 | 0x6c532c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 252 | 0x6c532c | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 253 | 0x6c532c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 254 | 0x6c532c | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 255 | 0x6c532c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 256 | 0x6c532c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 257 | 0x6c532c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 258 | 0x6c532c | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6c532c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051c, 8), (const, 0x8dc, 8) | inferred |
| 260 | 0x6c5338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000996, 8) | exact |
| 261 | 0x6c5338 | (unique, 0x10000534, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6c5338 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x730, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000534, 8), (const, 0x730, 8) | inferred |
| 263 | 0x6c5338 | (unique, 0xc000, 8) = ptradd((unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 264 | 0x6c5338 | (unique, 0x10000996, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6c533c | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000bba, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000bba, 8) | inferred |
| 266 | 0x6c533c | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x132, 4) | inferred |
| 267 | 0x6c533c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x132, 4) | inferred |
| 268 | 0x6c533c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x132, 4) | inferred |
| 269 | 0x6c533c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x132, 4) | inferred |
| 270 | 0x6c533c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x132, 4) | inferred |
| 271 | 0x6c533c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x132, 4) | inferred |
| 272 | 0x6c533c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x132, 4) | inferred |
| 273 | 0x6c533c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x132, 4) | inferred |
| 274 | 0x6c533c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x132, 4) | inferred |
| 275 | 0x6c533c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x132, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x132, 4) | inferred |
| 276 | 0x6c533c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x132, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x132, 4) | inferred |
| 277 | 0x6c533c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x132, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x132, 4) | inferred |
| 278 | 0x6c533c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x132, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x132, 4) | inferred |
| 279 | 0x6c533c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x132, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x132, 4) | inferred |
| 280 | 0x6c533c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x132, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x132, 4) | inferred |
| 281 | 0x6c533c | (unique, 0x10000bba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bba, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 282 | 0x6c5348 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 283 | 0x6c5348 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x136, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x136, 4) | inferred |
| 284 | 0x6c5348 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x136, 4) | inferred |
| 285 | 0x6c5348 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x136, 4) | inferred |
| 286 | 0x6c5348 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x136, 4) | inferred |
| 287 | 0x6c5348 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x136, 4) | inferred |
| 288 | 0x6c5348 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x136, 4) | inferred |
| 289 | 0x6c5348 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x136, 4) | inferred |
| 290 | 0x6c5348 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x136, 4) | inferred |
| 291 | 0x6c5348 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x136, 4) | inferred |
| 292 | 0x6c5348 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x136, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x136, 4) | inferred |
| 293 | 0x6c5348 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x136, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x136, 4) | inferred |
| 294 | 0x6c5348 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x136, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x136, 4) | inferred |
| 295 | 0x6c5348 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x136, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x136, 4) | inferred |
| 296 | 0x6c5348 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x136, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x136, 4) | inferred |
| 297 | 0x6c5348 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x136, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x136, 4) | inferred |
| 298 | 0x6c5360 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((ram, 0xcbb250, 4), (ram, 0xcbb254, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (ram, 0xcbb250, 4), (ram, 0xcbb254, 4) | inferred |
| 299 | 0x6c5360 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x149, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x149, 4) | inferred |
| 300 | 0x6c5360 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x149, 4) | inferred |
| 301 | 0x6c5360 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x149, 4) | inferred |
| 302 | 0x6c5360 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x149, 4) | inferred |
| 303 | 0x6c5360 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x149, 4) | inferred |
| 304 | 0x6c5360 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x149, 4) | inferred |
| 305 | 0x6c5360 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x149, 4) | inferred |
| 306 | 0x6c5360 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x149, 4) | inferred |
| 307 | 0x6c5360 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x149, 4) | inferred |
| 308 | 0x6c5360 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x149, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x149, 4) | inferred |
| 309 | 0x6c5360 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x149, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x149, 4) | inferred |
| 310 | 0x6c5360 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x149, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x149, 4) | inferred |
| 311 | 0x6c5360 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x149, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x149, 4) | inferred |
| 312 | 0x6c5360 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x149, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x149, 4) | inferred |
| 313 | 0x6c5360 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x149, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x149, 4) | inferred |
| 314 | 0x6c5364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x6c5364 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6c5364 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6c5364 | (unique, 0x100008de, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (unique, 0x1000075c, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6c5364 | (unique, 0x1000099e, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6c5364 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000099e, 8), (const, 0x18, 8) | inferred |
| 320 | 0x6c536c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 321 | 0x6c536c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x6c536c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 323 | 0x6c536c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 324 | 0x6c5374 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 325 | 0x6c5374 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x15f, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x15f, 4) | inferred |
| 326 | 0x6c5374 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x15f, 4) | inferred |
| 327 | 0x6c5374 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x15f, 4) | inferred |
| 328 | 0x6c5374 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x15f, 4) | inferred |
| 329 | 0x6c5374 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x15f, 4) | inferred |
| 330 | 0x6c5374 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x15f, 4) | inferred |
| 331 | 0x6c5374 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15f, 4) | inferred |
| 332 | 0x6c5374 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x15f, 4) | inferred |
| 333 | 0x6c5374 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x15f, 4) | inferred |
| 334 | 0x6c5374 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x15f, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x15f, 4) | inferred |
| 335 | 0x6c5374 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x15f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x15f, 4) | inferred |
| 336 | 0x6c5374 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x15f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x15f, 4) | inferred |
| 337 | 0x6c5374 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15f, 4) | inferred |
| 338 | 0x6c5374 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15f, 4) | inferred |
| 339 | 0x6c5374 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15f, 4) | inferred |
| 340 | 0x6c5380 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 341 | 0x6c5380 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x167, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x167, 4) | inferred |
| 342 | 0x6c5380 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x167, 4) | inferred |
| 343 | 0x6c5380 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x167, 4) | inferred |
| 344 | 0x6c5380 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x167, 4) | inferred |
| 345 | 0x6c5380 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x167, 4) | inferred |
| 346 | 0x6c5380 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x167, 4) | inferred |
| 347 | 0x6c5380 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x167, 4) | inferred |
| 348 | 0x6c5380 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x167, 4) | inferred |
| 349 | 0x6c5380 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x167, 4) | inferred |
| 350 | 0x6c5380 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x167, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x167, 4) | inferred |
| 351 | 0x6c5380 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x167, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x167, 4) | inferred |
| 352 | 0x6c5380 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x167, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x167, 4) | inferred |
| 353 | 0x6c5380 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x167, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x167, 4) | inferred |
| 354 | 0x6c5380 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x167, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x167, 4) | inferred |
| 355 | 0x6c5380 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x167, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x167, 4) | inferred |
| 356 | 0x6c538c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 357 | 0x6c538c | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x16f, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x16f, 4) | inferred |
| 358 | 0x6c538c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x16f, 4) | inferred |
| 359 | 0x6c538c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x16f, 4) | inferred |
| 360 | 0x6c538c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x16f, 4) | inferred |
| 361 | 0x6c538c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16f, 4) | inferred |
| 362 | 0x6c538c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x16f, 4) | inferred |
| 363 | 0x6c538c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16f, 4) | inferred |
| 364 | 0x6c538c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x16f, 4) | inferred |
| 365 | 0x6c538c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16f, 4) | inferred |
| 366 | 0x6c538c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x16f, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x16f, 4) | inferred |
| 367 | 0x6c538c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x16f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x16f, 4) | inferred |
| 368 | 0x6c538c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x16f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x16f, 4) | inferred |
| 369 | 0x6c538c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x16f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x16f, 4) | inferred |
| 370 | 0x6c538c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16f, 4) | inferred |
| 371 | 0x6c538c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16f, 4) | inferred |
| 372 | 0x6c538c | (unique, 0x10000aca, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000aca, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 373 | 0x6c53a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x6c53a0 | (register, 0x40d0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40d0, 8) | (unique, 0x4cd00, 4) | inferred |
| 375 | 0x6c53a0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 376 | 0x6c53a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 377 | 0x6c53a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6c594c, 1) |  | (ram, 0x6c594c, 1), (unique, 0x31500, 1) | inferred |
| 378 | 0x6c53b0 | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6c53b0 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6c53b0 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x1000076c, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6c53b0 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6c53b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ae, 8), (const, 0x8, 8) | inferred |
| 383 | 0x6c53d4 | (register, 0x5140, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5140, 4) | (const, 0x42c80000, 4) | inferred |
| 384 | 0x6c5400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x6c5400 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 386 | 0x6c5400 | (stack, 0xfffffffffffffd08, 8) = phi((stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (stack, 0xfffffffffffffd08, 8) | inferred |
| 387 | 0x6c5400 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 388 | 0x6c5400 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 389 | 0x6c5400 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 390 | 0x6c5400 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 391 | 0x6c5400 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 392 | 0x6c5400 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 393 | 0x6c5400 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 394 | 0x6c5400 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 395 | 0x6c5400 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 396 | 0x6c5400 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 397 | 0x6c5400 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 398 | 0x6c5400 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 399 | 0x6c5400 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 400 | 0x6c5400 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 401 | 0x6c5400 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aca, 8), (const, 0x8, 8) | inferred |
| 402 | 0x6c5404 | (register, 0x40d0, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 403 | 0x6c5408 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 404 | 0x6c5408 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x6c540c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000bc2, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000bc2, 1) | inferred |
| 406 | 0x6c540c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5948, 1) |  | (ram, 0x6c5948, 1), (unique, 0x30c00, 1) | inferred |
| 407 | 0x6c540c | (unique, 0x10000bc2, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000bc2, 1) | (unique, 0x4b700, 1) | inferred |
| 408 | 0x6c5410 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 409 | 0x6c5410 | (unique, 0x10000584, 8) = ptrsub((unique, 0x10000aca, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000aca, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6c5418 | (unique, 0x10000bc3, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)) | (unique, 0x10000bc3, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8) | inferred |
| 411 | 0x6c5418 | (register, 0x40a8, 8) = cast((unique, 0x10000bc3, 8)) | (register, 0x40a8, 8) | (unique, 0x10000bc3, 8) | inferred |
| 412 | 0x6c541c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 413 | 0x6c541c | if ((unique, 0x31600, 1)) goto (ram, 0x6c5948, 1) |  | (ram, 0x6c5948, 1), (unique, 0x31600, 1) | inferred |
| 414 | 0x6c5420 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 415 | 0x6c5424 | if ((register, 0x108, 1)) goto (ram, 0x6c5948, 1) |  | (ram, 0x6c5948, 1), (register, 0x108, 1) | inferred |
| 416 | 0x6c542c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bcb, 8) | exact |
| 417 | 0x6c542c | (unique, 0x1000078c, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)) | (unique, 0x1000078c, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8) | inferred |
| 418 | 0x6c542c | (unique, 0x10000794, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 419 | 0x6c542c | (unique, 0xc000, 8) = ptradd((unique, 0x10000794, 8), (const, 0x54c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000794, 8), (const, 0x54c, 8), (const, 0x1, 8) | inferred |
| 420 | 0x6c542c | (unique, 0x10000bcb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bcb, 8) | (unique, 0xc000, 8) | inferred |
| 421 | 0x6c5430 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 422 | 0x6c5434 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 423 | 0x6c5438 | if ((register, 0x108, 1)) goto (ram, 0x6c5948, 1) |  | (ram, 0x6c5948, 1), (register, 0x108, 1) | inferred |
| 424 | 0x6c5440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x6c5440 | (unique, 0x100007ac, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)) | (unique, 0x100007ac, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8) | inferred |
| 426 | 0x6c5440 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (const, 0x0, 8) | inferred |
| 427 | 0x6c5440 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007b4, 8), (const, 0x58b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b4, 8), (const, 0x58b, 8), (const, 0x1, 8) | inferred |
| 428 | 0x6c5444 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000458, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000458, 1), (const, 0x0, 1) | inferred |
| 429 | 0x6c5444 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5948, 1) |  | (ram, 0x6c5948, 1), (unique, 0x30c00, 1) | inferred |
| 430 | 0x6c5444 | (unique, 0x10000457, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000457, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 431 | 0x6c5444 | (unique, 0x10000458, 1) = int_and((unique, 0x10000457, 1), (const, 0x1, 1)) | (unique, 0x10000458, 1) | (unique, 0x10000457, 1), (const, 0x1, 1) | inferred |
| 432 | 0x6c5450 | (register, 0x4000, 1) = (ram, 0x329000, 8)((unique, 0x10000bd3, 8), (unique, 0x10000bdb, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (unique, 0x10000bd3, 8), (unique, 0x10000bdb, 8) | inferred |
| 433 | 0x6c5450 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x1ff, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x1ff, 4) | inferred |
| 434 | 0x6c5450 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1ff, 4) | inferred |
| 435 | 0x6c5450 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4) | inferred |
| 436 | 0x6c5450 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ff, 4) | inferred |
| 437 | 0x6c5450 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ff, 4) | inferred |
| 438 | 0x6c5450 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ff, 4) | inferred |
| 439 | 0x6c5450 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4) | inferred |
| 440 | 0x6c5450 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ff, 4) | inferred |
| 441 | 0x6c5450 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ff, 4) | inferred |
| 442 | 0x6c5450 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1ff, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1ff, 4) | inferred |
| 443 | 0x6c5450 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1ff, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1ff, 4) | inferred |
| 444 | 0x6c5450 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1ff, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1ff, 4) | inferred |
| 445 | 0x6c5450 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ff, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ff, 4) | inferred |
| 446 | 0x6c5450 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ff, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ff, 4) | inferred |
| 447 | 0x6c5450 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ff, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ff, 4) | inferred |
| 448 | 0x6c5450 | (unique, 0x10000bd3, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000bd3, 8) | (register, 0x40a8, 8) | inferred |
| 449 | 0x6c5450 | (unique, 0x10000bdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bdb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 450 | 0x6c5454 | if ((unique, 0x100004a7, 1)) goto (ram, 0x6c5948, 1) |  | (ram, 0x6c5948, 1), (unique, 0x100004a7, 1) | inferred |
| 451 | 0x6c5454 | (unique, 0x100004a7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100004a7, 1) | (register, 0x4000, 1) | inferred |
| 452 | 0x6c545c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000be3, 8) | exact |
| 453 | 0x6c545c | (unique, 0x100007e4, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)) | (unique, 0x100007e4, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8) | inferred |
| 454 | 0x6c545c | (unique, 0x100007ec, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x0, 8)) | (unique, 0x100007ec, 8) | (unique, 0x100007e4, 8), (const, 0x0, 8) | inferred |
| 455 | 0x6c545c | (register, 0x40a0, 8) = ptradd((unique, 0x100007ec, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x100007ec, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 456 | 0x6c545c | (unique, 0x10000be3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000be3, 8) | (register, 0x40a0, 8) | inferred |
| 457 | 0x6c5460 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 458 | 0x6c5460 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 459 | 0x6c5460 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x6c5460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058c, 8), (const, 0x8dc, 8) | inferred |
| 461 | 0x6c5468 | (unique, 0x10000beb, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000beb, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 462 | 0x6c5468 | (unique, 0x23700, 8) = cast((unique, 0x10000beb, 8)) | (unique, 0x23700, 8) | (unique, 0x10000beb, 8) | inferred |
| 463 | 0x6c546c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6c5474 | (unique, 0x10000804, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8)) | (unique, 0x10000804, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x9c8, 8) | inferred |
| 465 | 0x6c5474 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x10000804, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6c5474 | (register, 0x40c0, 8) = ptradd((unique, 0x1000080c, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (unique, 0x1000080c, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 467 | 0x6c5478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009be, 8) | exact |
| 468 | 0x6c5478 | (unique, 0x100005a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6c5478 | (unique, 0x10000824, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x730, 8)) | (unique, 0x10000824, 8) | (unique, 0x100005a4, 8), (const, 0x730, 8) | inferred |
| 470 | 0x6c5478 | (unique, 0xc000, 8) = ptradd((unique, 0x10000824, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000824, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 471 | 0x6c5478 | (unique, 0x100009be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x6c547c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 473 | 0x6c547c | (unique, 0x3b500, 8) = phi((unique, 0x10000b26, 8), (unique, 0x10000b2e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b26, 8), (unique, 0x10000b2e, 8) | inferred |
| 474 | 0x6c547c | (unique, 0x10000b26, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000b26, 8) | (register, 0x40c0, 8) | inferred |
| 475 | 0x6c547c | (unique, 0x10000b2e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b2e, 8) | (unique, 0x23700, 8) | inferred |
| 476 | 0x6c5480 | (register, 0x5180, 8) = *((const, 0x1b1, 4)) | (register, 0x5180, 8) | (const, 0x1b1, 4), (unique, 0x10000bf3, 8) | exact |
| 477 | 0x6c5480 | (unique, 0x10000bf3, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000bf3, 8) | (unique, 0x3b500, 8) | inferred |
| 478 | 0x6c5484 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000bfb, 8) | exact |
| 479 | 0x6c5484 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 480 | 0x6c5484 | (unique, 0x10000bfb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bfb, 8) | (unique, 0xc000, 8) | inferred |
| 481 | 0x6c548c | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000c03, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000c03, 8), (unique, 0x48f00, 4) | inferred |
| 482 | 0x6c548c | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x23b, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x23b, 4) | inferred |
| 483 | 0x6c548c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x23b, 4) | inferred |
| 484 | 0x6c548c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x23b, 4) | inferred |
| 485 | 0x6c548c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x23b, 4) | inferred |
| 486 | 0x6c548c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x23b, 4) | inferred |
| 487 | 0x6c548c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x23b, 4) | inferred |
| 488 | 0x6c548c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23b, 4) | inferred |
| 489 | 0x6c548c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23b, 4) | inferred |
| 490 | 0x6c548c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x23b, 4) | inferred |
| 491 | 0x6c548c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x23b, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x23b, 4) | inferred |
| 492 | 0x6c548c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x23b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x23b, 4) | inferred |
| 493 | 0x6c548c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x23b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x23b, 4) | inferred |
| 494 | 0x6c548c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x23b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x23b, 4) | inferred |
| 495 | 0x6c548c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23b, 4) | inferred |
| 496 | 0x6c548c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23b, 4) | inferred |
| 497 | 0x6c548c | (unique, 0x10000c03, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c03, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 498 | 0x6c5498 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 499 | 0x6c5498 | (stack, 0xfffffffffffffd08, 8) = indirect((stack, 0xfffffffffffffd08, 8), (const, 0x23f, 4)) | (stack, 0xfffffffffffffd08, 8) | (stack, 0xfffffffffffffd08, 8), (const, 0x23f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -868 | local_364 | undefined4 | local | 0 | 0 | 0 |
| -860 | local_35c | undefined4 | local | 0 | 0 | 0 |
| -856 | local_358 | undefined4 | local | 0 | 0 | 0 |
| -852 | local_354 | undefined4 | local | 0 | 0 | 0 |
| -848 | local_350 | undefined8 | local | 0 | 0 | 0 |
| -840 | local_348 | undefined4 | local | 0 | 0 | 0 |
| -836 | local_344 | undefined4 | local | 0 | 0 | 0 |
| -832 | local_340 | undefined8 | local | 0 | 0 | 0 |
| -760 | local_2f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 54 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x6c51b0\n0x6c52dc"]
    BB1["Block 1\n0x6c52e0\n0x6c52fc"]
    BB2["Block 2\n0x6c5300\n0x6c5328"]
    BB3["Block 3\n0x6c532c\n0x6c53a4"]
    BB4["Block 4\n0x6c53a8\n0x6c53fc"]
    BB5["Block 5\n0x6c5400\n0x6c540c"]
    BB6["Block 6\n0x6c5410\n0x6c541c"]
    BB7["Block 7\n0x6c5420\n0x6c5424"]
    BB8["Block 8\n0x6c5428\n0x6c5438"]
    BB9["Block 9\n0x6c543c\n0x6c5444"]
    BB10["Block 10\n0x6c5448\n0x6c5454"]
    BB11["Block 11\n0x6c5458\n0x6c547c"]
    BB12["Block 12\n0x6c547c\n0x6c547c"]
    BB13["Block 13\n0x6c547c\n0x6c54a0"]
    BB14["Block 14\n0x6c54a4\n0x6c54c8"]
    BB15["Block 15\n0x6c54cc\n0x6c54d4"]
    BB16["Block 16\n0x6c54d8\n0x6c54dc"]
    BB17["Block 17\n0x6c54e0\n0x6c54ec"]
    BB18["Block 18\n0x6c54f0\n0x6c5520"]
    BB19["Block 19\n0x6c5524\n0x6c5540"]
    BB20["Block 20\n0x6c5544\n0x6c5554"]
    BB21["Block 21\n0x6c5554\n0x6c5554"]
    BB22["Block 22\n0x6c5558\n0x6c555c"]
    BB23["Block 23\n0x6c555c\n0x6c555c"]
    BB24["Block 24\n0x6c5560\n0x6c5580"]
    BB25["Block 25\n0x6c5580\n0x6c5580"]
    BB26["Block 26\n0x6c5584\n0x6c5584"]
    BB27["Block 27\n0x6c5584\n0x6c5584"]
    BB28["Block 28\n0x6c5588\n0x6c55c0"]
    BB29["Block 29\n0x6c55c0\n0x6c55c0"]
    BB30["Block 30\n0x6c55c0\n0x6c55d4"]
    BB31["Block 31\n0x6c55d4\n0x6c55d4"]
    BB32["Block 32\n0x6c55d4\n0x6c5600"]
    BB33["Block 33\n0x6c5604\n0x6c5640"]
    BB34["Block 34\n0x6c5644\n0x6c5658"]
    BB35["Block 35\n0x6c5658\n0x6c5658"]
    BB36["Block 36\n0x6c5658\n0x6c5668"]
    BB37["Block 37\n0x6c5668\n0x6c5668"]
    BB38["Block 38\n0x6c5668\n0x6c5690"]
    BB39["Block 39\n0x6c5690\n0x6c5690"]
    BB40["Block 40\n0x6c5694\n0x6c56ac"]
    BB41["Block 41\n0x6c56ac\n0x6c56ac"]
    BB42["Block 42\n0x6c56b0\n0x6c56d4"]
    BB43["Block 43\n0x6c56d4\n0x6c56d4"]
    BB44["Block 44\n0x6c56d8\n0x6c56ec"]
    BB45["Block 45\n0x6c5700\n0x6c5708"]
    BB46["Block 46\n0x6c56f0\n0x6c56fc"]
    BB47["Block 47\n0x6c570c\n0x6c5760"]
    BB48["Block 48\n0x6c5764\n0x6c580c"]
    BB49["Block 49\n0x6c5888\n0x6c5928"]
    BB50["Block 50\n0x6c5810\n0x6c5884"]
    BB51["Block 51\n0x6c592c\n0x6c5944"]
    BB52["Block 52\n0x6c5948\n0x6c5948"]
    BB53["Block 53\n0x6c594c\n0x6c5978"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB53
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB52
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB52
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB52
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB52
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB52
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB52
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB52
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB52
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB52
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB52
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB52
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB34
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c51b0 | 0x6c52dc | 0 | 2 |
| 1 | 0x6c52e0 | 0x6c52fc | 1 | 2 |
| 2 | 0x6c5300 | 0x6c5328 | 1 | 1 |
| 3 | 0x6c532c | 0x6c53a4 | 3 | 2 |
| 4 | 0x6c53a8 | 0x6c53fc | 1 | 1 |
| 5 | 0x6c5400 | 0x6c540c | 2 | 2 |
| 6 | 0x6c5410 | 0x6c541c | 1 | 2 |
| 7 | 0x6c5420 | 0x6c5424 | 1 | 2 |
| 8 | 0x6c5428 | 0x6c5438 | 1 | 2 |
| 9 | 0x6c543c | 0x6c5444 | 1 | 2 |
| 10 | 0x6c5448 | 0x6c5454 | 1 | 2 |
| 11 | 0x6c5458 | 0x6c547c | 1 | 2 |
| 12 | 0x6c547c | 0x6c547c | 1 | 1 |
| 13 | 0x6c547c | 0x6c54a0 | 2 | 2 |
| 14 | 0x6c54a4 | 0x6c54c8 | 1 | 2 |
| 15 | 0x6c54cc | 0x6c54d4 | 2 | 2 |
| 16 | 0x6c54d8 | 0x6c54dc | 1 | 2 |
| 17 | 0x6c54e0 | 0x6c54ec | 2 | 2 |
| 18 | 0x6c54f0 | 0x6c5520 | 2 | 2 |
| 19 | 0x6c5524 | 0x6c5540 | 1 | 2 |
| 20 | 0x6c5544 | 0x6c5554 | 1 | 2 |
| 21 | 0x6c5554 | 0x6c5554 | 1 | 1 |
| 22 | 0x6c5558 | 0x6c555c | 2 | 2 |
| 23 | 0x6c555c | 0x6c555c | 1 | 1 |
| 24 | 0x6c5560 | 0x6c5580 | 2 | 2 |
| 25 | 0x6c5580 | 0x6c5580 | 1 | 1 |
| 26 | 0x6c5584 | 0x6c5584 | 2 | 2 |
| 27 | 0x6c5584 | 0x6c5584 | 1 | 1 |
| 28 | 0x6c5588 | 0x6c55c0 | 2 | 2 |
| 29 | 0x6c55c0 | 0x6c55c0 | 1 | 1 |
| 30 | 0x6c55c0 | 0x6c55d4 | 2 | 2 |
| 31 | 0x6c55d4 | 0x6c55d4 | 1 | 1 |
| 32 | 0x6c55d4 | 0x6c5600 | 2 | 2 |
| 33 | 0x6c5604 | 0x6c5640 | 1 | 1 |
| 34 | 0x6c5644 | 0x6c5658 | 2 | 2 |
| 35 | 0x6c5658 | 0x6c5658 | 1 | 1 |
| 36 | 0x6c5658 | 0x6c5668 | 2 | 2 |
| 37 | 0x6c5668 | 0x6c5668 | 1 | 1 |
| 38 | 0x6c5668 | 0x6c5690 | 2 | 2 |
| 39 | 0x6c5690 | 0x6c5690 | 1 | 1 |
| 40 | 0x6c5694 | 0x6c56ac | 2 | 2 |
| 41 | 0x6c56ac | 0x6c56ac | 1 | 1 |
| 42 | 0x6c56b0 | 0x6c56d4 | 2 | 2 |
| 43 | 0x6c56d4 | 0x6c56d4 | 1 | 1 |
| 44 | 0x6c56d8 | 0x6c56ec | 2 | 2 |
| 45 | 0x6c5700 | 0x6c5708 | 1 | 1 |
| 46 | 0x6c56f0 | 0x6c56fc | 1 | 1 |
| 47 | 0x6c570c | 0x6c5760 | 2 | 2 |
| 48 | 0x6c5764 | 0x6c580c | 1 | 2 |
| 49 | 0x6c5888 | 0x6c5928 | 1 | 1 |
| 50 | 0x6c5810 | 0x6c5884 | 1 | 1 |
| 51 | 0x6c592c | 0x6c5944 | 2 | 1 |
| 52 | 0x6c5948 | 0x6c5948 | 12 | 2 |
| 53 | 0x6c594c | 0x6c5978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6c51b0\n0x6c52df"]
    BB1["Block 1\n0x6c52e0\n0x6c52ff"]
    BB2["Block 2\n0x6c5300\n0x6c532b"]
    BB3["Block 3\n0x6c532c\n0x6c53a7"]
    BB4["Block 4\n0x6c53a8\n0x6c53ff"]
    BB5["Block 5\n0x6c5400\n0x6c540f"]
    BB6["Block 6\n0x6c5410\n0x6c541f"]
    BB7["Block 7\n0x6c5420\n0x6c5427"]
    BB8["Block 8\n0x6c5428\n0x6c543b"]
    BB9["Block 9\n0x6c543c\n0x6c5447"]
    BB10["Block 10\n0x6c5448\n0x6c5457"]
    BB11["Block 11\n0x6c5458\n0x6c54a3"]
    BB12["Block 12\n0x6c54a4\n0x6c54cb"]
    BB13["Block 13\n0x6c54cc\n0x6c54d7"]
    BB14["Block 14\n0x6c54d8\n0x6c54df"]
    BB15["Block 15\n0x6c54e0\n0x6c54ef"]
    BB16["Block 16\n0x6c54f0\n0x6c5523"]
    BB17["Block 17\n0x6c5524\n0x6c5543"]
    BB18["Block 18\n0x6c5544\n0x6c5603"]
    BB19["Block 19\n0x6c5604\n0x6c5643"]
    BB20["Block 20\n0x6c5644\n0x6c56ef"]
    BB21["Block 21\n0x6c56f0\n0x6c56ff"]
    BB22["Block 22\n0x6c5700\n0x6c570b"]
    BB23["Block 23\n0x6c570c\n0x6c5763"]
    BB24["Block 24\n0x6c5764\n0x6c580f"]
    BB25["Block 25\n0x6c5810\n0x6c5887"]
    BB26["Block 26\n0x6c5888\n0x6c592b"]
    BB27["Block 27\n0x6c592c\n0x6c5947"]
    BB28["Block 28\n0x6c5948\n0x6c594b"]
    BB29["Block 29\n0x6c594c\n0x6c597b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB29
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB5
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c51b0 | 0x6c52df | 76 |
| 1 | 0x6c52e0 | 0x6c52ff | 8 |
| 2 | 0x6c5300 | 0x6c532b | 11 |
| 3 | 0x6c532c | 0x6c53a7 | 31 |
| 4 | 0x6c53a8 | 0x6c53ff | 22 |
| 5 | 0x6c5400 | 0x6c540f | 4 |
| 6 | 0x6c5410 | 0x6c541f | 4 |
| 7 | 0x6c5420 | 0x6c5427 | 2 |
| 8 | 0x6c5428 | 0x6c543b | 5 |
| 9 | 0x6c543c | 0x6c5447 | 3 |
| 10 | 0x6c5448 | 0x6c5457 | 4 |
| 11 | 0x6c5458 | 0x6c54a3 | 19 |
| 12 | 0x6c54a4 | 0x6c54cb | 10 |
| 13 | 0x6c54cc | 0x6c54d7 | 3 |
| 14 | 0x6c54d8 | 0x6c54df | 2 |
| 15 | 0x6c54e0 | 0x6c54ef | 4 |
| 16 | 0x6c54f0 | 0x6c5523 | 13 |
| 17 | 0x6c5524 | 0x6c5543 | 8 |
| 18 | 0x6c5544 | 0x6c5603 | 48 |
| 19 | 0x6c5604 | 0x6c5643 | 16 |
| 20 | 0x6c5644 | 0x6c56ef | 43 |
| 21 | 0x6c56f0 | 0x6c56ff | 4 |
| 22 | 0x6c5700 | 0x6c570b | 3 |
| 23 | 0x6c570c | 0x6c5763 | 22 |
| 24 | 0x6c5764 | 0x6c580f | 43 |
| 25 | 0x6c5810 | 0x6c5887 | 30 |
| 26 | 0x6c5888 | 0x6c592b | 41 |
| 27 | 0x6c592c | 0x6c5947 | 7 |
| 28 | 0x6c5948 | 0x6c594b | 1 |
| 29 | 0x6c594c | 0x6c597b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 32 | 33 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x31b5a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x31e800, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b5a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    DisplayTargettingDebug["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> DisplayTargettingDebug
    SetFontStyle_callee["SetFontStyle"]
    DisplayTargettingDebug -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    DisplayTargettingDebug -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    DisplayTargettingDebug -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DisplayTargettingDebug -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    DisplayTargettingDebug -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    DisplayTargettingDebug -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DisplayTargettingDebug -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DisplayTargettingDebug -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DisplayTargettingDebug -->|"call"| SetEdge_callee
    GetHeadAndFootPositions_callee["GetHeadAndFootPositions"]
    DisplayTargettingDebug -->|"call"| GetHeadAndFootPositions_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    DisplayTargettingDebug -->|"call"| CalcScreenCoors_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    DisplayTargettingDebug -->|"call"| CalcScreenCoors_callee
    GetPedStateString_callee["GetPedStateString"]
    DisplayTargettingDebug -->|"call"| GetPedStateString_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DisplayTargettingDebug -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    DisplayTargettingDebug -->|"call"| PrintString_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DisplayTargettingDebug -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DisplayTargettingDebug -->|"call"| GetWeaponInfo_callee
    GetATanOfXY_callee["GetATanOfXY"]
    DisplayTargettingDebug -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    DisplayTargettingDebug -->|"call"| GetATanOfXY_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    DisplayTargettingDebug -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    DisplayTargettingDebug -->|"call"| LimitRadianAngle_callee
    AreInSameGroup_callee["AreInSameGroup"]
    DisplayTargettingDebug -->|"call"| AreInSameGroup_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DisplayTargettingDebug -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DisplayTargettingDebug -->|"call"| GetWeaponInfo_callee
    GetHeadAndFootPositions_callee["GetHeadAndFootPositions"]
    DisplayTargettingDebug -->|"call"| GetHeadAndFootPositions_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    DisplayTargettingDebug -->|"call"| CalcScreenCoors_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    DisplayTargettingDebug -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    DisplayTargettingDebug -->|"call"| None_callee
    None_callee[""]
    DisplayTargettingDebug -->|"call"| None_callee
    None_callee[""]
    DisplayTargettingDebug -->|"call"| None_callee
    None_callee[""]
    DisplayTargettingDebug -->|"call"| None_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    DisplayTargettingDebug -->|"call"| TargetWeaponRangeMultiplier_callee
    GetPedStateString_callee["GetPedStateString"]
    DisplayTargettingDebug -->|"call"| GetPedStateString_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DisplayTargettingDebug -->|"call"| AsciiToGxtChar_callee
    SetScale_callee["SetScale"]
    DisplayTargettingDebug -->|"call"| SetScale_callee
    GetATanOfXY_callee["GetATanOfXY"]
    DisplayTargettingDebug -->|"call"| GetATanOfXY_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    DisplayTargettingDebug -->|"call"| LimitRadianAngle_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    DisplayTargettingDebug -->|"call"| DrawBarChart_callee
    FindTargetPriority_callee["FindTargetPriority"]
    DisplayTargettingDebug -->|"call"| FindTargetPriority_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    DisplayTargettingDebug -->|"call"| DrawBarChart_callee
    LOSBlockedBetweenPeds_callee["LOSBlockedBetweenPeds"]
    DisplayTargettingDebug -->|"call"| LOSBlockedBetweenPeds_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    FindTargetPriority_callee["FindTargetPriority"]
    DisplayTargettingDebug -->|"call"| FindTargetPriority_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplayTargettingDebug -->|"call"| CRGBA_callee
    DrawBarChart_callee["DrawBarChart"]
    DisplayTargettingDebug -->|"call"| DrawBarChart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x32ff80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x6c51e8` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x6c51f4` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x6c5214` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x6c521c` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x6c5238` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x6c5240` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c5258` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x6c5260` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c5278` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x6c5280` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x6c5288` | No | Yes | SetEdge |
| `GetHeadAndFootPositions` | `CPed` | `0x31b5a0` | `0x6c52ac` | No | Yes | GetHeadAndFootPositions |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c52d8` | No | Yes | CalcScreenCoors |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c52f8` | No | Yes | CalcScreenCoors |
| `GetPedStateString` | `CPed` | `0x31e800` | `0x6c5304` | No | Yes | GetPedStateString |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x6c530c` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x6c5328` | No | Yes | PrintString |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c533c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5348` | No | Yes | GetWeaponInfo |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c5360` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c5374` | No | Yes | GetATanOfXY |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c5380` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c538c` | No | Yes | LimitRadianAngle |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6c5450` | No | Yes | AreInSameGroup |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c548c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5498` | No | Yes | GetWeaponInfo |
| `GetHeadAndFootPositions` | `CPed` | `0x31b5a0` | `0x6c5500` | No | Yes | GetHeadAndFootPositions |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c551c` | No | Yes | CalcScreenCoors |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c553c` | No | Yes | CalcScreenCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c5560` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c5564` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c5588` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c558c` | No | No |  |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c55a4` | No | Yes | TargetWeaponRangeMultiplier |
| `GetPedStateString` | `CPed` | `0x31e800` | `0x6c5608` | No | Yes | GetPedStateString |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x6c5610` | No | Yes | AsciiToGxtChar |
| `SetScale` | `CFont` | `0x320440` | `0x6c5628` | No | Yes | SetScale |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c5678` | No | Yes | GetATanOfXY |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c567c` | No | Yes | LimitRadianAngle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c5710` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c5728` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x6c5754` | No | Yes | DrawBarChart |
| `FindTargetPriority` | `CPlayerPed` | `0x6c597c` | `0x6c579c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c57b8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c57d0` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x6c57fc` | No | Yes | DrawBarChart |
| `LOSBlockedBetweenPeds` | `—` | `0x6c45d4` | `0x6c5808` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c584c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c5864` | No | Yes | CRGBA |
| `FindTargetPriority` | `CPlayerPed` | `0x6c597c` | `0x6c58d0` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c58f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6c590c` | No | Yes | CRGBA |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x6c5938` | No | Yes | DrawBarChart |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949070` | — | — | DATA | No | Yes |
| `0x32ff8c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e0f0` | — | — | INDIRECTION | No | Yes |
| `0x8e7b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CPlayerPed::DisplayTargettingDebug | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
