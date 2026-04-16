# Function: `DrawRadar`

> **Qualified Name:** `CHud::DrawRadar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61cff0` |
| **Signature** | `void DrawRadar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 350 |
| **Body Range** | `0x61cff0` .. `0x61d567` |

## Function Metadata

**Comment:**

hud.cpp:1195
DWARF DIE: b09308
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61cff0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawRadar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: DrawMap @ 0x325d90 | CRadar
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x327f10 | CSprite2d
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetUsingParachute @ 0x319570 | CPedIntelligence
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: Draw @ 0x324a10 | CHoldEffect
 * CALLEE: DrawBlips @ 0x319c40 | CRadar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWidget * | CWidget
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:1195
   DWARF DIE: b09308
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawRadar(void)

{
  CSimpleTransform *pCVar1;
  CWidget *pCVar2;
  bool bVar3;
  CPlayerPed *pCVar4;
  CPlayerPed *pCVar5;
  int iVar6;
  CMatrix *pCVar7;
  RwUInt8 alpha;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar20;
  float fVar21;
  float fVar22;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar23;
  CRGBA aCStack_88 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  
                    /* Begin: inline int32 GetEnterState(void) */
  if (CEntryExitManager::ms_exitEnterState - 1U < 2) {
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((m_ItemToFlash == 8) && (CTimer::m_snTimeInMilliseconds % 0x15e < 0x97)) {
    return;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicle * pPlayerVehicle@[???] */
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
  CRadar::DrawMap();
  pCVar4 = (CPlayerPed *)FindPlayerVehicle(-1,false);
  pCVar2 = CTouchInterface::m_pWidgets[0xa1];
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0) goto LAB_0061d53c;
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: float fX@[???]
                       Unresolved local var: float fY@[???]
                       Unresolved local var: float fSizeX@[???]
                       Unresolved local var: float fSizeY@[???]
                       Unresolved local var: int nAlpha@[???]
                       Begin: inline Int8 GetCurrentScreen(CMenuManager * this) */
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
  fVar14 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
  fVar15 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
  fVar16 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
  fVar17 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
  if (FrontEndMenuManager.CurrentScreen == '\x05') {
    alpha = 0xff;
  }
  else {
    alpha = (CTouchInterface::m_pWidgets[0xa1]->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.
            field_0.alpha;
  }
  fVar18 = (fVar14 + fVar16) * 0.5;
  fVar21 = (fVar15 + fVar17) * 0.5;
  fVar16 = ABS(fVar16 - fVar14) * 0.5;
  fVar14 = ABS(fVar15 - fVar17) * 0.5;
  if (pCVar4 == (CPlayerPed *)0x0) {
LAB_0061d260:
    pCVar5 = FindPlayerPed(-1);
    bVar3 = CPedIntelligence::GetUsingParachute((pCVar5->super_CPed).m_pPedIntelligence);
    if (bVar3) {
                    /* Begin: lexical_block_2_0_1_11
                       Unresolved local var: float fCurrentHeight@[???]
                       Unresolved local var: float fMaxHeight@[???]
                       Unresolved local var: float fThumbY@[???] */
      if (pCVar4 == (CPlayerPed *)0x0) {
        pCVar4 = FindPlayerPed(-1);
      }
      goto LAB_0061d284;
    }
  }
  else {
    iVar6 = (pCVar4->super_CPed).m_WeaponSlots[0].m_nAmmoInClip;
    if (iVar6 == 4) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      if ((pCVar4->super_CPed).super_CPhysical.super_CEntity.m_nModelIndex != 0x21b) {
                    /* Begin: lexical_block_2_0_1_8
                       Unresolved local var: float angle@[???]
                       Unresolved local var: CVector2D[4] verts@[???] */
        pCVar7 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float ATan2(float y, float x) */
        fVar15 = atan2f(-pCVar7->zx,pCVar7->zz);
        fVar15 = -0.7853982 - fVar15;
                    /* Begin: lexical_block_2_0_1_8_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
        fVar19 = fVar14 * 1.6;
                    /* Begin: inline float Sin(float f) */
        fVar22 = fVar16 * 1.6;
        fVar17 = sinf(fVar15 + 0.0);
                    /* Begin: inline float Cos(float f) */
        fVar8 = cosf(fVar15 + 0.0);
        fVar9 = sinf(fVar15 + 1.5707964);
        fVar10 = cosf(fVar15 + 1.5707964);
        fVar11 = sinf(fVar15 + 3.1415927);
        fVar12 = cosf(fVar15 + 3.1415927);
        fVar13 = sinf(fVar15 + 4.712389);
        fVar15 = cosf(fVar15 + 4.712389);
        CRGBA::CRGBA((CRGBA *)&local_80.field_0,0xff,0xff,0xff,alpha);
        CSprite2d::Draw(Sprites + 4,fVar18 + fVar9 * fVar22,fVar21 + fVar10 * fVar19,
                        fVar18 + fVar17 * fVar22,fVar21 + fVar8 * fVar19,fVar18 + fVar11 * fVar22,
                        fVar21 + fVar12 * fVar19,fVar18 + fVar13 * fVar22,fVar21 + fVar15 * fVar19,
                        (CRGBA *)&local_80.field_0);
        iVar6 = (pCVar4->super_CPed).m_WeaponSlots[0].m_nAmmoInClip;
        if (iVar6 != 4) goto LAB_0061d248;
        goto LAB_0061d254;
      }
      goto LAB_0061d260;
    }
LAB_0061d248:
    if (iVar6 != 3) goto LAB_0061d260;
LAB_0061d254:
    if ((pCVar4->super_CPed).super_CPhysical.super_CEntity.m_nModelIndex == 0x21b)
    goto LAB_0061d260;
LAB_0061d284:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar15 = (pCVar1->m_translate).super_RwV3d.z;
    fVar17 = (float)(&DAT_00854400)[200.0 < fVar15];
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    aVar20 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar18 + fVar16 * 1.25);
    fVar10 = fVar21 - fVar14 * 0.75;
    fVar8 = fVar21 + fVar14 * 0.75;
    local_74 = fVar10 + -2.0;
    fVar9 = fVar18 + fVar16 * 1.35;
    local_80 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((float)aVar20 + -2.0);
    fVar15 = fVar8 + fVar14 * (fVar15 / fVar17) * -1.5;
    fStack_7c = fVar8 + 2.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_78 = fVar9 + 2.0;
    CRGBA::CRGBA(aCStack_88,'\0','\0','\0',alpha);
    CSprite2d::DrawRect((CRect *)&local_80.field_0,aCStack_88);
    local_80 = aVar20;
    fStack_7c = fVar15;
    local_78 = fVar9;
    local_74 = fVar10;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_88,'`','`','`',alpha);
    CSprite2d::DrawRect((CRect *)&local_80.field_0,aCStack_88);
    local_80 = aVar20;
    fStack_7c = fVar8;
    local_78 = fVar9;
    local_74 = fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_88,0xf0,0xf0,0xf0,alpha);
    CSprite2d::DrawRect((CRect *)&local_80.field_0,aCStack_88);
    aVar20 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar18 + fVar16 * 1.2);
    fVar17 = fVar18 + fVar16 * 1.4;
    fVar8 = fVar15 + (float)(int)(fVar14 * 0.05);
    local_80 = aVar20;
    fStack_7c = fVar8;
    local_78 = fVar17;
    local_74 = fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_88,'\0','\0','\0',alpha);
    CSprite2d::DrawRect((CRect *)&local_80.field_0,aCStack_88);
    local_78 = fVar17 + -1.0;
    fStack_7c = fVar8 + -1.0;
    local_80 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((float)aVar20 + 1.0);
    local_74 = fVar15 + 1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_88,0xff,0xff,0xff,alpha);
    CSprite2d::DrawRect((CRect *)&local_80.field_0,aCStack_88);
  }
  aVar23 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar18 - fVar16 * 1.02);
  fVar15 = fVar21 - fVar14 * 1.02;
  local_80 = aVar23;
  fStack_7c = fVar21;
  local_78 = fVar18;
  local_74 = fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0',alpha);
  CSprite2d::Draw(Sprites + 3,(CRect *)&local_80.field_0,aCStack_88);
  aVar20 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar18 + fVar16 * 1.02);
  local_80 = aVar20;
  fStack_7c = fVar21;
  local_78 = fVar18;
  local_74 = fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0',alpha);
  CSprite2d::Draw(Sprites + 3,(CRect *)&local_80.field_0,aCStack_88);
  fVar14 = fVar21 + fVar14 * 1.02;
  local_80 = aVar23;
  fStack_7c = fVar21;
  local_78 = fVar18;
  local_74 = fVar14;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0',alpha);
  CSprite2d::Draw(Sprites + 3,(CRect *)&local_80.field_0,aCStack_88);
  local_80 = aVar20;
  fStack_7c = fVar21;
  local_78 = fVar18;
  local_74 = fVar14;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0',alpha);
  CSprite2d::Draw(Sprites + 3,(CRect *)&local_80.field_0,aCStack_88);
  if (pCVar2->m_pHoldEffect != (CHoldEffect *)0x0) {
    CHoldEffect::Draw(pCVar2->m_pHoldEffect);
  }
LAB_0061d53c:
  CRadar::DrawBlips(-1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61cffc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xa82090, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x61d000` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x61d004` | **CBRANCH** | `` | `(ram, 0x61d564, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x61d014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1fa10, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 4 | `0x61d018` | **CBRANCH** | `` | `(ram, 0x61d048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x61d03c` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 6 | `0x61d040` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (const, 0x97, 4)` | Unsigned integer less-than (<) |
| 7 | `0x61d044` | **CBRANCH** | `` | `(ram, 0x61d564, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61d074` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 9 | `0x61d074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61d074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61d074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61d074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61d074` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61d074` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61d074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61d074` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61d074` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61d080` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 19 | `0x61d080` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61d080` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61d080` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61d080` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x61d080` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x61d080` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61d080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x61d080` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61d080` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x61d084` | **CALL** | `` | `(ram, 0x325d90, 8)` | Direct function call |
| 29 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61d084` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61d084` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x61d084` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61d084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61d084` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61d084` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61d090` | **CALL** | `(unique, 0x1000064b, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 39 | `0x61d090` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61d090` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x61d090` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61d090` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x61d090` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61d090` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61d090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61d090` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61d090` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61d090` | **COPY** | `(unique, 0x100005c3, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 49 | `0x61d090` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 50 | `0x61d0a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x61d0a4` | **CBRANCH** | `` | `(ram, 0x61d53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x61d0ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 53 | `0x61d0ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x61d0ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x61d0ac` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x61d0ac` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x61d0ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x61d0b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x61d0b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x61d0b0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x61d0b0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x61d0b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x61d0b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000242, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x61d0bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 65 | `0x61d0c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 66 | `0x61d0c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 67 | `0x61d0cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 68 | `0x61d0d0` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 69 | `0x61d0d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 70 | `0x61d0d8` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 71 | `0x61d0dc` | **CBRANCH** | `` | `(ram, 0x61d0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x61d0e0` | **COPY** | `(register, 0x4098, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 73 | `0x61d0e4` | **BRANCH** | `` | `(ram, 0x61d0ec, 1)` | Unconditional jump to target address |
| 74 | `0x61d0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x61d0e8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x61d0e8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x61d0e8` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x61d0e8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x61d0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000653, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x61d0e8` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x61d0ec` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 82 | `0x61d0ec` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x61d0f0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 84 | `0x61d0f4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 85 | `0x61d0f8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 86 | `0x61d0fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x61d0fc` | **CBRANCH** | `` | `(ram, 0x61d260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x61d100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x61d100` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x61d100` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000262, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x61d100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x61d104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 93 | `0x61d108` | **CBRANCH** | `` | `(ram, 0x61d248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x61d110` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 95 | `0x61d110` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x61d110` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x61d110` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x61d110` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100004f2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x61d114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 100 | `0x61d118` | **CBRANCH** | `` | `(ram, 0x61d260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x61d11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x61d11c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x61d11c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x61d11c` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x61d11c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x61d11c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x61d120` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x61d120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x61d124` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x61d124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x61d128` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 112 | `0x61d12c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 113 | `0x61d12c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61d12c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61d12c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61d12c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61d12c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61d140` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0xbf490fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 119 | `0x61d148` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51c0, 4), (const, 0x0, 4)` | Floating-point addition |
| 120 | `0x61d14c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (const, 0x3fcccccd, 4)` | Floating-point multiplication |
| 121 | `0x61d154` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (const, 0x3fcccccd, 4)` | Floating-point multiplication |
| 122 | `0x61d15c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 123 | `0x61d15c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61d15c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61d15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61d15c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61d15c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61d160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 129 | `0x61d160` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x61d16c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 131 | `0x61d16c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61d16c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61d16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61d16c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61d16c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61d178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 137 | `0x61d178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x61d180` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 139 | `0x61d188` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 140 | `0x61d188` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61d188` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61d188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61d188` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61d188` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61d190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 146 | `0x61d190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x61d19c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 148 | `0x61d19c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61d19c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61d19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61d19c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61d19c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61d1ac` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 154 | `0x61d1b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 155 | `0x61d1b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x61d1bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 157 | `0x61d1bc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61d1bc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61d1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61d1bc` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61d1bc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61d1c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 163 | `0x61d1c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x61d1cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 165 | `0x61d1cc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61d1cc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61d1cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61d1cc` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61d1cc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61d1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 171 | `0x61d1d8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x61d1dc` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (const, 0x4096cbe4, 4)` | Floating-point addition |
| 173 | `0x61d1e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51c0, 4)` | Direct function call |
| 174 | `0x61d1e4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61d1e4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61d1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61d1e4` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61d1e4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61d1e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 180 | `0x61d1e8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x61d1f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51c0, 4)` | Direct function call |
| 182 | `0x61d1f0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61d1f0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61d1f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61d1f0` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61d1f0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61d1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x61d208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 189 | `0x61d208` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x61d20c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000663, 8), (const, 0xff, 1), (const...` | Direct function call |
| 191 | `0x61d20c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61d20c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61d20c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x61d20c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x61d20c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x61d20c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x61d20c` | **CAST** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8)` | Type cast without changing bit representation |
| 198 | `0x61d228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x61d238` | **CALL** | `` | `(ram, 0x327f10, 8), (unique, 0x1000020a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 200 | `0x61d238` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61d238` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61d238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61d238` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61d238` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61d238` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x61d238` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x61d238` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x61d238` | **CAST** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8)` | Type cast without changing bit representation |
| 209 | `0x61d23c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x61d23c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x61d23c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100002ba, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x61d23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x61d240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 214 | `0x61d244` | **CBRANCH** | `` | `(ram, 0x61d254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x61d248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 216 | `0x61d248` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x61d248` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x61d248` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x61d248` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x61d248` | **MULTIEQUAL** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x61d248` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x61d24c` | **CBRANCH** | `` | `(ram, 0x61d260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x61d254` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 224 | `0x61d254` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x61d254` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x61d254` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x61d254` | **MULTIEQUAL** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x61d254` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x61d254` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x61d254` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x61d254` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x61d254` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000051a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x61d258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 234 | `0x61d25c` | **CBRANCH** | `` | `(ram, 0x61d284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x61d260` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x61d260` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x61d260` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61d260` | **MULTIEQUAL** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61d260` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61d264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 241 | `0x61d264` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x61d264` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61d264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61d264` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61d264` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61d268` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x61d268` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x61d268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002da, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x61d26c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319570, 8), (register, 0x4000, 8)` | Direct function call |
| 250 | `0x61d26c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61d26c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x61d26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x61d26c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61d26c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x61d270` | **CBRANCH** | `` | `(ram, 0x61d444, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 256 | `0x61d274` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x61d274` | **CBRANCH** | `` | `(ram, 0x61d284, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 258 | `0x61d27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 259 | `0x61d27c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x61d27c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x61d27c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x61d27c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x61d27c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x61d284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x61d284` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x61d284` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x61d284` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x61d284` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x61d284` | **MULTIEQUAL** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x61d284` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x61d284` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x61d284` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x61d284` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x61d284` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x61d284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000582, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x61d28c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x61d28c` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x61d28c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x61d28c` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x61d28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x61d294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x61d298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x61d29c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x61d29c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cb, 8), (unique, 0x100005d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x61d29c` | **COPY** | `(unique, 0x100005cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 286 | `0x61d29c` | **COPY** | `(unique, 0x100005d3, 8)` | `(unique, 0x1000067b, 8)` | Direct copy/assignment of a value |
| 287 | `0x61d29c` | **CAST** | `(unique, 0x1000067b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x61d2a0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x61d2a0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x61d2a0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x61d2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x61d2b4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x43480000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 293 | `0x61d2b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x61d2b8` | **LOAD** | `(unique, 0x10000683, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 295 | `0x61d2b8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0x854400, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x61d2b8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ba, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x61d2b8` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| 298 | `0x61d2c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 299 | `0x61d2c0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61d2c0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x61d2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x61d2c0` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x61d2c0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x61d2cc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point division |
| 305 | `0x61d2d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 306 | `0x61d2d0` | **FLOAT_ADD** | `(unique, 0x10000687, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 307 | `0x61d2d0` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| 308 | `0x61d2dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 309 | `0x61d2e4` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 310 | `0x61d2f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 311 | `0x61d2f4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 312 | `0x61d2f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 313 | `0x61d300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3faccccd, 4)` | Floating-point multiplication |
| 314 | `0x61d300` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x61d304` | **FLOAT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x1000068b, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 316 | `0x61d304` | **CAST** | `(unique, 0x1000068b, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 317 | `0x61d304` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| 318 | `0x61d308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 319 | `0x61d308` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x61d30c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 321 | `0x61d314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 322 | `0x61d318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x61d334` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 324 | `0x61d334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x50c0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61d334` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61d334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61d334` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61d334` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x61d334` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x61d334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61d334` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61d334` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61d338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x61d33c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x61d340` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x1000069b, 8), (unique, 0x23700, 8)` | Direct function call |
| 336 | `0x61d340` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61d340` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61d340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61d340` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61d340` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61d340` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61d340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61d340` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61d340` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61d340` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x61d340` | **CAST** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8)` | Type cast without changing bit representation |
| 347 | `0x61d344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x61d360` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x60, 1), (const, 0...` | Direct function call |
| 349 | `0x61d360` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005db, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x61d360` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100005f7, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61d360` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000613, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x61d360` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000062f, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x61d360` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x61d360` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x61d360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61d360` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61d360` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61d360` | **COPY** | `(unique, 0x100005db, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 359 | `0x61d360` | **COPY** | `(unique, 0x100005f7, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 360 | `0x61d360` | **COPY** | `(unique, 0x10000613, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 361 | `0x61d360` | **COPY** | `(unique, 0x1000062f, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 362 | `0x61d364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x61d368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x61d36c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100006ab, 8), (unique, 0x23700, 8)` | Direct function call |
| 365 | `0x61d36c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x61d36c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61d36c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61d36c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61d36c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61d36c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61d36c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61d36c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61d36c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61d36c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0x61d36c` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0x100006a3, 8)` | Type cast without changing bit representation |
| 376 | `0x61d370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x61d38c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const, 0...` | Direct function call |
| 378 | `0x61d38c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005df, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61d38c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100005fb, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61d38c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000617, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61d38c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000633, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x61d38c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61d38c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61d38c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61d38c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61d38c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x61d38c` | **COPY** | `(unique, 0x100005df, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 388 | `0x61d38c` | **COPY** | `(unique, 0x100005fb, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 389 | `0x61d38c` | **COPY** | `(unique, 0x10000617, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 390 | `0x61d38c` | **COPY** | `(unique, 0x10000633, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 391 | `0x61d390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x61d394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x61d398` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100006bb, 8), (unique, 0x23700, 8)` | Direct function call |
| 394 | `0x61d398` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61d398` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61d398` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61d398` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61d398` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61d398` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61d398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61d398` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61d398` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61d398` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x61d398` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8)` | Type cast without changing bit representation |
| 405 | `0x61d3b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 406 | `0x61d3b4` | **FLOAT_ADD** | `(unique, 0x100006c3, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 407 | `0x61d3b4` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| 408 | `0x61d3bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 409 | `0x61d3bc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x61d3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x61d3c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 412 | `0x61d3cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 413 | `0x61d3d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 414 | `0x61d3d4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 415 | `0x61d3ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 416 | `0x61d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005e3, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100005ff, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000061b, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000637, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61d3ec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61d3ec` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61d3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61d3ec` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61d3ec` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61d3ec` | **COPY** | `(unique, 0x100005e3, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 426 | `0x61d3ec` | **COPY** | `(unique, 0x100005ff, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 427 | `0x61d3ec` | **COPY** | `(unique, 0x1000061b, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 428 | `0x61d3ec` | **COPY** | `(unique, 0x10000637, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 429 | `0x61d3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x61d3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x61d3f8` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100006cf, 8), (unique, 0x23700, 8)` | Direct function call |
| 432 | `0x61d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61d3f8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61d3f8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61d3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61d3f8` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61d3f8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x61d3f8` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 442 | `0x61d3f8` | **CAST** | `(unique, 0x100006cf, 8)` | `(unique, 0x100006c7, 8)` | Type cast without changing bit representation |
| 443 | `0x61d400` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 444 | `0x61d404` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 445 | `0x61d410` | **FLOAT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x100006d7, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 446 | `0x61d410` | **CAST** | `(unique, 0x100006d7, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 447 | `0x61d410` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| 448 | `0x61d414` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 449 | `0x61d418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x61d434` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 451 | `0x61d434` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x61d434` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x61d434` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x61d434` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61d434` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61d434` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61d434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61d434` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61d434` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61d438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x61d43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x61d440` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100006e7, 8), (unique, 0x23700, 8)` | Direct function call |
| 463 | `0x61d440` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61d440` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61d440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61d440` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61d440` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x61d440` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61d440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61d440` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61d440` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61d440` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x61d440` | **CAST** | `(unique, 0x100006e7, 8)` | `(unique, 0x100006df, 8)` | Type cast without changing bit representation |
| 474 | `0x61d444` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x61d444` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x61d444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x61d444` | **MULTIEQUAL** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x61d444` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x61d44c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x61d458` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (const, 0x3f828f5c, 4)` | Floating-point multiplication |
| 481 | `0x61d45c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (const, 0x3f828f5c, 4)` | Floating-point multiplication |
| 482 | `0x61d460` | **FLOAT_SUB** | `(unique, 0x100006ef, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 483 | `0x61d460` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| 484 | `0x61d464` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 485 | `0x61d478` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 486 | `0x61d478` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005e7, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x61d478` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000603, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61d478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000061f, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61d478` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000063b, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61d478` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61d478` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61d478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61d478` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x61d478` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x61d478` | **COPY** | `(unique, 0x100005e7, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 496 | `0x61d478` | **COPY** | `(unique, 0x10000603, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 497 | `0x61d478` | **COPY** | `(unique, 0x1000061f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 498 | `0x61d478` | **COPY** | `(unique, 0x1000063b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 499 | `0x61d484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x61d488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x61d494` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100001ca, 8), (unique, 0x100006fb, 8),...` | Direct function call |
| 502 | `0x61d494` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61d494` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x61d494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61d494` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x61d494` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61d494` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61d494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61d494` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x61d494` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x61d494` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x61d494` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x61d494` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 514 | `0x61d494` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8)` | Type cast without changing bit representation |
| 515 | `0x61d498` | **FLOAT_ADD** | `(unique, 0x10000703, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 516 | `0x61d498` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| 517 | `0x61d49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x61d4b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 519 | `0x61d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005eb, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x61d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000607, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x61d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000623, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x61d4b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000063f, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x61d4b8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x61d4b8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x61d4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x61d4b8` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x61d4b8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x61d4b8` | **COPY** | `(unique, 0x100005eb, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 529 | `0x61d4b8` | **COPY** | `(unique, 0x10000607, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 530 | `0x61d4b8` | **COPY** | `(unique, 0x10000623, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 531 | `0x61d4b8` | **COPY** | `(unique, 0x1000063f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 532 | `0x61d4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x61d4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x61d4c8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100001da, 8), (unique, 0x1000070f, 8),...` | Direct function call |
| 535 | `0x61d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x61d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x61d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x61d4c8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x61d4c8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x61d4c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x61d4c8` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x61d4c8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x61d4c8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x61d4c8` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x61d4c8` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x61d4c8` | **CAST** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8)` | Type cast without changing bit representation |
| 548 | `0x61d4cc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point addition |
| 549 | `0x61d4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x61d4ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 551 | `0x61d4ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005ef, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x61d4ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000060b, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x61d4ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000627, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x61d4ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000643, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x61d4ec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x61d4ec` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61d4ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x61d4ec` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x61d4ec` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x61d4ec` | **COPY** | `(unique, 0x100005ef, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 561 | `0x61d4ec` | **COPY** | `(unique, 0x1000060b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 562 | `0x61d4ec` | **COPY** | `(unique, 0x10000627, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 563 | `0x61d4ec` | **COPY** | `(unique, 0x10000643, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 564 | `0x61d4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x61d4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x61d4fc` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100001ea, 8), (unique, 0x1000071f, 8),...` | Direct function call |
| 567 | `0x61d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x61d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x61d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x61d4fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x61d4fc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x61d4fc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x61d4fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x61d4fc` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x61d4fc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x61d4fc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x61d4fc` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x61d4fc` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 579 | `0x61d4fc` | **CAST** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000717, 8)` | Type cast without changing bit representation |
| 580 | `0x61d500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x61d51c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 582 | `0x61d51c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005f3, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x61d51c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000060f, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x61d51c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000062b, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x61d51c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000647, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x61d51c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x61d51c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x61d51c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x61d51c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x61d51c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x61d51c` | **COPY** | `(unique, 0x100005f3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 592 | `0x61d51c` | **COPY** | `(unique, 0x1000060f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 593 | `0x61d51c` | **COPY** | `(unique, 0x1000062b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 594 | `0x61d51c` | **COPY** | `(unique, 0x10000647, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 595 | `0x61d520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x61d524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x61d52c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100001fa, 8), (unique, 0x1000072f, 8),...` | Direct function call |
| 598 | `0x61d52c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61d52c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x61d52c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x61d52c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x61d52c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x61d52c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x61d52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x61d52c` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x61d52c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x61d52c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x61d52c` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x61d52c` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x61d52c` | **CAST** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8)` | Type cast without changing bit representation |
| 611 | `0x61d530` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x61d530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c3, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x61d534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 614 | `0x61d534` | **CBRANCH** | `` | `(ram, 0x61d53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 615 | `0x61d538` | **CALL** | `` | `(ram, 0x324a10, 8), (register, 0x4000, 8)` | Direct function call |
| 616 | `0x61d538` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x61d538` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x61d538` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x61d538` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x61d538` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x61d538` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x61d538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x61d538` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x61d538` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x61d53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x61d53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x61d53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x61d53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x61d53c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x61d53c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x61d53c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x61d53c` | **MULTIEQUAL** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x61d53c` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x61d540` | **CALL** | `` | `(ram, 0x319c40, 8), (const, 0xbf800000, 4)` | Direct function call |
| 635 | `0x61d540` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x61d540` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x61d540` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x61d540` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x61d540` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x61d540` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x61d540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x61d540` | **INDIRECT** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x61d540` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x61d564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 645 | `0x61d564` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 646 | `0x61d564` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 647 | `0x61d564` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 648 | `0x61d564` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 649 | `0x61d564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 650 | `0x61d564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 651 | `0x61d564` | **COPY** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1)` | Direct copy/assignment of a value |
| 652 | `0x61d564` | **COPY** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1)` | Direct copy/assignment of a value |
| 653 | `0x61d564` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 654 | `0x61d564` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 655 | `0x61d564` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 656 | `0x61d564` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 657 | `0x61d564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 658 | `0x61d564` | **COPY** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1)` | Direct copy/assignment of a value |
| 659 | `0x61d564` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 660 | `0x61d564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 661 | `0x61d564` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 662 | `0x61d564` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 663 | `0x61d564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 664 | `0x61d564` | **COPY** | `(ram, 0xd1dfd9, 1)` | `(ram, 0xd1dfd9, 1)` | Direct copy/assignment of a value |
| 665 | `0x61d564` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 666 | `0x61d564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_REM | Unsigned integer remainder / modulo |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x100005db, 4) | ? | — | 6239 | 7452 | 1213 |
| local_80 | (unique, 0x100005df, 4) | ? | — | 6241 | 7453 | 1212 |
| local_80 | (unique, 0x100005e3, 4) | ? | — | 6243 | 7454 | 1211 |
| local_80 | (unique, 0x100005e7, 4) | ? | — | 6247 | 7455 | 1208 |
| local_80 | (unique, 0x100005eb, 4) | ? | — | 6249 | 7456 | 1207 |
| local_80 | (unique, 0x100005ef, 4) | ? | — | 6251 | 7457 | 1206 |
| local_80 | (unique, 0x100005f3, 4) | ? | — | 6253 | 7458 | 1205 |
| local_80 | (register, 0x5040, 4) | ? | — | 6245 | 7501 | 1256 |
| local_80 | (register, 0x50c0, 4) | ? | — | 6237 | 7490 | 1253 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6218 | 6218 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6218 | 6219 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6219 | 6220 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6220 | 6221 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6221 | 6262 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6237 | 6238 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6238 | 6238 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6239 | 6240 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6240 | 6240 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6241 | 6242 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6242 | 6242 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6243 | 6244 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6244 | 6244 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6245 | 6246 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6246 | 6246 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6247 | 6248 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6248 | 6248 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6249 | 6250 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6250 | 6250 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6251 | 6252 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6252 | 6252 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6253 | 6254 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6254 | 6262 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6255 | 6262 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6256 | 6262 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 6256 | 6256 | 0 |
| fStack_7c | (unique, 0x100005f7, 4) | ? | — | 6285 | 7459 | 1174 |
| fStack_7c | (unique, 0x100005fb, 4) | ? | — | 6287 | 7460 | 1173 |
| fStack_7c | (unique, 0x100005ff, 4) | ? | — | 6289 | 7461 | 1172 |
| fStack_7c | (unique, 0x10000603, 4) | ? | — | 6293 | 7462 | 1169 |
| fStack_7c | (unique, 0x10000607, 4) | ? | — | 6295 | 7463 | 1168 |
| fStack_7c | (unique, 0x1000060b, 4) | ? | — | 6297 | 7464 | 1167 |
| fStack_7c | (unique, 0x1000060f, 4) | ? | — | 6299 | 7465 | 1166 |
| fStack_7c | (register, 0x5020, 4) | ? | — | 971 | 6291 | 5320 |
| fStack_7c | (register, 0x5020, 4) | ? | — | 737 | 6283 | 5546 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6264 | 6264 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6264 | 6265 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6265 | 6266 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6266 | 6267 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6267 | 6308 | 41 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6283 | 6284 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6284 | 6284 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6285 | 6286 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6286 | 6286 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6287 | 6288 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6288 | 6288 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6289 | 6290 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6290 | 6290 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6291 | 6292 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6292 | 6292 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6293 | 6294 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6294 | 6294 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6295 | 6296 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6296 | 6296 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6297 | 6298 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6298 | 6298 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6299 | 6300 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6300 | 6308 | 8 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6301 | 6308 | 7 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6302 | 6308 | 6 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 6302 | 6302 | 0 |
| local_74 | (unique, 0x1000062f, 4) | ? | — | 6377 | 7473 | 1096 |
| local_74 | (unique, 0x10000633, 4) | ? | — | 6379 | 7474 | 1095 |
| local_74 | (unique, 0x10000637, 4) | ? | — | 6381 | 7475 | 1094 |
| local_74 | (unique, 0x1000063b, 4) | ? | — | 6385 | 7476 | 1091 |
| local_74 | (unique, 0x1000063f, 4) | ? | — | 6387 | 7477 | 1090 |
| local_74 | (unique, 0x10000643, 4) | ? | — | 6389 | 7478 | 1089 |
| local_74 | (unique, 0x10000647, 4) | ? | — | 6391 | 7479 | 1088 |
| local_74 | (register, 0x5000, 4) | ? | — | 992 | 6383 | 5391 |
| local_74 | (register, 0x5000, 4) | ? | — | 721 | 6375 | 5654 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6356 | 6356 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6356 | 6357 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6357 | 6358 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6358 | 6359 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6359 | 6400 | 41 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6375 | 6376 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6376 | 6376 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6377 | 6378 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6378 | 6378 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6379 | 6380 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6380 | 6380 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6381 | 6382 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6382 | 6382 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6383 | 6384 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6384 | 6384 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6385 | 6386 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6386 | 6386 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6387 | 6388 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6388 | 6388 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6389 | 6390 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6390 | 6390 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6391 | 6392 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6392 | 6400 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6393 | 6400 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6394 | 6400 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 6394 | 6394 | 0 |
| local_78 | (unique, 0x10000613, 4) | ? | — | 6331 | 7466 | 1135 |
| local_78 | (unique, 0x10000617, 4) | ? | — | 6333 | 7467 | 1134 |
| local_78 | (unique, 0x1000061b, 4) | ? | — | 6335 | 7468 | 1133 |
| local_78 | (unique, 0x1000061f, 4) | ? | — | 6339 | 7469 | 1130 |
| local_78 | (unique, 0x10000623, 4) | ? | — | 6341 | 7470 | 1129 |
| local_78 | (unique, 0x10000627, 4) | ? | — | 6343 | 7471 | 1128 |
| local_78 | (unique, 0x1000062b, 4) | ? | — | 6345 | 7472 | 1127 |
| local_78 | (register, 0x5000, 4) | ? | — | 744 | 6329 | 5585 |
| local_78 | (register, 0x5060, 4) | ? | — | 966 | 6337 | 5371 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6310 | 6310 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6310 | 6311 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6311 | 6312 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6312 | 6313 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6313 | 6354 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6329 | 6330 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6330 | 6330 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6331 | 6332 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6332 | 6332 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6333 | 6334 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6334 | 6334 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6335 | 6336 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6336 | 6336 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6337 | 6338 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6338 | 6338 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6339 | 6340 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6340 | 6340 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6341 | 6342 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6342 | 6342 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6343 | 6344 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6344 | 6344 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6345 | 6346 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6346 | 6354 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6347 | 6354 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6348 | 6354 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 6348 | 6348 | 0 |
| fVar21 | (register, 0x5160, 4) | ? | — | 219 | 7465 | 7246 |
| aVar20 | (register, 0x5120, 4) | ? | — | 7456 | 7507 | 51 |
| aVar20 | (register, 0x5140, 4) | ? | — | 7452 | 7489 | 37 |
| aVar20 | (register, 0x5140, 4) | ? | — | 7454 | 7500 | 46 |
| aVar23 | (register, 0x5180, 4) | ? | — | 7455 | 7504 | 49 |
| fVar22 | (register, 0x5180, 4) | ? | — | 325 | 431 | 106 |
| fVar17 | (register, 0x5000, 4) | ? | — | 333 | 334 | 1 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 153 | 183 | 30 |
| fVar17 | (register, 0x5140, 4) | ? | — | 668 | 7487 | 6819 |
| fVar17 | (register, 0x5180, 4) | ? | — | 903 | 7468 | 6565 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 147 | 178 | 31 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 224 | 1058 | 834 |
| fVar19 | (register, 0x5140, 4) | ? | — | 317 | 455 | 138 |
| fVar18 | (register, 0x5100, 4) | ? | — | 214 | 7472 | 7258 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 237 | 5778 | 5541 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 518 | 5778 | 5260 |
| iVar6 | (register, 0x4040, 4) | ? | — | 536 | 5778 | 5242 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 567 | 7333 | 6766 |
| alpha | (unique, 0x4a100, 1) | ? | — | 1332 | 7049 | 5717 |
| alpha | (register, 0x4098, 1) | ? | — | 458 | 7049 | 6591 |
| alpha | (register, 0x4098, 1) | ? | — | 7049 | 7050 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 267 | 7325 | 7058 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 584 | 7339 | 6755 |
| pCVar2 | (unique, 0x100005c3, 8) | ? | — | 7374 | 7449 | 75 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1569 | 7340 | 5771 |
| pCVar1 | (unique, 0x100005cb, 8) | ? | — | 1569 | 7450 | 5881 |
| pCVar1 | (unique, 0x100005d3, 8) | ? | — | 1569 | 7451 | 5882 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 234 | 7480 | 7246 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 581 | 2554 | 1973 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 2554 | 7337 | 4783 |
| bVar3 | (register, 0x4000, 1) | ? | — | 571 | 576 | 5 |
| fVar13 | (register, 0x5000, 4) | ? | — | 430 | 431 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 411 | 419 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 286 | 301 | 15 |
| fVar15 | (register, 0x5000, 4) | ? | — | 437 | 455 | 18 |
| fVar15 | (register, 0x5080, 4) | ? | — | 141 | 183 | 42 |
| fVar15 | (register, 0x5120, 4) | ? | — | 621 | 668 | 47 |
| fVar15 | (register, 0x5120, 4) | ? | — | 736 | 7475 | 6739 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 1073 | 7477 | 6404 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 301 | 421 | 120 |
| fVar14 | (register, 0x5060, 4) | ? | — | 135 | 178 | 43 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1164 | 7479 | 6315 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 229 | 1063 | 834 |
| fVar9 | (register, 0x5000, 4) | ? | — | 363 | 367 | 4 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 729 | 7467 | 6738 |
| fVar8 | (register, 0x5000, 4) | ? | — | 342 | 350 | 8 |
| fVar8 | (register, 0x5180, 4) | ? | — | 716 | 7460 | 6744 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 925 | 7461 | 6536 |
| fVar11 | (register, 0x5000, 4) | ? | — | 402 | 403 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 375 | 394 | 19 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 696 | 7473 | 6777 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x61d53c | INDIRECT@0x61d540 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x61d53c | INDIRECT@0x61d540 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x61d53c | INDIRECT@0x61d540 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x61d53c | INDIRECT@0x61d540 |
| iVar6 | (register, 0x4040, 4) | 0x61d248 | INT_NOTEQUAL@0x61d248 |
| alpha | (register, 0x4098, 1) | 0x61d0ec | CALL@0x61d20c, CALL@0x61d334, CALL@0x61d360, CALL@0x61d38c, CALL@0x61d3ec, CALL@0x61d43... |
| pCVar1 | (unique, 0x3b500, 8) | 0x61d29c | PTRSUB@0x61d2a0 |
| pCVar4 | (register, 0x40a0, 8) | 0x61d284 | PTRSUB@0x61d284, PTRSUB@0x61d28c |

### SSA Def-Use Graph

Nodes: 191 | Edges: 433

## Decompiler AST

Nodes: 1359 | Edges: 1358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61cff0 | — |
| block_1 | BlockNode | B1 | 0x61d564 | — |
| block_2 | BlockNode | B2 | 0x61d008 | — |
| block_3 | BlockNode | B3 | 0x61d01c | — |
| block_4 | BlockNode | B4 | 0x61d564 | — |
| block_5 | BlockNode | B5 | 0x61d048 | — |
| block_6 | BlockNode | B6 | 0x61d0a8 | — |
| block_7 | BlockNode | B7 | 0x61d0e8 | — |
| block_8 | BlockNode | B8 | 0x61d0e0 | — |
| block_9 | BlockNode | B9 | 0x61d0ec | — |
| block_10 | BlockNode | B10 | 0x61d100 | — |
| block_11 | BlockNode | B11 | 0x61d10c | — |
| block_12 | BlockNode | B12 | 0x61d11c | — |
| block_13 | BlockNode | B13 | 0x61d248 | — |
| block_14 | BlockNode | B14 | 0x61d254 | — |
| block_15 | BlockNode | B15 | 0x61d260 | — |
| block_16 | BlockNode | B16 | 0x61d274 | — |
| block_17 | BlockNode | B17 | 0x61d278 | — |
| block_18 | BlockNode | B18 | 0x61d284 | — |
| block_19 | BlockNode | B19 | 0x61d29c | — |
| block_20 | BlockNode | B20 | 0x61d29c | — |
| block_21 | BlockNode | B21 | 0x61d444 | — |
| block_22 | BlockNode | B22 | 0x61d538 | — |
| block_23 | BlockNode | B23 | 0x61d53c | — |
| stmt_0 | StmtNode | assignment | 0x61cffc | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa82090, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x61d000 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x61d004 | 2 |
| expr_5 | ExprNode | None (ram, 0x61d564, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61d014 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xd1fa10, 2), (const, 0x8, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x61d018 | 4 |
| expr_9 | ExprNode | None (ram, 0x61d048, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61d03c | 5 |
| expr_11 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61d040 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (const, 0x97, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x61d044 | 7 |
| expr_15 | ExprNode | None (ram, 0x61d564, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | call | 0x61d074 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61d074 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61d074 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x6f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61d074 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61d074 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x6f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61d074 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x6f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61d074 | 14 |
| expr_29 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x6f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61d074 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61d074 | 16 |
| expr_33 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x6f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61d074 | 17 |
| expr_35 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x6f, 4) | — | — |
| stmt_36 | StmtNode | call | 0x61d080 | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61d080 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x75, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61d080 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x75, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61d080 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x75, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61d080 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x75, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61d080 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x75, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61d080 | 24 |
| expr_49 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x75, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61d080 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61d080 | 26 |
| expr_53 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x75, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61d080 | 27 |
| expr_55 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x75, 4) | — | — |
| stmt_56 | StmtNode | call | 0x61d084 | 28 |
| expr_57 | ExprNode | None (ram, 0x325d90, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61d084 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x77, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61d084 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x77, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61d084 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x77, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61d084 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x77, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61d084 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x77, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61d084 | 34 |
| expr_69 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x77, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61d084 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61d084 | 36 |
| expr_73 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x77, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61d084 | 37 |
| expr_75 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | call | 0x61d090 | 38 |
| expr_77 | ExprNode | (unique, 0x1000064b, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x61d090 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61d090 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61d090 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61d090 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x61d090 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x7c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61d090 | 44 |
| expr_89 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61d090 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61d090 | 46 |
| expr_93 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61d090 | 47 |
| expr_95 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x7c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61d090 | 48 |
| expr_97 | ExprNode | (unique, 0x100005c3, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x61d090 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x1000064b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x61d0a4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x61d0a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x61d53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x61d0ac | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_106 | StmtNode | load | 0x61d0ac | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x61d0ac | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x61d0ac | 55 |
| expr_111 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61d0ac | 56 |
| expr_113 | ExprNode | (unique, 0x10000222, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x61d0ac | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x61d0b0 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x61d0b0 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x61d0b0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000232, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x61d0b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000242, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x61d0b0 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x61d0b0 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000242, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x61d0bc | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61d0c4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61d0c8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61d0cc | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61d0d0 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61d0d4 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (ram, 0xd1dfd9, 1), (const, 0x5, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x61d0d8 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x61d0dc | 71 |
| expr_143 | ExprNode | None (ram, 0x61d0e8, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x61d0e0 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 1) (const, 0xff, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x61d0e4 | 73 |
| expr_147 | ExprNode | None (ram, 0x61d0ec, 1) | — | — |
| stmt_148 | StmtNode | load | 0x61d0e8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x61d0e8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000252, 8) (ram, 0x9d2518, 8), (const, 0x55, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x61d0e8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x61d0e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100004da, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x61d0e8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000552, 8) (unique, 0x100004da, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x61d0e8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000653, 8), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x61d0e8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000653, 8) (unique, 0x10000552, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61d0ec | 81 |
| expr_163 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61d0ec | 82 |
| expr_165 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x61d0f0 | 83 |
| expr_167 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61d0f4 | 84 |
| expr_169 | ExprNode | (register, 0x51e0, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61d0f8 | 85 |
| expr_171 | ExprNode | (register, 0x51a0, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61d0fc | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x61d0fc | 87 |
| expr_175 | ExprNode | None (ram, 0x61d260, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x61d100 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61d100 | 89 |
| expr_179 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x61d100 | 90 |
| expr_181 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000262, 8), (const, 0x730, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61d100 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x61d104 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x61d108 | 93 |
| expr_187 | ExprNode | None (ram, 0x61d248, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x61d110 | 94 |
| expr_189 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x61d110 | 95 |
| expr_191 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61d110 | 96 |
| expr_193 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x61d110 | 97 |
| expr_195 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000462, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x61d110 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 8) (unique, 0x100004f2, 8), (const, 0x32, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x61d114 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a700, 2), (const, 0x21b, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x61d118 | 100 |
| expr_201 | ExprNode | None (ram, 0x61d260, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x61d11c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x61d11c | 102 |
| expr_205 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x61d11c | 103 |
| expr_207 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x61d11c | 104 |
| expr_209 | ExprNode | (unique, 0x10000502, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x61d11c | 105 |
| expr_211 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x61d11c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056a, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | load | 0x61d120 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x61d120 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x61d124 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x61d124 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x61d128 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x61d12c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x61d12c | 113 |
| expr_227 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x11e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61d12c | 114 |
| expr_229 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x11e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61d12c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61d12c | 116 |
| expr_233 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x11e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61d12c | 117 |
| expr_235 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x11e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61d140 | 118 |
| expr_237 | ExprNode | (register, 0x51c0, 4) (const, 0xbf490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61d148 | 119 |
| expr_239 | ExprNode | (register, 0x5120, 4) (register, 0x51c0, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61d14c | 120 |
| expr_241 | ExprNode | (register, 0x5140, 4) (register, 0x51a0, 4), (const, 0x3fcccccd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61d154 | 121 |
| expr_243 | ExprNode | (register, 0x5180, 4) (register, 0x51e0, 4), (const, 0x3fcccccd, 4) | — | — |
| stmt_244 | StmtNode | call | 0x61d15c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61d15c | 123 |
| expr_247 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x14d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61d15c | 124 |
| expr_249 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x14d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61d15c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61d15c | 126 |
| expr_253 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x14d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61d15c | 127 |
| expr_255 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x14d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61d160 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61d160 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | call | 0x61d16c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61d16c | 131 |
| expr_263 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x156, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61d16c | 132 |
| expr_265 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x156, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61d16c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61d16c | 134 |
| expr_269 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x156, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61d16c | 135 |
| expr_271 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x156, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61d178 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61d178 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61d180 | 138 |
| expr_277 | ExprNode | (register, 0x5140, 4) (register, 0x51c0, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_278 | StmtNode | call | 0x61d188 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61d188 | 140 |
| expr_281 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x16b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61d188 | 141 |
| expr_283 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x16b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61d188 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61d188 | 143 |
| expr_287 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x16b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61d188 | 144 |
| expr_289 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x16b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61d190 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61d190 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | call | 0x61d19c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61d19c | 148 |
| expr_297 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x177, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61d19c | 149 |
| expr_299 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x177, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61d19c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61d19c | 151 |
| expr_303 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x177, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61d19c | 152 |
| expr_305 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x177, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61d1ac | 153 |
| expr_307 | ExprNode | (register, 0x5180, 4) (register, 0x51c0, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61d1b0 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61d1b0 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | call | 0x61d1bc | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5180, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61d1bc | 157 |
| expr_315 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x192, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61d1bc | 158 |
| expr_317 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x192, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61d1bc | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x192, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61d1bc | 160 |
| expr_321 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x192, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61d1bc | 161 |
| expr_323 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x192, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61d1c0 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61d1c0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | call | 0x61d1cc | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5180, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61d1cc | 165 |
| expr_331 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x19b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61d1cc | 166 |
| expr_333 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x19b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61d1cc | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61d1cc | 168 |
| expr_337 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x19b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61d1cc | 169 |
| expr_339 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x19b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61d1d8 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61d1d8 | 171 |
| expr_343 | ExprNode | (register, 0x5180, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61d1dc | 172 |
| expr_345 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (const, 0x4096cbe4, 4) | — | — |
| stmt_346 | StmtNode | call | 0x61d1e4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x51c0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61d1e4 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1ae, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61d1e4 | 175 |
| expr_351 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x1ae, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61d1e4 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61d1e4 | 177 |
| expr_355 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x1ae, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61d1e4 | 178 |
| expr_357 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x1ae, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61d1e8 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61d1e8 | 180 |
| expr_361 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | call | 0x61d1f0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x51c0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61d1f0 | 182 |
| expr_365 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1b5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61d1f0 | 183 |
| expr_367 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x1b5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61d1f0 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61d1f0 | 185 |
| expr_371 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x1b5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61d1f0 | 186 |
| expr_373 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x1b5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61d1f4 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x61d208 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61d208 | 189 |
| expr_379 | ExprNode | (register, 0x51c0, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | call | 0x61d20c | 190 |
| expr_381 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000663, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x61d20c | 191 |
| expr_383 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1ca, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61d20c | 192 |
| expr_385 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x1ca, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61d20c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ca, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x61d20c | 194 |
| expr_389 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x1ca, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x61d20c | 195 |
| expr_391 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x1ca, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61d20c | 196 |
| expr_393 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61d20c | 197 |
| expr_395 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x61d228 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_398 | StmtNode | call | 0x61d238 | 199 |
| expr_399 | ExprNode | None (ram, 0x327f10, 8), (unique, 0x1000020a, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_400 | StmtNode | assignment | 0x61d238 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x204, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61d238 | 201 |
| expr_403 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x204, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61d238 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x204, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61d238 | 203 |
| expr_407 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (const, 0x204, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61d238 | 204 |
| expr_409 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x204, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61d238 | 205 |
| expr_411 | ExprNode | (unique, 0x10000202, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x61d238 | 206 |
| expr_413 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_414 | StmtNode | assignment | 0x61d238 | 207 |
| expr_415 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61d238 | 208 |
| expr_417 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000066b, 8) | — | — |
| stmt_418 | StmtNode | load | 0x61d23c | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x61d23c | 210 |
| expr_421 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x61d23c | 211 |
| expr_423 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100002ba, 8), (const, 0x730, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x61d23c | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x61d240 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x61d244 | 214 |
| expr_429 | ExprNode | None (ram, 0x61d254, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x61d248 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61d248 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61d248 | 217 |
| expr_435 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x61d248 | 218 |
| expr_437 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61d248 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61d248 | 220 |
| expr_441 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x61d248 | 221 |
| expr_443 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | — | — |
| stmt_444 | StmtNode | branch | 0x61d24c | 222 |
| expr_445 | ExprNode | None (ram, 0x61d260, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | load | 0x61d254 | 223 |
| expr_447 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x61d254 | 224 |
| expr_449 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x61d254 | 225 |
| expr_451 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x61d254 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61d254 | 227 |
| expr_455 | ExprNode | (ram, 0xd1dfd9, 1) (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x61d254 | 228 |
| expr_457 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x61d254 | 229 |
| expr_459 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x61d254 | 230 |
| expr_461 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x61d254 | 231 |
| expr_463 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x61d254 | 232 |
| expr_465 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000051a, 8), (const, 0x32, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x61d258 | 233 |
| expr_467 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_468 | StmtNode | branch | 0x61d25c | 234 |
| expr_469 | ExprNode | None (ram, 0x61d284, 1), (register, 0x108, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x61d260 | 235 |
| expr_471 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_472 | StmtNode | assignment | 0x61d260 | 236 |
| expr_473 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)... | — | — |
| stmt_474 | StmtNode | assignment | 0x61d260 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61cffc | (unique, 0x78c00, 4) = (ram, 0xa82090, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xa82090, 4), (const, 0x1, 4) | exact |
| 1 | 0x61d000 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x61d004 | if ((register, 0x105, 1)) goto (ram, 0x61d564, 1) |  | (ram, 0x61d564, 1), (register, 0x105, 1) | inferred |
| 3 | 0x61d014 | (register, 0x108, 1) = int_equal((ram, 0xd1fa10, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xd1fa10, 2), (const, 0x8, 2) | inferred |
| 4 | 0x61d018 | if ((register, 0x108, 1)) goto (ram, 0x61d048, 1) |  | (ram, 0x61d048, 1), (register, 0x108, 1) | inferred |
| 5 | 0x61d03c | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 6 | 0x61d040 | (register, 0x105, 1) = int_less((unique, 0x55700, 4), (const, 0x97, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (const, 0x97, 4) | inferred |
| 7 | 0x61d044 | if ((register, 0x105, 1)) goto (ram, 0x61d564, 1) |  | (ram, 0x61d564, 1), (register, 0x105, 1) | inferred |
| 8 | 0x61d074 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 9 | 0x61d074 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6f, 4) | inferred |
| 10 | 0x61d074 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6f, 4) | inferred |
| 11 | 0x61d074 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6f, 4) | inferred |
| 12 | 0x61d074 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6f, 4) | inferred |
| 13 | 0x61d074 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x6f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x6f, 4) | inferred |
| 14 | 0x61d074 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x6f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x6f, 4) | inferred |
| 15 | 0x61d074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 16 | 0x61d074 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x6f, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x6f, 4) | inferred |
| 17 | 0x61d074 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x6f, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x6f, 4) | inferred |
| 18 | 0x61d080 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 19 | 0x61d080 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x75, 4) | inferred |
| 20 | 0x61d080 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x75, 4) | inferred |
| 21 | 0x61d080 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x75, 4) | inferred |
| 22 | 0x61d080 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x75, 4) | inferred |
| 23 | 0x61d080 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x75, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x75, 4) | inferred |
| 24 | 0x61d080 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x75, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x75, 4) | inferred |
| 25 | 0x61d080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 26 | 0x61d080 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x75, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x75, 4) | inferred |
| 27 | 0x61d080 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x75, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x75, 4) | inferred |
| 28 | 0x61d084 | (ram, 0x325d90, 8)() |  | (ram, 0x325d90, 8) | inferred |
| 29 | 0x61d084 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x77, 4) | inferred |
| 30 | 0x61d084 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x77, 4) | inferred |
| 31 | 0x61d084 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x77, 4) | inferred |
| 32 | 0x61d084 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x77, 4) | inferred |
| 33 | 0x61d084 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x77, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x77, 4) | inferred |
| 34 | 0x61d084 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x77, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x77, 4) | inferred |
| 35 | 0x61d084 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 36 | 0x61d084 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x77, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x77, 4) | inferred |
| 37 | 0x61d084 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x77, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x77, 4) | inferred |
| 38 | 0x61d090 | (unique, 0x1000064b, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x1000064b, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 39 | 0x61d090 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7c, 4) | inferred |
| 40 | 0x61d090 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7c, 4) | inferred |
| 41 | 0x61d090 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7c, 4) | inferred |
| 42 | 0x61d090 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4) | inferred |
| 43 | 0x61d090 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x7c, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x7c, 4) | inferred |
| 44 | 0x61d090 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x7c, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x7c, 4) | inferred |
| 45 | 0x61d090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 46 | 0x61d090 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x7c, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x7c, 4) | inferred |
| 47 | 0x61d090 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x7c, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x7c, 4) | inferred |
| 48 | 0x61d090 | (unique, 0x100005c3, 8) = copy((ram, 0x9d2518, 8)) | (unique, 0x100005c3, 8) | (ram, 0x9d2518, 8) | inferred |
| 49 | 0x61d090 | (register, 0x4000, 8) = cast((unique, 0x1000064b, 8)) | (register, 0x4000, 8) | (unique, 0x1000064b, 8) | inferred |
| 50 | 0x61d0a4 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 51 | 0x61d0a4 | if ((unique, 0x31600, 1)) goto (ram, 0x61d53c, 1) |  | (ram, 0x61d53c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x61d0ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 53 | 0x61d0ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x61d0ac | (unique, 0xef00, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x61d0ac | (unique, 0x1000021a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x61d0ac | (unique, 0x10000222, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000222, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x61d0ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | inferred |
| 58 | 0x61d0b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x61d0b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x61d0b0 | (unique, 0x10000232, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000232, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x61d0b0 | (unique, 0x10000242, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000242, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x61d0b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 63 | 0x61d0b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000242, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000242, 8), (const, 0xc, 8) | inferred |
| 64 | 0x61d0bc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 65 | 0x61d0c4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 66 | 0x61d0c8 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x61d0cc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 68 | 0x61d0d0 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 69 | 0x61d0d4 | (register, 0x108, 1) = int_equal((ram, 0xd1dfd9, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (ram, 0xd1dfd9, 1), (const, 0x5, 1) | inferred |
| 70 | 0x61d0d8 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 71 | 0x61d0dc | if ((register, 0x108, 1)) goto (ram, 0x61d0e8, 1) |  | (ram, 0x61d0e8, 1), (register, 0x108, 1) | inferred |
| 72 | 0x61d0e0 | (register, 0x4098, 1) = copy((const, 0xff, 1)) | (register, 0x4098, 1) | (const, 0xff, 1) | inferred |
| 73 | 0x61d0e4 | branch((ram, 0x61d0ec, 1)) |  | (ram, 0x61d0ec, 1) | inferred |
| 74 | 0x61d0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x61d0e8 | (unique, 0x10000252, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x55, 8)) | (unique, 0x10000252, 8) | (ram, 0x9d2518, 8), (const, 0x55, 8) | inferred |
| 76 | 0x61d0e8 | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 77 | 0x61d0e8 | (unique, 0x100004da, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 78 | 0x61d0e8 | (unique, 0x10000552, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 79 | 0x61d0e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000653, 8), (const, 0x3, 8) | inferred |
| 80 | 0x61d0e8 | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 4)) | (unique, 0x10000653, 8) | (unique, 0x10000552, 8), (const, 0x0, 4) | inferred |
| 81 | 0x61d0ec | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 82 | 0x61d0ec | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x4a100, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x4a100, 1) | inferred |
| 83 | 0x61d0f0 | (register, 0x5160, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 84 | 0x61d0f4 | (register, 0x51e0, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 85 | 0x61d0f8 | (register, 0x51a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 86 | 0x61d0fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x61d0fc | if ((unique, 0x31600, 1)) goto (ram, 0x61d260, 1) |  | (ram, 0x61d260, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x61d100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x61d100 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x61d100 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x730, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000262, 8), (const, 0x730, 8) | inferred |
| 91 | 0x61d100 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 92 | 0x61d104 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 93 | 0x61d108 | if ((register, 0x108, 1)) goto (ram, 0x61d248, 1) |  | (ram, 0x61d248, 1), (register, 0x108, 1) | inferred |
| 94 | 0x61d110 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 95 | 0x61d110 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x61d110 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 97 | 0x61d110 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 98 | 0x61d110 | (register, 0x40b0, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x32, 8)) | (register, 0x40b0, 8) | (unique, 0x100004f2, 8), (const, 0x32, 8) | inferred |
| 99 | 0x61d114 | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0x21b, 2) | inferred |
| 100 | 0x61d118 | if ((register, 0x108, 1)) goto (ram, 0x61d260, 1) |  | (ram, 0x61d260, 1), (register, 0x108, 1) | inferred |
| 101 | 0x61d11c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x61d11c | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x61d11c | (unique, 0x10000472, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 104 | 0x61d11c | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 105 | 0x61d11c | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 106 | 0x61d11c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056a, 8), (const, 0x18, 8) | inferred |
| 107 | 0x61d120 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x61d120 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 109 | 0x61d124 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x61d124 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 111 | 0x61d128 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x61d12c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x61d12c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x11e, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x11e, 4) | inferred |
| 114 | 0x61d12c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x11e, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x11e, 4) | inferred |
| 115 | 0x61d12c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 116 | 0x61d12c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x11e, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x11e, 4) | inferred |
| 117 | 0x61d12c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x11e, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x11e, 4) | inferred |
| 118 | 0x61d140 | (register, 0x51c0, 4) = float_sub((const, 0xbf490fdb, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (const, 0xbf490fdb, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x61d148 | (register, 0x5120, 4) = float_add((register, 0x51c0, 4), (const, 0x0, 4)) | (register, 0x5120, 4) | (register, 0x51c0, 4), (const, 0x0, 4) | inferred |
| 120 | 0x61d14c | (register, 0x5140, 4) = float_mult((register, 0x51a0, 4), (const, 0x3fcccccd, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (const, 0x3fcccccd, 4) | inferred |
| 121 | 0x61d154 | (register, 0x5180, 4) = float_mult((register, 0x51e0, 4), (const, 0x3fcccccd, 4)) | (register, 0x5180, 4) | (register, 0x51e0, 4), (const, 0x3fcccccd, 4) | inferred |
| 122 | 0x61d15c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 123 | 0x61d15c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x14d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x14d, 4) | inferred |
| 124 | 0x61d15c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x14d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x14d, 4) | inferred |
| 125 | 0x61d15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 126 | 0x61d15c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x14d, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x14d, 4) | inferred |
| 127 | 0x61d15c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x14d, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x14d, 4) | inferred |
| 128 | 0x61d160 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 129 | 0x61d160 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x61d16c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 131 | 0x61d16c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x156, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x156, 4) | inferred |
| 132 | 0x61d16c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x156, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x156, 4) | inferred |
| 133 | 0x61d16c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 134 | 0x61d16c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x156, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x156, 4) | inferred |
| 135 | 0x61d16c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x156, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x156, 4) | inferred |
| 136 | 0x61d178 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 137 | 0x61d178 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x61d180 | (register, 0x5140, 4) = float_add((register, 0x51c0, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (const, 0x3fc90fdb, 4) | inferred |
| 139 | 0x61d188 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 140 | 0x61d188 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x16b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x16b, 4) | inferred |
| 141 | 0x61d188 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x16b, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x16b, 4) | inferred |
| 142 | 0x61d188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 143 | 0x61d188 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x16b, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x16b, 4) | inferred |
| 144 | 0x61d188 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x16b, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x16b, 4) | inferred |
| 145 | 0x61d190 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 146 | 0x61d190 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x61d19c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 148 | 0x61d19c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x177, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x177, 4) | inferred |
| 149 | 0x61d19c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x177, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x177, 4) | inferred |
| 150 | 0x61d19c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 151 | 0x61d19c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x177, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x177, 4) | inferred |
| 152 | 0x61d19c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x177, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x177, 4) | inferred |
| 153 | 0x61d1ac | (register, 0x5180, 4) = float_add((register, 0x51c0, 4), (const, 0x40490fdb, 4)) | (register, 0x5180, 4) | (register, 0x51c0, 4), (const, 0x40490fdb, 4) | inferred |
| 154 | 0x61d1b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 155 | 0x61d1b0 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x61d1bc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5180, 4) | inferred |
| 157 | 0x61d1bc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x192, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x192, 4) | inferred |
| 158 | 0x61d1bc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x192, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x192, 4) | inferred |
| 159 | 0x61d1bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 160 | 0x61d1bc | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x192, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x192, 4) | inferred |
| 161 | 0x61d1bc | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x192, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x192, 4) | inferred |
| 162 | 0x61d1c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 163 | 0x61d1c0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x61d1cc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5180, 4) | inferred |
| 165 | 0x61d1cc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x19b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x19b, 4) | inferred |
| 166 | 0x61d1cc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x19b, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x19b, 4) | inferred |
| 167 | 0x61d1cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 168 | 0x61d1cc | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x19b, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x19b, 4) | inferred |
| 169 | 0x61d1cc | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x19b, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x19b, 4) | inferred |
| 170 | 0x61d1d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 171 | 0x61d1d8 | (register, 0x5180, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x61d1dc | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (const, 0x4096cbe4, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (const, 0x4096cbe4, 4) | inferred |
| 173 | 0x61d1e4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x51c0, 4) | inferred |
| 174 | 0x61d1e4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1ae, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1ae, 4) | inferred |
| 175 | 0x61d1e4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1ae, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1ae, 4) | inferred |
| 176 | 0x61d1e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 177 | 0x61d1e4 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x1ae, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x1ae, 4) | inferred |
| 178 | 0x61d1e4 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x1ae, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x1ae, 4) | inferred |
| 179 | 0x61d1e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 180 | 0x61d1e8 | (register, 0x5120, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x61d1f0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x51c0, 4) | inferred |
| 182 | 0x61d1f0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1b5, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1b5, 4) | inferred |
| 183 | 0x61d1f0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1b5, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1b5, 4) | inferred |
| 184 | 0x61d1f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b5, 4) | inferred |
| 185 | 0x61d1f0 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x1b5, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x1b5, 4) | inferred |
| 186 | 0x61d1f0 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x1b5, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x1b5, 4) | inferred |
| 187 | 0x61d1f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 188 | 0x61d208 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 189 | 0x61d208 | (register, 0x51c0, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x61d20c | (ram, 0x327980, 8)((unique, 0x10000663, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000663, 8), (const, 0xff, 1), (con... | inferred |
| 191 | 0x61d20c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1ca, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1ca, 4) | inferred |
| 192 | 0x61d20c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1ca, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1ca, 4) | inferred |
| 193 | 0x61d20c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 194 | 0x61d20c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x1ca, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x1ca, 4) | inferred |
| 195 | 0x61d20c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x1ca, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x1ca, 4) | inferred |
| 196 | 0x61d20c | (unique, 0x1000065b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000065b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 197 | 0x61d20c | (unique, 0x10000663, 8) = cast((unique, 0x1000065b, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8) | inferred |
| 198 | 0x61d228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 199 | 0x61d238 | (ram, 0x327f10, 8)((unique, 0x1000020a, 8), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5180, 4), (register, 0x5120, 4), (register, 0x51c0, 4), (unique, 0x10000673, 8)) |  | (ram, 0x327f10, 8), (unique, 0x1000020a, 8), (register, 0x5000, 4),... | inferred |
| 200 | 0x61d238 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x204, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x204, 4) | inferred |
| 201 | 0x61d238 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x204, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x204, 4) | inferred |
| 202 | 0x61d238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 203 | 0x61d238 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x204, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x204, 4) | inferred |
| 204 | 0x61d238 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x204, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x204, 4) | inferred |
| 205 | 0x61d238 | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 206 | 0x61d238 | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000202, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 207 | 0x61d238 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000066b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 208 | 0x61d238 | (unique, 0x10000673, 8) = cast((unique, 0x1000066b, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000066b, 8) | inferred |
| 209 | 0x61d23c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x61d23c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x61d23c | (unique, 0x10000482, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x730, 8)) | (unique, 0x10000482, 8) | (unique, 0x100002ba, 8), (const, 0x730, 8) | inferred |
| 212 | 0x61d23c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 213 | 0x61d240 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 214 | 0x61d244 | if ((register, 0x108, 1)) goto (ram, 0x61d254, 1) |  | (ram, 0x61d254, 1), (register, 0x108, 1) | inferred |
| 215 | 0x61d248 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 216 | 0x61d248 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 217 | 0x61d248 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 218 | 0x61d248 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 219 | 0x61d248 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x61d248 | (ram, 0xd1dfd9, 1) = phi((ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1) | inferred |
| 221 | 0x61d248 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 222 | 0x61d24c | if ((register, 0x108, 1)) goto (ram, 0x61d260, 1) |  | (ram, 0x61d260, 1), (register, 0x108, 1) | inferred |
| 223 | 0x61d254 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 224 | 0x61d254 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 225 | 0x61d254 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 226 | 0x61d254 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 227 | 0x61d254 | (ram, 0xd1dfd9, 1) = phi((ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1) | inferred |
| 228 | 0x61d254 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 229 | 0x61d254 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x61d254 | (unique, 0x10000492, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 231 | 0x61d254 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 232 | 0x61d254 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x32, 8)) | (register, 0x40b0, 8) | (unique, 0x1000051a, 8), (const, 0x32, 8) | inferred |
| 233 | 0x61d258 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 234 | 0x61d25c | if ((register, 0x108, 1)) goto (ram, 0x61d284, 1) |  | (ram, 0x61d284, 1), (register, 0x108, 1) | inferred |
| 235 | 0x61d260 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 236 | 0x61d260 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0... | inferred |
| 237 | 0x61d260 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 238 | 0x61d260 | (ram, 0xd1dfd9, 1) = phi((ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0... | inferred |
| 239 | 0x61d260 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0... | inferred |
| 240 | 0x61d264 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 241 | 0x61d264 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x237, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x237, 4) | inferred |
| 242 | 0x61d264 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x237, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x237, 4) | inferred |
| 243 | 0x61d264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x237, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x237, 4) | inferred |
| 244 | 0x61d264 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x237, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x237, 4) | inferred |
| 245 | 0x61d264 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x237, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x237, 4) | inferred |
| 246 | 0x61d268 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x61d268 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x61d268 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100002da, 8), (const, 0x538, 8) | inferred |
| 249 | 0x61d26c | (register, 0x4000, 1) = (ram, 0x319570, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319570, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x61d26c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x23b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x23b, 4) | inferred |
| 251 | 0x61d26c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x23b, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x23b, 4) | inferred |
| 252 | 0x61d26c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23b, 4) | inferred |
| 253 | 0x61d26c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x23b, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x23b, 4) | inferred |
| 254 | 0x61d26c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x23b, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x23b, 4) | inferred |
| 255 | 0x61d270 | if ((register, 0x4000, 1)) goto (ram, 0x61d444, 1) |  | (ram, 0x61d444, 1), (register, 0x4000, 1) | inferred |
| 256 | 0x61d274 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x61d274 | if ((unique, 0x31400, 1)) goto (ram, 0x61d284, 1) |  | (ram, 0x61d284, 1), (unique, 0x31400, 1) | inferred |
| 258 | 0x61d27c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 259 | 0x61d27c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x245, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x245, 4) | inferred |
| 260 | 0x61d27c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x245, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x245, 4) | inferred |
| 261 | 0x61d27c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x245, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x245, 4) | inferred |
| 262 | 0x61d27c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x245, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x245, 4) | inferred |
| 263 | 0x61d27c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x245, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x245, 4) | inferred |
| 264 | 0x61d284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x61d284 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x61d284 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 267 | 0x61d284 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 268 | 0x61d284 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 269 | 0x61d284 | (ram, 0xd1dfd9, 1) = phi((ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1) | inferred |
| 270 | 0x61d284 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 271 | 0x61d284 | (unique, 0x100002ea, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 272 | 0x61d284 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 273 | 0x61d284 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 274 | 0x61d284 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 275 | 0x61d284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000582, 8), (const, 0x18, 8) | inferred |
| 276 | 0x61d28c | (unique, 0x100002fa, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x61d28c | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 278 | 0x61d28c | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 279 | 0x61d28c | (unique, 0x10000592, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 280 | 0x61d28c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 281 | 0x61d294 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 282 | 0x61d298 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x61d29c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x61d29c | (unique, 0x3b500, 8) = phi((unique, 0x100005cb, 8), (unique, 0x100005d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cb, 8), (unique, 0x100005d3, 8) | inferred |
| 285 | 0x61d29c | (unique, 0x100005cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cb, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x61d29c | (unique, 0x100005d3, 8) = copy((unique, 0x1000067b, 8)) | (unique, 0x100005d3, 8) | (unique, 0x1000067b, 8) | inferred |
| 287 | 0x61d29c | (unique, 0x1000067b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067b, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x61d2a0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x61d2a0 | (unique, 0x10000312, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 290 | 0x61d2a0 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 291 | 0x61d2a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 292 | 0x61d2b4 | (unique, 0x5a00, 1) = float_less((const, 0x43480000, 4), (register, 0x5120, 4)) | (unique, 0x5a00, 1) | (const, 0x43480000, 4), (register, 0x5120, 4) | inferred |
| 293 | 0x61d2b4 | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 294 | 0x61d2b8 | (unique, 0x10000683, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000683, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 295 | 0x61d2b8 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0x854400, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0x854400, 8) | inferred |
| 296 | 0x61d2b8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001ba, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 297 | 0x61d2b8 | (register, 0x5140, 4) = cast((unique, 0x10000683, 4)) | (register, 0x5140, 4) | (unique, 0x10000683, 4) | inferred |
| 298 | 0x61d2c0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 299 | 0x61d2c0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x295, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x295, 4) | inferred |
| 300 | 0x61d2c0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x295, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x295, 4) | inferred |
| 301 | 0x61d2c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 302 | 0x61d2c0 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x295, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x295, 4) | inferred |
| 303 | 0x61d2c0 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x295, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x295, 4) | inferred |
| 304 | 0x61d2cc | (register, 0x5020, 4) = float_div((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 305 | 0x61d2d0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3fa00000, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3fa00000, 4) | inferred |
| 306 | 0x61d2d0 | (unique, 0x10000687, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (unique, 0x10000687, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 307 | 0x61d2d0 | (register, 0x5140, 4) = cast((unique, 0x10000687, 4)) | (register, 0x5140, 4) | (unique, 0x10000687, 4) | inferred |
| 308 | 0x61d2dc | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x3f400000, 4) | inferred |
| 309 | 0x61d2e4 | (register, 0x51c0, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x61d2f0 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x61d2f4 | (register, 0x5180, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x61d2f8 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0xc0000000, 4) | inferred |
| 313 | 0x61d300 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3faccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3faccccd, 4) | inferred |
| 314 | 0x61d300 | (register, 0x51a0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x61d304 | (unique, 0x1000068f, 4) = float_add((unique, 0x1000068b, 4), (const, 0xc0000000, 4)) | (unique, 0x1000068f, 4) | (unique, 0x1000068b, 4), (const, 0xc0000000, 4) | inferred |
| 316 | 0x61d304 | (unique, 0x1000068b, 4) = cast((register, 0x5140, 4)) | (unique, 0x1000068b, 4) | (register, 0x5140, 4) | inferred |
| 317 | 0x61d304 | (register, 0x50c0, 4) = cast((unique, 0x1000068f, 4)) | (register, 0x50c0, 4) | (unique, 0x1000068f, 4) | inferred |
| 318 | 0x61d308 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbfc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbfc00000, 4) | inferred |
| 319 | 0x61d308 | (register, 0x5120, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x61d30c | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x40000000, 4) | inferred |
| 321 | 0x61d314 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x40000000, 4) | inferred |
| 322 | 0x61d318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 323 | 0x61d334 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 324 | 0x61d334 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x50c0, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x50c0, 4), (const, 0x302, 4) | inferred |
| 325 | 0x61d334 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x302, 4) | inferred |
| 326 | 0x61d334 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x302, 4) | inferred |
| 327 | 0x61d334 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5000, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5000, 4), (const, 0x302, 4) | inferred |
| 328 | 0x61d334 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x302, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x302, 4) | inferred |
| 329 | 0x61d334 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x302, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x302, 4) | inferred |
| 330 | 0x61d334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x302, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x302, 4) | inferred |
| 331 | 0x61d334 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x302, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x302, 4) | inferred |
| 332 | 0x61d334 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x302, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x302, 4) | inferred |
| 333 | 0x61d338 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 334 | 0x61d33c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 335 | 0x61d340 | (ram, 0x31c8a0, 8)((unique, 0x1000069b, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x1000069b, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x61d340 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x312, 4) | inferred |
| 337 | 0x61d340 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x312, 4) | inferred |
| 338 | 0x61d340 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x312, 4) | inferred |
| 339 | 0x61d340 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x312, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x312, 4) | inferred |
| 340 | 0x61d340 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x312, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x312, 4) | inferred |
| 341 | 0x61d340 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x312, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x312, 4) | inferred |
| 342 | 0x61d340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x312, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x312, 4) | inferred |
| 343 | 0x61d340 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x312, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x312, 4) | inferred |
| 344 | 0x61d340 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x312, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x312, 4) | inferred |
| 345 | 0x61d340 | (unique, 0x10000693, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000693, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 346 | 0x61d340 | (unique, 0x1000069b, 8) = cast((unique, 0x10000693, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8) | inferred |
| 347 | 0x61d344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 348 | 0x61d360 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x60, 1), (const, 0x60, 1), (const, 0x60, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x60, 1), (const,... | inferred |
| 349 | 0x61d360 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100005db, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100005db, 4), (const, 0x32d, 4) | inferred |
| 350 | 0x61d360 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100005f7, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100005f7, 4), (const, 0x32d, 4) | inferred |
| 351 | 0x61d360 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000613, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000613, 4), (const, 0x32d, 4) | inferred |
| 352 | 0x61d360 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000062f, 4), (const, 0x32d, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000062f, 4), (const, 0x32d, 4) | inferred |
| 353 | 0x61d360 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x32d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x32d, 4) | inferred |
| 354 | 0x61d360 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x32d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x32d, 4) | inferred |
| 355 | 0x61d360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32d, 4) | inferred |
| 356 | 0x61d360 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x32d, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x32d, 4) | inferred |
| 357 | 0x61d360 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x32d, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x32d, 4) | inferred |
| 358 | 0x61d360 | (unique, 0x100005db, 4) = copy((register, 0x5140, 4)) | (unique, 0x100005db, 4) | (register, 0x5140, 4) | inferred |
| 359 | 0x61d360 | (unique, 0x100005f7, 4) = copy((register, 0x5120, 4)) | (unique, 0x100005f7, 4) | (register, 0x5120, 4) | inferred |
| 360 | 0x61d360 | (unique, 0x10000613, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000613, 4) | (register, 0x51a0, 4) | inferred |
| 361 | 0x61d360 | (unique, 0x1000062f, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000062f, 4) | (register, 0x51c0, 4) | inferred |
| 362 | 0x61d364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 363 | 0x61d368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 364 | 0x61d36c | (ram, 0x31c8a0, 8)((unique, 0x100006ab, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100006ab, 8), (unique, 0x23700, 8) | inferred |
| 365 | 0x61d36c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x33d, 4) | inferred |
| 366 | 0x61d36c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x33d, 4) | inferred |
| 367 | 0x61d36c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x33d, 4) | inferred |
| 368 | 0x61d36c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4) | inferred |
| 369 | 0x61d36c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x33d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x33d, 4) | inferred |
| 370 | 0x61d36c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x33d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x33d, 4) | inferred |
| 371 | 0x61d36c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33d, 4) | inferred |
| 372 | 0x61d36c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x33d, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x33d, 4) | inferred |
| 373 | 0x61d36c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x33d, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x33d, 4) | inferred |
| 374 | 0x61d36c | (unique, 0x100006a3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006a3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 375 | 0x61d36c | (unique, 0x100006ab, 8) = cast((unique, 0x100006a3, 8)) | (unique, 0x100006ab, 8) | (unique, 0x100006a3, 8) | inferred |
| 376 | 0x61d370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 377 | 0x61d38c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const,... | inferred |
| 378 | 0x61d38c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100005df, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100005df, 4), (const, 0x358, 4) | inferred |
| 379 | 0x61d38c | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100005fb, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100005fb, 4), (const, 0x358, 4) | inferred |
| 380 | 0x61d38c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000617, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000617, 4), (const, 0x358, 4) | inferred |
| 381 | 0x61d38c | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000633, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000633, 4), (const, 0x358, 4) | inferred |
| 382 | 0x61d38c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x358, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x358, 4) | inferred |
| 383 | 0x61d38c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x358, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x358, 4) | inferred |
| 384 | 0x61d38c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x358, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x358, 4) | inferred |
| 385 | 0x61d38c | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x358, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x358, 4) | inferred |
| 386 | 0x61d38c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x358, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x358, 4) | inferred |
| 387 | 0x61d38c | (unique, 0x100005df, 4) = copy((register, 0x5140, 4)) | (unique, 0x100005df, 4) | (register, 0x5140, 4) | inferred |
| 388 | 0x61d38c | (unique, 0x100005fb, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005fb, 4) | (register, 0x5180, 4) | inferred |
| 389 | 0x61d38c | (unique, 0x10000617, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000617, 4) | (register, 0x51a0, 4) | inferred |
| 390 | 0x61d38c | (unique, 0x10000633, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000633, 4) | (register, 0x5120, 4) | inferred |
| 391 | 0x61d390 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 392 | 0x61d394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 393 | 0x61d398 | (ram, 0x31c8a0, 8)((unique, 0x100006bb, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100006bb, 8), (unique, 0x23700, 8) | inferred |
| 394 | 0x61d398 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x368, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x368, 4) | inferred |
| 395 | 0x61d398 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x368, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x368, 4) | inferred |
| 396 | 0x61d398 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x368, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x368, 4) | inferred |
| 397 | 0x61d398 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x368, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x368, 4) | inferred |
| 398 | 0x61d398 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x368, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x368, 4) | inferred |
| 399 | 0x61d398 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x368, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x368, 4) | inferred |
| 400 | 0x61d398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x368, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x368, 4) | inferred |
| 401 | 0x61d398 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x368, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x368, 4) | inferred |
| 402 | 0x61d398 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x368, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x368, 4) | inferred |
| 403 | 0x61d398 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006b3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 404 | 0x61d398 | (unique, 0x100006bb, 8) = cast((unique, 0x100006b3, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8) | inferred |
| 405 | 0x61d3b4 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3f99999a, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3f99999a, 4) | inferred |
| 406 | 0x61d3b4 | (unique, 0x100006c3, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (unique, 0x100006c3, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 407 | 0x61d3b4 | (register, 0x5140, 4) = cast((unique, 0x100006c3, 4)) | (register, 0x5140, 4) | (unique, 0x100006c3, 4) | inferred |
| 408 | 0x61d3bc | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3fb33333, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3fb33333, 4) | inferred |
| 409 | 0x61d3bc | (register, 0x5180, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x61d3c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 411 | 0x61d3c8 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x3d4ccccd, 4) | inferred |
| 412 | 0x61d3cc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 413 | 0x61d3d0 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 414 | 0x61d3d4 | (register, 0x51a0, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x61d3ec | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 416 | 0x61d3ec | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100005e3, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100005e3, 4), (const, 0x3b0, 4) | inferred |
| 417 | 0x61d3ec | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100005ff, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100005ff, 4), (const, 0x3b0, 4) | inferred |
| 418 | 0x61d3ec | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000061b, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000061b, 4), (const, 0x3b0, 4) | inferred |
| 419 | 0x61d3ec | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000637, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000637, 4), (const, 0x3b0, 4) | inferred |
| 420 | 0x61d3ec | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3b0, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3b0, 4) | inferred |
| 421 | 0x61d3ec | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3b0, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3b0, 4) | inferred |
| 422 | 0x61d3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b0, 4) | inferred |
| 423 | 0x61d3ec | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x3b0, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x3b0, 4) | inferred |
| 424 | 0x61d3ec | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x3b0, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x3b0, 4) | inferred |
| 425 | 0x61d3ec | (unique, 0x100005e3, 4) = copy((register, 0x5140, 4)) | (unique, 0x100005e3, 4) | (register, 0x5140, 4) | inferred |
| 426 | 0x61d3ec | (unique, 0x100005ff, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005ff, 4) | (register, 0x51a0, 4) | inferred |
| 427 | 0x61d3ec | (unique, 0x1000061b, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000061b, 4) | (register, 0x5180, 4) | inferred |
| 428 | 0x61d3ec | (unique, 0x10000637, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000637, 4) | (register, 0x5120, 4) | inferred |
| 429 | 0x61d3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 430 | 0x61d3f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 431 | 0x61d3f8 | (ram, 0x31c8a0, 8)((unique, 0x100006cf, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100006cf, 8), (unique, 0x23700, 8) | inferred |
| 432 | 0x61d3f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3c0, 4) | inferred |
| 433 | 0x61d3f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3c0, 4) | inferred |
| 434 | 0x61d3f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c0, 4) | inferred |
| 435 | 0x61d3f8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4) | inferred |
| 436 | 0x61d3f8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3c0, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3c0, 4) | inferred |
| 437 | 0x61d3f8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3c0, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3c0, 4) | inferred |
| 438 | 0x61d3f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c0, 4) | inferred |
| 439 | 0x61d3f8 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x3c0, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x3c0, 4) | inferred |
| 440 | 0x61d3f8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x3c0, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x3c0, 4) | inferred |
| 441 | 0x61d3f8 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006c7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 442 | 0x61d3f8 | (unique, 0x100006cf, 8) = cast((unique, 0x100006c7, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100006c7, 8) | inferred |
| 443 | 0x61d400 | (register, 0x5060, 4) = float_add((register, 0x5180, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (const, 0xbf800000, 4) | inferred |
| 444 | 0x61d404 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0xbf800000, 4) | inferred |
| 445 | 0x61d410 | (unique, 0x100006db, 4) = float_add((unique, 0x100006d7, 4), (const, 0x3f800000, 4)) | (unique, 0x100006db, 4) | (unique, 0x100006d7, 4), (const, 0x3f800000, 4) | inferred |
| 446 | 0x61d410 | (unique, 0x100006d7, 4) = cast((register, 0x5140, 4)) | (unique, 0x100006d7, 4) | (register, 0x5140, 4) | inferred |
| 447 | 0x61d410 | (register, 0x5040, 4) = cast((unique, 0x100006db, 4)) | (register, 0x5040, 4) | (unique, 0x100006db, 4) | inferred |
| 448 | 0x61d414 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 449 | 0x61d418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 450 | 0x61d434 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 451 | 0x61d434 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0x3ff, 4) | inferred |
| 452 | 0x61d434 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x3ff, 4) | inferred |
| 453 | 0x61d434 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x3ff, 4) | inferred |
| 454 | 0x61d434 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5000, 4), (const, 0x3ff, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5000, 4), (const, 0x3ff, 4) | inferred |
| 455 | 0x61d434 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3ff, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3ff, 4) | inferred |
| 456 | 0x61d434 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3ff, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3ff, 4) | inferred |
| 457 | 0x61d434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ff, 4) | inferred |
| 458 | 0x61d434 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x3ff, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x3ff, 4) | inferred |
| 459 | 0x61d434 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x3ff, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x3ff, 4) | inferred |
| 460 | 0x61d438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 461 | 0x61d43c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 462 | 0x61d440 | (ram, 0x31c8a0, 8)((unique, 0x100006e7, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100006e7, 8), (unique, 0x23700, 8) | inferred |
| 463 | 0x61d440 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x40f, 4) | inferred |
| 464 | 0x61d440 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x40f, 4) | inferred |
| 465 | 0x61d440 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x40f, 4) | inferred |
| 466 | 0x61d440 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x40f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x40f, 4) | inferred |
| 467 | 0x61d440 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x40f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x40f, 4) | inferred |
| 468 | 0x61d440 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x40f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x40f, 4) | inferred |
| 469 | 0x61d440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40f, 4) | inferred |
| 470 | 0x61d440 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x40f, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x40f, 4) | inferred |
| 471 | 0x61d440 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x40f, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x40f, 4) | inferred |
| 472 | 0x61d440 | (unique, 0x100006df, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006df, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 473 | 0x61d440 | (unique, 0x100006e7, 8) = cast((unique, 0x100006df, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100006df, 8) | inferred |
| 474 | 0x61d444 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 475 | 0x61d444 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 476 | 0x61d444 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 477 | 0x61d444 | (ram, 0xd1dfd9, 1) = phi((ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (ram, 0xd1dfd9, 1) | inferred |
| 478 | 0x61d444 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 479 | 0x61d44c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 480 | 0x61d458 | (register, 0x5120, 4) = float_mult((register, 0x51e0, 4), (const, 0x3f828f5c, 4)) | (register, 0x5120, 4) | (register, 0x51e0, 4), (const, 0x3f828f5c, 4) | inferred |
| 481 | 0x61d45c | (register, 0x5140, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f828f5c, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (const, 0x3f828f5c, 4) | inferred |
| 482 | 0x61d460 | (unique, 0x100006ef, 4) = float_sub((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x100006ef, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 483 | 0x61d460 | (register, 0x5180, 4) = cast((unique, 0x100006ef, 4)) | (register, 0x5180, 4) | (unique, 0x100006ef, 4) | inferred |
| 484 | 0x61d464 | (register, 0x51a0, 4) = float_sub((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 485 | 0x61d478 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4098, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 486 | 0x61d478 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100005e7, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100005e7, 4), (const, 0x442, 4) | inferred |
| 487 | 0x61d478 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000603, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000603, 4), (const, 0x442, 4) | inferred |
| 488 | 0x61d478 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000061f, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000061f, 4), (const, 0x442, 4) | inferred |
| 489 | 0x61d478 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000063b, 4), (const, 0x442, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000063b, 4), (const, 0x442, 4) | inferred |
| 490 | 0x61d478 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x442, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x442, 4) | inferred |
| 491 | 0x61d478 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x442, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x442, 4) | inferred |
| 492 | 0x61d478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x442, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x442, 4) | inferred |
| 493 | 0x61d478 | (ram, 0xd1dfd9, 1) = indirect((ram, 0xd1dfd9, 1), (const, 0x442, 4)) | (ram, 0xd1dfd9, 1) | (ram, 0xd1dfd9, 1), (const, 0x442, 4) | inferred |
| 494 | 0x61d478 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x442, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x442, 4) | inferred |
| 495 | 0x61d478 | (unique, 0x100005e7, 4) = copy((register, 0x5180, 4)) | (unique, 0x100005e7, 4) | (register, 0x5180, 4) | inferred |
| 496 | 0x61d478 | (unique, 0x10000603, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000603, 4) | (register, 0x5160, 4) | inferred |
| 497 | 0x61d478 | (unique, 0x1000061f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000061f, 4) | (register, 0x5100, 4) | inferred |
| 498 | 0x61d478 | (unique, 0x1000063b, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000063b, 4) | (register, 0x51a0, 4) | inferred |
| 499 | 0x61d484 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x61cff0\n0x61d004"]
    BB1["Block 1\n0x61d564\n0x61d564"]
    BB2["Block 2\n0x61d008\n0x61d018"]
    BB3["Block 3\n0x61d01c\n0x61d044"]
    BB4["Block 4\n0x61d564\n0x61d564"]
    BB5["Block 5\n0x61d048\n0x61d0a4"]
    BB6["Block 6\n0x61d0a8\n0x61d0dc"]
    BB7["Block 7\n0x61d0e8\n0x61d0e8"]
    BB8["Block 8\n0x61d0e0\n0x61d0e4"]
    BB9["Block 9\n0x61d0ec\n0x61d0fc"]
    BB10["Block 10\n0x61d100\n0x61d108"]
    BB11["Block 11\n0x61d10c\n0x61d118"]
    BB12["Block 12\n0x61d11c\n0x61d244"]
    BB13["Block 13\n0x61d248\n0x61d24c"]
    BB14["Block 14\n0x61d254\n0x61d25c"]
    BB15["Block 15\n0x61d260\n0x61d270"]
    BB16["Block 16\n0x61d274\n0x61d274"]
    BB17["Block 17\n0x61d278\n0x61d280"]
    BB18["Block 18\n0x61d284\n0x61d29c"]
    BB19["Block 19\n0x61d29c\n0x61d29c"]
    BB20["Block 20\n0x61d29c\n0x61d440"]
    BB21["Block 21\n0x61d444\n0x61d534"]
    BB22["Block 22\n0x61d538\n0x61d538"]
    BB23["Block 23\n0x61d53c\n0x61d564"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61cff0 | 0x61d004 | 0 | 2 |
| 1 | 0x61d564 | 0x61d564 | 1 | 0 |
| 2 | 0x61d008 | 0x61d018 | 1 | 2 |
| 3 | 0x61d01c | 0x61d044 | 1 | 2 |
| 4 | 0x61d564 | 0x61d564 | 1 | 0 |
| 5 | 0x61d048 | 0x61d0a4 | 2 | 2 |
| 6 | 0x61d0a8 | 0x61d0dc | 1 | 2 |
| 7 | 0x61d0e8 | 0x61d0e8 | 1 | 1 |
| 8 | 0x61d0e0 | 0x61d0e4 | 1 | 1 |
| 9 | 0x61d0ec | 0x61d0fc | 2 | 2 |
| 10 | 0x61d100 | 0x61d108 | 1 | 2 |
| 11 | 0x61d10c | 0x61d118 | 1 | 2 |
| 12 | 0x61d11c | 0x61d244 | 1 | 2 |
| 13 | 0x61d248 | 0x61d24c | 2 | 2 |
| 14 | 0x61d254 | 0x61d25c | 2 | 2 |
| 15 | 0x61d260 | 0x61d270 | 4 | 2 |
| 16 | 0x61d274 | 0x61d274 | 1 | 2 |
| 17 | 0x61d278 | 0x61d280 | 1 | 1 |
| 18 | 0x61d284 | 0x61d29c | 3 | 2 |
| 19 | 0x61d29c | 0x61d29c | 1 | 1 |
| 20 | 0x61d29c | 0x61d440 | 2 | 1 |
| 21 | 0x61d444 | 0x61d534 | 2 | 2 |
| 22 | 0x61d538 | 0x61d538 | 1 | 1 |
| 23 | 0x61d53c | 0x61d564 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x61cff0\n0x61d007"]
    BB1["Block 1\n0x61d008\n0x61d01b"]
    BB2["Block 2\n0x61d01c\n0x61d047"]
    BB3["Block 3\n0x61d048\n0x61d0a7"]
    BB4["Block 4\n0x61d0a8\n0x61d0df"]
    BB5["Block 5\n0x61d0e0\n0x61d0e7"]
    BB6["Block 6\n0x61d0e8\n0x61d0eb"]
    BB7["Block 7\n0x61d0ec\n0x61d0ff"]
    BB8["Block 8\n0x61d100\n0x61d10b"]
    BB9["Block 9\n0x61d10c\n0x61d11b"]
    BB10["Block 10\n0x61d11c\n0x61d247"]
    BB11["Block 11\n0x61d248\n0x61d24f"]
    BB12["Block 12\n0x61d250\n0x61d253"]
    BB13["Block 13\n0x61d254\n0x61d25f"]
    BB14["Block 14\n0x61d260\n0x61d273"]
    BB15["Block 15\n0x61d274\n0x61d277"]
    BB16["Block 16\n0x61d278\n0x61d283"]
    BB17["Block 17\n0x61d284\n0x61d443"]
    BB18["Block 18\n0x61d444\n0x61d537"]
    BB19["Block 19\n0x61d538\n0x61d53b"]
    BB20["Block 20\n0x61d53c\n0x61d563"]
    BB21["Block 21\n0x61d564\n0x61d567"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61cff0 | 0x61d007 | 6 |
| 1 | 0x61d008 | 0x61d01b | 5 |
| 2 | 0x61d01c | 0x61d047 | 11 |
| 3 | 0x61d048 | 0x61d0a7 | 24 |
| 4 | 0x61d0a8 | 0x61d0df | 14 |
| 5 | 0x61d0e0 | 0x61d0e7 | 2 |
| 6 | 0x61d0e8 | 0x61d0eb | 1 |
| 7 | 0x61d0ec | 0x61d0ff | 5 |
| 8 | 0x61d100 | 0x61d10b | 3 |
| 9 | 0x61d10c | 0x61d11b | 4 |
| 10 | 0x61d11c | 0x61d247 | 75 |
| 11 | 0x61d248 | 0x61d24f | 2 |
| 12 | 0x61d250 | 0x61d253 | 1 |
| 13 | 0x61d254 | 0x61d25f | 3 |
| 14 | 0x61d260 | 0x61d273 | 5 |
| 15 | 0x61d274 | 0x61d277 | 1 |
| 16 | 0x61d278 | 0x61d283 | 3 |
| 17 | 0x61d284 | 0x61d443 | 112 |
| 18 | 0x61d444 | 0x61d537 | 61 |
| 19 | 0x61d538 | 0x61d53b | 1 |
| 20 | 0x61d53c | 0x61d563 | 10 |
| 21 | 0x61d564 | 0x61d567 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 9 | 18 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x325d90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327f10, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319570, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawRadar["DrawRadar"]
    Draw_caller["Draw"]
    Draw_caller --> DrawRadar
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadar -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadar -->|"call"| RwRenderStateSet_callee
    DrawMap_callee["DrawMap"]
    DrawRadar -->|"call"| DrawMap_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawRadar -->|"call"| FindPlayerVehicle_callee
    atan2f_callee["atan2f"]
    DrawRadar -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    DrawRadar -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRadar -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRadar -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRadar -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRadar -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRadar -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRadar -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRadar -->|"call"| cosf_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawRadar -->|"call"| Draw_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawRadar -->|"call"| FindPlayerPed_callee
    GetUsingParachute_callee["GetUsingParachute"]
    DrawRadar -->|"call"| GetUsingParachute_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawRadar -->|"call"| FindPlayerPed_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadar -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawRadar -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawRadar -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawRadar -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawRadar -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawRadar -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawRadar -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawRadar -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawRadar -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawRadar -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawRadar -->|"call"| Draw_callee
    Draw_callee["Draw"]
    DrawRadar -->|"call"| Draw_callee
    DrawBlips_callee["DrawBlips"]
    DrawRadar -->|"call"| DrawBlips_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61d074` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61d080` | No | Yes | RwRenderStateSet |
| `DrawMap` | `CRadar` | `0x325d90` | `0x61d084` | No | Yes | DrawMap |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x61d090` | No | Yes | FindPlayerVehicle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x61d12c` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x61d15c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x61d16c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x61d188` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x61d19c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x61d1bc` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x61d1cc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x61d1e4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x61d1f0` | No | Yes | cosf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d20c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327f10` | `0x61d238` | No | Yes | Draw |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x61d264` | No | Yes | FindPlayerPed |
| `GetUsingParachute` | `CPedIntelligence` | `0x319570` | `0x61d26c` | No | Yes | GetUsingParachute |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x61d27c` | No | Yes | FindPlayerPed |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x61d2c0` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d334` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61d340` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d360` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61d36c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d38c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61d398` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d3ec` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61d3f8` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d434` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x61d440` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d478` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61d494` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d4b8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61d4c8` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d4ec` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61d4fc` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d51c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x61d52c` | No | Yes | Draw |
| `Draw` | `CHoldEffect` | `0x324a10` | `0x61d538` | No | Yes | Draw |
| `DrawBlips` | `CRadar` | `0x319c40` | `0x61d540` | No | Yes | DrawBlips |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a150` | — | — | INDIRECTION | No | Yes |
| `0x8d6b98` | — | — | DATA | No | Yes |
| `0x61f8e0` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CHud::DrawRadar | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

