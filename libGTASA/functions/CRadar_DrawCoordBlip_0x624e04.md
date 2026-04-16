# Function: `DrawCoordBlip`

> **Qualified Name:** `CRadar::DrawCoordBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624e04` |
| **Signature** | `void DrawCoordBlip(int32 BlipIndex, bool8 bDrawSpriteBlip, int nWidgetAlpha, float circleSize)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 303 |
| **Body Range** | `0x624e04` .. `0x6252bf` |

## Function Metadata

**Comment:**

Radar.cpp:912
DWARF DIE: b29638
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624e04
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawCoordBlip(int32 BlipIndex, bool8 bDrawSpriteBlip, int nWidgetAlpha, float circleSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: GetIntColour @ 0x32a0e0 | CHudColours
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x3312f0 | CEntryExit
 * CALLEE: GetCurrentZoneLockedOrUnlocked @ 0x327cf0 | CTheZones
 * CALLEE: DrawRadarSprite @ 0x624b6c | CRadar
 * CALLEE: FindPlayerCentreOfWorldForMap @ 0x319b70 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: ShowRadarTraceWithHeight @ 0x6268b8 | CRadar
 * CALLEE: AddBlipToLegendList @ 0x626cac | CRadar
 * TYPE: float | float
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
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: Int8 * | Int8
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 */

/* WARNING: Removing unreachable block (ram,0x00624ebc) */
/* WARNING: Removing unreachable block (ram,0x00624eec) */
/* WARNING: Removing unreachable block (ram,0x00624ef0) */
/* WARNING: Removing unreachable block (ram,0x00624ef8) */
/* Radar.cpp:912
   DWARF DIE: b29638
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawCoordBlip(int32 BlipIndex,bool8 bDrawSpriteBlip,int nWidgetAlpha,float circleSize)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  RwReal RVar4;
  bool bVar5;
  Bool8 BVar6;
  bool8 bVar7;
  uint uVar8;
  uint8 uVar9;
  char cVar10;
  uint uVar11;
  undefined1 *puVar12;
  Int8 *pIVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float unaff_s9;
  float unaff_s10;
  CVector CVar22;
  CRGBA aCStack_98 [2];
  CRect local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: UInt32 BlipColour@[???]
                       Unresolved local var: sRadarTrace * p_RadarTrace@[???] */
  puVar12 = &ms_RadarTrace[BlipIndex].field_0x29;
  uVar2 = *(ushort *)puVar12;
  if ((uVar2 & 0x3c00) == 0x1400) {
    BVar6 = CTheScripts::IsPlayerOnAMission();
    if (BVar6 != '\0') {
      return;
    }
    uVar2 = *(ushort *)puVar12;
  }
  uVar3 = uVar2 >> 6 & 3;
  if (uVar3 == 0) {
    uVar8 = ms_RadarTrace[BlipIndex].nColour;
    if (uVar8 < 9) {
      uVar9 = '\f';
      switch(uVar8) {
      default:
        bVar5 = (uVar2 & 1) == 0;
        uVar9 = '\n';
        goto LAB_00624e80;
      case 1:
        uVar9 = '\v';
        if ((uVar2 & 1) != 0) {
          uVar9 = '\x01';
        }
        break;
      case 2:
      case 6:
        uVar9 = '\x0e';
        if ((uVar2 & 1) != 0) {
          uVar9 = '\x03';
        }
        break;
      case 3:
        uVar9 = ((byte)((uVar2 & 1) << 2) ^ 4) + 5;
        break;
      case 4:
        uVar9 = '\a';
        if ((uVar2 & 1) != 0) {
          uVar9 = '\f';
        }
        break;
      case 7:
        uVar9 = '\0';
        break;
      case 8:
        break;
      }
      goto switchD_00624f78_caseD_8;
    }
  }
  else {
    bVar5 = uVar3 == 1;
    uVar9 = '\x0e';
LAB_00624e80:
    if (!bVar5) {
      uVar9 = '\0';
    }
switchD_00624f78_caseD_8:
                    /* Begin: inline UInt32 GetRadarTraceColour(UInt32 nColourIndex, bool8
                       bBrightness, bool8 bFriend) */
    uVar8 = CHudColours::GetIntColour(&HudColour,uVar9);
  }
  pIVar13 = &ms_RadarTrace[BlipIndex].nBlipSprite;
  if ((bool)bDrawSpriteBlip == (*pIVar13 == '\0')) {
    return;
  }
  if (((byte)ms_RadarTrace[BlipIndex].field_0x2a >> 1 & 1) == 0) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector realPosition@[???]
                       Unresolved local var: float AlphaMult@[???]
                       Unresolved local var: CVector2D radarPt@[???]
                       Unresolved local var: UInt8 BlipAlpha@[???]
                       Unresolved local var: CVector2D screenPt@[???] */
  local_80.z = ms_RadarTrace[BlipIndex].position.super_RwV3d.z;
  local_80.x = ms_RadarTrace[BlipIndex].position.super_RwV3d.x;
  local_80.y = ms_RadarTrace[BlipIndex].position.super_RwV3d.y;
  if (ms_RadarTrace[BlipIndex].pEntryExit != (CEntryExit *)0x0) {
    CEntryExit::GetPositionRelativeToOutsideWorld
              (ms_RadarTrace[BlipIndex].pEntryExit,(CVector *)&local_80);
  }
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
  RVar4 = local_80.z;
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar14 = (local_80.x - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
  fVar18 = (local_80.y - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
  fVar15 = gTransformSin * fVar18 + fVar14 * gTransformCos;
  fVar18 = gTransformCos * fVar18 - gTransformSin * fVar14;
                    /* Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
  fVar14 = SQRT(fVar18 * fVar18 + fVar15 * fVar15);
  if ((gMobileMenu.DisplayingMap == false) && (1.0 < fVar14)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar15 = fVar15 * (1.0 / fVar14);
    fVar18 = fVar18 * (1.0 / fVar14);
  }
                    /* Begin: inline UInt8 CalculateBlipAlpha(float AlphaMultiplier)
                       Unresolved local var: UInt32 FadeVal@[???] */
  uVar11 = 0xff;
  if ((fVar14 < 6.0) && (gMobileMenu.DisplayingMap == false)) {
                    /* Begin: inline float Max(float v1, float v2) */
    fVar16 = (float)(0xff - (int)((fVar14 / 6.0) * 255.0));
    if (fVar16 <= 70.0) {
      fVar16 = 70.0;
    }
    uVar11 = (uint)fVar16;
  }
  uVar2 = *(ushort *)puVar12;
  if (CTheScripts::RadarZoomValue != '\0') {
    fVar14 = 255.0;
  }
  uVar1 = uVar8;
  if ((uVar2 & 0x20) != 0) {
    uVar1 = uVar11;
  }
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
  if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_1_4_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0) goto LAB_0062510c;
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
    fVar20 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
    fVar17 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
    fVar19 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
    fVar21 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    fVar16 = (fVar20 + fVar21) * 0.5;
    unaff_s9 = fVar15 * ABS(fVar17 - fVar19) * 0.5 + (fVar19 + fVar17) * 0.5;
    fVar18 = fVar18 * ABS(fVar20 - fVar21) * 0.5;
  }
  else {
    unaff_s9 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar15;
    fVar18 = fVar18 * gMobileMenu.NEW_MAP_SCALE;
    fVar16 = gMobileMenu.MAP_OFFSET_Y;
  }
  unaff_s10 = fVar16 - fVar18;
LAB_0062510c:
  cVar10 = *pIVar13;
  if (bDrawSpriteBlip == '\0') {
    if (cVar10 == '\0') {
                    /* Begin: lexical_block_1_6
                       Unresolved local var: float bh@[???]
                       Unresolved local var: float ph@[???]
                       Unresolved local var: CVector vec2Pheight@[???]
                       Unresolved local var: uint8 newBlipHeight@[???] */
      CVar22 = FindPlayerCentreOfWorldForMap(0);
      uVar9 = '\0';
      if ((RVar4 + -2.0 <= CVar22.super_RwV3d.z) &&
         (uVar9 = '\x02', RVar4 + 4.0 < CVar22.super_RwV3d.z)) {
        uVar9 = '\x01';
      }
      if (0.0 < circleSize) {
                    /* Begin: lexical_block_1_6_0
                       Unresolved local var: float scale@[???] */
        local_90.top = (float)RsGlobal.screenHeight / 448.0;
        local_90.right = unaff_s9 * local_90.top;
        fVar14 = ((float)RsGlobal.screenHeight / 25.0) * circleSize;
        local_90.top = unaff_s10 * local_90.top;
        local_90.left = local_90.right - fVar14;
        local_90.bottom = local_90.top + fVar14;
        local_90.right = local_90.right + fVar14;
        local_90.top = local_90.top - fVar14;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CRGBA::CRGBA(aCStack_98,0xff,'\0','\0','d');
        CSprite2d::Draw(&circleTex,&local_90,aCStack_98);
      }
      ShowRadarTraceWithHeight
                (unaff_s9,unaff_s10,(int)ms_RadarTrace[BlipIndex].nBlipScale,(UInt8)(uVar8 >> 0x18),
                 (UInt8)(uVar8 >> 0x10),(UInt8)(uVar8 >> 8),(UInt8)uVar1,uVar9);
      AddBlipToLegendList('\x01',BlipIndex);
    }
  }
  else if ((cVar10 != '\0') &&
          (((gMobileMenu.DisplayingMap != false || (fVar14 <= 1.0)) || ((uVar2 >> 2 & 1) == 0)))) {
                    /* Begin: inline bool8 HasThisBlipBeenRevealed(int32 nIndex) */
    if (((gMobileMenu.DisplayingMap != false) && ((uVar2 >> 2 & 1) != 0)) &&
       (CTheZones::ZonesRevealed < 0x50)) {
      bVar7 = CTheZones::GetCurrentZoneLockedOrUnlocked
                        (ms_RadarTrace[BlipIndex].position.super_RwV3d.x,
                         ms_RadarTrace[BlipIndex].position.super_RwV3d.y);
      if (bVar7 == '\0') {
        return;
      }
      cVar10 = *pIVar13;
    }
    DrawRadarSprite((short)cVar10,unaff_s9,unaff_s10,(UInt8)nWidgetAlpha);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624e3c` | **INT_SEXT** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x624e3c` | **INT_SEXT** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x624e40` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000429, 8)` | Load value from memory address |
| 3 | `0x624e40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000008b, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x624e40` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x624e40` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001e0, 8), (unique, 0x100003bd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x624e40` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x624e40` | **CAST** | `(unique, 0x10000429, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8 | `0x624e50` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0x3c00, 2)` | Bitwise AND |
| 9 | `0x624e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1400, 2)` | Integer equality comparison (==) |
| 10 | `0x624e58` | **CBRANCH** | `` | `(ram, 0x624e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x624e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 12 | `0x624e5c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x624e5c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x624e5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x624e5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x624e5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x624e5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x624e5c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x624e5c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x624e5c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x624e5c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x624e5c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x624e5c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x624e5c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x624e5c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x624e5c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x624e5c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x624e5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x624e64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x624e64` | **CBRANCH** | `` | `(ram, 0x624f28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x624e68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 32 | `0x624e68` | **CAST** | `(unique, 0x10000431, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 33 | `0x624e6c` | **MULTIEQUAL** | `(unique, 0x1000008b, 2)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x624e6c` | **INT_RIGHT** | `(unique, 0x100000f2, 2)` | `(unique, 0x1000008b, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x624e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x624e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x624e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x624e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x624e6c` | **INT_AND** | `(unique, 0x10000150, 2)` | `(unique, 0x100000f2, 2), (const, 0x3, 2)` | Bitwise AND |
| 42 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x624e6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x624e70` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x624e74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000150, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 62 | `0x624e74` | **CBRANCH** | `` | `(ram, 0x624f4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x624e78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000150, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 64 | `0x624e7c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 65 | `0x624e80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 66 | `0x624e80` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x624e80` | **BOOL_NEGATE** | `(unique, 0x10000119, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 68 | `0x624e80` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x624e80` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x624e84` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (unique, 0x22f00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x624e8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000158, 8), (register, 0x4008, 1)` | Direct function call |
| 72 | `0x624e8c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x624e8c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x624e8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x624e8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x624e8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x624e8c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x624e8c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x624e8c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x624e8c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x624e8c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x624e8c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x624e8c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x624e8c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x624e8c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x624e8c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x624e8c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x624e8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x624e8c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x624e98` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x624e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x624e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x624e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x624e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x624e98` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x624e98` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x624e98` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x624e98` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x624e98` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x624e98` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x624f08` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 109 | `0x624f08` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x624f08` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001d0, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x624f08` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100002c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x624f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x624f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000439, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 114 | `0x624f18` | **CAST** | `(unique, 0x10000439, 1)` | `(register, 0x4008, 1)` | Type cast without changing bit representation |
| 115 | `0x624f1c` | **CBRANCH** | `` | `(ram, 0x624f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x624f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x624f20` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x624f20` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001f0, 8), (unique, 0x100003c5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x624f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d0, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x624f24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x624f24` | **CBRANCH** | `` | `(ram, 0x624f88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x624f24` | **INT_RIGHT** | `(unique, 0x100000f4, 1)` | `(unique, 0x1000043a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x624f24` | **INT_AND** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000f4, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x624f24` | **CAST** | `(unique, 0x1000043a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 125 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x624f28` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x624f28` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x624f28` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x624f28` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x624f28` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x624f28` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x624f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x624f48` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 140 | `0x624f48` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 141 | `0x624f48` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 142 | `0x624f48` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 143 | `0x624f48` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 144 | `0x624f48` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 145 | `0x624f48` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 146 | `0x624f48` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 147 | `0x624f48` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 148 | `0x624f48` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 149 | `0x624f48` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 150 | `0x624f48` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 151 | `0x624f48` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 152 | `0x624f48` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 153 | `0x624f48` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 154 | `0x624f48` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 155 | `0x624f48` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 156 | `0x624f48` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 157 | `0x624f48` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 158 | `0x624f48` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 159 | `0x624f48` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 160 | `0x624f48` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 161 | `0x624f48` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 162 | `0x624f48` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 163 | `0x624f48` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 164 | `0x624f48` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 165 | `0x624f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x624f48` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 167 | `0x624f48` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 168 | `0x624f48` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 169 | `0x624f48` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 170 | `0x624f48` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 171 | `0x624f48` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 172 | `0x624f48` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 173 | `0x624f48` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 174 | `0x624f48` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 175 | `0x624f48` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 176 | `0x624f48` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 177 | `0x624f48` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 178 | `0x624f48` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 179 | `0x624f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x624f48` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 181 | `0x624f48` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 182 | `0x624f48` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 183 | `0x624f48` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 184 | `0x624f48` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 185 | `0x624f48` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 186 | `0x624f48` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 187 | `0x624f48` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 188 | `0x624f48` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 189 | `0x624f48` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 190 | `0x624f48` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 191 | `0x624f48` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 192 | `0x624f48` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 193 | `0x624f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 194 | `0x624f48` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 195 | `0x624f48` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 196 | `0x624f48` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 197 | `0x624f48` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 198 | `0x624f48` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 199 | `0x624f48` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 200 | `0x624f48` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 201 | `0x624f48` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 202 | `0x624f48` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 203 | `0x624f48` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 204 | `0x624f48` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 205 | `0x624f48` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 206 | `0x624f48` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 207 | `0x624f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x624f54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 209 | `0x624f54` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x624f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000168, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x624f54` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x624f5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49a00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 213 | `0x624f5c` | **CBRANCH** | `` | `(ram, 0x624e98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x624f6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 215 | `0x624f6c` | **INT_AND** | `(unique, 0x10000104, 2)` | `(unique, 0x1000008b, 2), (const, 0x1, 2)` | Bitwise AND |
| 216 | `0x624f6c` | **INT_AND** | `(unique, 0x10000106, 2)` | `(unique, 0x1000008b, 2), (const, 0x1, 2)` | Bitwise AND |
| 217 | `0x624f6c` | **INT_AND** | `(unique, 0x10000108, 2)` | `(unique, 0x1000008b, 2), (const, 0x1, 2)` | Bitwise AND |
| 218 | `0x624f6c` | **INT_AND** | `(unique, 0x1000010a, 2)` | `(unique, 0x1000008b, 2), (const, 0x1, 2)` | Bitwise AND |
| 219 | `0x624f70` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 220 | `0x624f78` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 221 | `0x624f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000104, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 222 | `0x624f80` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 223 | `0x624f84` | **BRANCH** | `` | `(ram, 0x624e80, 1)` | Unconditional jump to target address |
| 224 | `0x624f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x624f90` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x624f90` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001a0, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x624f90` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x624f90` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x624f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x624f94` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x624f94` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000170, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x624f94` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x624f94` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x624f94` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x624f94` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100002f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x624f94` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x624f94` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x624f94` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 239 | `0x624f94` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8)` | Load value from memory address |
| 240 | `0x624f94` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 241 | `0x624f98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x624f98` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x624f98` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x100001c0, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x624f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x624fa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x624fa4` | **CBRANCH** | `` | `(ram, 0x624fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x624fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x624fac` | **CALL** | `` | `(ram, 0x3312f0, 8), (register, 0x4000, 8), (unique, 0x1000043b, 8)` | Direct function call |
| 249 | `0x624fac` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x624fac` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x624fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x624fac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x624fac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x624fac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x624fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4050, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x624fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x624fac` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x624fac` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x624fac` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x624fac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x624fac` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x624fac` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x624fac` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x624fac` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x624fac` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x624fac` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x624fac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x624fac` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x624fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x624fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x624fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x624fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x624fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x624fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x624fb0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x624fb0` | **COPY** | `(unique, 0x10000409, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 289 | `0x624fb4` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x624fb4` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x624fd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 292 | `0x624fe4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff84, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 293 | `0x624ff0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 294 | `0x624ff4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 295 | `0x624ff8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 296 | `0x624ffc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd24868, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 297 | `0x625000` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 298 | `0x625008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 299 | `0x625008` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 300 | `0x62500c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 301 | `0x62500c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 302 | `0x625010` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x625014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 304 | `0x625014` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x625018` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 306 | `0x62501c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 307 | `0x62501c` | **CBRANCH** | `` | `(ram, 0x625034, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x625024` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 309 | `0x625024` | **CBRANCH** | `` | `(ram, 0x625034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x625028` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 311 | `0x62502c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 312 | `0x625030` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 313 | `0x625034` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x625034` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x625038` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 316 | `0x62503c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 317 | `0x625040` | **CBRANCH** | `` | `(ram, 0x625078, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 318 | `0x625044` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 319 | `0x625044` | **CBRANCH** | `` | `(ram, 0x625078, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x625050` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 321 | `0x625058` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 322 | `0x62505c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 323 | `0x625060` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 324 | `0x625068` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xff, 4), (register, 0x4048, 4)` | Integer subtraction |
| 325 | `0x62506c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x62506c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 327 | `0x625070` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x428c0000, 4)` | Floating-point less-than-or-equal |
| 328 | `0x625070` | **CBRANCH** | `` | `(ram, 0x625074, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 329 | `0x625070` | **COPY** | `(unique, 0x10000421, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 330 | `0x625070` | **COPY** | `(unique, 0x10000425, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 331 | `0x625074` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 332 | `0x625074` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000425, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x625078` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x625084` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 335 | `0x62508c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 336 | `0x62508c` | **CAST** | `(unique, 0x10000443, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 337 | `0x625090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3a5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 338 | `0x625094` | **CBRANCH** | `` | `(ram, 0x625098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x625094` | **COPY** | `(unique, 0x10000415, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 340 | `0x625094` | **COPY** | `(unique, 0x10000419, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 341 | `0x625098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 342 | `0x625098` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000419, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x625098` | **INT_AND** | `(unique, 0x100000f6, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 344 | `0x62509c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x62509c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000411, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x62509c` | **COPY** | `(unique, 0x1000040d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 347 | `0x62509c` | **COPY** | `(unique, 0x10000411, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 348 | `0x6250a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 349 | `0x6250a0` | **CBRANCH** | `` | `(ram, 0x6250b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x6250ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 351 | `0x6250ac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 352 | `0x6250b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 353 | `0x6250b4` | **BRANCH** | `` | `(ram, 0x625108, 1)` | Unconditional jump to target address |
| 354 | `0x6250b4` | **COPY** | `(unique, 0x1000041d, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 355 | `0x6250c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 356 | `0x6250c4` | **CBRANCH** | `` | `(ram, 0x6252bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6250c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 358 | `0x6250c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 359 | `0x6250c8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6250c8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6250c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6250c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6250cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 364 | `0x6250cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6250cc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6250d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x6250d0` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6250d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6250d4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 370 | `0x6250d8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 371 | `0x6250dc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 372 | `0x6250e0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 373 | `0x6250e4` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 374 | `0x6250ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 375 | `0x6250f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 376 | `0x6250f4` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 377 | `0x6250f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 378 | `0x6250fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 379 | `0x625100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 380 | `0x625100` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 381 | `0x625104` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 382 | `0x625108` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 383 | `0x625108` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000041d, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x625108` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x625108` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x62510c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 387 | `0x62510c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x62510c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x625114` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 390 | `0x625114` | **CBRANCH** | `` | `(ram, 0x62517c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 391 | `0x625118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 392 | `0x625118` | **CBRANCH** | `` | `(ram, 0x624f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 393 | `0x62511c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 394 | `0x62511c` | **CBRANCH** | `` | `(ram, 0x62512c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 395 | `0x625124` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 396 | `0x625124` | **CBRANCH** | `` | `(ram, 0x62512c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x625128` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 398 | `0x625128` | **CBRANCH** | `` | `(ram, 0x624f28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 399 | `0x625128` | **INT_RIGHT** | `(unique, 0x100000cf, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 400 | `0x625128` | **INT_AND** | `(unique, 0x100000d1, 2)` | `(unique, 0x100000cf, 2), (const, 0x1, 2)` | Bitwise AND |
| 401 | `0x62512c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x62512c` | **CBRANCH** | `` | `(ram, 0x625164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x625130` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fa, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 404 | `0x625130` | **CBRANCH** | `` | `(ram, 0x625164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x625130` | **INT_RIGHT** | `(unique, 0x100000f8, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 406 | `0x625130` | **INT_AND** | `(unique, 0x100000fa, 2)` | `(unique, 0x100000f8, 2), (const, 0x1, 2)` | Bitwise AND |
| 407 | `0x625144` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xd1bff8, 4), (const, 0x50, 4)` | Unsigned integer less-than (<) |
| 408 | `0x625144` | **CBRANCH** | `` | `(ram, 0x625164, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 409 | `0x625150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 410 | `0x625150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 411 | `0x625150` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x625150` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x625150` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000180, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x625150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x625150` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000190, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x625150` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x625150` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x625150` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x625150` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x625150` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x625154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327cf0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 422 | `0x625154` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x625154` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x625154` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x625154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x625154` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x625154` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x625154` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x625154` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x625154` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x625154` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x625154` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x625154` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x625154` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x625154` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x625154` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x62515c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 438 | `0x62515c` | **CBRANCH** | `` | `(ram, 0x624f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 439 | `0x625160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 440 | `0x625164` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x625164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x625164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x625164` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x625164` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x625164` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x625164` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x625164` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x625164` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x625164` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x625174` | **CALL** | `` | `(ram, 0x624b6c, 8), (register, 0x4000, 2), (register, 0x5120, 4), (re...` | Direct function call |
| 457 | `0x625174` | **INT_SEXT** | `(register, 0x4000, 2)` | `(register, 0x4050, 1)` | Sign-extend integer to a larger bit-width |
| 458 | `0x625174` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x625174` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x625174` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x625174` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x625174` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x625174` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x625174` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x625174` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x625174` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x625174` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x625174` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x625174` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x625174` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x625174` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x625174` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x625174` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x625178` | **BRANCH** | `` | `(ram, 0x624f28, 1)` | Unconditional jump to target address |
| 475 | `0x62517c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 476 | `0x62517c` | **CBRANCH** | `` | `(ram, 0x624f28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 477 | `0x625188` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 478 | `0x625188` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x625188` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x625188` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x625188` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x625188` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x625188` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x625188` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x625188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x625188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x625188` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x625188` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x625188` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x625188` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x625188` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x625188` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x625188` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x625188` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x625188` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x625188` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x625188` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x625190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000409, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 499 | `0x625194` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 500 | `0x625198` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 501 | `0x62519c` | **CBRANCH** | `` | `(ram, 0x6251b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 502 | `0x6251a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000409, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 503 | `0x6251b0` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 504 | `0x6251b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 505 | `0x6251b0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 506 | `0x6251b0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 507 | `0x6251b4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6251b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 509 | `0x6251b8` | **CBRANCH** | `` | `(ram, 0x625230, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6251c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6251e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 512 | `0x6251e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point division |
| 513 | `0x6251e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 514 | `0x6251ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 515 | `0x6251f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 516 | `0x6251f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 517 | `0x6251f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 518 | `0x6251fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 519 | `0x625200` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 520 | `0x625204` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 521 | `0x625218` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 522 | `0x625218` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x625218` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x625218` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5060, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x625218` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x625218` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x625218` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5080, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x625218` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x625218` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x625218` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x625218` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x625218` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x625218` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x625218` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x625218` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x625218` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x625218` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x625218` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x625218` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x625218` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x625224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x625228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x62522c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x10000160, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 544 | `0x62522c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x62522c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x62522c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x62522c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x62522c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x62522c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x62522c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x62522c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x62522c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x62522c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x62522c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x62522c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x62522c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x62522c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x62522c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x62522c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x62522c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x62522c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x62522c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x62522c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xd21510, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x625230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x625230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x625230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x625230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x625230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x625230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x625230` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x625230` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x625230` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x625230` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x625230` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x625230` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x625230` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x625238` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 584 | `0x625238` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x625238` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x100001b0, 8), (register, 0x40c8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x625238` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000340, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x625258` | **CALL** | `` | `(ram, 0x6268b8, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 588 | `0x625258` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 589 | `0x625258` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x100003fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 590 | `0x625258` | **SUBPIECE** | `(register, 0x4010, 1)` | `(unique, 0x10000401, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x625258` | **SUBPIECE** | `(register, 0x4018, 1)` | `(unique, 0x10000405, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x625258` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x625258` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x625258` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x625258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x625258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x625258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x625258` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x625258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x625258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x625258` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x625258` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x625258` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x625258` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x625258` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x625258` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x625258` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x625258` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x625258` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x625258` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x625258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x625258` | **INT_RIGHT** | `(unique, 0x100003fd, 4)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x625258` | **INT_RIGHT** | `(unique, 0x10000401, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 614 | `0x625258` | **INT_RIGHT** | `(unique, 0x10000405, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 615 | `0x625264` | **CALL** | `` | `(ram, 0x626cac, 8), (const, 0x1, 1), (register, 0x4000, 4)` | Direct function call |
| 616 | `0x625264` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x625264` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x625264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x625264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x625264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x625264` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x625264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x625264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x625264` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x625264` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x625264` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x625264` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x625264` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x625264` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x625264` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x625264` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x625264` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x625264` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x625264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x625268` | **BRANCH** | `` | `(ram, 0x624f28, 1)` | Unconditional jump to target address |
| 636 | `0x62526c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000106, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 637 | `0x625274` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 638 | `0x625278` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x625278` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 640 | `0x625280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000108, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 641 | `0x625288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 642 | `0x625288` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 643 | `0x625288` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 644 | `0x625290` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Left bit shift |
| 645 | `0x625294` | **INT_XOR** | `(unique, 0x10000154, 1)` | `(unique, 0x10000156, 1), (const, 0x4, 1)` | Bitwise exclusive OR |
| 646 | `0x625298` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x10000154, 1), (const, 0x5, 1)` | Integer addition |
| 647 | `0x625298` | **SUBPIECE** | `(unique, 0x10000156, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x62529c` | **BRANCH** | `` | `(ram, 0x624e84, 1)` | Unconditional jump to target address |
| 649 | `0x6252a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000010a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 650 | `0x6252a8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 651 | `0x6252ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 652 | `0x6252ac` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 653 | `0x6252b4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 654 | `0x6252b8` | **BRANCH** | `` | `(ram, 0x624e84, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x50c0, 4) | ? | — | 1001 | 1039 | 38 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1013 | 1029 | 16 |
| fVar18 | (register, 0x5020, 4) | ? | — | 664 | 3543 | 2879 |
| fVar18 | (register, 0x5020, 4) | ? | — | 658 | 3543 | 2885 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1081 | 3543 | 2462 |
| fVar18 | (register, 0x5020, 4) | ? | — | 658 | 3514 | 2856 |
| fVar18 | (register, 0x5020, 4) | ? | — | 463 | 3514 | 3051 |
| fVar18 | (register, 0x5020, 4) | ? | — | 507 | 3514 | 3007 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 442 | 462 | 20 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1007 | 1029 | 22 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 776 | 1252 | 476 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 763 | 4100 | 3337 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 664 | 4100 | 3436 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 4100 | 4100 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 763 | 4097 | 3334 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 3548 | 4097 | 549 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 657 | 3548 | 2891 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1080 | 3548 | 2468 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 4097 | 4097 | 0 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 1019 | 1039 | 20 |
| puVar12 | (register, 0x40b8, 8) | ? | — | 4429 | 4609 | 180 |
| uVar11 | (register, 0x4058, 4) | ? | — | 3526 | 4598 | 1072 |
| uVar11 | (register, 0x4058, 4) | ? | — | 3525 | 3526 | 1 |
| uVar11 | (register, 0x4058, 4) | ? | — | 585 | 3526 | 2941 |
| cVar10 | (unique, 0x4a100, 1) | ? | — | 670 | 3651 | 2981 |
| cVar10 | (unique, 0x4a100, 1) | ? | — | 750 | 3651 | 2901 |
| cVar10 | (register, 0x4050, 1) | ? | — | 1750 | 3651 | 1901 |
| uVar9 | (unique, 0x22f00, 1) | ? | — | 1202 | 4075 | 2873 |
| uVar9 | (unique, 0x3b200, 1) | ? | — | 4075 | 4143 | 68 |
| uVar9 | (unique, 0x3b200, 1) | ? | — | 4075 | 4133 | 58 |
| uVar9 | (unique, 0x3b200, 1) | ? | — | 4075 | 4146 | 71 |
| uVar9 | (unique, 0x3c500, 1) | ? | — | 4075 | 4136 | 61 |
| uVar9 | (unique, 0x3c500, 1) | ? | — | 4121 | 4130 | 9 |
| uVar9 | (register, 0x4008, 1) | ? | — | 121 | 4075 | 3954 |
| uVar9 | (register, 0x4008, 1) | ? | — | 4069 | 4075 | 6 |
| uVar9 | (register, 0x4008, 1) | ? | — | 4070 | 4075 | 5 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4075 | 4135 | 60 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4075 | 4148 | 73 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4148 | 4152 | 4 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4148 | 4151 | 3 |
| uVar9 | (register, 0x4040, 1) | ? | — | 4121 | 4131 | 10 |
| uVar9 | (register, 0x4048, 1) | ? | — | 4075 | 4142 | 67 |
| uVar9 | (register, 0x4048, 1) | ? | — | 4075 | 4132 | 57 |
| uVar9 | (register, 0x40a0, 1) | ? | — | 987 | 4121 | 3134 |
| uVar9 | (register, 0x40a0, 1) | ? | — | 4119 | 4121 | 2 |
| fVar16 | (unique, 0x1000041d, 4) | ? | — | 2694 | 4601 | 1907 |
| fVar16 | (unique, 0x10000421, 4) | ? | — | 2696 | 4602 | 1906 |
| fVar16 | (unique, 0x10000425, 4) | ? | — | 2696 | 4603 | 1907 |
| fVar16 | (register, 0x5080, 4) | ? | — | 585 | 2696 | 2111 |
| fVar16 | (register, 0x5080, 4) | ? | — | 568 | 4602 | 4034 |
| fVar16 | (register, 0x5080, 4) | ? | — | 664 | 2694 | 2030 |
| fVar16 | (register, 0x5080, 4) | ? | — | 1059 | 2694 | 1635 |
| fVar15 | (register, 0x5040, 4) | ? | — | 656 | 2496 | 1840 |
| fVar15 | (register, 0x5040, 4) | ? | — | 461 | 2496 | 2035 |
| fVar15 | (register, 0x5040, 4) | ? | — | 502 | 2496 | 1994 |
| fVar14 | (unique, 0x10000415, 4) | ? | — | 2599 | 4599 | 2000 |
| fVar14 | (unique, 0x10000419, 4) | ? | — | 2599 | 4600 | 2001 |
| fVar14 | (register, 0x5020, 4) | ? | — | 437 | 460 | 23 |
| fVar14 | (register, 0x5040, 4) | ? | — | 901 | 926 | 25 |
| fVar14 | (register, 0x5060, 4) | ? | — | 693 | 2599 | 1906 |
| fVar14 | (register, 0x5060, 4) | ? | — | 475 | 4599 | 4124 |
| pIVar13 | (register, 0x40d0, 8) | ? | — | 245 | 4431 | 4186 |
| local_80 | (register, 0x4050, 8) | ? | — | 3775 | 4590 | 815 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3775 | 3786 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3770 | 3786 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3781 | 3784 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3782 | 3784 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3782 | 3782 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3776 | 3785 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3777 | 3778 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3778 | 3785 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3779 | 3785 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3779 | 3780 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3780 | 3780 | 0 |
| BlipIndex | (register, 0x4000, 4) | ? | — | 991 | 4583 | 3592 |
| local_90 | (register, 0x5000, 4) | ? | — | 926 | 3721 | 2795 |
| local_90 | (register, 0x5000, 4) | ? | — | 906 | 926 | 20 |
| local_90 | (register, 0x5000, 4) | ? | — | 891 | 906 | 15 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3716 | 3733 | 17 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3716 | 3733 | 17 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3717 | 3733 | 16 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3717 | 3732 | 15 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3719 | 3732 | 13 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3719 | 3730 | 11 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3720 | 3730 | 10 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3720 | 3729 | 9 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3721 | 3722 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3722 | 3729 | 7 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3723 | 3729 | 6 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3723 | 3724 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 3724 | 3724 | 0 |
| nWidgetAlpha | (register, 0x4010, 4) | ? | — | 1787 | 1787 | 0 |
| bDrawSpriteBlip | (register, 0x4008, 1) | ? | — | 674 | 4606 | 3932 |
| circleSize | (register, 0x5000, 4) | ? | — | 847 | 901 | 54 |
| RVar4 | (unique, 0x10000409, 4) | ? | — | 782 | 4596 | 3814 |
| uVar3 | (unique, 0x10000150, 2) | ? | — | 97 | 4125 | 4028 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 86 | 3464 | 3378 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 601 | 3642 | 3041 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 59 | 4061 | 4002 |
| uVar2 | (unique, 0x1000008b, 2) | ? | — | 60 | 3654 | 3594 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1437 | 1853 | 416 |
| uVar1 | (unique, 0x1000040d, 4) | ? | — | 1437 | 4597 | 3160 |
| uVar1 | (unique, 0x10000411, 4) | ? | — | 1437 | 4598 | 3161 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 1095 | 3646 | 2551 |
| uVar8 | (register, 0x4000, 4) | ? | — | 121 | 3646 | 3525 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 3646 | 4597 | 951 |
| bVar7 | (register, 0x4000, 1) | ? | — | 744 | 747 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |
| bVar5 | (register, 0x101, 1) | ? | — | 1596 | 4067 | 2471 |
| bVar5 | (register, 0x108, 1) | ? | — | 104 | 1596 | 1492 |
| bVar5 | (register, 0x108, 1) | ? | — | 1167 | 1596 | 429 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlipIndex | typedef int32 sdword | 1 |
| nWidgetAlpha | int | 1 |
| bDrawSpriteBlip | typedef bool8 uchar | 1 |
| circleSize | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar18 | (register, 0x5020, 4) | 0x625108 | FLOAT_SUB@0x625108 |
| fVar18 | (register, 0x5020, 4) | 0x625034 | FLOAT_MULT@0x6250f8, FLOAT_MULT@0x6250b0 |
| unaff_s10 | (register, 0x5140, 4) | 0x62510c | FLOAT_MULT@0x6251f4, CALL@0x625258, CALL@0x625174 |
| unaff_s9 | (register, 0x5120, 4) | 0x62510c | FLOAT_MULT@0x6251ec, CALL@0x625258, CALL@0x625174 |
| unaff_s9 | (register, 0x5120, 4) | 0x625108 | MULTIEQUAL@0x62510c |
| uVar11 | (register, 0x4058, 4) | 0x625078 | COPY@0x62509c |
| cVar10 | (register, 0x4050, 1) | 0x625164 | INT_SEXT@0x625174 |
| uVar9 | (register, 0x4008, 1) | 0x624e84 | CALL@0x624e8c |
| uVar9 | (register, 0x4040, 1) | 0x624e80 | MULTIEQUAL@0x624e84 |
| uVar9 | (register, 0x40a0, 1) | 0x6251b4 | CALL@0x625258 |
| fVar16 | (register, 0x5080, 4) | 0x625074 | TRUNC@0x625074 |
| fVar16 | (register, 0x5080, 4) | 0x625108 | FLOAT_SUB@0x625108 |
| fVar15 | (register, 0x5040, 4) | 0x625034 | FLOAT_MULT@0x6250ec, FLOAT_MULT@0x6250ac |
| fVar14 | (register, 0x5060, 4) | 0x625098 | FLOAT_LESSEQUAL@0x625124 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x624fb0 | SUBPIECE@0x624fb4, SUBPIECE@0x624fb4, INDIRECT@0x625188, INDIRECT@0x625154, MULTIEQUAL@... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x625164 | INDIRECT@0x625174 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x625230 | INDIRECT@0x625258 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x624e6c | INDIRECT@0x624e8c, MULTIEQUAL@0x624e98 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x624e98 | INDIRECT@0x624fac, MULTIEQUAL@0x624fb0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x624fb0 | INDIRECT@0x625188 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x625230 | INDIRECT@0x625258 |
| uVar2 | (unique, 0x1000008b, 2) | 0x624e6c | INT_ZEXT@0x624e40, INT_RIGHT@0x624e6c, INT_AND@0x624f6c, INT_AND@0x624f6c, INT_AND@0x62... |
| uVar1 | (unique, 0x3b200, 4) | 0x62509c | SUBPIECE@0x625258 |
| uVar8 | (register, 0x40b0, 4) | 0x624e98 | COPY@0x62509c, INT_RIGHT@0x625258, INT_RIGHT@0x625258, INT_RIGHT@0x625258 |
| bVar5 | (register, 0x101, 1) | 0x624e80 | BOOL_NEGATE@0x624e80 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 289

## Decompiler AST

Nodes: 1374 | Edges: 1373

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624e04 | — |
| block_1 | BlockNode | B1 | 0x624e5c | — |
| block_2 | BlockNode | B2 | 0x624f28 | — |
| block_3 | BlockNode | B3 | 0x624e68 | — |
| block_4 | BlockNode | B4 | 0x624e6c | — |
| block_5 | BlockNode | B5 | 0x624f4c | — |
| block_6 | BlockNode | B6 | 0x624f60 | — |
| block_7 | BlockNode | B7 | 0x6252b4 | — |
| block_8 | BlockNode | B8 | 0x6252a0 | — |
| block_9 | BlockNode | B9 | 0x6252ac | — |
| block_10 | BlockNode | B10 | 0x625290 | — |
| block_11 | BlockNode | B11 | 0x62526c | — |
| block_12 | BlockNode | B12 | 0x625278 | — |
| block_13 | BlockNode | B13 | 0x625280 | — |
| block_14 | BlockNode | B14 | 0x625288 | — |
| block_15 | BlockNode | B15 | 0x624f7c | — |
| block_16 | BlockNode | B16 | 0x624e78 | — |
| block_17 | BlockNode | B17 | 0x624e80 | — |
| block_18 | BlockNode | B18 | 0x624e80 | — |
| block_19 | BlockNode | B19 | 0x624e84 | — |
| block_20 | BlockNode | B20 | 0x624e98 | — |
| block_21 | BlockNode | B21 | 0x624f28 | — |
| block_22 | BlockNode | B22 | 0x624f20 | — |
| block_23 | BlockNode | B23 | 0x624f28 | — |
| block_24 | BlockNode | B24 | 0x624f88 | — |
| block_25 | BlockNode | B25 | 0x624fa8 | — |
| block_26 | BlockNode | B26 | 0x624fb0 | — |
| block_27 | BlockNode | B27 | 0x625020 | — |
| block_28 | BlockNode | B28 | 0x625028 | — |
| block_29 | BlockNode | B29 | 0x625034 | — |
| block_30 | BlockNode | B30 | 0x625044 | — |
| block_31 | BlockNode | B31 | 0x625048 | — |
| block_32 | BlockNode | B32 | 0x625070 | — |
| block_33 | BlockNode | B33 | 0x625074 | — |
| block_34 | BlockNode | B34 | 0x625078 | — |
| block_35 | BlockNode | B35 | 0x625094 | — |
| block_36 | BlockNode | B36 | 0x625098 | — |
| block_37 | BlockNode | B37 | 0x62509c | — |
| block_38 | BlockNode | B38 | 0x62509c | — |
| block_39 | BlockNode | B39 | 0x6250b8 | — |
| block_40 | BlockNode | B40 | 0x6250c8 | — |
| block_41 | BlockNode | B41 | 0x6250a4 | — |
| block_42 | BlockNode | B42 | 0x625108 | — |
| block_43 | BlockNode | B43 | 0x62510c | — |
| block_44 | BlockNode | B44 | 0x62517c | — |
| block_45 | BlockNode | B45 | 0x625180 | — |
| block_46 | BlockNode | B46 | 0x6251a0 | — |
| block_47 | BlockNode | B47 | 0x6251b0 | — |
| block_48 | BlockNode | B48 | 0x6251b4 | — |
| block_49 | BlockNode | B49 | 0x6251bc | — |
| block_50 | BlockNode | B50 | 0x625230 | — |
| block_51 | BlockNode | B51 | 0x625118 | — |
| block_52 | BlockNode | B52 | 0x62511c | — |
| block_53 | BlockNode | B53 | 0x625120 | — |
| block_54 | BlockNode | B54 | 0x625128 | — |
| block_55 | BlockNode | B55 | 0x62512c | — |
| block_56 | BlockNode | B56 | 0x625130 | — |
| block_57 | BlockNode | B57 | 0x625134 | — |
| block_58 | BlockNode | B58 | 0x625148 | — |
| block_59 | BlockNode | B59 | 0x624f28 | — |
| block_60 | BlockNode | B60 | 0x625160 | — |
| block_61 | BlockNode | B61 | 0x625164 | — |
| block_62 | BlockNode | B62 | 0x624f28 | — |
| stmt_0 | StmtNode | assignment | 0x624e3c | 0 |
| expr_1 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x624e3c | 1 |
| expr_3 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x624e40 | 2 |
| expr_5 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000429, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x624e40 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x1000008b, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x624e40 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x624e40 | 5 |
| expr_11 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001e0, 8), (unique, 0x100003bd, 8), (co... | — | — |
| stmt_12 | StmtNode | assignment | 0x624e40 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002b0, 8), (const, 0x29, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x624e40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000429, 8) (register, 0x40b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x624e50 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a700, 2), (const, 0x3c00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x624e54 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1400, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x624e58 | 10 |
| expr_21 | ExprNode | None (ram, 0x624e6c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x624e5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x624e5c | 12 |
| expr_25 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x50, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x624e5c | 13 |
| expr_27 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x624e5c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x624e5c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x624e5c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x624e5c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x624e5c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x50, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x624e5c | 19 |
| expr_39 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x624e5c | 20 |
| expr_41 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x624e5c | 21 |
| expr_43 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x624e5c | 22 |
| expr_45 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x624e5c | 23 |
| expr_47 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x624e5c | 24 |
| expr_49 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x624e5c | 25 |
| expr_51 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x624e5c | 26 |
| expr_53 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x624e5c | 27 |
| expr_55 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x624e5c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x624e64 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x624e64 | 30 |
| expr_61 | ExprNode | None (ram, 0x624f28, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | load | 0x624e68 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x624e68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000431, 8) (register, 0x40b8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x624e6c | 33 |
| expr_67 | ExprNode | (unique, 0x1000008b, 2) (unique, 0x4a700, 2), (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x624e6c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f2, 2) (unique, 0x1000008b, 2), (const, 0x6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x624e6c | 35 |
| expr_71 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x624e6c | 36 |
| expr_73 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x624e6c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x624e6c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x624e6c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x624e6c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x624e6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000150, 2) (unique, 0x100000f2, 2), (const, 0x3, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x624e6c | 42 |
| expr_85 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x624e6c | 43 |
| expr_87 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x624e6c | 44 |
| expr_89 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x624e6c | 45 |
| expr_91 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x624e6c | 46 |
| expr_93 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x624e6c | 47 |
| expr_95 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x624e6c | 48 |
| expr_97 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x624e6c | 49 |
| expr_99 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x624e6c | 50 |
| expr_101 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x624e6c | 51 |
| expr_103 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x624e6c | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x624e70 | 53 |
| expr_107 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x624e70 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x624e70 | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x624e70 | 56 |
| expr_113 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x624e70 | 57 |
| expr_115 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x624e70 | 58 |
| expr_117 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x624e70 | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x624e70 | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x624e74 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000150, 2), (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x624e74 | 62 |
| expr_125 | ExprNode | None (ram, 0x624f4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x624e78 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x10000150, 2), (const, 0x1, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x624e7c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 1) (const, 0xe, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x624e80 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x10000119, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x624e80 | 66 |
| expr_133 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x624e80 | 67 |
| expr_135 | ExprNode | (unique, 0x10000119, 1) (register, 0x101, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x624e80 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x624e80 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x624e84 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1), (unique, ... | — | — |
| stmt_142 | StmtNode | call | 0x624e8c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000158, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x624e8c | 72 |
| expr_145 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x79, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x624e8c | 73 |
| expr_147 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x624e8c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x624e8c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x624e8c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x624e8c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x79, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x624e8c | 78 |
| expr_157 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x79, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x624e8c | 79 |
| expr_159 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x79, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x624e8c | 80 |
| expr_161 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x624e8c | 81 |
| expr_163 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x624e8c | 82 |
| expr_165 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x79, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x624e8c | 83 |
| expr_167 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x79, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x624e8c | 84 |
| expr_169 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x79, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x624e8c | 85 |
| expr_171 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x79, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x624e8c | 86 |
| expr_173 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x79, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x624e8c | 87 |
| expr_175 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x79, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x624e8c | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x79, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x624e8c | 89 |
| expr_179 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x624e98 | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x624e98 | 91 |
| expr_183 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x624e98 | 92 |
| expr_185 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x624e98 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x624e98 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x624e98 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x624e98 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x624e98 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x624e98 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x624e98 | 99 |
| expr_199 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x624e98 | 100 |
| expr_201 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x624e98 | 101 |
| expr_203 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x624e98 | 102 |
| expr_205 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x624e98 | 103 |
| expr_207 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x624e98 | 104 |
| expr_209 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x624e98 | 105 |
| expr_211 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x624e98 | 106 |
| expr_213 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x624e98 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_216 | StmtNode | load | 0x624f08 | 108 |
| expr_217 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x624f08 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x624f08 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001d0, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x624f08 | 111 |
| expr_223 | ExprNode | (register, 0x40d0, 8) (unique, 0x100002c0, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x624f10 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x624f18 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x10000439, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x624f18 | 114 |
| expr_229 | ExprNode | (unique, 0x10000439, 1) (register, 0x4008, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x624f1c | 115 |
| expr_231 | ExprNode | None (ram, 0x624f28, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x624f20 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x624f20 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x624f20 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001f0, 8), (unique, 0x100003c5, 8), (co... | — | — |
| stmt_238 | StmtNode | assignment | 0x624f20 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d0, 8), (const, 0x2a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x624f24 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f5, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x624f24 | 121 |
| expr_243 | ExprNode | None (ram, 0x624f88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x624f24 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x1000043a, 1), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x624f24 | 123 |
| expr_247 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x100000f4, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x624f24 | 124 |
| expr_249 | ExprNode | (unique, 0x1000043a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x624f28 | 125 |
| expr_251 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x624f28 | 126 |
| expr_253 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x624f28 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x624f28 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x624f28 | 129 |
| expr_259 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)... | — | — |
| stmt_260 | StmtNode | assignment | 0x624f28 | 130 |
| expr_261 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_262 | StmtNode | assignment | 0x624f28 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x624f28 | 132 |
| expr_265 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)... | — | — |
| stmt_266 | StmtNode | assignment | 0x624f28 | 133 |
| expr_267 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)... | — | — |
| stmt_268 | StmtNode | assignment | 0x624f28 | 134 |
| expr_269 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)... | — | — |
| stmt_270 | StmtNode | assignment | 0x624f28 | 135 |
| expr_271 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)... | — | — |
| stmt_272 | StmtNode | assignment | 0x624f28 | 136 |
| expr_273 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x624f28 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_276 | StmtNode | return | 0x624f48 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x624f48 | 139 |
| expr_279 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x624f48 | 140 |
| expr_281 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x624f48 | 141 |
| expr_283 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x624f48 | 142 |
| expr_285 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x624f48 | 143 |
| expr_287 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x624f48 | 144 |
| expr_289 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x624f48 | 145 |
| expr_291 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x624f48 | 146 |
| expr_293 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x624f48 | 147 |
| expr_295 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x624f48 | 148 |
| expr_297 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x624f48 | 149 |
| expr_299 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x624f48 | 150 |
| expr_301 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x624f48 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x624f48 | 152 |
| expr_305 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x624f48 | 153 |
| expr_307 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x624f48 | 154 |
| expr_309 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x624f48 | 155 |
| expr_311 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x624f48 | 156 |
| expr_313 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x624f48 | 157 |
| expr_315 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x624f48 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x624f48 | 159 |
| expr_319 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x624f48 | 160 |
| expr_321 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x624f48 | 161 |
| expr_323 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x624f48 | 162 |
| expr_325 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x624f48 | 163 |
| expr_327 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x624f48 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_330 | StmtNode | return | 0x624f48 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x624f48 | 166 |
| expr_333 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x624f48 | 167 |
| expr_335 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x624f48 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x624f48 | 169 |
| expr_339 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x624f48 | 170 |
| expr_341 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x624f48 | 171 |
| expr_343 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x624f48 | 172 |
| expr_345 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x624f48 | 173 |
| expr_347 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x624f48 | 174 |
| expr_349 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x624f48 | 175 |
| expr_351 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x624f48 | 176 |
| expr_353 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x624f48 | 177 |
| expr_355 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x624f48 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_358 | StmtNode | return | 0x624f48 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x624f48 | 180 |
| expr_361 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x624f48 | 181 |
| expr_363 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x624f48 | 182 |
| expr_365 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x624f48 | 183 |
| expr_367 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x624f48 | 184 |
| expr_369 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x624f48 | 185 |
| expr_371 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x624f48 | 186 |
| expr_373 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x624f48 | 187 |
| expr_375 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x624f48 | 188 |
| expr_377 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x624f48 | 189 |
| expr_379 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x624f48 | 190 |
| expr_381 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x624f48 | 191 |
| expr_383 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x624f48 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_386 | StmtNode | return | 0x624f48 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x624f48 | 194 |
| expr_389 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x624f48 | 195 |
| expr_391 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x624f48 | 196 |
| expr_393 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x624f48 | 197 |
| expr_395 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x624f48 | 198 |
| expr_397 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x624f48 | 199 |
| expr_399 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x624f48 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x624f48 | 201 |
| expr_403 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x624f48 | 202 |
| expr_405 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x624f48 | 203 |
| expr_407 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x624f48 | 204 |
| expr_409 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x624f48 | 205 |
| expr_411 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x624f48 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_414 | StmtNode | return | 0x624f48 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | load | 0x624f54 | 208 |
| expr_417 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x624f54 | 209 |
| expr_419 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x624f54 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000168, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x624f54 | 211 |
| expr_423 | ExprNode | (unique, 0x10000351, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x624f5c | 212 |
| expr_425 | ExprNode | (unique, 0x1d00, 1) (unique, 0x49a00, 4), (const, 0x9, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x624f5c | 213 |
| expr_427 | ExprNode | None (ram, 0x624e98, 1), (unique, 0x1d00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x624f6c | 214 |
| expr_429 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x624f6c | 215 |
| expr_431 | ExprNode | (unique, 0x10000104, 2) (unique, 0x1000008b, 2), (const, 0x1, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x624f6c | 216 |
| expr_433 | ExprNode | (unique, 0x10000106, 2) (unique, 0x1000008b, 2), (const, 0x1, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x624f6c | 217 |
| expr_435 | ExprNode | (unique, 0x10000108, 2) (unique, 0x1000008b, 2), (const, 0x1, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624e3c | (unique, 0x100003bd, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100003bd, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x624e3c | (unique, 0x100003c5, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100003c5, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x624e40 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000429, 8) | exact |
| 3 | 0x624e40 | (register, 0x4040, 4) = int_zext((unique, 0x1000008b, 2)) | (register, 0x4040, 4) | (unique, 0x1000008b, 2) | inferred |
| 4 | 0x624e40 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 5 | 0x624e40 | (unique, 0x100002b0, 8) = ptradd((unique, 0x100001e0, 8), (unique, 0x100003bd, 8), (const, 0x30, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001e0, 8), (unique, 0x100003bd, 8), (const, 0x30, 8) | inferred |
| 6 | 0x624e40 | (register, 0x40b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x29, 8)) | (register, 0x40b8, 8) | (unique, 0x100002b0, 8), (const, 0x29, 8) | inferred |
| 7 | 0x624e40 | (unique, 0x10000429, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000429, 8) | (register, 0x40b8, 8) | inferred |
| 8 | 0x624e50 | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0x3c00, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0x3c00, 2) | inferred |
| 9 | 0x624e54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1400, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1400, 2) | inferred |
| 10 | 0x624e58 | if ((register, 0x108, 1)) goto (ram, 0x624e6c, 1) |  | (ram, 0x624e6c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x624e5c | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 12 | 0x624e5c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x50, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x50, 4) | inferred |
| 13 | 0x624e5c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x50, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x50, 4) | inferred |
| 14 | 0x624e5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | inferred |
| 15 | 0x624e5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | inferred |
| 16 | 0x624e5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50, 4) | inferred |
| 17 | 0x624e5c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x50, 4) | inferred |
| 18 | 0x624e5c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x50, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x50, 4) | inferred |
| 19 | 0x624e5c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x50, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x50, 4) | inferred |
| 20 | 0x624e5c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x50, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x50, 4) | inferred |
| 21 | 0x624e5c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x50, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x50, 4) | inferred |
| 22 | 0x624e5c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x50, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x50, 4) | inferred |
| 23 | 0x624e5c | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x50, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x50, 4) | inferred |
| 24 | 0x624e5c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x50, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x50, 4) | inferred |
| 25 | 0x624e5c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x50, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x50, 4) | inferred |
| 26 | 0x624e5c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x50, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x50, 4) | inferred |
| 27 | 0x624e5c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x50, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x50, 4) | inferred |
| 28 | 0x624e5c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x50, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x50, 4) | inferred |
| 29 | 0x624e64 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 30 | 0x624e64 | if ((unique, 0x31300, 1)) goto (ram, 0x624f28, 1) |  | (ram, 0x624f28, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x624e68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 32 | 0x624e68 | (unique, 0x10000431, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000431, 8) | (register, 0x40b8, 8) | inferred |
| 33 | 0x624e6c | (unique, 0x1000008b, 2) = phi((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (unique, 0x1000008b, 2) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 34 | 0x624e6c | (unique, 0x100000f2, 2) = int_right((unique, 0x1000008b, 2), (const, 0x6, 4)) | (unique, 0x100000f2, 2) | (unique, 0x1000008b, 2), (const, 0x6, 4) | inferred |
| 35 | 0x624e6c | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 36 | 0x624e6c | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 37 | 0x624e6c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 38 | 0x624e6c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 39 | 0x624e6c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 40 | 0x624e6c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 41 | 0x624e6c | (unique, 0x10000150, 2) = int_and((unique, 0x100000f2, 2), (const, 0x3, 2)) | (unique, 0x10000150, 2) | (unique, 0x100000f2, 2), (const, 0x3, 2) | inferred |
| 42 | 0x624e6c | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 43 | 0x624e6c | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 44 | 0x624e6c | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 45 | 0x624e6c | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 46 | 0x624e6c | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 47 | 0x624e6c | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 48 | 0x624e6c | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 49 | 0x624e6c | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 50 | 0x624e6c | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 51 | 0x624e6c | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 52 | 0x624e6c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 53 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 54 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 55 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 56 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 57 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 58 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 59 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 60 | 0x624e70 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 61 | 0x624e74 | (unique, 0x31500, 1) = int_equal((unique, 0x10000150, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000150, 2), (const, 0x0, 2) | inferred |
| 62 | 0x624e74 | if ((unique, 0x31500, 1)) goto (ram, 0x624f4c, 1) |  | (ram, 0x624f4c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x624e78 | (register, 0x108, 1) = int_equal((unique, 0x10000150, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x10000150, 2), (const, 0x1, 2) | inferred |
| 64 | 0x624e7c | (register, 0x4040, 1) = copy((const, 0xe, 1)) | (register, 0x4040, 1) | (const, 0xe, 1) | inferred |
| 65 | 0x624e80 | if ((unique, 0x10000119, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000119, 1) | inferred |
| 66 | 0x624e80 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 67 | 0x624e80 | (unique, 0x10000119, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x10000119, 1) | (register, 0x101, 1) | inferred |
| 68 | 0x624e80 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x624e80 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 70 | 0x624e84 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (unique, 0x22f00, 1), (register, 0x4048, 1), (unique, 0x3b200, 1), (register, 0x4048, 1), (unique, 0x3b200, 1), (register, 0x4040, 1), (unique, 0x3c500, 1), (register, 0x4040, 1), (unique, 0x3b200, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (unique, 0x22f00, 1),... | inferred |
| 71 | 0x624e8c | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000158, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000158, 8), (register, 0x4008, 1) | inferred |
| 72 | 0x624e8c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x79, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x79, 4) | inferred |
| 73 | 0x624e8c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x79, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x79, 4) | inferred |
| 74 | 0x624e8c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x79, 4) | inferred |
| 75 | 0x624e8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x79, 4) | inferred |
| 76 | 0x624e8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x79, 4) | inferred |
| 77 | 0x624e8c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x79, 4) | inferred |
| 78 | 0x624e8c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x79, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x79, 4) | inferred |
| 79 | 0x624e8c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x79, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x79, 4) | inferred |
| 80 | 0x624e8c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x79, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x79, 4) | inferred |
| 81 | 0x624e8c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x79, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x79, 4) | inferred |
| 82 | 0x624e8c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x79, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x79, 4) | inferred |
| 83 | 0x624e8c | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x79, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x79, 4) | inferred |
| 84 | 0x624e8c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x79, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x79, 4) | inferred |
| 85 | 0x624e8c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x79, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x79, 4) | inferred |
| 86 | 0x624e8c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x79, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x79, 4) | inferred |
| 87 | 0x624e8c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x79, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x79, 4) | inferred |
| 88 | 0x624e8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x79, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x79, 4) | inferred |
| 89 | 0x624e8c | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 90 | 0x624e98 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 91 | 0x624e98 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 92 | 0x624e98 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 93 | 0x624e98 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 94 | 0x624e98 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 95 | 0x624e98 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 96 | 0x624e98 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 97 | 0x624e98 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 98 | 0x624e98 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 99 | 0x624e98 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 100 | 0x624e98 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 101 | 0x624e98 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 102 | 0x624e98 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 103 | 0x624e98 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 104 | 0x624e98 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 105 | 0x624e98 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 106 | 0x624e98 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 107 | 0x624e98 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 108 | 0x624f08 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 109 | 0x624f08 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 110 | 0x624f08 | (unique, 0x100002c0, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001d0, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 111 | 0x624f08 | (register, 0x40d0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x28, 8)) | (register, 0x40d0, 8) | (unique, 0x100002c0, 8), (const, 0x28, 8) | inferred |
| 112 | 0x624f10 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 113 | 0x624f18 | (register, 0x108, 1) = int_equal((unique, 0x10000439, 1), (register, 0x108, 1)) | (register, 0x108, 1) | (unique, 0x10000439, 1), (register, 0x108, 1) | inferred |
| 114 | 0x624f18 | (unique, 0x10000439, 1) = cast((register, 0x4008, 1)) | (unique, 0x10000439, 1) | (register, 0x4008, 1) | inferred |
| 115 | 0x624f1c | if ((register, 0x108, 1)) goto (ram, 0x624f28, 1) |  | (ram, 0x624f28, 1), (register, 0x108, 1) | inferred |
| 116 | 0x624f20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x624f20 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 118 | 0x624f20 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x100003c5, 8), (const, 0x30, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001f0, 8), (unique, 0x100003c5, 8), (const, 0x30, 8) | inferred |
| 119 | 0x624f20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d0, 8), (const, 0x2a, 8) | inferred |
| 120 | 0x624f24 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f5, 1), (const, 0x0, 1) | inferred |
| 121 | 0x624f24 | if ((unique, 0x30c00, 1)) goto (ram, 0x624f88, 1) |  | (ram, 0x624f88, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x624f24 | (unique, 0x100000f4, 1) = int_right((unique, 0x1000043a, 1), (const, 0x1, 4)) | (unique, 0x100000f4, 1) | (unique, 0x1000043a, 1), (const, 0x1, 4) | inferred |
| 123 | 0x624f24 | (unique, 0x100000f5, 1) = int_and((unique, 0x100000f4, 1), (const, 0x1, 1)) | (unique, 0x100000f5, 1) | (unique, 0x100000f4, 1), (const, 0x1, 1) | inferred |
| 124 | 0x624f24 | (unique, 0x1000043a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043a, 1) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x624f28 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0... | inferred |
| 126 | 0x624f28 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0... | inferred |
| 127 | 0x624f28 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 128 | 0x624f28 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 129 | 0x624f28 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 130 | 0x624f28 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 131 | 0x624f28 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 132 | 0x624f28 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0... | inferred |
| 133 | 0x624f28 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0... | inferred |
| 134 | 0x624f28 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0... | inferred |
| 135 | 0x624f28 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0... | inferred |
| 136 | 0x624f28 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0... | inferred |
| 137 | 0x624f28 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 138 | 0x624f48 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x624f48 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 140 | 0x624f48 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 141 | 0x624f48 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 142 | 0x624f48 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 143 | 0x624f48 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 144 | 0x624f48 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 145 | 0x624f48 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 146 | 0x624f48 | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 147 | 0x624f48 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 148 | 0x624f48 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 149 | 0x624f48 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 150 | 0x624f48 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 151 | 0x624f48 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 152 | 0x624f48 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 153 | 0x624f48 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 154 | 0x624f48 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 155 | 0x624f48 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 156 | 0x624f48 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 157 | 0x624f48 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 158 | 0x624f48 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 159 | 0x624f48 | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 160 | 0x624f48 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 161 | 0x624f48 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 162 | 0x624f48 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 163 | 0x624f48 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 164 | 0x624f48 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 165 | 0x624f48 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x624f48 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 167 | 0x624f48 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 168 | 0x624f48 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 169 | 0x624f48 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 170 | 0x624f48 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 171 | 0x624f48 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 172 | 0x624f48 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 173 | 0x624f48 | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 174 | 0x624f48 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 175 | 0x624f48 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 176 | 0x624f48 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 177 | 0x624f48 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 178 | 0x624f48 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 179 | 0x624f48 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x624f48 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 181 | 0x624f48 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 182 | 0x624f48 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 183 | 0x624f48 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 184 | 0x624f48 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 185 | 0x624f48 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 186 | 0x624f48 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 187 | 0x624f48 | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 188 | 0x624f48 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 189 | 0x624f48 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 190 | 0x624f48 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 191 | 0x624f48 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 192 | 0x624f48 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 193 | 0x624f48 | return  |  | (const, 0x0, 8) | inferred |
| 194 | 0x624f48 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 195 | 0x624f48 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 196 | 0x624f48 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 197 | 0x624f48 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 198 | 0x624f48 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 199 | 0x624f48 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 200 | 0x624f48 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 201 | 0x624f48 | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 202 | 0x624f48 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 203 | 0x624f48 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 204 | 0x624f48 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 205 | 0x624f48 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 206 | 0x624f48 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 207 | 0x624f48 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x624f54 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 209 | 0x624f54 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 210 | 0x624f54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000168, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0xe300, 8) | (unique, 0x10000168, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 211 | 0x624f54 | (unique, 0x10000351, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 212 | 0x624f5c | (unique, 0x1d00, 1) = int_less((unique, 0x49a00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x49a00, 4), (const, 0x9, 4) | inferred |
| 213 | 0x624f5c | if ((unique, 0x1d00, 1)) goto (ram, 0x624e98, 1) |  | (ram, 0x624e98, 1), (unique, 0x1d00, 1) | inferred |
| 214 | 0x624f6c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 215 | 0x624f6c | (unique, 0x10000104, 2) = int_and((unique, 0x1000008b, 2), (const, 0x1, 2)) | (unique, 0x10000104, 2) | (unique, 0x1000008b, 2), (const, 0x1, 2) | inferred |
| 216 | 0x624f6c | (unique, 0x10000106, 2) = int_and((unique, 0x1000008b, 2), (const, 0x1, 2)) | (unique, 0x10000106, 2) | (unique, 0x1000008b, 2), (const, 0x1, 2) | inferred |
| 217 | 0x624f6c | (unique, 0x10000108, 2) = int_and((unique, 0x1000008b, 2), (const, 0x1, 2)) | (unique, 0x10000108, 2) | (unique, 0x1000008b, 2), (const, 0x1, 2) | inferred |
| 218 | 0x624f6c | (unique, 0x1000010a, 2) = int_and((unique, 0x1000008b, 2), (const, 0x1, 2)) | (unique, 0x1000010a, 2) | (unique, 0x1000008b, 2), (const, 0x1, 2) | inferred |
| 219 | 0x624f70 | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 220 | 0x624f78 | goto *((unique, 0x49a00, 4)) |  | (unique, 0x49a00, 4) | inferred |
| 221 | 0x624f7c | (register, 0x108, 1) = int_equal((unique, 0x10000104, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000104, 2), (const, 0x0, 2) | inferred |
| 222 | 0x624f80 | (register, 0x4040, 1) = copy((const, 0xa, 1)) | (register, 0x4040, 1) | (const, 0xa, 1) | inferred |
| 223 | 0x624f84 | branch((ram, 0x624e80, 1)) |  | (ram, 0x624e80, 1) | inferred |
| 224 | 0x624f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x624f90 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 226 | 0x624f90 | (unique, 0x100002e0, 8) = ptradd((unique, 0x100001a0, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001a0, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 227 | 0x624f90 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 228 | 0x624f90 | (unique, 0x10000359, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 229 | 0x624f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8), (const, 0x8, 8) | inferred |
| 230 | 0x624f94 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 231 | 0x624f94 | (unique, 0x100002f8, 8) = ptradd((unique, 0x10000170, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000170, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 232 | 0x624f94 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x8, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002f8, 8), (const, 0x8, 8) | inferred |
| 233 | 0x624f94 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 234 | 0x624f94 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 235 | 0x624f94 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x8, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100002f8, 8), (const, 0x8, 8) | inferred |
| 236 | 0x624f94 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 237 | 0x624f94 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x4, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x4, 8) | inferred |
| 238 | 0x624f94 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 239 | 0x624f94 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x100003dd, 8) | exact |
| 240 | 0x624f94 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 241 | 0x624f98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x624f98 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 243 | 0x624f98 | (unique, 0x10000308, 8) = ptradd((unique, 0x100001c0, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001c0, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 244 | 0x624f98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0x20, 8) | inferred |
| 245 | 0x624fa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x624fa4 | if ((unique, 0x31600, 1)) goto (ram, 0x624fb0, 1) |  | (ram, 0x624fb0, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x624fa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 248 | 0x624fac | (ram, 0x3312f0, 8)((register, 0x4000, 8), (unique, 0x1000043b, 8)) |  | (ram, 0x3312f0, 8), (register, 0x4000, 8), (unique, 0x1000043b, 8) | inferred |
| 249 | 0x624fac | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x16b, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x16b, 4) | inferred |
| 250 | 0x624fac | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x16b, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x16b, 4) | inferred |
| 251 | 0x624fac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16b, 4) | inferred |
| 252 | 0x624fac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16b, 4) | inferred |
| 253 | 0x624fac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16b, 4) | inferred |
| 254 | 0x624fac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x16b, 4) | inferred |
| 255 | 0x624fac | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4050, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4050, 8), (const, 0x16b, 4) | inferred |
| 256 | 0x624fac | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x16b, 4) | inferred |
| 257 | 0x624fac | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x16b, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x16b, 4) | inferred |
| 258 | 0x624fac | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x16b, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x16b, 4) | inferred |
| 259 | 0x624fac | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x16b, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x16b, 4) | inferred |
| 260 | 0x624fac | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x16b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x16b, 4) | inferred |
| 261 | 0x624fac | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x16b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x16b, 4) | inferred |
| 262 | 0x624fac | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x16b, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x16b, 4) | inferred |
| 263 | 0x624fac | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x16b, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x16b, 4) | inferred |
| 264 | 0x624fac | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x16b, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x16b, 4) | inferred |
| 265 | 0x624fac | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x16b, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x16b, 4) | inferred |
| 266 | 0x624fac | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x16b, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x16b, 4) | inferred |
| 267 | 0x624fac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16b, 4) | inferred |
| 268 | 0x624fac | (unique, 0x1000043b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x624fb0 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 270 | 0x624fb0 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 271 | 0x624fb0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 272 | 0x624fb0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 273 | 0x624fb0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 274 | 0x624fb0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 275 | 0x624fb0 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 276 | 0x624fb0 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 277 | 0x624fb0 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 278 | 0x624fb0 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 279 | 0x624fb0 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 280 | 0x624fb0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 281 | 0x624fb0 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 282 | 0x624fb0 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 283 | 0x624fb0 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 284 | 0x624fb0 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 285 | 0x624fb0 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 286 | 0x624fb0 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 287 | 0x624fb0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 288 | 0x624fb0 | (unique, 0x10000409, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000409, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 289 | 0x624fb4 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 290 | 0x624fb4 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 291 | 0x624fd8 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff80, 4), (ram, 0xd24608, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (ram, 0xd24608, 4) | inferred |
| 292 | 0x624fe4 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff84, 4), (ram, 0xd2460c, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff84, 4), (ram, 0xd2460c, 4) | inferred |
| 293 | 0x624ff0 | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (ram, 0xd24610, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (ram, 0xd24610, 4) | inferred |
| 294 | 0x624ff4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 295 | 0x624ff8 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 296 | 0x624ffc | (register, 0x5040, 4) = float_mult((ram, 0xd24868, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (ram, 0xd24868, 4), (register, 0x50a0, 4) | inferred |
| 297 | 0x625000 | (register, 0x5080, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (ram, 0xd24868, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x625008 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xd24864, 4) | inferred |
| 299 | 0x625008 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 300 | 0x62500c | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x50a0, 4) | inferred |
| 301 | 0x62500c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 302 | 0x625010 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x625014 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 304 | 0x625014 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x625018 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 306 | 0x62501c | (unique, 0x31300, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 307 | 0x62501c | if ((unique, 0x31300, 1)) goto (ram, 0x625034, 1) |  | (ram, 0x625034, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x625024 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 309 | 0x625024 | if ((unique, 0x2b00, 1)) goto (ram, 0x625034, 1) |  | (ram, 0x625034, 1), (unique, 0x2b00, 1) | inferred |
| 310 | 0x625028 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x62502c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 312 | 0x625030 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 313 | 0x625034 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 314 | 0x625034 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x625038 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x40c00000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x40c00000, 4) | inferred |
| 316 | 0x62503c | (register, 0x4058, 4) = copy((const, 0xff, 4)) | (register, 0x4058, 4) | (const, 0xff, 4) | inferred |
| 317 | 0x625040 | if ((register, 0x100, 1)) goto (ram, 0x625078, 1) |  | (ram, 0x625078, 1), (register, 0x100, 1) | inferred |
| 318 | 0x625044 | (unique, 0x31300, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 319 | 0x625044 | if ((unique, 0x31300, 1)) goto (ram, 0x625078, 1) |  | (ram, 0x625078, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x625050 | (register, 0x5080, 4) = float_div((register, 0x5060, 4), (const, 0x40c00000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x40c00000, 4) | inferred |
| 321 | 0x625058 | (register, 0x50c0, 4) = copy((const, 0x428c0000, 4)) | (register, 0x50c0, 4) | (const, 0x428c0000, 4) | inferred |
| 322 | 0x62505c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 323 | 0x625060 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 324 | 0x625068 | (unique, 0x79a00, 4) = (const, 0xff, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0xff, 4), (register, 0x4048, 4) | exact |
| 325 | 0x62506c | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 326 | 0x62506c | (register, 0x5080, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5080, 4) | (unique, 0x2b9700, 8) | inferred |
| 327 | 0x625070 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x428c0000, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (const, 0x428c0000, 4) | inferred |
| 328 | 0x625070 | if ((unique, 0x177b00, 1)) goto (ram, 0x625074, 1) |  | (ram, 0x625074, 1), (unique, 0x177b00, 1) | inferred |
| 329 | 0x625070 | (unique, 0x10000421, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000421, 4) | (register, 0x5080, 4) | inferred |
| 330 | 0x625070 | (unique, 0x10000425, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000425, 4) | (register, 0x50c0, 4) | inferred |
| 331 | 0x625074 | (register, 0x4058, 4) = trunc((register, 0x5080, 4)) | (register, 0x4058, 4) | (register, 0x5080, 4) | inferred |
| 332 | 0x625074 | (register, 0x5080, 4) = phi((unique, 0x10000421, 4), (unique, 0x10000425, 4)) | (register, 0x5080, 4) | (unique, 0x10000421, 4), (unique, 0x10000425, 4) | inferred |
| 333 | 0x625078 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 334 | 0x625084 | (register, 0x5080, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5080, 4) | (const, 0x437f0000, 4) | inferred |
| 335 | 0x62508c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 336 | 0x62508c | (unique, 0x10000443, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000443, 8) | (register, 0x40b8, 8) | inferred |
| 337 | 0x625090 | (register, 0x108, 1) = int_notequal((ram, 0xaff3a5, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xaff3a5, 1), (const, 0x0, 1) | inferred |
| 338 | 0x625094 | if ((register, 0x108, 1)) goto (ram, 0x625098, 1) |  | (ram, 0x625098, 1), (register, 0x108, 1) | inferred |
| 339 | 0x625094 | (unique, 0x10000415, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000415, 4) | (register, 0x5060, 4) | inferred |
| 340 | 0x625094 | (unique, 0x10000419, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000419, 4) | (register, 0x5080, 4) | inferred |
| 341 | 0x625098 | (register, 0x108, 1) = int_notequal((unique, 0x100000f6, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000f6, 2), (const, 0x0, 2) | inferred |
| 342 | 0x625098 | (register, 0x5060, 4) = phi((unique, 0x10000415, 4), (unique, 0x10000419, 4)) | (register, 0x5060, 4) | (unique, 0x10000415, 4), (unique, 0x10000419, 4) | inferred |
| 343 | 0x625098 | (unique, 0x100000f6, 2) = int_and((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x100000f6, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 344 | 0x62509c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 345 | 0x62509c | (unique, 0x3b200, 4) = phi((unique, 0x1000040d, 4), (unique, 0x10000411, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000040d, 4), (unique, 0x10000411, 4) | inferred |
| 346 | 0x62509c | (unique, 0x1000040d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000040d, 4) | (register, 0x40b0, 4) | inferred |
| 347 | 0x62509c | (unique, 0x10000411, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000411, 4) | (register, 0x4058, 4) | inferred |
| 348 | 0x6250a0 | (unique, 0x31500, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 349 | 0x6250a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6250b8, 1) |  | (ram, 0x6250b8, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x6250ac | (unique, 0x176400, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0x9be7f8, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x6250ac | (register, 0x5120, 4) = float_add((ram, 0x9be7fc, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | inferred |
| 352 | 0x6250b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x9be7f8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x9be7f8, 4) | inferred |
| 353 | 0x6250b4 | branch((ram, 0x625108, 1)) |  | (ram, 0x625108, 1) | inferred |
| 354 | 0x6250b4 | (unique, 0x1000041d, 4) = copy((ram, 0x9be800, 4)) | (unique, 0x1000041d, 4) | (ram, 0x9be800, 4) | inferred |
| 355 | 0x6250c4 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6250c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6252bc, 1) |  | (ram, 0x6252bc, 1), (unique, 0x31600, 1) | inferred |
| 357 | 0x6250c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 358 | 0x6250c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 359 | 0x6250c8 | (unique, 0x10000240, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000240, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 360 | 0x6250c8 | (unique, 0x10000250, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000250, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 361 | 0x6250c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 362 | 0x6250c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 363 | 0x6250cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 364 | 0x6250cc | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 365 | 0x6250cc | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6250d0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x6250d0 | (unique, 0x10000270, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000270, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 368 | 0x6250d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0xc, 8) | inferred |
| 369 | 0x6250d4 | (register, 0x5200, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 370 | 0x6250d8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 371 | 0x6250dc | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 372 | 0x6250e0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 373 | 0x6250e4 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 374 | 0x6250ec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 375 | 0x6250f0 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 376 | 0x6250f4 | (register, 0x50a0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4) | inferred |
| 377 | 0x6250f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 378 | 0x6250fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 379 | 0x625100 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 380 | 0x625100 | (register, 0x5120, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 381 | 0x625104 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 382 | 0x625108 | (register, 0x5140, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x625108 | (register, 0x5080, 4) = phi((unique, 0x1000041d, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x1000041d, 4), (register, 0x5080, 4) | inferred |
| 384 | 0x625108 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 385 | 0x625108 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 386 | 0x62510c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 387 | 0x62510c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 388 | 0x62510c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 389 | 0x625114 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 390 | 0x625114 | if ((unique, 0x31500, 1)) goto (ram, 0x62517c, 1) |  | (ram, 0x62517c, 1), (unique, 0x31500, 1) | inferred |
| 391 | 0x625118 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 392 | 0x625118 | if ((unique, 0x31500, 1)) goto (ram, 0x624f28, 1) |  | (ram, 0x624f28, 1), (unique, 0x31500, 1) | inferred |
| 393 | 0x62511c | (unique, 0x31300, 1) = int_notequal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 394 | 0x62511c | if ((unique, 0x31300, 1)) goto (ram, 0x62512c, 1) |  | (ram, 0x62512c, 1), (unique, 0x31300, 1) | inferred |
| 395 | 0x625124 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 396 | 0x625124 | if ((unique, 0x2b00, 1)) goto (ram, 0x62512c, 1) |  | (ram, 0x62512c, 1), (unique, 0x2b00, 1) | inferred |
| 397 | 0x625128 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d1, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000d1, 2), (const, 0x0, 2) | inferred |
| 398 | 0x625128 | if ((unique, 0x30c00, 1)) goto (ram, 0x624f28, 1) |  | (ram, 0x624f28, 1), (unique, 0x30c00, 1) | inferred |
| 399 | 0x625128 | (unique, 0x100000cf, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x100000cf, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 400 | 0x625128 | (unique, 0x100000d1, 2) = int_and((unique, 0x100000cf, 2), (const, 0x1, 2)) | (unique, 0x100000d1, 2) | (unique, 0x100000cf, 2), (const, 0x1, 2) | inferred |
| 401 | 0x62512c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 402 | 0x62512c | if ((unique, 0x31500, 1)) goto (ram, 0x625164, 1) |  | (ram, 0x625164, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x625130 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fa, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000fa, 2), (const, 0x0, 2) | inferred |
| 404 | 0x625130 | if ((unique, 0x30c00, 1)) goto (ram, 0x625164, 1) |  | (ram, 0x625164, 1), (unique, 0x30c00, 1) | inferred |
| 405 | 0x625130 | (unique, 0x100000f8, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x100000f8, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 406 | 0x625130 | (unique, 0x100000fa, 2) = int_and((unique, 0x100000f8, 2), (const, 0x1, 2)) | (unique, 0x100000fa, 2) | (unique, 0x100000f8, 2), (const, 0x1, 2) | inferred |
| 407 | 0x625144 | (unique, 0x1d00, 1) = int_less((ram, 0xd1bff8, 4), (const, 0x50, 4)) | (unique, 0x1d00, 1) | (ram, 0xd1bff8, 4), (const, 0x50, 4) | inferred |
| 408 | 0x625144 | if ((unique, 0x1d00, 1)) goto (ram, 0x625164, 1) |  | (ram, 0x625164, 1), (unique, 0x1d00, 1) | inferred |
| 409 | 0x625150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 410 | 0x625150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 411 | 0x625150 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 412 | 0x625150 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 413 | 0x625150 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000180, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000180, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 414 | 0x625150 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 415 | 0x625150 | (unique, 0x10000328, 8) = ptradd((unique, 0x10000190, 8), (register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000190, 8), (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 416 | 0x625150 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 417 | 0x625150 | (unique, 0x10000389, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 418 | 0x625150 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 419 | 0x625150 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 420 | 0x625150 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 421 | 0x625154 | (register, 0x4000, 1) = (ram, 0x327cf0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 1) | (ram, 0x327cf0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 422 | 0x625154 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x2e8, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x2e8, 4) | inferred |
| 423 | 0x625154 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x2e8, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x2e8, 4) | inferred |
| 424 | 0x625154 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2e8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2e8, 4) | inferred |
| 425 | 0x625154 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e8, 4) | inferred |
| 426 | 0x625154 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x2e8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x2e8, 4) | inferred |
| 427 | 0x625154 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x2e8, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x2e8, 4) | inferred |
| 428 | 0x625154 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x2e8, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x2e8, 4) | inferred |
| 429 | 0x625154 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x2e8, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x2e8, 4) | inferred |
| 430 | 0x625154 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2e8, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2e8, 4) | inferred |
| 431 | 0x625154 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x2e8, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x2e8, 4) | inferred |
| 432 | 0x625154 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x2e8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x2e8, 4) | inferred |
| 433 | 0x625154 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x2e8, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x2e8, 4) | inferred |
| 434 | 0x625154 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x2e8, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x2e8, 4) | inferred |
| 435 | 0x625154 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x2e8, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x2e8, 4) | inferred |
| 436 | 0x625154 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e8, 4) | inferred |
| 437 | 0x62515c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 438 | 0x62515c | if ((unique, 0x31500, 1)) goto (ram, 0x624f28, 1) |  | (ram, 0x624f28, 1), (unique, 0x31500, 1) | inferred |
| 439 | 0x625160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 440 | 0x625164 | (register, 0x4050, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 441 | 0x625164 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0... | inferred |
| 442 | 0x625164 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0... | inferred |
| 443 | 0x625164 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 444 | 0x625164 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 445 | 0x625164 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 446 | 0x625164 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 447 | 0x625164 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 448 | 0x625164 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 449 | 0x625164 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 450 | 0x625164 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0... | inferred |
| 451 | 0x625164 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0... | inferred |
| 452 | 0x625164 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0... | inferred |
| 453 | 0x625164 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0... | inferred |
| 454 | 0x625164 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0... | inferred |
| 455 | 0x625164 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 456 | 0x625174 | (ram, 0x624b6c, 8)((register, 0x4000, 2), (register, 0x5120, 4), (register, 0x5140, 4), (register, 0x4008, 1)) |  | (ram, 0x624b6c, 8), (register, 0x4000, 2), (register, 0x5120, 4), (... | inferred |
| 457 | 0x625174 | (register, 0x4000, 2) = int_sext((register, 0x4050, 1)) | (register, 0x4000, 2) | (register, 0x4050, 1) | inferred |
| 458 | 0x625174 | (register, 0x4008, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 459 | 0x625174 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x2fb, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x2fb, 4) | inferred |
| 460 | 0x625174 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x2fb, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x2fb, 4) | inferred |
| 461 | 0x625174 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2fb, 4) | inferred |
| 462 | 0x625174 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4) | inferred |
| 463 | 0x625174 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x2fb, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x2fb, 4) | inferred |
| 464 | 0x625174 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x2fb, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x2fb, 4) | inferred |
| 465 | 0x625174 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x2fb, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x2fb, 4) | inferred |
| 466 | 0x625174 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x2fb, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x2fb, 4) | inferred |
| 467 | 0x625174 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x2fb, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x2fb, 4) | inferred |
| 468 | 0x625174 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x2fb, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x2fb, 4) | inferred |
| 469 | 0x625174 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x2fb, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x2fb, 4) | inferred |
| 470 | 0x625174 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x2fb, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x2fb, 4) | inferred |
| 471 | 0x625174 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x2fb, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x2fb, 4) | inferred |
| 472 | 0x625174 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x2fb, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x2fb, 4) | inferred |
| 473 | 0x625174 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2fb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2fb, 4) | inferred |
| 474 | 0x625178 | branch((ram, 0x624f28, 1)) |  | (ram, 0x624f28, 1) | inferred |
| 475 | 0x62517c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 476 | 0x62517c | if ((unique, 0x31300, 1)) goto (ram, 0x624f28, 1) |  | (ram, 0x624f28, 1), (unique, 0x31300, 1) | inferred |
| 477 | 0x625188 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x0, 4) | inferred |
| 478 | 0x625188 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 479 | 0x625188 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x308, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x308, 4) | inferred |
| 480 | 0x625188 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x308, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x308, 4) | inferred |
| 481 | 0x625188 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x308, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x308, 4) | inferred |
| 482 | 0x625188 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x308, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x308, 4) | inferred |
| 483 | 0x625188 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x308, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x308, 4) | inferred |
| 484 | 0x625188 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x308, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x308, 4) | inferred |
| 485 | 0x625188 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x308, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x308, 4) | inferred |
| 486 | 0x625188 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x308, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x308, 4) | inferred |
| 487 | 0x625188 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x308, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x308, 4) | inferred |
| 488 | 0x625188 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x308, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x308, 4) | inferred |
| 489 | 0x625188 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x308, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x308, 4) | inferred |
| 490 | 0x625188 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x308, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x308, 4) | inferred |
| 491 | 0x625188 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x308, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x308, 4) | inferred |
| 492 | 0x625188 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x308, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x308, 4) | inferred |
| 493 | 0x625188 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x308, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x308, 4) | inferred |
| 494 | 0x625188 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x308, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x308, 4) | inferred |
| 495 | 0x625188 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x308, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x308, 4) | inferred |
| 496 | 0x625188 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x308, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x308, 4) | inferred |
| 497 | 0x625188 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x308, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x308, 4) | inferred |
| 498 | 0x625190 | (register, 0x5000, 4) = float_add((unique, 0x10000409, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000409, 4), (const, 0xc0000000, 4) | inferred |
| 499 | 0x625194 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x624e04\n0x624e58"]
    BB1["Block 1\n0x624e5c\n0x624e64"]
    BB2["Block 2\n0x624f28\n0x624f48"]
    BB3["Block 3\n0x624e68\n0x624e68"]
    BB4["Block 4\n0x624e6c\n0x624e74"]
    BB5["Block 5\n0x624f4c\n0x624f5c"]
    BB6["Block 6\n0x624f60\n0x624f78"]
    BB7["Block 7\n0x6252b4\n0x6252b8"]
    BB8["Block 8\n0x6252a0\n0x6252ac"]
    BB9["Block 9\n0x6252ac\n0x6252ac"]
    BB10["Block 10\n0x625290\n0x62529c"]
    BB11["Block 11\n0x62526c\n0x625278"]
    BB12["Block 12\n0x625278\n0x625278"]
    BB13["Block 13\n0x625280\n0x625288"]
    BB14["Block 14\n0x625288\n0x625288"]
    BB15["Block 15\n0x624f7c\n0x624f84"]
    BB16["Block 16\n0x624e78\n0x624e7c"]
    BB17["Block 17\n0x624e80\n0x624e80"]
    BB18["Block 18\n0x624e80\n0x624e80"]
    BB19["Block 19\n0x624e84\n0x624e94"]
    BB20["Block 20\n0x624e98\n0x624f1c"]
    BB21["Block 21\n0x624f28\n0x624f48"]
    BB22["Block 22\n0x624f20\n0x624f24"]
    BB23["Block 23\n0x624f28\n0x624f48"]
    BB24["Block 24\n0x624f88\n0x624fa4"]
    BB25["Block 25\n0x624fa8\n0x624fac"]
    BB26["Block 26\n0x624fb0\n0x62501c"]
    BB27["Block 27\n0x625020\n0x625024"]
    BB28["Block 28\n0x625028\n0x625030"]
    BB29["Block 29\n0x625034\n0x625040"]
    BB30["Block 30\n0x625044\n0x625044"]
    BB31["Block 31\n0x625048\n0x625070"]
    BB32["Block 32\n0x625070\n0x625070"]
    BB33["Block 33\n0x625074\n0x625074"]
    BB34["Block 34\n0x625078\n0x625094"]
    BB35["Block 35\n0x625094\n0x625094"]
    BB36["Block 36\n0x625098\n0x62509c"]
    BB37["Block 37\n0x62509c\n0x62509c"]
    BB38["Block 38\n0x62509c\n0x6250a0"]
    BB39["Block 39\n0x6250b8\n0x6250c4"]
    BB40["Block 40\n0x6250c8\n0x625104"]
    BB41["Block 41\n0x6250a4\n0x6250b4"]
    BB42["Block 42\n0x625108\n0x625108"]
    BB43["Block 43\n0x62510c\n0x625114"]
    BB44["Block 44\n0x62517c\n0x62517c"]
    BB45["Block 45\n0x625180\n0x62519c"]
    BB46["Block 46\n0x6251a0\n0x6251b0"]
    BB47["Block 47\n0x6251b0\n0x6251b0"]
    BB48["Block 48\n0x6251b4\n0x6251b8"]
    BB49["Block 49\n0x6251bc\n0x62522c"]
    BB50["Block 50\n0x625230\n0x625268"]
    BB51["Block 51\n0x625118\n0x625118"]
    BB52["Block 52\n0x62511c\n0x62511c"]
    BB53["Block 53\n0x625120\n0x625124"]
    BB54["Block 54\n0x625128\n0x625128"]
    BB55["Block 55\n0x62512c\n0x62512c"]
    BB56["Block 56\n0x625130\n0x625130"]
    BB57["Block 57\n0x625134\n0x625144"]
    BB58["Block 58\n0x625148\n0x62515c"]
    BB59["Block 59\n0x624f28\n0x624f48"]
    BB60["Block 60\n0x625160\n0x625160"]
    BB61["Block 61\n0x625164\n0x625178"]
    BB62["Block 62\n0x624f28\n0x624f48"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB62
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB19
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB62
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB62
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB51
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB62
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB62
    BB51 -->|"branch false"| BB62
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB62
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624e04 | 0x624e58 | 0 | 2 |
| 1 | 0x624e5c | 0x624e64 | 1 | 2 |
| 2 | 0x624f28 | 0x624f48 | 1 | 0 |
| 3 | 0x624e68 | 0x624e68 | 1 | 1 |
| 4 | 0x624e6c | 0x624e74 | 2 | 2 |
| 5 | 0x624f4c | 0x624f5c | 1 | 2 |
| 6 | 0x624f60 | 0x624f78 | 1 | 7 |
| 7 | 0x6252b4 | 0x6252b8 | 1 | 1 |
| 8 | 0x6252a0 | 0x6252ac | 1 | 2 |
| 9 | 0x6252ac | 0x6252ac | 1 | 1 |
| 10 | 0x625290 | 0x62529c | 1 | 1 |
| 11 | 0x62526c | 0x625278 | 1 | 2 |
| 12 | 0x625278 | 0x625278 | 1 | 1 |
| 13 | 0x625280 | 0x625288 | 1 | 2 |
| 14 | 0x625288 | 0x625288 | 1 | 1 |
| 15 | 0x624f7c | 0x624f84 | 1 | 1 |
| 16 | 0x624e78 | 0x624e7c | 1 | 1 |
| 17 | 0x624e80 | 0x624e80 | 2 | 2 |
| 18 | 0x624e80 | 0x624e80 | 1 | 1 |
| 19 | 0x624e84 | 0x624e94 | 11 | 1 |
| 20 | 0x624e98 | 0x624f1c | 2 | 2 |
| 21 | 0x624f28 | 0x624f48 | 1 | 0 |
| 22 | 0x624f20 | 0x624f24 | 1 | 2 |
| 23 | 0x624f28 | 0x624f48 | 1 | 0 |
| 24 | 0x624f88 | 0x624fa4 | 1 | 2 |
| 25 | 0x624fa8 | 0x624fac | 1 | 1 |
| 26 | 0x624fb0 | 0x62501c | 2 | 2 |
| 27 | 0x625020 | 0x625024 | 1 | 2 |
| 28 | 0x625028 | 0x625030 | 1 | 1 |
| 29 | 0x625034 | 0x625040 | 3 | 2 |
| 30 | 0x625044 | 0x625044 | 1 | 2 |
| 31 | 0x625048 | 0x625070 | 1 | 2 |
| 32 | 0x625070 | 0x625070 | 1 | 1 |
| 33 | 0x625074 | 0x625074 | 2 | 1 |
| 34 | 0x625078 | 0x625094 | 3 | 2 |
| 35 | 0x625094 | 0x625094 | 1 | 1 |
| 36 | 0x625098 | 0x62509c | 2 | 2 |
| 37 | 0x62509c | 0x62509c | 1 | 1 |
| 38 | 0x62509c | 0x6250a0 | 2 | 2 |
| 39 | 0x6250b8 | 0x6250c4 | 1 | 2 |
| 40 | 0x6250c8 | 0x625104 | 1 | 1 |
| 41 | 0x6250a4 | 0x6250b4 | 1 | 1 |
| 42 | 0x625108 | 0x625108 | 2 | 1 |
| 43 | 0x62510c | 0x625114 | 2 | 2 |
| 44 | 0x62517c | 0x62517c | 1 | 2 |
| 45 | 0x625180 | 0x62519c | 1 | 2 |
| 46 | 0x6251a0 | 0x6251b0 | 1 | 2 |
| 47 | 0x6251b0 | 0x6251b0 | 1 | 1 |
| 48 | 0x6251b4 | 0x6251b8 | 3 | 2 |
| 49 | 0x6251bc | 0x62522c | 1 | 1 |
| 50 | 0x625230 | 0x625268 | 2 | 1 |
| 51 | 0x625118 | 0x625118 | 1 | 2 |
| 52 | 0x62511c | 0x62511c | 1 | 2 |
| 53 | 0x625120 | 0x625124 | 1 | 2 |
| 54 | 0x625128 | 0x625128 | 1 | 2 |
| 55 | 0x62512c | 0x62512c | 3 | 2 |
| 56 | 0x625130 | 0x625130 | 1 | 2 |
| 57 | 0x625134 | 0x625144 | 1 | 2 |
| 58 | 0x625148 | 0x62515c | 1 | 2 |
| 59 | 0x624f28 | 0x624f48 | 1 | 0 |
| 60 | 0x625160 | 0x625160 | 1 | 1 |
| 61 | 0x625164 | 0x625178 | 4 | 1 |
| 62 | 0x624f28 | 0x624f48 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x624e04\n0x624e5b"]
    BB1["Block 1\n0x624e5c\n0x624e67"]
    BB2["Block 2\n0x624e68\n0x624e6b"]
    BB3["Block 3\n0x624e6c\n0x624e77"]
    BB4["Block 4\n0x624e78\n0x624e7f"]
    BB5["Block 5\n0x624e80\n0x624e83"]
    BB6["Block 6\n0x624e84\n0x624e97"]
    BB7["Block 7\n0x624e98\n0x624ea3"]
    BB8["Block 8\n0x624ea4\n0x624eab"]
    BB9["Block 9\n0x624eac\n0x624ebb"]
    BB10["Block 10\n0x624ebc\n0x624ef7"]
    BB11["Block 11\n0x624ef8\n0x624eff"]
    BB12["Block 12\n0x624f00\n0x624f1f"]
    BB13["Block 13\n0x624f20\n0x624f27"]
    BB14["Block 14\n0x624f28\n0x624f4b"]
    BB15["Block 15\n0x624f4c\n0x624f5f"]
    BB16["Block 16\n0x624f60\n0x624f77"]
    BB17["Block 17\n0x624f78\n0x624f7b"]
    BB18["Block 18\n0x624f7c\n0x624f87"]
    BB19["Block 19\n0x624f88\n0x624fa7"]
    BB20["Block 20\n0x624fa8\n0x624faf"]
    BB21["Block 21\n0x624fb0\n0x62501f"]
    BB22["Block 22\n0x625020\n0x625027"]
    BB23["Block 23\n0x625028\n0x625033"]
    BB24["Block 24\n0x625034\n0x625043"]
    BB25["Block 25\n0x625044\n0x625047"]
    BB26["Block 26\n0x625048\n0x625077"]
    BB27["Block 27\n0x625078\n0x6250a3"]
    BB28["Block 28\n0x6250a4\n0x6250b7"]
    BB29["Block 29\n0x6250b8\n0x6250c7"]
    BB30["Block 30\n0x6250c8\n0x625107"]
    BB31["Block 31\n0x625108\n0x62510b"]
    BB32["Block 32\n0x62510c\n0x625117"]
    BB33["Block 33\n0x625118\n0x62511b"]
    BB34["Block 34\n0x62511c\n0x62511f"]
    BB35["Block 35\n0x625120\n0x625127"]
    BB36["Block 36\n0x625128\n0x62512b"]
    BB37["Block 37\n0x62512c\n0x62512f"]
    BB38["Block 38\n0x625130\n0x625133"]
    BB39["Block 39\n0x625134\n0x625147"]
    BB40["Block 40\n0x625148\n0x62515f"]
    BB41["Block 41\n0x625160\n0x625163"]
    BB42["Block 42\n0x625164\n0x62517b"]
    BB43["Block 43\n0x62517c\n0x62517f"]
    BB44["Block 44\n0x625180\n0x62519f"]
    BB45["Block 45\n0x6251a0\n0x6251b3"]
    BB46["Block 46\n0x6251b4\n0x6251bb"]
    BB47["Block 47\n0x6251bc\n0x62522f"]
    BB48["Block 48\n0x625230\n0x62526b"]
    BB49["Block 49\n0x62526c\n0x62527f"]
    BB50["Block 50\n0x625280\n0x62528f"]
    BB51["Block 51\n0x625290\n0x62529f"]
    BB52["Block 52\n0x6252a0\n0x6252b3"]
    BB53["Block 53\n0x6252b4\n0x6252bb"]
    BB54["Block 54\n0x6252bc\n0x6252bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB50
    BB17 -->|"COMPUTED JUMP"| BB49
    BB17 -->|"COMPUTED JUMP"| BB51
    BB17 -->|"COMPUTED JUMP"| BB52
    BB17 -->|"COMPUTED JUMP"| BB53
    BB17 -->|"COMPUTED JUMP"| BB6
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB54
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB14
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB14
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB14
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB14
    BB43 -->|"CONDITIONAL JUMP"| BB14
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB14
    BB49 -->|"UNCONDITIONAL JUMP"| BB6
    BB50 -->|"UNCONDITIONAL JUMP"| BB6
    BB51 -->|"UNCONDITIONAL JUMP"| BB6
    BB52 -->|"UNCONDITIONAL JUMP"| BB6
    BB53 -->|"UNCONDITIONAL JUMP"| BB6
    BB54 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624e04 | 0x624e5b | 22 |
| 1 | 0x624e5c | 0x624e67 | 3 |
| 2 | 0x624e68 | 0x624e6b | 1 |
| 3 | 0x624e6c | 0x624e77 | 3 |
| 4 | 0x624e78 | 0x624e7f | 2 |
| 5 | 0x624e80 | 0x624e83 | 1 |
| 6 | 0x624e84 | 0x624e97 | 5 |
| 7 | 0x624e98 | 0x624ea3 | 3 |
| 8 | 0x624ea4 | 0x624eab | 2 |
| 9 | 0x624eac | 0x624ebb | 4 |
| 10 | 0x624ebc | 0x624ef7 | 15 |
| 11 | 0x624ef8 | 0x624eff | 2 |
| 12 | 0x624f00 | 0x624f1f | 8 |
| 13 | 0x624f20 | 0x624f27 | 2 |
| 14 | 0x624f28 | 0x624f4b | 9 |
| 15 | 0x624f4c | 0x624f5f | 5 |
| 16 | 0x624f60 | 0x624f77 | 6 |
| 17 | 0x624f78 | 0x624f7b | 1 |
| 18 | 0x624f7c | 0x624f87 | 3 |
| 19 | 0x624f88 | 0x624fa7 | 8 |
| 20 | 0x624fa8 | 0x624faf | 2 |
| 21 | 0x624fb0 | 0x62501f | 28 |
| 22 | 0x625020 | 0x625027 | 2 |
| 23 | 0x625028 | 0x625033 | 3 |
| 24 | 0x625034 | 0x625043 | 4 |
| 25 | 0x625044 | 0x625047 | 1 |
| 26 | 0x625048 | 0x625077 | 12 |
| 27 | 0x625078 | 0x6250a3 | 11 |
| 28 | 0x6250a4 | 0x6250b7 | 5 |
| 29 | 0x6250b8 | 0x6250c7 | 4 |
| 30 | 0x6250c8 | 0x625107 | 16 |
| 31 | 0x625108 | 0x62510b | 1 |
| 32 | 0x62510c | 0x625117 | 3 |
| 33 | 0x625118 | 0x62511b | 1 |
| 34 | 0x62511c | 0x62511f | 1 |
| 35 | 0x625120 | 0x625127 | 2 |
| 36 | 0x625128 | 0x62512b | 1 |
| 37 | 0x62512c | 0x62512f | 1 |
| 38 | 0x625130 | 0x625133 | 1 |
| 39 | 0x625134 | 0x625147 | 5 |
| 40 | 0x625148 | 0x62515f | 6 |
| 41 | 0x625160 | 0x625163 | 1 |
| 42 | 0x625164 | 0x62517b | 6 |
| 43 | 0x62517c | 0x62517f | 1 |
| 44 | 0x625180 | 0x62519f | 8 |
| 45 | 0x6251a0 | 0x6251b3 | 5 |
| 46 | 0x6251b4 | 0x6251bb | 2 |
| 47 | 0x6251bc | 0x62522f | 29 |
| 48 | 0x625230 | 0x62526b | 15 |
| 49 | 0x62526c | 0x62527f | 5 |
| 50 | 0x625280 | 0x62528f | 4 |
| 51 | 0x625290 | 0x62529f | 4 |
| 52 | 0x6252a0 | 0x6252b3 | 5 |
| 53 | 0x6252b4 | 0x6252bb | 2 |
| 54 | 0x6252bc | 0x6252bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 6 | 15 |
| 4 | 16 |
| 20 | 22 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 38 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 43 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 60 |
| 55 | 61 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 7 | 0..6 | 15, 13, 11, 10, 8, 7, 19 | out_edges=7 |
| jump_table_candidate | 6 | 0x624f78 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlipIndex | typedef int32 sdword |
| parameter | nWidgetAlpha | int |
| parameter | bDrawSpriteBlip | typedef bool8 uchar |
| parameter | circleSize | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3312f0, 8) |
| call_arg | callee: (ram, 0x327cf0, 8) |
| call_arg | callee: (ram, 0x624b6c, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x6268b8, 8) |
| call_arg | callee: (ram, 0x626cac, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawCoordBlip["DrawCoordBlip"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> DrawCoordBlip
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    DrawCoordBlip -->|"call"| IsPlayerOnAMission_callee
    GetIntColour_callee["GetIntColour"]
    DrawCoordBlip -->|"call"| GetIntColour_callee
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    DrawCoordBlip -->|"call"| GetPositionRelativeToOutsideWorld_callee
    GetCurrentZoneLockedOrUnlocked_callee["GetCurrentZoneLockedOrUnlocked"]
    DrawCoordBlip -->|"call"| GetCurrentZoneLockedOrUnlocked_callee
    DrawRadarSprite_callee["DrawRadarSprite"]
    DrawCoordBlip -->|"call"| DrawRadarSprite_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawCoordBlip -->|"call"| FindPlayerCentreOfWorldForMap_callee
    CRGBA_callee["CRGBA"]
    DrawCoordBlip -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawCoordBlip -->|"call"| Draw_callee
    ShowRadarTraceWithHeight_callee["ShowRadarTraceWithHeight"]
    DrawCoordBlip -->|"call"| ShowRadarTraceWithHeight_callee
    AddBlipToLegendList_callee["AddBlipToLegendList"]
    DrawCoordBlip -->|"call"| AddBlipToLegendList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x624e5c` | No | Yes | IsPlayerOnAMission |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x624e8c` | No | Yes | GetIntColour |
| `GetPositionRelativeToOutsideWorld` | `CEntryExit` | `0x3312f0` | `0x624fac` | No | Yes | GetPositionRelativeToOutsideWorld |
| `GetCurrentZoneLockedOrUnlocked` | `CTheZones` | `0x327cf0` | `0x625154` | No | Yes | GetCurrentZoneLockedOrUnlocked |
| `DrawRadarSprite` | `CRadar` | `0x624b6c` | `0x625174` | No | No |  |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x625188` | No | Yes | FindPlayerCentreOfWorldForMap |
| `CRGBA` | `CRGBA` | `0x327980` | `0x625218` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x62522c` | No | Yes | Draw |
| `ShowRadarTraceWithHeight` | `CRadar` | `0x6268b8` | `0x625258` | No | No |  |
| `AddBlipToLegendList` | `CRadar` | `0x626cac` | `0x625264` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a400` | — | — | INDIRECTION | No | Yes |
| `0x8d7750` | — | — | DATA | No | Yes |
| `0x62417c` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6242dc` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

