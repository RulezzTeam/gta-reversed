# Function: `DrawRadarMap`

> **Qualified Name:** `CRadar::DrawRadarMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6239c8` |
| **Signature** | `void DrawRadarMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x6239c8` .. `0x623d33` |

## Function Metadata

**Comment:**

Radar.cpp:3902
DWARF DIE: b28218
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6239c8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRadarMask @ 0x6293f8 | CRadar
 * CALLEE: StreamRadarSections @ 0x628340 | CRadar
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: DrawRadarSection @ 0x628a44 | CRadar
 * CALLEE: DrawRadarGangOverlay @ 0x6291bc | CRadar
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerCentreOfWorldForMap @ 0x319b70 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawAreaOnRadar @ 0x628ec4 | CRadar
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:3902
   DWARF DIE: b28218
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRadarMap(void)

{
  int iVar1;
  int x;
  int y;
  float fVar2;
  float fVar3;
  CVehicle *pCVar4;
  uint nWidgetAlpha;
  int x_00;
  int iVar5;
  float fVar6;
  CVector CVar7;
  CRect local_70;
  CRGBA aCStack_58 [2];
  
                    /* Unresolved local var: int32 tileY@[???]
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: CVector2D posn@[???] */
  DrawRadarMask();
                    /* Begin: inline void SetupRadarRect(int32 x, int32 y) */
  iVar5 = (int)(11.0 - (vec2DRadarOrigin.y + 3000.0) / 500.0);
  x_00 = (int)((vec2DRadarOrigin.x + 3000.0) / 500.0);
  iVar1 = (0xb - iVar5) * 500;
  m_radarRect.left = (float)(x_00 * 500 + -0xdac);
  m_radarRect.right = (float)(x_00 * 500 + -2000);
  m_radarRect.bottom = (float)(iVar1 + -0xdac);
  m_radarRect.top = (float)(iVar1 + -2000);
  StreamRadarSections(x_00,iVar5);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  RwRenderStateSet(rwRENDERSTATETEXTUREPERSPECTIVE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int nAlpha@[???]
                       Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    nWidgetAlpha = 0xff;
    if ((gMobileMenu.screenStack.numEntries == 0) &&
       (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
      nWidgetAlpha = (uint)(CTouchInterface::m_pWidgets[0xa1]->m_Color).super_RwRGBA.
                           super_RwRGBA_Base.field_0.field_0.alpha;
    }
    x = x_00 + -1;
    y = iVar5 + -1;
    DrawRadarSection(x,y,nWidgetAlpha);
    DrawRadarSection(x_00,y,nWidgetAlpha);
    iVar1 = x_00 + 1;
    DrawRadarSection(iVar1,y,nWidgetAlpha);
    DrawRadarSection(x,iVar5,nWidgetAlpha);
    DrawRadarSection(x_00,iVar5,nWidgetAlpha);
    DrawRadarSection(iVar1,iVar5,nWidgetAlpha);
    iVar5 = iVar5 + 1;
    DrawRadarSection(x,iVar5,nWidgetAlpha);
    DrawRadarSection(x_00,iVar5,nWidgetAlpha);
    DrawRadarSection(iVar1,iVar5,nWidgetAlpha);
    DrawRadarGangOverlay(false);
    pCVar4 = FindPlayerVehicle(-1,false);
    if (((pCVar4 != (CVehicle *)0x0) &&
        (pCVar4 = FindPlayerVehicle(-1,false), pCVar4->m_vehicleType == 4)) &&
       (pCVar4 = FindPlayerVehicle(-1,false),
       (pCVar4->super_CPhysical).super_CEntity.m_nModelIndex != 0x21b)) {
                    /* Begin: lexical_block_1_1_4
                       Unresolved local var: CVector vec2Pheight@[???]
                       Unresolved local var: float tempSin@[???]
                       Unresolved local var: float tempCos@[???]
                       Unresolved local var: float horizon@[???] */
      CVar7 = FindPlayerCentreOfWorldForMap(0);
      fVar3 = gTransformSin;
      fVar2 = gTransformCos;
      gTransformSin = -8.742278e-08;
      gTransformCos = -1.0;
      pCVar4 = FindPlayerVehicle(-1,false);
      fVar6 = ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy;
      pCVar4 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float ATan2(float y, float x) */
      fVar6 = atan2f(-fVar6,((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz);
      local_70.bottom = CVar7.super_RwV3d.y + ((fVar6 * -180.0) / 3.1415927) * 2.0;
      local_70.top = CVar7.super_RwV3d.y + 2000.0;
      local_70.left = CVar7.super_RwV3d.x + -1000.0;
      local_70.right = CVar7.super_RwV3d.x + 1000.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_58,'\x14',0xaf,'\x14',(UInt8)(int)((float)nWidgetAlpha * 0.8));
      DrawAreaOnRadar(&local_70,aCStack_58,false);
      gTransformCos = fVar2;
      gTransformSin = fVar3;
    }
  }
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6239c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6239e8` | **CALL** | `` | `(ram, 0x6293f8, 8)` | Direct function call |
| 2 | `0x6239e8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6239e8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6239e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6239e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6239e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6239e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6239e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6239e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6239e8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6239e8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6239e8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6239e8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6239e8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6239e8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6239e8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x623a10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xd24608, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 18 | `0x623a14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd2460c, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 19 | `0x623a24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 20 | `0x623a28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x41300000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x623a2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 22 | `0x623a30` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x623a34` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 24 | `0x623a38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xb, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 25 | `0x623a3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40a0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 26 | `0x623a40` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 27 | `0x623a44` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff254, 4)` | Integer addition |
| 28 | `0x623a48` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 29 | `0x623a4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff254, 4)` | Integer addition |
| 30 | `0x623a50` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 31 | `0x623a54` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 32 | `0x623a58` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 33 | `0x623a5c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 34 | `0x623a60` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 35 | `0x623a74` | **CALL** | `` | `(ram, 0x628340, 8), (register, 0x40a0, 4), (register, 0x40a8, 4)` | Direct function call |
| 36 | `0x623a74` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x623a74` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x623a74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x623a74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x623a74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x623a74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x623a74` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x623a74` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x623a74` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x623a74` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x623a74` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x623a74` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(register, 0x5020, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x623a74` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(register, 0x5060, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x623a74` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(register, 0x5000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x623a74` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(register, 0x5040, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x623a80` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 52 | `0x623a80` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x623a80` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x623a80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x623a80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x623a80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x623a80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x623a80` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x623a80` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x623a80` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x623a80` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x623a80` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x623a80` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x623a80` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x623a80` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x623a80` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x623a8c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 68 | `0x623a8c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x623a8c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x623a8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x623a8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x623a8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x623a8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x623a8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x623a8c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x623a8c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x623a8c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x623a8c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x623a8c` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x623a8c` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x623a8c` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x623a8c` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x623a98` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 84 | `0x623a98` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x623a98` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x623a98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x623a98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x623a98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x623a98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x623a98` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x623a98` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x623a98` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x623a98` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x623a98` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x623a98` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x623a98` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x623a98` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x623a98` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x623aa4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 100 | `0x623aa4` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x623aa4` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x623aa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x623aa4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x623aa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x623aa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x623aa4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x623aa4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x623aa4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x623aa4` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x623aa4` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x623aa4` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x623aa4` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x623aa4` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x623aa4` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x623ab0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 116 | `0x623ab0` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x623ab0` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x623ab0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x623ab0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x623ab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x623ab0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x623ab0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x623ab0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x623ab0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x623ab0` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x623ab0` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x623ab0` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x623ab0` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x623ab0` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x623ab0` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x623abc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 132 | `0x623abc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x623abc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x623abc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x623abc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x623abc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x623abc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x623abc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x623abc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x623abc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x623abc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x623abc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x623abc` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x623abc` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x623abc` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x623abc` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x623ac8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 148 | `0x623ac8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x623ac8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x623ac8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x623ac8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x623ac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x623ac8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x623ac8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x623ac8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x623ac8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x623ac8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x623ac8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x623ac8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x623ac8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x623ac8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x623ac8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x623ad4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 164 | `0x623ad4` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x623ad4` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x623ad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x623ad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x623ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x623ad4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x623ad4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x623ad4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x623ad4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x623ad4` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x623ad4` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x623ad4` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x623ad4` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x623ad4` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x623ad4` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x623ae0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 180 | `0x623ae0` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x623ae0` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x623ae0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x623ae0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x623ae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x623ae0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x623ae0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x623ae0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x623ae0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x623ae0` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x623ae0` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x623ae0` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x623ae0` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x623ae0` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x623ae0` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x623aec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8)` | Direct function call |
| 196 | `0x623aec` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x623aec` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x623aec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x623aec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x623aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x623aec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x623aec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x623aec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x623aec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x623aec` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x623aec` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x623aec` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x623aec` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x623aec` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x623aec` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x623af8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 212 | `0x623af8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x623af8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x623af8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x623af8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x623af8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x623af8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x623af8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x623af8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x623af8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x623af8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x623af8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x623af8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x623af8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x623af8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x623af8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x623b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x623b08` | **CBRANCH** | `` | `(ram, 0x623d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x623b08` | **COPY** | `(unique, 0x10000283, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 230 | `0x623b08` | **COPY** | `(unique, 0x10000297, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 231 | `0x623b14` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 232 | `0x623b1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x623b1c` | **CBRANCH** | `` | `(ram, 0x623b2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 234 | `0x623b24` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x623b24` | **CBRANCH** | `` | `(ram, 0x623b2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x623b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x623b28` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x623b28` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x623b28` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x623b28` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x623b28` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x623b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x623b28` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x623b2c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 245 | `0x623b2c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x623b30` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 247 | `0x623b40` | **CALL** | `` | `(ram, 0x628a44, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (regi...` | Direct function call |
| 248 | `0x623b40` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x623b40` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x623b40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x623b40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x623b40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x623b40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x623b40` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x623b40` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x623b40` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x623b40` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x623b40` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x623b40` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x623b40` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x623b40` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x623b40` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x623b50` | **CALL** | `` | `(ram, 0x628a44, 8), (register, 0x40a0, 4), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 264 | `0x623b50` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x623b50` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x623b50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x623b50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x623b50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x623b50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x623b50` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x623b50` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x623b50` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x623b50` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x623b50` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x623b50` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x623b50` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x623b50` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x623b50` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x623b54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 280 | `0x623b64` | **CALL** | `` | `(ram, 0x628a44, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (regi...` | Direct function call |
| 281 | `0x623b64` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x623b64` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x623b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x623b64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x623b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x623b64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x623b64` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x623b64` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x623b64` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x623b64` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x623b64` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x623b64` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x623b64` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x623b64` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x623b64` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x623b74` | **CALL** | `` | `(ram, 0x628a44, 8), (unique, 0x78c00, 4), (register, 0x40a8, 4), (reg...` | Direct function call |
| 297 | `0x623b74` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x623b74` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x623b74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x623b74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x623b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x623b74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x623b74` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x623b74` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x623b74` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x623b74` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x623b74` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x623b74` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x623b74` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x623b74` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x623b74` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x623b84` | **CALL** | `` | `(ram, 0x628a44, 8), (register, 0x40a0, 4), (register, 0x40a8, 4), (re...` | Direct function call |
| 313 | `0x623b84` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x623b84` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x623b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x623b84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x623b84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x623b84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x623b84` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x623b84` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x623b84` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x623b84` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x623b84` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x623b84` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x623b84` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x623b84` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x623b84` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x623b94` | **CALL** | `` | `(ram, 0x628a44, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (reg...` | Direct function call |
| 329 | `0x623b94` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x623b94` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x623b94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x623b94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x623b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x623b94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x623b94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x623b94` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x623b94` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x623b94` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x623b94` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x623b94` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x623b94` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x623b94` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x623b94` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x623b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 345 | `0x623ba8` | **CALL** | `` | `(ram, 0x628a44, 8), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (regi...` | Direct function call |
| 346 | `0x623ba8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x623ba8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x623ba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x623ba8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x623ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x623ba8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x623ba8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x623ba8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x623ba8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x623ba8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x623ba8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x623ba8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x623ba8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x623ba8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x623ba8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x623bb8` | **CALL** | `` | `(ram, 0x628a44, 8), (register, 0x40a0, 4), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 362 | `0x623bb8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x623bb8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x623bb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x623bb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x623bb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x623bb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x623bb8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x623bb8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x623bb8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x623bb8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x623bb8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x623bb8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x623bb8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x623bb8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x623bb8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x623bc8` | **CALL** | `` | `(ram, 0x628a44, 8), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (regi...` | Direct function call |
| 378 | `0x623bc8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x623bc8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x623bc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x623bc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x623bc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x623bc8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x623bc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x623bc8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x623bc8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x623bc8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x623bc8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x623bc8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x623bc8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x623bc8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x623bc8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x623bd0` | **CALL** | `` | `(ram, 0x6291bc, 8), (const, 0x0, 1)` | Direct function call |
| 394 | `0x623bd0` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x623bd0` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x623bd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x623bd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x623bd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x623bd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x623bd0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x623bd0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x623bd0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x623bd0` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x623bd0` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x623bd0` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x623bd0` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x623bd0` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x623bd0` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x623bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 410 | `0x623bdc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x623bdc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x623bdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x623bdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x623bdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x623bdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x623bdc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x623bdc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x623bdc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x623bdc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x623bdc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x623bdc` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x623bdc` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x623bdc` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x623bdc` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x623be0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 426 | `0x623be0` | **CBRANCH** | `` | `(ram, 0x623d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 427 | `0x623be0` | **COPY** | `(unique, 0x10000287, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 428 | `0x623be0` | **COPY** | `(unique, 0x1000029b, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 429 | `0x623bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 430 | `0x623bec` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x623bec` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x623bec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x623bec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x623bec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x623bec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x623bec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x623bec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x623bec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x623bec` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x623bec` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x623bec` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x623bec` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x623bec` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x623bec` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x623bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x623bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x623bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 448 | `0x623bf8` | **CBRANCH** | `` | `(ram, 0x623d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x623bf8` | **COPY** | `(unique, 0x1000028b, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 450 | `0x623bf8` | **COPY** | `(unique, 0x1000029f, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 451 | `0x623c04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 452 | `0x623c04` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x623c04` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x623c04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x623c04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x623c04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x623c04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x623c04` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x623c04` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x623c04` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x623c04` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x623c04` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x623c04` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x623c04` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x623c04` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x623c04` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x623c08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 468 | `0x623c08` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x623c08` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x623c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001eb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x623c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 472 | `0x623c10` | **CBRANCH** | `` | `(ram, 0x623d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x623c10` | **COPY** | `(unique, 0x1000028f, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 474 | `0x623c10` | **COPY** | `(unique, 0x100002a3, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 475 | `0x623c18` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 476 | `0x623c18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x623c18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x623c18` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x623c18` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x623c18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x623c18` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x623c18` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x623c18` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x623c18` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x623c18` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x623c18` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x623c18` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x623c18` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x623c18` | **COPY** | `(unique, 0x1000027b, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 490 | `0x623c18` | **COPY** | `(unique, 0x1000027f, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 491 | `0x623c34` | **COPY** | `(ram, 0xd24868, 4)` | `(const, 0xb3bbbd2e, 4)` | Direct copy/assignment of a value |
| 492 | `0x623c4c` | **COPY** | `(ram, 0xd24864, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 493 | `0x623c50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 494 | `0x623c50` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x623c50` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x623c50` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x623c50` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x623c50` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x623c50` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x623c50` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x623c50` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x623c50` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x623c50` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x623c50` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x623c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x623c54` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x623c54` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x623c54` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x623c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x623c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x623c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x623c64` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 513 | `0x623c68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 514 | `0x623c68` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x623c68` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x623c68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x623c68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x623c68` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x623c68` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x623c68` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x623c68` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x623c68` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x623c68` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x623c68` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x623c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x623c6c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x623c6c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x623c6c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x623c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x623c74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x623c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x623c78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5140, 4), (register, 0x5020, 4)` | Direct function call |
| 533 | `0x623c78` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x623c78` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x623c78` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x623c78` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x623c78` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x623c78` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x623c78` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x623c78` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x623c78` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x623c78` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x623c78` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x623c98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3340000, 4)` | Floating-point multiplication |
| 545 | `0x623cac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 546 | `0x623cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 547 | `0x623cb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x623cbc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point addition |
| 549 | `0x623cc0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 550 | `0x623cc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 551 | `0x623cc8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 552 | `0x623ccc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point addition |
| 553 | `0x623cd0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 554 | `0x623cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x623cec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x14, 1), (const, 0...` | Direct function call |
| 556 | `0x623cec` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 557 | `0x623cec` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x623cec` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x623cec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x623cec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5080, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x623cec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5060, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x623cec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x623cec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x623cec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x623cec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x623cec` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x623cec` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x623cec` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x623cec` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x623cec` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x623cec` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x623cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x623cfc` | **CALL** | `` | `(ram, 0x628ec4, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 574 | `0x623cfc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x623cfc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x623cfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x623cfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x623cfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x623cfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x623cfc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x623cfc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x623cfc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x623cfc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x623cfc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x623cfc` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x623cfc` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x623cfc` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x623cfc` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x623d04` | **COPY** | `(unique, 0x10000293, 4)` | `(unique, 0x1000027b, 4)` | Direct copy/assignment of a value |
| 590 | `0x623d04` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x1000027f, 4)` | Direct copy/assignment of a value |
| 591 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4), (unique, 0x1000028b...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029b, 4), (unique, 0x1000029f...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x623d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x623d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x623d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x623d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x623d08` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x623d08` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x623d08` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (ram, 0xd24614, 4), (ram, 0xd24614, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (ram, 0xd24618, 4), (ram, 0xd24618, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (ram, 0xd2461c, 4), (ram, 0xd2461c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x623d08` | **MULTIEQUAL** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (ram, 0xd24620, 4), (ram, 0xd24620, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x623d10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 607 | `0x623d10` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x623d10` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x623d10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x623d10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x623d10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x623d10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x623d10` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x623d10` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x623d10` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x623d10` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x623d10` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x623d10` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x623d10` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x623d10` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x623d10` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x623d30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 623 | `0x623d30` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 624 | `0x623d30` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 625 | `0x623d30` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 626 | `0x623d30` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 627 | `0x623d30` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 628 | `0x623d30` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 629 | `0x623d30` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 630 | `0x623d30` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 631 | `0x623d30` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 632 | `0x623d30` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 633 | `0x623d30` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (unique, 0x78c00, 4) | ? | — | 237 | 289 | 52 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 254 | 299 | 45 |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 112 | 120 | 8 |
| fVar2 | (unique, 0x1000027b, 4) | ? | — | 3926 | 3932 | 6 |
| y | (unique, 0x78c00, 4) | ? | — | 239 | 262 | 23 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 308 | 309 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 315 | 3895 | 3580 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 335 | 3896 | 3561 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 381 | 3898 | 3517 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 399 | 3901 | 3502 |
| fVar3 | (unique, 0x1000027f, 4) | ? | — | 3927 | 3937 | 10 |
| x_00 | (register, 0x40a0, 4) | ? | — | 106 | 294 | 188 |
| nWidgetAlpha | (register, 0x4098, 4) | ? | — | 245 | 2945 | 2700 |
| nWidgetAlpha | (register, 0x4098, 4) | ? | — | 2944 | 2945 | 1 |
| nWidgetAlpha | (register, 0x4098, 4) | ? | — | 236 | 2945 | 2709 |
| fVar6 | (register, 0x5000, 4) | ? | — | 388 | 393 | 5 |
| fVar6 | (register, 0x5000, 4) | ? | — | 412 | 435 | 23 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 281 | 299 | 18 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 104 | 281 | 177 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 353 | 670 | 317 |
| local_70 | (register, 0x5000, 4) | ? | — | 471 | 3193 | 2722 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3163 | 3163 | 0 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3163 | 3164 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3164 | 3165 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3165 | 3166 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3166 | 3167 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3167 | 3168 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3168 | 3169 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3169 | 3170 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3170 | 3171 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3171 | 3172 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3172 | 3173 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3173 | 3174 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3174 | 3175 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3175 | 3196 | 21 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3176 | 3177 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3177 | 3178 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3178 | 3179 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3179 | 3180 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3180 | 3181 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3181 | 3182 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3182 | 3183 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3183 | 3184 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3184 | 3185 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3185 | 3186 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3186 | 3196 | 10 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3187 | 3196 | 9 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3188 | 3196 | 8 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3193 | 3194 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3194 | 3196 | 2 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3195 | 3196 | 1 |
| local_70 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3195 | 3195 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nWidgetAlpha | (register, 0x4098, 4) | 0x623b2c | CALL@0x623b40, CALL@0x623b50, CALL@0x623b64, CALL@0x623b74, CALL@0x623b84, CALL@0x623b9... |
| local_70 | (stack, 0xffffffffffffff9c, 4) | 0x623d08 | INDIRECT@0x623d10 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 137

## Decompiler AST

Nodes: 1278 | Edges: 1277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6239c8 | — |
| block_1 | BlockNode | B1 | 0x623b0c | — |
| block_2 | BlockNode | B2 | 0x623b20 | — |
| block_3 | BlockNode | B3 | 0x623b28 | — |
| block_4 | BlockNode | B4 | 0x623b2c | — |
| block_5 | BlockNode | B5 | 0x623be4 | — |
| block_6 | BlockNode | B6 | 0x623bfc | — |
| block_7 | BlockNode | B7 | 0x623c14 | — |
| block_8 | BlockNode | B8 | 0x623d08 | — |
| stmt_0 | StmtNode | assignment | 0x6239c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6239e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6293f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6239e8 | 2 |
| expr_5 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x27, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6239e8 | 3 |
| expr_7 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6239e8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6239e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6239e8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6239e8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6239e8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6239e8 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6239e8 | 10 |
| expr_21 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6239e8 | 11 |
| expr_23 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6239e8 | 12 |
| expr_25 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6239e8 | 13 |
| expr_27 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6239e8 | 14 |
| expr_29 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6239e8 | 15 |
| expr_31 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6239e8 | 16 |
| expr_33 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x623a10 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (ram, 0xd24608, 4), (const, 0x453b8000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x623a14 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0xd2460c, 4), (const, 0x453b8000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x623a24 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x623a28 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x41300000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x623a2c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x623a30 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x623a34 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x623a38 | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (const, 0xb, 4), (register, 0x40a8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x623a3c | 25 |
| expr_51 | ExprNode | (unique, 0x55e00, 4) (register, 0x40a0, 4), (const, 0x1f4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x623a40 | 26 |
| expr_53 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0x1f4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x623a44 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff254, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x623a48 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff830, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x623a4c | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff254, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x623a50 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xfffff830, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x623a54 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x623a58 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x623a5c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x623a60 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | call | 0x623a74 | 35 |
| expr_71 | ExprNode | None (ram, 0x628340, 8), (register, 0x40a0, 4), (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x623a74 | 36 |
| expr_73 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x99, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x623a74 | 37 |
| expr_75 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x99, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x623a74 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x623a74 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x623a74 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x623a74 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x623a74 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x99, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x623a74 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x623a74 | 44 |
| expr_89 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x99, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x623a74 | 45 |
| expr_91 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x99, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x623a74 | 46 |
| expr_93 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x623a74 | 47 |
| expr_95 | ExprNode | (ram, 0xd24614, 4) (register, 0x5020, 4), (const, 0x99, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x623a74 | 48 |
| expr_97 | ExprNode | (ram, 0xd24618, 4) (register, 0x5060, 4), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x623a74 | 49 |
| expr_99 | ExprNode | (ram, 0xd2461c, 4) (register, 0x5000, 4), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x623a74 | 50 |
| expr_101 | ExprNode | (ram, 0xd24620, 4) (register, 0x5040, 4), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | call | 0x623a80 | 51 |
| expr_103 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x623a80 | 52 |
| expr_105 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x9f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x623a80 | 53 |
| expr_107 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x9f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x623a80 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x623a80 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x623a80 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x623a80 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x623a80 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x623a80 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x9f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x623a80 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x9f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x623a80 | 61 |
| expr_123 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x9f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x623a80 | 62 |
| expr_125 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x9f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x623a80 | 63 |
| expr_127 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x9f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x623a80 | 64 |
| expr_129 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x9f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x623a80 | 65 |
| expr_131 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x9f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x623a80 | 66 |
| expr_133 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x9f, 4) | — | — |
| stmt_134 | StmtNode | call | 0x623a8c | 67 |
| expr_135 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x623a8c | 68 |
| expr_137 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xa3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x623a8c | 69 |
| expr_139 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xa3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x623a8c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x623a8c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x623a8c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x623a8c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x623a8c | 74 |
| expr_149 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x623a8c | 75 |
| expr_151 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x623a8c | 76 |
| expr_153 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x623a8c | 77 |
| expr_155 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xa3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x623a8c | 78 |
| expr_157 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xa3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x623a8c | 79 |
| expr_159 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xa3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x623a8c | 80 |
| expr_161 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x623a8c | 81 |
| expr_163 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xa3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x623a8c | 82 |
| expr_165 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | call | 0x623a98 | 83 |
| expr_167 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x623a98 | 84 |
| expr_169 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xa9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x623a98 | 85 |
| expr_171 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xa9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x623a98 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x623a98 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x623a98 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x623a98 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x623a98 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x623a98 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x623a98 | 92 |
| expr_185 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x623a98 | 93 |
| expr_187 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xa9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x623a98 | 94 |
| expr_189 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xa9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x623a98 | 95 |
| expr_191 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xa9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x623a98 | 96 |
| expr_193 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x623a98 | 97 |
| expr_195 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xa9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x623a98 | 98 |
| expr_197 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | call | 0x623aa4 | 99 |
| expr_199 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x623aa4 | 100 |
| expr_201 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xad, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x623aa4 | 101 |
| expr_203 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xad, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x623aa4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x623aa4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xad, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x623aa4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x623aa4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xad, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x623aa4 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xad, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x623aa4 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xad, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x623aa4 | 108 |
| expr_217 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x623aa4 | 109 |
| expr_219 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x623aa4 | 110 |
| expr_221 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x623aa4 | 111 |
| expr_223 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xad, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x623aa4 | 112 |
| expr_225 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xad, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x623aa4 | 113 |
| expr_227 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xad, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x623aa4 | 114 |
| expr_229 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xad, 4) | — | — |
| stmt_230 | StmtNode | call | 0x623ab0 | 115 |
| expr_231 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x623ab0 | 116 |
| expr_233 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x623ab0 | 117 |
| expr_235 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x623ab0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x623ab0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x623ab0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x623ab0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x623ab0 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x623ab0 | 123 |
| expr_247 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x623ab0 | 124 |
| expr_249 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xb3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x623ab0 | 125 |
| expr_251 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xb3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x623ab0 | 126 |
| expr_253 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xb3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x623ab0 | 127 |
| expr_255 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xb3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x623ab0 | 128 |
| expr_257 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xb3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x623ab0 | 129 |
| expr_259 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xb3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x623ab0 | 130 |
| expr_261 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | call | 0x623abc | 131 |
| expr_263 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x623abc | 132 |
| expr_265 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xb9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x623abc | 133 |
| expr_267 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xb9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x623abc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x623abc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x623abc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x623abc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x623abc | 138 |
| expr_277 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x623abc | 139 |
| expr_279 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x623abc | 140 |
| expr_281 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xb9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x623abc | 141 |
| expr_283 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xb9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x623abc | 142 |
| expr_285 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xb9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x623abc | 143 |
| expr_287 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xb9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x623abc | 144 |
| expr_289 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xb9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x623abc | 145 |
| expr_291 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xb9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x623abc | 146 |
| expr_293 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xb9, 4) | — | — |
| stmt_294 | StmtNode | call | 0x623ac8 | 147 |
| expr_295 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x623ac8 | 148 |
| expr_297 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xbd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x623ac8 | 149 |
| expr_299 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xbd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x623ac8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x623ac8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x623ac8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x623ac8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x623ac8 | 154 |
| expr_309 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x623ac8 | 155 |
| expr_311 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x623ac8 | 156 |
| expr_313 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xbd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x623ac8 | 157 |
| expr_315 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xbd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x623ac8 | 158 |
| expr_317 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xbd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x623ac8 | 159 |
| expr_319 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xbd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x623ac8 | 160 |
| expr_321 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xbd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x623ac8 | 161 |
| expr_323 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xbd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x623ac8 | 162 |
| expr_325 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xbd, 4) | — | — |
| stmt_326 | StmtNode | call | 0x623ad4 | 163 |
| expr_327 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x623ad4 | 164 |
| expr_329 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xc3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x623ad4 | 165 |
| expr_331 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xc3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x623ad4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x623ad4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x623ad4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x623ad4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x623ad4 | 170 |
| expr_341 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x623ad4 | 171 |
| expr_343 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x623ad4 | 172 |
| expr_345 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xc3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x623ad4 | 173 |
| expr_347 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xc3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x623ad4 | 174 |
| expr_349 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xc3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x623ad4 | 175 |
| expr_351 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xc3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x623ad4 | 176 |
| expr_353 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xc3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x623ad4 | 177 |
| expr_355 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xc3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x623ad4 | 178 |
| expr_357 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xc3, 4) | — | — |
| stmt_358 | StmtNode | call | 0x623ae0 | 179 |
| expr_359 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x623ae0 | 180 |
| expr_361 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xc9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x623ae0 | 181 |
| expr_363 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xc9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x623ae0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x623ae0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x623ae0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x623ae0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x623ae0 | 186 |
| expr_373 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x623ae0 | 187 |
| expr_375 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x623ae0 | 188 |
| expr_377 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xc9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x623ae0 | 189 |
| expr_379 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xc9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x623ae0 | 190 |
| expr_381 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xc9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x623ae0 | 191 |
| expr_383 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xc9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x623ae0 | 192 |
| expr_385 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xc9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x623ae0 | 193 |
| expr_387 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xc9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x623ae0 | 194 |
| expr_389 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xc9, 4) | — | — |
| stmt_390 | StmtNode | call | 0x623aec | 195 |
| expr_391 | ExprNode | None (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x623aec | 196 |
| expr_393 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xcd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x623aec | 197 |
| expr_395 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xcd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x623aec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x623aec | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x623aec | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x623aec | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x623aec | 202 |
| expr_405 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xcd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x623aec | 203 |
| expr_407 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xcd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x623aec | 204 |
| expr_409 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xcd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x623aec | 205 |
| expr_411 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xcd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x623aec | 206 |
| expr_413 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xcd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x623aec | 207 |
| expr_415 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xcd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x623aec | 208 |
| expr_417 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xcd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x623aec | 209 |
| expr_419 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xcd, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x623aec | 210 |
| expr_421 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xcd, 4) | — | — |
| stmt_422 | StmtNode | call | 0x623af8 | 211 |
| expr_423 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x623af8 | 212 |
| expr_425 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xd3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x623af8 | 213 |
| expr_427 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xd3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x623af8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x623af8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x623af8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x623af8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x623af8 | 218 |
| expr_437 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x623af8 | 219 |
| expr_439 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x623af8 | 220 |
| expr_441 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xd3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x623af8 | 221 |
| expr_443 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xd3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x623af8 | 222 |
| expr_445 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xd3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x623af8 | 223 |
| expr_447 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0xd3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x623af8 | 224 |
| expr_449 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0xd3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x623af8 | 225 |
| expr_451 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0xd3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x623af8 | 226 |
| expr_453 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0xd3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x623b08 | 227 |
| expr_455 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x623b08 | 228 |
| expr_457 | ExprNode | None (ram, 0x623d08, 1), (unique, 0x31600, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x623b08 | 229 |
| expr_459 | ExprNode | (unique, 0x10000283, 4) (ram, 0xd24864, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x623b08 | 230 |
| expr_461 | ExprNode | (unique, 0x10000297, 4) (ram, 0xd24868, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x623b14 | 231 |
| expr_463 | ExprNode | (register, 0x4098, 4) (const, 0xff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x623b1c | 232 |
| expr_465 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x623b1c | 233 |
| expr_467 | ExprNode | None (ram, 0x623b2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x623b24 | 234 |
| expr_469 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | branch | 0x623b24 | 235 |
| expr_471 | ExprNode | None (ram, 0x623b2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_472 | StmtNode | load | 0x623b28 | 236 |
| expr_473 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x623b28 | 237 |
| expr_475 | ExprNode | (register, 0x4098, 4) (unique, 0x4a100, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x623b28 | 238 |
| expr_477 | ExprNode | (unique, 0x10000173, 8) (ram, 0x9d2518, 8), (const, 0x55, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x623b28 | 239 |
| expr_479 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x623b28 | 240 |
| expr_481 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x623b28 | 241 |
| expr_483 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x623b28 | 242 |
| expr_485 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ab, 8), (const, 0x3, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x623b28 | 243 |
| expr_487 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000253, 8), (const, 0x0, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x623b2c | 244 |
| expr_489 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6239c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x6239e8 | (ram, 0x6293f8, 8)() |  | (ram, 0x6293f8, 8) | inferred |
| 2 | 0x6239e8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x27, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x27, 4) | inferred |
| 3 | 0x6239e8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x27, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x27, 4) | inferred |
| 4 | 0x6239e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x27, 4) | inferred |
| 5 | 0x6239e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x27, 4) | inferred |
| 6 | 0x6239e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27, 4) | inferred |
| 7 | 0x6239e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x27, 4) | inferred |
| 8 | 0x6239e8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x27, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x27, 4) | inferred |
| 9 | 0x6239e8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x27, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x27, 4) | inferred |
| 10 | 0x6239e8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x27, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x27, 4) | inferred |
| 11 | 0x6239e8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x27, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x27, 4) | inferred |
| 12 | 0x6239e8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x27, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x27, 4) | inferred |
| 13 | 0x6239e8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x27, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x27, 4) | inferred |
| 14 | 0x6239e8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x27, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x27, 4) | inferred |
| 15 | 0x6239e8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x27, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x27, 4) | inferred |
| 16 | 0x6239e8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x27, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x27, 4) | inferred |
| 17 | 0x623a10 | (register, 0x5020, 4) = float_add((ram, 0xd24608, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (ram, 0xd24608, 4), (const, 0x453b8000, 4) | inferred |
| 18 | 0x623a14 | (register, 0x5000, 4) = float_add((ram, 0xd2460c, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (ram, 0xd2460c, 4), (const, 0x453b8000, 4) | inferred |
| 19 | 0x623a24 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 20 | 0x623a28 | (register, 0x5000, 4) = float_sub((const, 0x41300000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x41300000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x623a2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 22 | 0x623a30 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x623a34 | (register, 0x40a0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a0, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x623a38 | (unique, 0x79a00, 4) = (const, 0xb, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (const, 0xb, 4), (register, 0x40a8, 4) | exact |
| 25 | 0x623a3c | (unique, 0x55e00, 4) = int_mult((register, 0x40a0, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x40a0, 4), (const, 0x1f4, 4) | inferred |
| 26 | 0x623a40 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0x1f4, 4) | inferred |
| 27 | 0x623a44 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff254, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff254, 4) | exact |
| 28 | 0x623a48 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff830, 4) | exact |
| 29 | 0x623a4c | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff254, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff254, 4) | exact |
| 30 | 0x623a50 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xfffff830, 4) | exact |
| 31 | 0x623a54 | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x623a58 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 33 | 0x623a5c | (register, 0x5040, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5040, 4) | (unique, 0x78c00, 4) | inferred |
| 34 | 0x623a60 | (register, 0x5060, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5060, 4) | (unique, 0x78c00, 4) | inferred |
| 35 | 0x623a74 | (ram, 0x628340, 8)((register, 0x40a0, 4), (register, 0x40a8, 4)) |  | (ram, 0x628340, 8), (register, 0x40a0, 4), (register, 0x40a8, 4) | inferred |
| 36 | 0x623a74 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x99, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x99, 4) | inferred |
| 37 | 0x623a74 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x99, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x99, 4) | inferred |
| 38 | 0x623a74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | inferred |
| 39 | 0x623a74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | inferred |
| 40 | 0x623a74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | inferred |
| 41 | 0x623a74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | inferred |
| 42 | 0x623a74 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x99, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x99, 4) | inferred |
| 43 | 0x623a74 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x99, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x99, 4) | inferred |
| 44 | 0x623a74 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x99, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x99, 4) | inferred |
| 45 | 0x623a74 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x99, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x99, 4) | inferred |
| 46 | 0x623a74 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x99, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x99, 4) | inferred |
| 47 | 0x623a74 | (ram, 0xd24614, 4) = indirect((register, 0x5020, 4), (const, 0x99, 4)) | (ram, 0xd24614, 4) | (register, 0x5020, 4), (const, 0x99, 4) | inferred |
| 48 | 0x623a74 | (ram, 0xd24618, 4) = indirect((register, 0x5060, 4), (const, 0x99, 4)) | (ram, 0xd24618, 4) | (register, 0x5060, 4), (const, 0x99, 4) | inferred |
| 49 | 0x623a74 | (ram, 0xd2461c, 4) = indirect((register, 0x5000, 4), (const, 0x99, 4)) | (ram, 0xd2461c, 4) | (register, 0x5000, 4), (const, 0x99, 4) | inferred |
| 50 | 0x623a74 | (ram, 0xd24620, 4) = indirect((register, 0x5040, 4), (const, 0x99, 4)) | (ram, 0xd24620, 4) | (register, 0x5040, 4), (const, 0x99, 4) | inferred |
| 51 | 0x623a80 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 52 | 0x623a80 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x9f, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x9f, 4) | inferred |
| 53 | 0x623a80 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x9f, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x9f, 4) | inferred |
| 54 | 0x623a80 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | inferred |
| 55 | 0x623a80 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | inferred |
| 56 | 0x623a80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | inferred |
| 57 | 0x623a80 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4) | inferred |
| 58 | 0x623a80 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9f, 4) | inferred |
| 59 | 0x623a80 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9f, 4) | inferred |
| 60 | 0x623a80 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x9f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x9f, 4) | inferred |
| 61 | 0x623a80 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x9f, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x9f, 4) | inferred |
| 62 | 0x623a80 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x9f, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x9f, 4) | inferred |
| 63 | 0x623a80 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x9f, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x9f, 4) | inferred |
| 64 | 0x623a80 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x9f, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x9f, 4) | inferred |
| 65 | 0x623a80 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x9f, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x9f, 4) | inferred |
| 66 | 0x623a80 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x9f, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x9f, 4) | inferred |
| 67 | 0x623a8c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 68 | 0x623a8c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xa3, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xa3, 4) | inferred |
| 69 | 0x623a8c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xa3, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xa3, 4) | inferred |
| 70 | 0x623a8c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa3, 4) | inferred |
| 71 | 0x623a8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa3, 4) | inferred |
| 72 | 0x623a8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa3, 4) | inferred |
| 73 | 0x623a8c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa3, 4) | inferred |
| 74 | 0x623a8c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa3, 4) | inferred |
| 75 | 0x623a8c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa3, 4) | inferred |
| 76 | 0x623a8c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xa3, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xa3, 4) | inferred |
| 77 | 0x623a8c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xa3, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xa3, 4) | inferred |
| 78 | 0x623a8c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xa3, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xa3, 4) | inferred |
| 79 | 0x623a8c | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xa3, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xa3, 4) | inferred |
| 80 | 0x623a8c | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xa3, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xa3, 4) | inferred |
| 81 | 0x623a8c | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xa3, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xa3, 4) | inferred |
| 82 | 0x623a8c | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xa3, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xa3, 4) | inferred |
| 83 | 0x623a98 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 84 | 0x623a98 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xa9, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xa9, 4) | inferred |
| 85 | 0x623a98 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xa9, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xa9, 4) | inferred |
| 86 | 0x623a98 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa9, 4) | inferred |
| 87 | 0x623a98 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa9, 4) | inferred |
| 88 | 0x623a98 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa9, 4) | inferred |
| 89 | 0x623a98 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa9, 4) | inferred |
| 90 | 0x623a98 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa9, 4) | inferred |
| 91 | 0x623a98 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa9, 4) | inferred |
| 92 | 0x623a98 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xa9, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xa9, 4) | inferred |
| 93 | 0x623a98 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xa9, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xa9, 4) | inferred |
| 94 | 0x623a98 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xa9, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xa9, 4) | inferred |
| 95 | 0x623a98 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xa9, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xa9, 4) | inferred |
| 96 | 0x623a98 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xa9, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xa9, 4) | inferred |
| 97 | 0x623a98 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xa9, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xa9, 4) | inferred |
| 98 | 0x623a98 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xa9, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xa9, 4) | inferred |
| 99 | 0x623aa4 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 100 | 0x623aa4 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xad, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xad, 4) | inferred |
| 101 | 0x623aa4 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xad, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xad, 4) | inferred |
| 102 | 0x623aa4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xad, 4) | inferred |
| 103 | 0x623aa4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xad, 4) | inferred |
| 104 | 0x623aa4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xad, 4) | inferred |
| 105 | 0x623aa4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xad, 4) | inferred |
| 106 | 0x623aa4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xad, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xad, 4) | inferred |
| 107 | 0x623aa4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xad, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xad, 4) | inferred |
| 108 | 0x623aa4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xad, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xad, 4) | inferred |
| 109 | 0x623aa4 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xad, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xad, 4) | inferred |
| 110 | 0x623aa4 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xad, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xad, 4) | inferred |
| 111 | 0x623aa4 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xad, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xad, 4) | inferred |
| 112 | 0x623aa4 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xad, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xad, 4) | inferred |
| 113 | 0x623aa4 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xad, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xad, 4) | inferred |
| 114 | 0x623aa4 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xad, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xad, 4) | inferred |
| 115 | 0x623ab0 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 116 | 0x623ab0 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xb3, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xb3, 4) | inferred |
| 117 | 0x623ab0 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xb3, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xb3, 4) | inferred |
| 118 | 0x623ab0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | inferred |
| 119 | 0x623ab0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | inferred |
| 120 | 0x623ab0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 121 | 0x623ab0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | inferred |
| 122 | 0x623ab0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb3, 4) | inferred |
| 123 | 0x623ab0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb3, 4) | inferred |
| 124 | 0x623ab0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xb3, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xb3, 4) | inferred |
| 125 | 0x623ab0 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xb3, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xb3, 4) | inferred |
| 126 | 0x623ab0 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xb3, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xb3, 4) | inferred |
| 127 | 0x623ab0 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xb3, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xb3, 4) | inferred |
| 128 | 0x623ab0 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xb3, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xb3, 4) | inferred |
| 129 | 0x623ab0 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xb3, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xb3, 4) | inferred |
| 130 | 0x623ab0 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xb3, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xb3, 4) | inferred |
| 131 | 0x623abc | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 132 | 0x623abc | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xb9, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xb9, 4) | inferred |
| 133 | 0x623abc | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xb9, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xb9, 4) | inferred |
| 134 | 0x623abc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb9, 4) | inferred |
| 135 | 0x623abc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb9, 4) | inferred |
| 136 | 0x623abc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | inferred |
| 137 | 0x623abc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4) | inferred |
| 138 | 0x623abc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb9, 4) | inferred |
| 139 | 0x623abc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb9, 4) | inferred |
| 140 | 0x623abc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xb9, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xb9, 4) | inferred |
| 141 | 0x623abc | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xb9, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xb9, 4) | inferred |
| 142 | 0x623abc | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xb9, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xb9, 4) | inferred |
| 143 | 0x623abc | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xb9, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xb9, 4) | inferred |
| 144 | 0x623abc | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xb9, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xb9, 4) | inferred |
| 145 | 0x623abc | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xb9, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xb9, 4) | inferred |
| 146 | 0x623abc | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xb9, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xb9, 4) | inferred |
| 147 | 0x623ac8 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 148 | 0x623ac8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xbd, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xbd, 4) | inferred |
| 149 | 0x623ac8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xbd, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xbd, 4) | inferred |
| 150 | 0x623ac8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbd, 4) | inferred |
| 151 | 0x623ac8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbd, 4) | inferred |
| 152 | 0x623ac8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbd, 4) | inferred |
| 153 | 0x623ac8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4) | inferred |
| 154 | 0x623ac8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbd, 4) | inferred |
| 155 | 0x623ac8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbd, 4) | inferred |
| 156 | 0x623ac8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xbd, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xbd, 4) | inferred |
| 157 | 0x623ac8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xbd, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xbd, 4) | inferred |
| 158 | 0x623ac8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xbd, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xbd, 4) | inferred |
| 159 | 0x623ac8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xbd, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xbd, 4) | inferred |
| 160 | 0x623ac8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xbd, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xbd, 4) | inferred |
| 161 | 0x623ac8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xbd, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xbd, 4) | inferred |
| 162 | 0x623ac8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xbd, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xbd, 4) | inferred |
| 163 | 0x623ad4 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 164 | 0x623ad4 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xc3, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xc3, 4) | inferred |
| 165 | 0x623ad4 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xc3, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xc3, 4) | inferred |
| 166 | 0x623ad4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc3, 4) | inferred |
| 167 | 0x623ad4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc3, 4) | inferred |
| 168 | 0x623ad4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | inferred |
| 169 | 0x623ad4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc3, 4) | inferred |
| 170 | 0x623ad4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc3, 4) | inferred |
| 171 | 0x623ad4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc3, 4) | inferred |
| 172 | 0x623ad4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xc3, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xc3, 4) | inferred |
| 173 | 0x623ad4 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xc3, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xc3, 4) | inferred |
| 174 | 0x623ad4 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xc3, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xc3, 4) | inferred |
| 175 | 0x623ad4 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xc3, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xc3, 4) | inferred |
| 176 | 0x623ad4 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xc3, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xc3, 4) | inferred |
| 177 | 0x623ad4 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xc3, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xc3, 4) | inferred |
| 178 | 0x623ad4 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xc3, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xc3, 4) | inferred |
| 179 | 0x623ae0 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 180 | 0x623ae0 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xc9, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xc9, 4) | inferred |
| 181 | 0x623ae0 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xc9, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xc9, 4) | inferred |
| 182 | 0x623ae0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc9, 4) | inferred |
| 183 | 0x623ae0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc9, 4) | inferred |
| 184 | 0x623ae0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | inferred |
| 185 | 0x623ae0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc9, 4) | inferred |
| 186 | 0x623ae0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc9, 4) | inferred |
| 187 | 0x623ae0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc9, 4) | inferred |
| 188 | 0x623ae0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xc9, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xc9, 4) | inferred |
| 189 | 0x623ae0 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xc9, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xc9, 4) | inferred |
| 190 | 0x623ae0 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xc9, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xc9, 4) | inferred |
| 191 | 0x623ae0 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xc9, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xc9, 4) | inferred |
| 192 | 0x623ae0 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xc9, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xc9, 4) | inferred |
| 193 | 0x623ae0 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xc9, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xc9, 4) | inferred |
| 194 | 0x623ae0 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xc9, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xc9, 4) | inferred |
| 195 | 0x623aec | (ram, 0x321f40, 8)((const, 0x5, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x5, 4), (const, 0x0, 8) | inferred |
| 196 | 0x623aec | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xcd, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xcd, 4) | inferred |
| 197 | 0x623aec | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xcd, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xcd, 4) | inferred |
| 198 | 0x623aec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcd, 4) | inferred |
| 199 | 0x623aec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcd, 4) | inferred |
| 200 | 0x623aec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | inferred |
| 201 | 0x623aec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4) | inferred |
| 202 | 0x623aec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xcd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xcd, 4) | inferred |
| 203 | 0x623aec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xcd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xcd, 4) | inferred |
| 204 | 0x623aec | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xcd, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xcd, 4) | inferred |
| 205 | 0x623aec | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xcd, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xcd, 4) | inferred |
| 206 | 0x623aec | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xcd, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xcd, 4) | inferred |
| 207 | 0x623aec | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xcd, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xcd, 4) | inferred |
| 208 | 0x623aec | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xcd, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xcd, 4) | inferred |
| 209 | 0x623aec | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xcd, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xcd, 4) | inferred |
| 210 | 0x623aec | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xcd, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xcd, 4) | inferred |
| 211 | 0x623af8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 212 | 0x623af8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xd3, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xd3, 4) | inferred |
| 213 | 0x623af8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xd3, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xd3, 4) | inferred |
| 214 | 0x623af8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd3, 4) | inferred |
| 215 | 0x623af8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd3, 4) | inferred |
| 216 | 0x623af8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd3, 4) | inferred |
| 217 | 0x623af8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd3, 4) | inferred |
| 218 | 0x623af8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd3, 4) | inferred |
| 219 | 0x623af8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd3, 4) | inferred |
| 220 | 0x623af8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xd3, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xd3, 4) | inferred |
| 221 | 0x623af8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xd3, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xd3, 4) | inferred |
| 222 | 0x623af8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xd3, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xd3, 4) | inferred |
| 223 | 0x623af8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xd3, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xd3, 4) | inferred |
| 224 | 0x623af8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xd3, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xd3, 4) | inferred |
| 225 | 0x623af8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xd3, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xd3, 4) | inferred |
| 226 | 0x623af8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xd3, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xd3, 4) | inferred |
| 227 | 0x623b08 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 228 | 0x623b08 | if ((unique, 0x31600, 1)) goto (ram, 0x623d08, 1) |  | (ram, 0x623d08, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x623b08 | (unique, 0x10000283, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x10000283, 4) | (ram, 0xd24864, 4) | inferred |
| 230 | 0x623b08 | (unique, 0x10000297, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x10000297, 4) | (ram, 0xd24868, 4) | inferred |
| 231 | 0x623b14 | (register, 0x4098, 4) = copy((const, 0xff, 4)) | (register, 0x4098, 4) | (const, 0xff, 4) | inferred |
| 232 | 0x623b1c | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 233 | 0x623b1c | if ((unique, 0x31300, 1)) goto (ram, 0x623b2c, 1) |  | (ram, 0x623b2c, 1), (unique, 0x31300, 1) | inferred |
| 234 | 0x623b24 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x623b24 | if ((unique, 0x31400, 1)) goto (ram, 0x623b2c, 1) |  | (ram, 0x623b2c, 1), (unique, 0x31400, 1) | inferred |
| 236 | 0x623b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x623b28 | (register, 0x4098, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4098, 4) | (unique, 0x4a100, 1) | inferred |
| 238 | 0x623b28 | (unique, 0x10000173, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x55, 8)) | (unique, 0x10000173, 8) | (ram, 0x9d2518, 8), (const, 0x55, 8) | inferred |
| 239 | 0x623b28 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 240 | 0x623b28 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 241 | 0x623b28 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 242 | 0x623b28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ab, 8), (const, 0x3, 8) | inferred |
| 243 | 0x623b28 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 4)) | (unique, 0x100002ab, 8) | (unique, 0x10000253, 8), (const, 0x0, 4) | inferred |
| 244 | 0x623b2c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 245 | 0x623b2c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 246 | 0x623b30 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 247 | 0x623b40 | (ram, 0x628a44, 8)((unique, 0x78c00, 4), (unique, 0x78c00, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (re... | inferred |
| 248 | 0x623b40 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xf5, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xf5, 4) | inferred |
| 249 | 0x623b40 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xf5, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xf5, 4) | inferred |
| 250 | 0x623b40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf5, 4) | inferred |
| 251 | 0x623b40 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf5, 4) | inferred |
| 252 | 0x623b40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | inferred |
| 253 | 0x623b40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | inferred |
| 254 | 0x623b40 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf5, 4) | inferred |
| 255 | 0x623b40 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf5, 4) | inferred |
| 256 | 0x623b40 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xf5, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xf5, 4) | inferred |
| 257 | 0x623b40 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xf5, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xf5, 4) | inferred |
| 258 | 0x623b40 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xf5, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xf5, 4) | inferred |
| 259 | 0x623b40 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xf5, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xf5, 4) | inferred |
| 260 | 0x623b40 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xf5, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xf5, 4) | inferred |
| 261 | 0x623b40 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xf5, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xf5, 4) | inferred |
| 262 | 0x623b40 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xf5, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xf5, 4) | inferred |
| 263 | 0x623b50 | (ram, 0x628a44, 8)((register, 0x40a0, 4), (unique, 0x78c00, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (register, 0x40a0, 4), (unique, 0x78c00, 4), (r... | inferred |
| 264 | 0x623b50 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xfa, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xfa, 4) | inferred |
| 265 | 0x623b50 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xfa, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xfa, 4) | inferred |
| 266 | 0x623b50 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 267 | 0x623b50 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 268 | 0x623b50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | inferred |
| 269 | 0x623b50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | inferred |
| 270 | 0x623b50 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xfa, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xfa, 4) | inferred |
| 271 | 0x623b50 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xfa, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xfa, 4) | inferred |
| 272 | 0x623b50 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xfa, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xfa, 4) | inferred |
| 273 | 0x623b50 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xfa, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xfa, 4) | inferred |
| 274 | 0x623b50 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xfa, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xfa, 4) | inferred |
| 275 | 0x623b50 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0xfa, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0xfa, 4) | inferred |
| 276 | 0x623b50 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0xfa, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0xfa, 4) | inferred |
| 277 | 0x623b50 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0xfa, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0xfa, 4) | inferred |
| 278 | 0x623b50 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0xfa, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0xfa, 4) | inferred |
| 279 | 0x623b54 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 280 | 0x623b64 | (ram, 0x628a44, 8)((unique, 0x22f00, 4), (unique, 0x78c00, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (re... | inferred |
| 281 | 0x623b64 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x106, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x106, 4) | inferred |
| 282 | 0x623b64 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x106, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x106, 4) | inferred |
| 283 | 0x623b64 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | inferred |
| 284 | 0x623b64 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x106, 4) | inferred |
| 285 | 0x623b64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x106, 4) | inferred |
| 286 | 0x623b64 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x106, 4) | inferred |
| 287 | 0x623b64 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x106, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x106, 4) | inferred |
| 288 | 0x623b64 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x106, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x106, 4) | inferred |
| 289 | 0x623b64 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x106, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x106, 4) | inferred |
| 290 | 0x623b64 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x106, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x106, 4) | inferred |
| 291 | 0x623b64 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x106, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x106, 4) | inferred |
| 292 | 0x623b64 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x106, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x106, 4) | inferred |
| 293 | 0x623b64 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x106, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x106, 4) | inferred |
| 294 | 0x623b64 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x106, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x106, 4) | inferred |
| 295 | 0x623b64 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x106, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x106, 4) | inferred |
| 296 | 0x623b74 | (ram, 0x628a44, 8)((unique, 0x78c00, 4), (register, 0x40a8, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (unique, 0x78c00, 4), (register, 0x40a8, 4), (r... | inferred |
| 297 | 0x623b74 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x10b, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x10b, 4) | inferred |
| 298 | 0x623b74 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x10b, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x10b, 4) | inferred |
| 299 | 0x623b74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10b, 4) | inferred |
| 300 | 0x623b74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10b, 4) | inferred |
| 301 | 0x623b74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10b, 4) | inferred |
| 302 | 0x623b74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4) | inferred |
| 303 | 0x623b74 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10b, 4) | inferred |
| 304 | 0x623b74 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10b, 4) | inferred |
| 305 | 0x623b74 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x10b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x10b, 4) | inferred |
| 306 | 0x623b74 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x10b, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x10b, 4) | inferred |
| 307 | 0x623b74 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x10b, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x10b, 4) | inferred |
| 308 | 0x623b74 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x10b, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x10b, 4) | inferred |
| 309 | 0x623b74 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x10b, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x10b, 4) | inferred |
| 310 | 0x623b74 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x10b, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x10b, 4) | inferred |
| 311 | 0x623b74 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x10b, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x10b, 4) | inferred |
| 312 | 0x623b84 | (ram, 0x628a44, 8)((register, 0x40a0, 4), (register, 0x40a8, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (register, 0x40a0, 4), (register, 0x40a8, 4), (... | inferred |
| 313 | 0x623b84 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x110, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x110, 4) | inferred |
| 314 | 0x623b84 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x110, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x110, 4) | inferred |
| 315 | 0x623b84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x110, 4) | inferred |
| 316 | 0x623b84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x110, 4) | inferred |
| 317 | 0x623b84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x110, 4) | inferred |
| 318 | 0x623b84 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x110, 4) | inferred |
| 319 | 0x623b84 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x110, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x110, 4) | inferred |
| 320 | 0x623b84 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x110, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x110, 4) | inferred |
| 321 | 0x623b84 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x110, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x110, 4) | inferred |
| 322 | 0x623b84 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x110, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x110, 4) | inferred |
| 323 | 0x623b84 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x110, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x110, 4) | inferred |
| 324 | 0x623b84 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x110, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x110, 4) | inferred |
| 325 | 0x623b84 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x110, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x110, 4) | inferred |
| 326 | 0x623b84 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x110, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x110, 4) | inferred |
| 327 | 0x623b84 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x110, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x110, 4) | inferred |
| 328 | 0x623b94 | (ram, 0x628a44, 8)((unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (r... | inferred |
| 329 | 0x623b94 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x115, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x115, 4) | inferred |
| 330 | 0x623b94 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x115, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x115, 4) | inferred |
| 331 | 0x623b94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x115, 4) | inferred |
| 332 | 0x623b94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x115, 4) | inferred |
| 333 | 0x623b94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x115, 4) | inferred |
| 334 | 0x623b94 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x115, 4) | inferred |
| 335 | 0x623b94 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x115, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x115, 4) | inferred |
| 336 | 0x623b94 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x115, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x115, 4) | inferred |
| 337 | 0x623b94 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x115, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x115, 4) | inferred |
| 338 | 0x623b94 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x115, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x115, 4) | inferred |
| 339 | 0x623b94 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x115, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x115, 4) | inferred |
| 340 | 0x623b94 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x115, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x115, 4) | inferred |
| 341 | 0x623b94 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x115, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x115, 4) | inferred |
| 342 | 0x623b94 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x115, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x115, 4) | inferred |
| 343 | 0x623b94 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x115, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x115, 4) | inferred |
| 344 | 0x623b98 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 345 | 0x623ba8 | (ram, 0x628a44, 8)((unique, 0x78c00, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (re... | inferred |
| 346 | 0x623ba8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x121, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x121, 4) | inferred |
| 347 | 0x623ba8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x121, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x121, 4) | inferred |
| 348 | 0x623ba8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x121, 4) | inferred |
| 349 | 0x623ba8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x121, 4) | inferred |
| 350 | 0x623ba8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x121, 4) | inferred |
| 351 | 0x623ba8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x121, 4) | inferred |
| 352 | 0x623ba8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x121, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x121, 4) | inferred |
| 353 | 0x623ba8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x121, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x121, 4) | inferred |
| 354 | 0x623ba8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x121, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x121, 4) | inferred |
| 355 | 0x623ba8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x121, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x121, 4) | inferred |
| 356 | 0x623ba8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x121, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x121, 4) | inferred |
| 357 | 0x623ba8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x121, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x121, 4) | inferred |
| 358 | 0x623ba8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x121, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x121, 4) | inferred |
| 359 | 0x623ba8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x121, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x121, 4) | inferred |
| 360 | 0x623ba8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x121, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x121, 4) | inferred |
| 361 | 0x623bb8 | (ram, 0x628a44, 8)((register, 0x40a0, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (register, 0x40a0, 4), (unique, 0x22f00, 4), (r... | inferred |
| 362 | 0x623bb8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x126, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x126, 4) | inferred |
| 363 | 0x623bb8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x126, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x126, 4) | inferred |
| 364 | 0x623bb8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x126, 4) | inferred |
| 365 | 0x623bb8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | inferred |
| 366 | 0x623bb8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x126, 4) | inferred |
| 367 | 0x623bb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x126, 4) | inferred |
| 368 | 0x623bb8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x126, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x126, 4) | inferred |
| 369 | 0x623bb8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x126, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x126, 4) | inferred |
| 370 | 0x623bb8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x126, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x126, 4) | inferred |
| 371 | 0x623bb8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x126, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x126, 4) | inferred |
| 372 | 0x623bb8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x126, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x126, 4) | inferred |
| 373 | 0x623bb8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x126, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x126, 4) | inferred |
| 374 | 0x623bb8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x126, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x126, 4) | inferred |
| 375 | 0x623bb8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x126, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x126, 4) | inferred |
| 376 | 0x623bb8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x126, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x126, 4) | inferred |
| 377 | 0x623bc8 | (ram, 0x628a44, 8)((unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) |  | (ram, 0x628a44, 8), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (re... | inferred |
| 378 | 0x623bc8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x12b, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x12b, 4) | inferred |
| 379 | 0x623bc8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x12b, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x12b, 4) | inferred |
| 380 | 0x623bc8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12b, 4) | inferred |
| 381 | 0x623bc8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12b, 4) | inferred |
| 382 | 0x623bc8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12b, 4) | inferred |
| 383 | 0x623bc8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12b, 4) | inferred |
| 384 | 0x623bc8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12b, 4) | inferred |
| 385 | 0x623bc8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12b, 4) | inferred |
| 386 | 0x623bc8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x12b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x12b, 4) | inferred |
| 387 | 0x623bc8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x12b, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x12b, 4) | inferred |
| 388 | 0x623bc8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x12b, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x12b, 4) | inferred |
| 389 | 0x623bc8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x12b, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x12b, 4) | inferred |
| 390 | 0x623bc8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x12b, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x12b, 4) | inferred |
| 391 | 0x623bc8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x12b, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x12b, 4) | inferred |
| 392 | 0x623bc8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x12b, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x12b, 4) | inferred |
| 393 | 0x623bd0 | (ram, 0x6291bc, 8)((const, 0x0, 1)) |  | (ram, 0x6291bc, 8), (const, 0x0, 1) | inferred |
| 394 | 0x623bd0 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x12f, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x12f, 4) | inferred |
| 395 | 0x623bd0 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x12f, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x12f, 4) | inferred |
| 396 | 0x623bd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12f, 4) | inferred |
| 397 | 0x623bd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12f, 4) | inferred |
| 398 | 0x623bd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12f, 4) | inferred |
| 399 | 0x623bd0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12f, 4) | inferred |
| 400 | 0x623bd0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12f, 4) | inferred |
| 401 | 0x623bd0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12f, 4) | inferred |
| 402 | 0x623bd0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x12f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x12f, 4) | inferred |
| 403 | 0x623bd0 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x12f, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x12f, 4) | inferred |
| 404 | 0x623bd0 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x12f, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x12f, 4) | inferred |
| 405 | 0x623bd0 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x12f, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x12f, 4) | inferred |
| 406 | 0x623bd0 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x12f, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x12f, 4) | inferred |
| 407 | 0x623bd0 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x12f, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x12f, 4) | inferred |
| 408 | 0x623bd0 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x12f, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x12f, 4) | inferred |
| 409 | 0x623bdc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 410 | 0x623bdc | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x134, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x134, 4) | inferred |
| 411 | 0x623bdc | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x134, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x134, 4) | inferred |
| 412 | 0x623bdc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x134, 4) | inferred |
| 413 | 0x623bdc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x134, 4) | inferred |
| 414 | 0x623bdc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x134, 4) | inferred |
| 415 | 0x623bdc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x134, 4) | inferred |
| 416 | 0x623bdc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x134, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x134, 4) | inferred |
| 417 | 0x623bdc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x134, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x134, 4) | inferred |
| 418 | 0x623bdc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x134, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x134, 4) | inferred |
| 419 | 0x623bdc | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x134, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x134, 4) | inferred |
| 420 | 0x623bdc | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x134, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x134, 4) | inferred |
| 421 | 0x623bdc | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x134, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x134, 4) | inferred |
| 422 | 0x623bdc | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x134, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x134, 4) | inferred |
| 423 | 0x623bdc | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x134, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x134, 4) | inferred |
| 424 | 0x623bdc | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x134, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x134, 4) | inferred |
| 425 | 0x623be0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x623be0 | if ((unique, 0x31600, 1)) goto (ram, 0x623d08, 1) |  | (ram, 0x623d08, 1), (unique, 0x31600, 1) | inferred |
| 427 | 0x623be0 | (unique, 0x10000287, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x10000287, 4) | (ram, 0xd24864, 4) | inferred |
| 428 | 0x623be0 | (unique, 0x1000029b, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x1000029b, 4) | (ram, 0xd24868, 4) | inferred |
| 429 | 0x623bec | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 430 | 0x623bec | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x13b, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x13b, 4) | inferred |
| 431 | 0x623bec | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x13b, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x13b, 4) | inferred |
| 432 | 0x623bec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13b, 4) | inferred |
| 433 | 0x623bec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13b, 4) | inferred |
| 434 | 0x623bec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13b, 4) | inferred |
| 435 | 0x623bec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x13b, 4) | inferred |
| 436 | 0x623bec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x13b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x13b, 4) | inferred |
| 437 | 0x623bec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x13b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x13b, 4) | inferred |
| 438 | 0x623bec | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x13b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x13b, 4) | inferred |
| 439 | 0x623bec | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x13b, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x13b, 4) | inferred |
| 440 | 0x623bec | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x13b, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x13b, 4) | inferred |
| 441 | 0x623bec | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x13b, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x13b, 4) | inferred |
| 442 | 0x623bec | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x13b, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x13b, 4) | inferred |
| 443 | 0x623bec | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x13b, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x13b, 4) | inferred |
| 444 | 0x623bec | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x13b, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x13b, 4) | inferred |
| 445 | 0x623bf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 446 | 0x623bf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 447 | 0x623bf4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 448 | 0x623bf8 | if ((register, 0x108, 1)) goto (ram, 0x623d08, 1) |  | (ram, 0x623d08, 1), (register, 0x108, 1) | inferred |
| 449 | 0x623bf8 | (unique, 0x1000028b, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x1000028b, 4) | (ram, 0xd24864, 4) | inferred |
| 450 | 0x623bf8 | (unique, 0x1000029f, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x1000029f, 4) | (ram, 0xd24868, 4) | inferred |
| 451 | 0x623c04 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 452 | 0x623c04 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x14f, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x14f, 4) | inferred |
| 453 | 0x623c04 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x14f, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x14f, 4) | inferred |
| 454 | 0x623c04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14f, 4) | inferred |
| 455 | 0x623c04 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14f, 4) | inferred |
| 456 | 0x623c04 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14f, 4) | inferred |
| 457 | 0x623c04 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14f, 4) | inferred |
| 458 | 0x623c04 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14f, 4) | inferred |
| 459 | 0x623c04 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14f, 4) | inferred |
| 460 | 0x623c04 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x14f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x14f, 4) | inferred |
| 461 | 0x623c04 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x14f, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x14f, 4) | inferred |
| 462 | 0x623c04 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x14f, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x14f, 4) | inferred |
| 463 | 0x623c04 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x14f, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x14f, 4) | inferred |
| 464 | 0x623c04 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x14f, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x14f, 4) | inferred |
| 465 | 0x623c04 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x14f, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x14f, 4) | inferred |
| 466 | 0x623c04 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x14f, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x14f, 4) | inferred |
| 467 | 0x623c08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 468 | 0x623c08 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x623c08 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 470 | 0x623c08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001eb, 8), (const, 0x32, 8) | inferred |
| 471 | 0x623c0c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 472 | 0x623c10 | if ((register, 0x108, 1)) goto (ram, 0x623d08, 1) |  | (ram, 0x623d08, 1), (register, 0x108, 1) | inferred |
| 473 | 0x623c10 | (unique, 0x1000028f, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x1000028f, 4) | (ram, 0xd24864, 4) | inferred |
| 474 | 0x623c10 | (unique, 0x100002a3, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x100002a3, 4) | (ram, 0xd24868, 4) | inferred |
| 475 | 0x623c18 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x0, 4) | inferred |
| 476 | 0x623c18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 477 | 0x623c18 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 478 | 0x623c18 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x161, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x161, 4) | inferred |
| 479 | 0x623c18 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x161, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x161, 4) | inferred |
| 480 | 0x623c18 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x161, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x161, 4) | inferred |
| 481 | 0x623c18 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x161, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x161, 4) | inferred |
| 482 | 0x623c18 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x161, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x161, 4) | inferred |
| 483 | 0x623c18 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x161, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x161, 4) | inferred |
| 484 | 0x623c18 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x161, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x161, 4) | inferred |
| 485 | 0x623c18 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x161, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x161, 4) | inferred |
| 486 | 0x623c18 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x161, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x161, 4) | inferred |
| 487 | 0x623c18 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x161, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x161, 4) | inferred |
| 488 | 0x623c18 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x161, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x161, 4) | inferred |
| 489 | 0x623c18 | (unique, 0x1000027b, 4) = copy((ram, 0xd24864, 4)) | (unique, 0x1000027b, 4) | (ram, 0xd24864, 4) | inferred |
| 490 | 0x623c18 | (unique, 0x1000027f, 4) = copy((ram, 0xd24868, 4)) | (unique, 0x1000027f, 4) | (ram, 0xd24868, 4) | inferred |
| 491 | 0x623c34 | (ram, 0xd24868, 4) = copy((const, 0xb3bbbd2e, 4)) | (ram, 0xd24868, 4) | (const, 0xb3bbbd2e, 4) | inferred |
| 492 | 0x623c4c | (ram, 0xd24864, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xd24864, 4) | (const, 0xbf800000, 4) | inferred |
| 493 | 0x623c50 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 494 | 0x623c50 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x17d, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x17d, 4) | inferred |
| 495 | 0x623c50 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x17d, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x17d, 4) | inferred |
| 496 | 0x623c50 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x17d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x17d, 4) | inferred |
| 497 | 0x623c50 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x17d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x17d, 4) | inferred |
| 498 | 0x623c50 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x17d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x17d, 4) | inferred |
| 499 | 0x623c50 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x17d, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x17d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6239c8\n0x623b08"]
    BB1["Block 1\n0x623b0c\n0x623b1c"]
    BB2["Block 2\n0x623b20\n0x623b24"]
    BB3["Block 3\n0x623b28\n0x623b28"]
    BB4["Block 4\n0x623b2c\n0x623be0"]
    BB5["Block 5\n0x623be4\n0x623bf8"]
    BB6["Block 6\n0x623bfc\n0x623c10"]
    BB7["Block 7\n0x623c14\n0x623d04"]
    BB8["Block 8\n0x623d08\n0x623d30"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6239c8 | 0x623b08 | 0 | 2 |
| 1 | 0x623b0c | 0x623b1c | 1 | 2 |
| 2 | 0x623b20 | 0x623b24 | 1 | 2 |
| 3 | 0x623b28 | 0x623b28 | 1 | 1 |
| 4 | 0x623b2c | 0x623be0 | 3 | 2 |
| 5 | 0x623be4 | 0x623bf8 | 1 | 2 |
| 6 | 0x623bfc | 0x623c10 | 1 | 2 |
| 7 | 0x623c14 | 0x623d04 | 1 | 1 |
| 8 | 0x623d08 | 0x623d30 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6239c8\n0x623b0b"]
    BB1["Block 1\n0x623b0c\n0x623b1f"]
    BB2["Block 2\n0x623b20\n0x623b27"]
    BB3["Block 3\n0x623b28\n0x623b2b"]
    BB4["Block 4\n0x623b2c\n0x623be3"]
    BB5["Block 5\n0x623be4\n0x623bfb"]
    BB6["Block 6\n0x623bfc\n0x623c13"]
    BB7["Block 7\n0x623c14\n0x623d07"]
    BB8["Block 8\n0x623d08\n0x623d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6239c8 | 0x623b0b | 81 |
| 1 | 0x623b0c | 0x623b1f | 5 |
| 2 | 0x623b20 | 0x623b27 | 2 |
| 3 | 0x623b28 | 0x623b2b | 1 |
| 4 | 0x623b2c | 0x623be3 | 46 |
| 5 | 0x623be4 | 0x623bfb | 6 |
| 6 | 0x623bfc | 0x623c13 | 6 |
| 7 | 0x623c14 | 0x623d07 | 61 |
| 8 | 0x623d08 | 0x623d33 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6293f8, 8) |
| call_arg | callee: (ram, 0x628340, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x628a44, 8) |
| call_arg | callee: (ram, 0x6291bc, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawRadarMap["DrawRadarMap"]
    DrawMap_caller["DrawMap"]
    DrawMap_caller --> DrawRadarMap
    DrawRadarMask_callee["DrawRadarMask"]
    DrawRadarMap -->|"call"| DrawRadarMask_callee
    StreamRadarSections_callee["StreamRadarSections"]
    DrawRadarMap -->|"call"| StreamRadarSections_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarSection_callee["DrawRadarSection"]
    DrawRadarMap -->|"call"| DrawRadarSection_callee
    DrawRadarGangOverlay_callee["DrawRadarGangOverlay"]
    DrawRadarMap -->|"call"| DrawRadarGangOverlay_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawRadarMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawRadarMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawRadarMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawRadarMap -->|"call"| FindPlayerCentreOfWorldForMap_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawRadarMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawRadarMap -->|"call"| FindPlayerVehicle_callee
    atan2f_callee["atan2f"]
    DrawRadarMap -->|"call"| atan2f_callee
    CRGBA_callee["CRGBA"]
    DrawRadarMap -->|"call"| CRGBA_callee
    DrawAreaOnRadar_callee["DrawAreaOnRadar"]
    DrawRadarMap -->|"call"| DrawAreaOnRadar_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarMap -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMap` | `CRadar` | `0x623578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRadarMask` | `CRadar` | `0x6293f8` | `0x6239e8` | No | No |  |
| `StreamRadarSections` | `CRadar` | `0x628340` | `0x623a74` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623a80` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623a8c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623a98` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623aa4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623ab0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623abc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623ac8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623ad4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623ae0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623aec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623af8` | No | Yes | RwRenderStateSet |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623b40` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623b50` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623b64` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623b74` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623b84` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623b94` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623ba8` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623bb8` | No | No |  |
| `DrawRadarSection` | `CRadar` | `0x628a44` | `0x623bc8` | No | No |  |
| `DrawRadarGangOverlay` | `CRadar` | `0x6291bc` | `0x623bd0` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623bdc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623bec` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623c04` | No | Yes | FindPlayerVehicle |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x623c18` | No | Yes | FindPlayerCentreOfWorldForMap |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623c50` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623c68` | No | Yes | FindPlayerVehicle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x623c78` | No | Yes | atan2f |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623cec` | No | Yes | CRGBA |
| `DrawAreaOnRadar` | `CRadar` | `0x628ec4` | `0x623cfc` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623d10` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a3b8` | — | — | INDIRECTION | No | Yes |
| `0x8d75f8` | — | — | DATA | No | Yes |
| `0x6237e8` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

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

