# Function: `Render`

> **Qualified Name:** `CCheckpoint::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e8314` |
| **Signature** | `void Render(CCheckpoint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoint` |
| **Class** | `CCheckpoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 301 |
| **Body Range** | `0x7e8314` .. `0x7e87c7` |

## Function Metadata

**Comment:**

specialfx.cpp:3622
DWARF DIE: 1291e67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CCheckpoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e8314
 * Qualified namespace: CCheckpoint
 * Class / struct (namespace): CCheckpoint
 * Signature: void Render(CCheckpoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: PlaceMarker @ 0x7e7a50 | C3dMarkers
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: RenderOneXLUSprite @ 0x3226c0 | CSprite
 * TYPE: CCheckpoint * | CCheckpoint
 * TYPE: float | float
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
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: long | long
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
 */

/* specialfx.cpp:3622
   DWARF DIE: 1291e67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CCheckpoint * this) */

void __thiscall CCheckpoint::Render(CCheckpoint *this)

{
  RwReal RVar1;
  uint uVar2;
  uint8 r;
  uint8 g;
  uint8 b;
  uint8 a;
  int16 nRotRate;
  bool bVar3;
  bool bVar4;
  RwUInt8 r_00;
  RwUInt8 g_00;
  RwUInt8 b_00;
  RwUInt8 a_00;
  uint16 nPeriod;
  long lVar5;
  CVector *vecPosition;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  float local_88;
  float fStack_84;
  RwV3d local_80;
  RwV3d local_70;
  float local_64;
  
  switch(this->m_nType) {
  case 0:
  case 1:
  case 2:
    vecPosition = &this->m_pos;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool zCheck@[???]
                       Unresolved local var: float fWaterLevel@[???]
                       Unresolved local var: Int32 arrowRed@[???]
                       Unresolved local var: Int32 arrowGreen@[???]
                       Unresolved local var: Int32 arrowBlue@[???]
                       Unresolved local var: Int32 arrowAlpha@[???]
                       Unresolved local var: bool bRenderArrow@[???]
                       Unresolved local var: Int32 cylinderRed@[???]
                       Unresolved local var: Int32 cylinderGreen@[???]
                       Unresolved local var: Int32 cylinderBlue@[???]
                       Unresolved local var: Int32 cylinderAlpha@[???]
                       Unresolved local var: CVector aPos@[???] */
    bVar3 = CWaterLevel::GetWaterLevelNoWaves
                      ((vecPosition->super_RwV3d).x,(this->m_pos).super_RwV3d.y,
                       (this->m_pos).super_RwV3d.z,&local_64,(float *)0x0,(float *)0x0);
    if ((!bVar3) || (local_64 < (this->m_pos).super_RwV3d.z)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
      (this->m_pos).super_RwV3d.z = local_64;
    }
    r = (this->rwColour).super_RwRGBA_Base.field_0.field_0.red;
    g = (this->rwColour).super_RwRGBA_Base.field_0.field_0.green;
    b = (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue;
    a = (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha;
    local_70.x = (vecPosition->super_RwV3d).x;
    local_70.y = (vecPosition->super_RwV3d).y;
    local_70.z = (this->m_pos).super_RwV3d.z + 3.0;
    bVar4 = true;
    if (this->m_nType == 1) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ScreenCoors@[???] */
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpFinishFlagTex->raster);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
      bVar4 = CSprite::CalcScreenCoors(&local_70,&local_80,&fStack_84,&local_88,false,true);
      if (bVar4) {
        CSprite::RenderOneXLUSprite
                  (local_80.x,local_80.y,local_80.z,this->m_fSize * fStack_84 * 0.5,
                   this->m_fSize * local_88 * 0.5,
                   (this->rwColour).super_RwRGBA_Base.field_0.field_0.red,
                   (this->rwColour).super_RwRGBA_Base.field_0.field_0.green,
                   (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue,0xff,1.0 / local_80.z,
                   (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha,'\0','\0',0.0,0.0);
      }
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
      bVar4 = false;
    }
    C3dMarkers::PlaceMarker
              ((ulong)this->m_nIdentifier,2,vecPosition,this->m_fSize * 1.5,r,g,b,a,
               this->m_nPulsePeriod,this->m_fPulseFraction,1,0.0,0.0,0.0,bVar3);
    if (!bVar4) {
      return;
    }
    if (this->m_nType != 0) {
      return;
    }
                    /* Begin: inline void DirectionArrowSet(CVector pos, float fSize, Int32 r, Int32
                       g, Int32 b, Int32 a, float normalX, float normalY, float normalZ)
                       Begin: inline Int32 DirectionArrowFindFirstFreeSlot(void) */
    RVar1 = (this->m_pos).super_RwV3d.y;
    fVar6 = this->m_fSize;
    fVar7 = (this->m_pos).super_RwV3d.z;
    fVar8 = (this->m_pointDir).super_RwV3d.x;
    fVar10 = (this->m_pointDir).super_RwV3d.y;
    fVar9 = (this->m_pointDir).super_RwV3d.z;
    if (C3dMarkers::ms_directionArrows[0].bActive == false) {
      lVar5 = 0;
    }
    else if (C3dMarkers::ms_directionArrows[1].bActive == false) {
      lVar5 = 1;
    }
    else if (C3dMarkers::ms_directionArrows[2].bActive == false) {
      lVar5 = 2;
    }
    else if (C3dMarkers::ms_directionArrows[3].bActive == false) {
      lVar5 = 3;
    }
    else {
      if (C3dMarkers::ms_directionArrows[4].bActive != false) {
        return;
      }
      lVar5 = 4;
    }
    C3dMarkers::ms_directionArrows[lVar5].pos.super_RwV3d.x = (this->m_pos).super_RwV3d.x;
    C3dMarkers::ms_directionArrows[lVar5].pos.super_RwV3d.y = RVar1;
    C3dMarkers::ms_directionArrows[lVar5].normal.super_RwV3d.x = -fVar8;
    C3dMarkers::ms_directionArrows[lVar5].normal.super_RwV3d.y = -fVar10;
    C3dMarkers::ms_directionArrows[lVar5].normal.super_RwV3d.z = -fVar9;
    C3dMarkers::ms_directionArrows[lVar5].b = 0x40;
    C3dMarkers::ms_directionArrows[lVar5].a = 0xff;
    C3dMarkers::ms_directionArrows[lVar5].r = 0xff;
    C3dMarkers::ms_directionArrows[lVar5].g = 0x40;
    C3dMarkers::ms_directionArrows[lVar5].pos.super_RwV3d.z = fVar7 + 3.0;
    C3dMarkers::ms_directionArrows[lVar5].fSize = fVar6 / 1.6;
    C3dMarkers::ms_directionArrows[lVar5].bActive = true;
    return;
  case 3:
    CVar11 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = CVar11.super_RwV3d.x - (this->m_pos).super_RwV3d.x;
    fVar6 = this->m_fSize;
    fVar7 = CVar11.super_RwV3d.y - (this->m_pos).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = CVar11.super_RwV3d.z - (this->m_pos).super_RwV3d.z;
    if (SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8) < fVar6 + fVar6) {
      return;
    }
    uVar2 = this->m_nIdentifier;
    fVar10 = (this->m_pointDir).super_RwV3d.z;
    fVar7 = this->m_fPulseFraction;
    nRotRate = this->m_nRotateRate;
    fVar8 = (this->m_pointDir).super_RwV3d.x;
    fVar9 = (this->m_pointDir).super_RwV3d.y;
    nPeriod = this->m_nPulsePeriod;
    a_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha;
    b_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue;
    g_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.green;
    r_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.red;
    break;
  case 6:
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector pos@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar7 = (this->m_pointDir).super_RwV3d.x;
    fVar6 = this->m_multiSize;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = (this->m_pointDir).super_RwV3d.y;
    fVar9 = (this->m_pointDir).super_RwV3d.z;
    local_70.z = (this->m_pos).super_RwV3d.z + fVar6 * fVar9;
    local_70.y = (this->m_pos).super_RwV3d.y + fVar6 * fVar8;
    local_70.x = (this->m_pos).super_RwV3d.x + fVar6 * fVar7;
    C3dMarkers::PlaceMarker
              ((ulong)this->m_nIdentifier,4,(CVector *)&local_70,this->m_fSize,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.red,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.green,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha + 0xf0,this->m_nPulsePeriod,
               this->m_fPulseFraction,this->m_nRotateRate,fVar7,fVar8,fVar9,false);
    fVar7 = (this->m_pointDir).super_RwV3d.x;
    fVar6 = this->m_multiSize;
    fVar8 = (this->m_pointDir).super_RwV3d.y;
    fVar9 = (this->m_pointDir).super_RwV3d.z;
    local_70.z = (this->m_pos).super_RwV3d.z + fVar6 * (fVar9 + fVar9);
    local_70.y = (this->m_pos).super_RwV3d.y + fVar6 * (fVar8 + fVar8);
    local_70.x = (this->m_pos).super_RwV3d.x + fVar6 * (fVar7 + fVar7);
    C3dMarkers::PlaceMarker
              ((ulong)this->m_nIdentifier,4,(CVector *)&local_70,this->m_fSize,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.red,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.green,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha + 0xe0,this->m_nPulsePeriod,
               this->m_fPulseFraction,this->m_nRotateRate,fVar7,fVar8,fVar9,false);
    fVar6 = (this->m_pointDir).super_RwV3d.x;
    fVar9 = this->m_multiSize;
    fVar7 = (this->m_pointDir).super_RwV3d.y;
    fVar8 = (this->m_pointDir).super_RwV3d.z;
    local_70.z = (this->m_pos).super_RwV3d.z + fVar9 * fVar8 * 3.0;
    local_70.y = (this->m_pos).super_RwV3d.y + fVar9 * fVar7 * 3.0;
    local_70.x = (this->m_pos).super_RwV3d.x + fVar9 * fVar6 * 3.0;
    C3dMarkers::PlaceMarker
              ((ulong)this->m_nIdentifier,4,(CVector *)&local_70,this->m_fSize,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.red,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.green,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue,
               (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha + 0xd0,this->m_nPulsePeriod,
               this->m_fPulseFraction,this->m_nRotateRate,fVar6,fVar7,fVar8,false);
  case 4:
  case 5:
  case 7:
  case 8:
    uVar2 = this->m_nIdentifier;
    fVar7 = this->m_fPulseFraction;
    fVar6 = this->m_fSize;
    fVar9 = (this->m_pointDir).super_RwV3d.y;
    fVar10 = (this->m_pointDir).super_RwV3d.z;
    nRotRate = this->m_nRotateRate;
    fVar8 = (this->m_pointDir).super_RwV3d.x;
    nPeriod = this->m_nPulsePeriod;
    a_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha;
    b_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.blue;
    g_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.green;
    r_00 = (this->rwColour).super_RwRGBA_Base.field_0.field_0.red;
    break;
  default:
    goto switchD_007e8358_default;
  }
  C3dMarkers::PlaceMarker
            ((ulong)uVar2,4,&this->m_pos,fVar6,r_00,g_00,b_00,a_00,nPeriod,fVar7,nRotRate,fVar8,
             fVar9,fVar10,false);
switchD_007e8358_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e833c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 1 | `0x7e833c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e8358` | **BRANCHIND** | `` | `(unique, 0x4a500, 2)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x7e8360` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000871, 8)` | Load value from memory address |
| 4 | `0x7e8360` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e8360` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e8360` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e8364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e8370` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x7e8370` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x7e8370` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e8370` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e8370` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e8370` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e8370` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000879, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e8370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e8374` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 17 | `0x7e8374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e8374` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e8374` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e8374` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e8374` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e8374` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e8374` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e8374` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e8374` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e8374` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e8374` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e8374` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e8378` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x7e8378` | **CBRANCH** | `` | `(ram, 0x7e838c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7e8380` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7e8380` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e8380` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e8380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e8384` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 36 | `0x7e8388` | **CBRANCH** | `` | `(ram, 0x7e856c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7e838c` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x7e8390` | **BRANCH** | `` | `(ram, 0x7e8574, 1)` | Unconditional jump to target address |
| 39 | `0x7e8398` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 40 | `0x7e8398` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7e8398` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7e8398` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x7e8398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e8398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e8398` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e8398` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e8398` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e8398` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e8398` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e8398` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e83a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8)` | Load value from memory address |
| 52 | `0x7e83a0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e83a0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e83a0` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e83a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x7e83a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x7e83a4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e83a4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e83a4` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e83a4` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e83a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e83a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e83a8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 64 | `0x7e83ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x7e83ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7e83b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 67 | `0x7e83b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x7e83b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 69 | `0x7e83bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 70 | `0x7e83bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x7e83c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 72 | `0x7e83c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x7e83c4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 74 | `0x7e83c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 75 | `0x7e83cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 76 | `0x7e83d0` | **CBRANCH** | `` | `(ram, 0x7e87a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7e83d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7e83d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7e83d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x7e83d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x7e83d8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e83d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e83d8` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e83d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7e83dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x7e83dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7e83e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e1, 8)` | Load value from memory address |
| 88 | `0x7e83e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x7e83e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e83e0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e83e0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e83e0` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7e83e0` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7e83e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7e83e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x7e83e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e83e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x7e83e8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e83e8` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e83e8` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x100008f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e83e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001073, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7e83e8` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(unique, 0x10000c99, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e83ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x7e83ec` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7e83ec` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e83ec` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e83ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000107b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e83ec` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(unique, 0x10000ca9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e83f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x7e83f0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e83f0` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e83f0` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e83f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001083, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e83f0` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(unique, 0x10000cb9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7e83f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cc9, 8)` | Load value from memory address |
| 116 | `0x7e83f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7e83f4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e83f4` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7e83f4` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x1000108b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e83f4` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x7e83f8` | **BRANCH** | `` | `(ram, 0x7e8558, 1)` | Unconditional jump to target address |
| 122 | `0x7e83fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x7e83fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000931, 8)` | Load value from memory address |
| 124 | `0x7e83fc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e83fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e83fc` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7e83fc` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7e83fc` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7e83fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000939, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7e8400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x7e8400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7e8404` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000949, 8)` | Load value from memory address |
| 133 | `0x7e8404` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x7e8404` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7e8404` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e8404` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7e8404` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e8404` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e8404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000951, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7e8408` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 141 | `0x7e8408` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 142 | `0x7e8408` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e8408` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e8408` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e8408` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e8408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000961, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7e8408` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000971, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e8410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7e8414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 150 | `0x7e8414` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x7e8418` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 152 | `0x7e8418` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x7e841c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 154 | `0x7e841c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x7e8420` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 156 | `0x7e8420` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 157 | `0x7e8420` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 158 | `0x7e8428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x7e8428` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e8428` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7e8428` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e8428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fdb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e8428` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e842c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x7e842c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x7e842c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e8430` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 168 | `0x7e8430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x7e8430` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e8430` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7e8434` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x7e8434` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7e8438` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 174 | `0x7e8438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e843c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x7e843c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e843c` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e843c` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000991, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7e843c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fe3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7e843c` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x7e8440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x7e8440` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7e8440` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7e8440` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x100009a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e8440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000feb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e8440` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000d11, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e8444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d21, 8)` | Load value from memory address |
| 188 | `0x7e8444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e8444` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e8444` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e8444` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000ff3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e8444` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e8448` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Integer addition |
| 194 | `0x7e8454` | **CALL** | `` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique, ...` | Direct function call |
| 195 | `0x7e8454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e8454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e8454` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e8454` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e8454` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e8454` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e8454` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e8454` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e8454` | **CAST** | `(unique, 0x10000ffb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x7e8458` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 205 | `0x7e8458` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b9, 8)` | Load value from memory address |
| 206 | `0x7e8458` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7e8458` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7e8458` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7e8458` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7e8458` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7e8458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7e845c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x7e845c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7e8460` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d1, 8)` | Load value from memory address |
| 215 | `0x7e8460` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 216 | `0x7e8460` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7e8460` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7e8460` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7e8460` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7e8460` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e8460` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7e8464` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x7e8464` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x7e8464` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7e8464` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7e8464` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7e8464` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7e8464` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7e8464` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e8468` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 231 | `0x7e8470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 232 | `0x7e8470` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x7e8474` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 234 | `0x7e8478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 235 | `0x7e8478` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x7e847c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 237 | `0x7e8480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 238 | `0x7e8480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x7e8484` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 240 | `0x7e8484` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 241 | `0x7e8484` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 242 | `0x7e848c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x7e848c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e848c` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e848c` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7e848c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001003, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e848c` | **PTRSUB** | `(unique, 0x10001003, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x7e8490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x7e8490` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x7e8490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7e8494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 252 | `0x7e8494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x7e8494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7e8494` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e8498` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 256 | `0x7e8498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7e849c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 258 | `0x7e849c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7e84a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x7e84a0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7e84a0` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7e84a0` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7e84a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000100b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7e84a0` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10000d59, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x7e84a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 266 | `0x7e84a4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7e84a4` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7e84a4` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7e84a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001013, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7e84a4` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(unique, 0x10000d69, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x7e84a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d79, 8)` | Load value from memory address |
| 272 | `0x7e84a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7e84a8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7e84a8` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7e84a8` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(unique, 0x1000101b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7e84a8` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x7e84ac` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Integer addition |
| 278 | `0x7e84b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7e84bc` | **CALL** | `` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique, ...` | Direct function call |
| 280 | `0x7e84bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e84bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e84bc` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e84bc` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e84bc` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e84bc` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e84bc` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e84bc` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e84bc` | **CAST** | `(unique, 0x10001023, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x7e84c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 290 | `0x7e84c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8)` | Load value from memory address |
| 291 | `0x7e84c0` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7e84c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7e84c0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7e84c0` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7e84c0` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7e84c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7e84c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x7e84c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e84c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 300 | `0x7e84c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 301 | `0x7e84c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7e84c8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7e84c8` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7e84c8` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7e84c8` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7e84c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7e84cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 308 | `0x7e84cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 309 | `0x7e84cc` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7e84cc` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7e84cc` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7e84cc` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7e84cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7e84cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7e84d4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 316 | `0x7e84d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 317 | `0x7e84d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x7e84dc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 319 | `0x7e84e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 320 | `0x7e84e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 321 | `0x7e84e4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x7e84e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 323 | `0x7e84e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 324 | `0x7e84ec` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 325 | `0x7e84ec` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 326 | `0x7e84ec` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 327 | `0x7e84f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x7e84f4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7e84f4` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7e84f4` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(unique, 0x10000a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7e84f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000102b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7e84f4` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(unique, 0x10000da1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e84f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x7e84f8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x7e84f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7e84fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 337 | `0x7e84fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 338 | `0x7e84fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7e84fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7e8500` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 341 | `0x7e8500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7e8504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 343 | `0x7e8504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7e8508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 345 | `0x7e8508` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7e8508` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7e8508` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7e8508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001033, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7e8508` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x10000db1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x7e850c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x7e850c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7e850c` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7e850c` | **PTRSUB** | `(unique, 0x10000dc1, 8)` | `(unique, 0x10000ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7e850c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000103b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7e850c` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(unique, 0x10000dc1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x7e8510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dd1, 8)` | Load value from memory address |
| 357 | `0x7e8510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7e8510` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7e8510` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7e8510` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x10001043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7e8510` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x7e8514` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Integer addition |
| 363 | `0x7e851c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7e8528` | **CALL** | `` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique, ...` | Direct function call |
| 365 | `0x7e8528` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e8528` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e8528` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e8528` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e8528` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e8528` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e8528` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e8528` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e8528` | **CAST** | `(unique, 0x1000104b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 374 | `0x7e852c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x7e852c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x7e852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7e852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7e852c` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7e852c` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7e852c` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7e852c` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7e852c` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7e852c` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7e852c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7e8530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 386 | `0x7e8530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 387 | `0x7e8530` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7e8530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7e8534` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 390 | `0x7e8534` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 391 | `0x7e8534` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7e8534` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7e8534` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7e8534` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7e8534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ac9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7e8534` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ad9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7e8538` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 398 | `0x7e8538` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7e853c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae9, 8)` | Load value from memory address |
| 400 | `0x7e853c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7e853c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7e853c` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7e8540` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 404 | `0x7e8540` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7e8544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x7e8544` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7e8544` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7e8544` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7e8544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001053, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7e8544` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x7e8548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 412 | `0x7e8548` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7e8548` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7e8548` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000b01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7e8548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000105b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7e8548` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0x10000df9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x7e854c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 418 | `0x7e854c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7e854c` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7e854c` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7e854c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001063, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7e854c` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(unique, 0x10000e09, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x7e8550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e19, 8)` | Load value from memory address |
| 424 | `0x7e8550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7e8550` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7e8550` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7e8550` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0x1000106b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7e8550` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(unique, 0x10000b21, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 429 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x4038, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7e8558` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7e8558` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7e8558` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7e8558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7e8558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7e8558` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7e8558` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7e8558` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7e8558` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7e8558` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7e8558` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7e8558` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e8564` | **CALL** | `` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (register...` | Direct function call |
| 451 | `0x7e8564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7e8564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7e8564` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e8564` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e8564` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e8564` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e8564` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e8564` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e8568` | **BRANCH** | `` | `(ram, 0x7e87a4, 1)` | Unconditional jump to target address |
| 460 | `0x7e856c` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 461 | `0x7e8570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4)` | Store value to memory address |
| 462 | `0x7e8570` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7e8570` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7e8570` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7e8570` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e8570` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e8570` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e8570` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7e8570` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7e8570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7e8574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x7e8574` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7e8574` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7e8574` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7e8574` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7e8574` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7e8574` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7e8574` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7e8574` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7e8574` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7e8574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7e8578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e31, 8)` | Load value from memory address |
| 483 | `0x7e8578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7e8578` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7e8578` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7e8578` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(unique, 0x10001093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7e8578` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x10000b49, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 488 | `0x7e857c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x7e857c` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7e857c` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7e857c` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000b51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7e857c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000109b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7e857c` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000e39, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x7e8580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 495 | `0x7e8580` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7e8580` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7e8580` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7e8580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7e8580` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x7e8584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 501 | `0x7e8584` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7e8584` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7e8584` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7e8584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010ab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7e8584` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0x10000e59, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 506 | `0x7e8590` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7e8590` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7e8590` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7e8590` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7e8590` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 511 | `0x7e8590` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa3, 8)` | Load value from memory address |
| 512 | `0x7e8590` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb3, 8)` | Load value from memory address |
| 513 | `0x7e859c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 514 | `0x7e85a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000669, 8)` | Load value from memory address |
| 515 | `0x7e85a8` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7e85ac` | **COPY** | `(unique, 0x10000126, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 517 | `0x7e85b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 518 | `0x7e85b4` | **CBRANCH** | `` | `(ram, 0x7e86a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7e85c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000671, 8)` | Load value from memory address |
| 520 | `0x7e85c8` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(ram, 0xdfe420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7e85cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 522 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e85cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e85cc` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e85cc` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e85cc` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e85cc` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e85cc` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e85cc` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e85d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 536 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e85d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e85d8` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e85d8` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e85d8` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e85d8` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e85d8` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e85d8` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e85e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 550 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e85e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e85e4` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7e85e4` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e85e4` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e85e4` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e85e4` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e85e4` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e85f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 564 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7e85f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e85f0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e85f0` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e85f0` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7e85f0` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7e85f0` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7e85f0` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7e85fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 578 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e85fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e85fc` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e85fc` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e85fc` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e85fc` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e85fc` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e85fc` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e8600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7e8604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7e8608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7e860c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7e8618` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 596 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e8618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e8618` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e8618` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e8618` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e8618` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e8618` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e8618` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e861c` | **CBRANCH** | `` | `(ram, 0x7e8674, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 610 | `0x7e8620` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x7e8620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7e8630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 613 | `0x7e8630` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7e8630` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7e8630` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7e8630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010b3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7e8630` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0x10000e69, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x7e8634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 619 | `0x7e8634` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7e8634` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7e8634` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7e8634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010bb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7e8634` | **PTRSUB** | `(unique, 0x100010bb, 8)` | `(unique, 0x10000e79, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 624 | `0x7e8638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 625 | `0x7e8638` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7e8638` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7e8638` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0x10000ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7e8638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010c3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7e8638` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0x10000e89, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 630 | `0x7e863c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e99, 8)` | Load value from memory address |
| 631 | `0x7e863c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x7e863c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7e863c` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7e863c` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(unique, 0x100010cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7e863c` | **PTRSUB** | `(unique, 0x100010cb, 8)` | `(unique, 0x10000bb1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x7e8644` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| 637 | `0x7e8648` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 638 | `0x7e8650` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 639 | `0x7e8654` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 640 | `0x7e8658` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point division |
| 641 | `0x7e8670` | **CALL** | `` | `(ram, 0x3226c0, 8), (stack, 0xffffffffffffff80, 4), (stack, 0xfffffff...` | Direct function call |
| 642 | `0x7e8670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e8670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e8670` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e8670` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e8670` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e8670` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e8670` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e8670` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e8674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7e8674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7e8674` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7e8674` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7e8674` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7e8674` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7e8674` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7e8674` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7e867c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 659 | `0x7e867c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e867c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e867c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e867c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e867c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e867c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e867c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e867c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7e8688` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 668 | `0x7e8688` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7e8688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7e8688` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e8688` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e8688` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e8688` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e8688` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e8688` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e8694` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 677 | `0x7e8694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e8694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e8694` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e8694` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e8694` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e8694` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e8694` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e8694` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e86a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 686 | `0x7e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e86a0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e86a0` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e86a0` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e86a0` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e86a0` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e86a0` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e86a4` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 695 | `0x7e86a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 696 | `0x7e86a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 697 | `0x7e86a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7e86a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7e86a8` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000125, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7e86a8` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7e86a8` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7e86a8` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7e86a8` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7e86a8` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7e86a8` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7e86a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7e86a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x7e86ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 709 | `0x7e86ac` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 710 | `0x7e86ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7e86b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 712 | `0x7e86b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7e86b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 714 | `0x7e86e8` | **CALL** | `` | `(ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x2, 2), (register...` | Direct function call |
| 715 | `0x7e86e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7e86e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e86e8` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e86e8` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e86e8` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e86e8` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7e86e8` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7e86e8` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7e86ec` | **CBRANCH** | `` | `(ram, 0x7e87a4, 1), (unique, 0x10000f99, 1)` | Conditional branch based on boolean condition |
| 724 | `0x7e86ec` | **BOOL_NEGATE** | `(unique, 0x10000f99, 1)` | `(unique, 0x10000123, 1)` | Boolean NOT (logical negation) |
| 725 | `0x7e86f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 726 | `0x7e86f0` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7e86f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 728 | `0x7e86f4` | **CBRANCH** | `` | `(ram, 0x7e87a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 729 | `0x7e86fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8)` | Load value from memory address |
| 730 | `0x7e86fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 731 | `0x7e86fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7e86fc` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7e86fc` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7e86fc` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7e86fc` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7e86fc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000bc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7e8700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x7e8700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7e8704` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 740 | `0x7e8704` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd1, 8)` | Load value from memory address |
| 741 | `0x7e8704` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7e8704` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7e8704` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7e8704` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7e8704` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7e8704` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bd9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7e870c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 748 | `0x7e870c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 749 | `0x7e870c` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7e870c` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7e870c` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7e870c` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7e870c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000be9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7e870c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bf9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7e8714` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 756 | `0x7e8714` | **CBRANCH** | `` | `(ram, 0x7e8740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 757 | `0x7e871c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 758 | `0x7e871c` | **CBRANCH** | `` | `(ram, 0x7e8748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 759 | `0x7e8724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe518, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 760 | `0x7e8724` | **CBRANCH** | `` | `(ram, 0x7e8750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 761 | `0x7e872c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe548, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 762 | `0x7e872c` | **CBRANCH** | `` | `(ram, 0x7e8758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 763 | `0x7e8734` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe578, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 764 | `0x7e8734` | **CBRANCH** | `` | `(ram, 0x7e87a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 765 | `0x7e8738` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 766 | `0x7e873c` | **BRANCH** | `` | `(ram, 0x7e875c, 1)` | Unconditional jump to target address |
| 767 | `0x7e8740` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 768 | `0x7e8744` | **BRANCH** | `` | `(ram, 0x7e875c, 1)` | Unconditional jump to target address |
| 769 | `0x7e8748` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 770 | `0x7e874c` | **BRANCH** | `` | `(ram, 0x7e875c, 1)` | Unconditional jump to target address |
| 771 | `0x7e8750` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 772 | `0x7e8754` | **BRANCH** | `` | `(ram, 0x7e875c, 1)` | Unconditional jump to target address |
| 773 | `0x7e8758` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 774 | `0x7e875c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7e8760` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x7e8760` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000129, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x7e8774` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 778 | `0x7e8778` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 779 | `0x7e877c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 780 | `0x7e8780` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 781 | `0x7e8788` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fcccccd, 4)` | Floating-point division |
| 782 | `0x7e878c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec1, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 783 | `0x7e878c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 784 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e878c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e878c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7e878c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7e878c` | **PTRADD** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000131, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x7e878c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x7e878c` | **PTRADD** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000141, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x7e878c` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x7e878c` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x7e878c` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x7e878c` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(unique, 0x10000c09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x7e878c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c11, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x7e8790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed1, 8), (register, 0x5040, 4)` | Store value to memory address |
| 807 | `0x7e8790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 808 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7e8790` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7e8790` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7e8790` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7e8790` | **PTRADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000171, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x7e8790` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007e9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x7e8790` | **PTRADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000181, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x7e8790` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x7e8790` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7e8790` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7e8790` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(unique, 0x10000c21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7e8790` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7e8794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 831 | `0x7e8794` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7e8794` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7e8794` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7e8794` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7e8794` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7e8794` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7e8794` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x7e8794` | **PTRADD** | `(unique, 0x10000811, 8)` | `(unique, 0x10000191, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x7e8794` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000811, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x7e8794` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x7e8794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x7e8798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbb, 8), (const, 0x40, 4)` | Store value to memory address |
| 843 | `0x7e8798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fcb, 8), (const, 0xff, 4)` | Store value to memory address |
| 844 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7e8798` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7e8798` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7e8798` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7e8798` | **PTRADD** | `(unique, 0x10000829, 8)` | `(unique, 0x100001a1, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x7e8798` | **PTRADD** | `(unique, 0x10000839, 8)` | `(unique, 0x100001b1, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x7e8798` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(unique, 0x10000839, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x7e8798` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000839, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x7e8798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc3, 8), (const, 0xff, 4)` | Store value to memory address |
| 863 | `0x7e8798` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x10000829, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7e8798` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000829, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x7e8798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd3, 8), (const, 0x40, 4)` | Store value to memory address |
| 866 | `0x7e879c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 867 | `0x7e879c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 868 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7e879c` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7e879c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x7e879c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7e879c` | **PTRADD** | `(unique, 0x10000849, 8)` | `(unique, 0x10000151, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x7e879c` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000849, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x7e879c` | **PTRADD** | `(unique, 0x10000861, 8)` | `(unique, 0x10000161, 8), (register, 0x4058, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x7e879c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000861, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x7e879c` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7e879c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x7e87a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c59, 8), (const, 0x1, 1)` | Store value to memory address |
| 889 | `0x7e87a0` | **INDIRECT** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7e87a0` | **INDIRECT** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7e87a0` | **INDIRECT** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7e87a0` | **INDIRECT** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7e87a0` | **INDIRECT** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7e87a0` | **INDIRECT** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7e87a0` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7e87a4` | **MULTIEQUAL** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8), (ram, 0xdfe420, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7e87a4` | **MULTIEQUAL** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7e87a4` | **MULTIEQUAL** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7e87a4` | **MULTIEQUAL** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1), (ram, 0xdfe518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7e87a4` | **MULTIEQUAL** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1), (ram, 0xdfe548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7e87a4` | **MULTIEQUAL** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1), (ram, 0xdfe578, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7e87c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 903 | `0x7e87c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 904 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 905 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 906 | `0x7e87c4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 907 | `0x7e87c4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 908 | `0x7e87c4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 909 | `0x7e87c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 910 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 911 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 912 | `0x7e87c4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 913 | `0x7e87c4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 914 | `0x7e87c4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 915 | `0x7e87c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 916 | `0x7e87c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 917 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 918 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 919 | `0x7e87c4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 920 | `0x7e87c4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 921 | `0x7e87c4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 922 | `0x7e87c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 923 | `0x7e87c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 924 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 925 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 926 | `0x7e87c4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 927 | `0x7e87c4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 928 | `0x7e87c4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 929 | `0x7e87c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 930 | `0x7e87c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 931 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 932 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 933 | `0x7e87c4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 934 | `0x7e87c4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 935 | `0x7e87c4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 936 | `0x7e87c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 937 | `0x7e87c4` | **COPY** | `(ram, 0xdfe420, 8)` | `(ram, 0xdfe420, 8)` | Direct copy/assignment of a value |
| 938 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 939 | `0x7e87c4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 940 | `0x7e87c4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 941 | `0x7e87c4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 942 | `0x7e87c4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 943 | `0x7e87c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4120 | 4300 | 180 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3397 | 3397 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3397 | 3398 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3398 | 3399 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3399 | 3400 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3400 | 3401 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3401 | 3402 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3402 | 3403 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 932 | 3403 | 2471 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3443 | 3443 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3443 | 3444 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3444 | 3445 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3445 | 3446 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3446 | 3447 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3447 | 3448 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3448 | 3449 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 977 | 3449 | 2472 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3420 | 3420 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3420 | 3421 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3421 | 3422 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3422 | 3423 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3423 | 3424 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3424 | 3425 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3425 | 3426 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 927 | 3426 | 2499 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3570 | 3570 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1211 | 3570 | 2359 |
| local_70 | (register, 0x4040, 8) | ? | — | 3525 | 4640 | 1115 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3522 | 3541 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3522 | 3540 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3514 | 3519 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3519 | 3519 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3516 | 3520 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3520 | 3520 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3518 | 3521 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3521 | 3541 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3540 | 3541 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3523 | 3540 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3523 | 3523 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3525 | 3526 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3526 | 3527 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3527 | 3528 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3528 | 3529 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3529 | 3530 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3530 | 3538 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3531 | 3538 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3532 | 3538 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3532 | 3533 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3533 | 3534 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3534 | 3535 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3535 | 3537 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3536 | 3537 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3536 | 3536 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 130 | 3296 | 3166 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 129 | 3296 | 3167 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 642 | 3296 | 2654 |
| RVar1 | (unique, 0x48000, 4) | ? | — | 1072 | 1183 | 111 |
| a | (unique, 0x4a100, 1) | ? | — | 763 | 1059 | 296 |
| b | (unique, 0x4a100, 1) | ? | — | 760 | 1059 | 299 |
| g | (unique, 0x4a100, 1) | ? | — | 757 | 1059 | 302 |
| r | (unique, 0x4a100, 1) | ? | — | 754 | 1059 | 305 |
| r_00 | (unique, 0x4a100, 1) | ? | — | 177 | 3249 | 3072 |
| r_00 | (unique, 0x4a100, 1) | ? | — | 684 | 3249 | 2565 |
| r_00 | (register, 0x4018, 1) | ? | — | 195 | 3249 | 3054 |
| bVar4 | (unique, 0x10000123, 1) | ? | — | 3879 | 4628 | 749 |
| bVar4 | (unique, 0x10000125, 1) | ? | — | 3879 | 3881 | 2 |
| bVar4 | (unique, 0x10000126, 1) | ? | — | 3879 | 3882 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 868 | 873 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 716 | 719 | 3 |
| bVar3 | (register, 0x40c8, 1) | ? | — | 1059 | 3878 | 2819 |
| bVar3 | (register, 0x40c8, 1) | ? | — | 3876 | 3878 | 2 |
| bVar3 | (register, 0x40c8, 1) | ? | — | 3877 | 3878 | 1 |
| nRotRate | (unique, 0x4a500, 2) | ? | — | 195 | 3297 | 3102 |
| nRotRate | (unique, 0x4a500, 2) | ? | — | 156 | 3297 | 3141 |
| nRotRate | (unique, 0x4a500, 2) | ? | — | 657 | 3297 | 2640 |
| nPeriod | (unique, 0x4a500, 2) | ? | — | 165 | 3237 | 3072 |
| nPeriod | (unique, 0x4a500, 2) | ? | — | 672 | 3237 | 2565 |
| nPeriod | (register, 0x4038, 2) | ? | — | 195 | 3237 | 3042 |
| a_00 | (unique, 0x4a100, 1) | ? | — | 168 | 3240 | 3072 |
| a_00 | (unique, 0x4a100, 1) | ? | — | 675 | 3240 | 2565 |
| a_00 | (register, 0x4030, 1) | ? | — | 195 | 3240 | 3045 |
| b_00 | (unique, 0x4a100, 1) | ? | — | 171 | 3243 | 3072 |
| b_00 | (unique, 0x4a100, 1) | ? | — | 678 | 3243 | 2565 |
| b_00 | (register, 0x4028, 1) | ? | — | 195 | 3243 | 3048 |
| g_00 | (unique, 0x4a100, 1) | ? | — | 174 | 3246 | 3072 |
| g_00 | (unique, 0x4a100, 1) | ? | — | 681 | 3246 | 2565 |
| g_00 | (register, 0x4020, 1) | ? | — | 195 | 3246 | 3051 |
| fVar7 | (register, 0x5020, 4) | ? | — | 195 | 2224 | 2029 |
| fVar7 | (register, 0x5020, 4) | ? | — | 132 | 2224 | 2092 |
| fVar7 | (register, 0x5020, 4) | ? | — | 651 | 2224 | 1573 |
| fVar7 | (register, 0x5020, 4) | ? | — | 598 | 603 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1083 | 1167 | 84 |
| fVar7 | (register, 0x5040, 4) | ? | — | 204 | 307 | 103 |
| fVar7 | (register, 0x5040, 4) | ? | — | 315 | 433 | 118 |
| fVar7 | (register, 0x5060, 4) | ? | — | 465 | 564 | 99 |
| fVar6 | (register, 0x5000, 4) | ? | — | 195 | 2101 | 1906 |
| fVar6 | (register, 0x5000, 4) | ? | — | 138 | 2101 | 1963 |
| fVar6 | (register, 0x5000, 4) | ? | — | 593 | 2101 | 1508 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1077 | 1173 | 96 |
| fVar6 | (register, 0x5020, 4) | ? | — | 210 | 251 | 41 |
| fVar6 | (register, 0x5020, 4) | ? | — | 321 | 370 | 49 |
| fVar6 | (register, 0x5040, 4) | ? | — | 441 | 564 | 123 |
| vecPosition | (register, 0x40a0, 8) | ? | — | 1059 | 4638 | 3579 |
| lVar5 | (register, 0x4058, 8) | ? | — | 2027 | 4332 | 2305 |
| lVar5 | (register, 0x4058, 8) | ? | — | 1133 | 2027 | 894 |
| lVar5 | (register, 0x4058, 8) | ? | — | 1201 | 2027 | 826 |
| lVar5 | (register, 0x4058, 8) | ? | — | 1202 | 2027 | 825 |
| lVar5 | (register, 0x4058, 8) | ? | — | 1204 | 2027 | 823 |
| lVar5 | (register, 0x4058, 8) | ? | — | 1206 | 2027 | 821 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 567 | 1272 | 705 |
| fVar10 | (register, 0x5080, 4) | ? | — | 195 | 2579 | 2384 |
| fVar10 | (register, 0x5080, 4) | ? | — | 150 | 2579 | 2429 |
| fVar10 | (register, 0x5080, 4) | ? | — | 645 | 2579 | 1934 |
| fVar10 | (register, 0x5080, 4) | ? | — | 1097 | 1157 | 60 |
| fVar9 | (register, 0x5060, 4) | ? | — | 195 | 2464 | 2269 |
| fVar9 | (register, 0x5060, 4) | ? | — | 144 | 2464 | 2320 |
| fVar9 | (register, 0x5060, 4) | ? | — | 666 | 2464 | 1798 |
| fVar9 | (register, 0x5060, 4) | ? | — | 587 | 613 | 26 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1103 | 1162 | 59 |
| fVar9 | (register, 0x5080, 4) | ? | — | 234 | 307 | 73 |
| fVar9 | (register, 0x5080, 4) | ? | — | 345 | 433 | 88 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 447 | 500 | 53 |
| fVar8 | (register, 0x5040, 4) | ? | — | 195 | 2349 | 2154 |
| fVar8 | (register, 0x5040, 4) | ? | — | 159 | 2349 | 2190 |
| fVar8 | (register, 0x5040, 4) | ? | — | 660 | 2349 | 1689 |
| fVar8 | (register, 0x5040, 4) | ? | — | 608 | 615 | 7 |
| fVar8 | (register, 0x5040, 4) | ? | — | 1089 | 1152 | 63 |
| fVar8 | (register, 0x5060, 4) | ? | — | 228 | 307 | 79 |
| fVar8 | (register, 0x5060, 4) | ? | — | 339 | 433 | 94 |
| fVar8 | (register, 0x5080, 4) | ? | — | 471 | 564 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCheckpoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7e852c | MULTIEQUAL@0x7e8558 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7e8558 | INDIRECT@0x7e8564 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7e8674 | INDIRECT@0x7e867c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7e86a8 | INDIRECT@0x7e86e8 |
| uVar2 | (unique, 0x48f00, 4) | 0x7e8558 | INT_ZEXT@0x7e852c |
| r_00 | (register, 0x4018, 1) | 0x7e8558 | CALL@0x7e8564 |
| bVar4 | (unique, 0x10000123, 1) | 0x7e86a8 | BOOL_NEGATE@0x7e86ec |
| bVar3 | (register, 0x40c8, 1) | 0x7e8574 | CALL@0x7e86e8 |
| nRotRate | (unique, 0x4a500, 2) | 0x7e8558 | CALL@0x7e8564 |
| nPeriod | (register, 0x4038, 2) | 0x7e8558 | CALL@0x7e8564 |
| a_00 | (register, 0x4030, 1) | 0x7e8558 | CALL@0x7e8564 |
| b_00 | (register, 0x4028, 1) | 0x7e8558 | CALL@0x7e8564 |
| g_00 | (register, 0x4020, 1) | 0x7e8558 | CALL@0x7e8564 |
| fVar7 | (register, 0x5020, 4) | 0x7e8558 | CALL@0x7e8564 |
| fVar6 | (register, 0x5000, 4) | 0x7e8558 | CALL@0x7e8564 |
| lVar5 | (register, 0x4058, 8) | 0x7e875c | PTRADD@0x7e8760, PTRADD@0x7e878c, PTRADD@0x7e878c, PTRADD@0x7e8790, PTRADD@0x7e8790, PT... |
| fVar10 | (register, 0x5080, 4) | 0x7e8558 | CALL@0x7e8564 |
| fVar9 | (register, 0x5060, 4) | 0x7e8558 | CALL@0x7e8564 |
| fVar8 | (register, 0x5040, 4) | 0x7e8558 | CALL@0x7e8564 |

### SSA Def-Use Graph

Nodes: 130 | Edges: 395

## Decompiler AST

Nodes: 1921 | Edges: 1920

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e8314 | — |
| block_1 | BlockNode | B1 | 0x7e83fc | — |
| block_2 | BlockNode | B2 | 0x7e852c | — |
| block_3 | BlockNode | B3 | 0x7e8394 | — |
| block_4 | BlockNode | B4 | 0x7e87a4 | — |
| block_5 | BlockNode | B5 | 0x7e83d4 | — |
| block_6 | BlockNode | B6 | 0x7e8558 | — |
| block_7 | BlockNode | B7 | 0x7e87a4 | — |
| block_8 | BlockNode | B8 | 0x7e835c | — |
| block_9 | BlockNode | B9 | 0x7e837c | — |
| block_10 | BlockNode | B10 | 0x7e838c | — |
| block_11 | BlockNode | B11 | 0x7e856c | — |
| block_12 | BlockNode | B12 | 0x7e8574 | — |
| block_13 | BlockNode | B13 | 0x7e85b8 | — |
| block_14 | BlockNode | B14 | 0x7e8620 | — |
| block_15 | BlockNode | B15 | 0x7e8674 | — |
| block_16 | BlockNode | B16 | 0x7e86a8 | — |
| block_17 | BlockNode | B17 | 0x7e86f0 | — |
| block_18 | BlockNode | B18 | 0x7e86f8 | — |
| block_19 | BlockNode | B19 | 0x7e8740 | — |
| block_20 | BlockNode | B20 | 0x7e8718 | — |
| block_21 | BlockNode | B21 | 0x7e8748 | — |
| block_22 | BlockNode | B22 | 0x7e8720 | — |
| block_23 | BlockNode | B23 | 0x7e8750 | — |
| block_24 | BlockNode | B24 | 0x7e8728 | — |
| block_25 | BlockNode | B25 | 0x7e8758 | — |
| block_26 | BlockNode | B26 | 0x7e8730 | — |
| block_27 | BlockNode | B27 | 0x7e87a4 | — |
| block_28 | BlockNode | B28 | 0x7e8738 | — |
| block_29 | BlockNode | B29 | 0x7e875c | — |
| block_30 | BlockNode | B30 | 0x7e87a4 | — |
| block_31 | BlockNode | B31 | 0x7e87a4 | — |
| stmt_0 | StmtNode | load | 0x7e833c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e833c | 1 |
| expr_3 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7e8358 | 2 |
| expr_5 | ExprNode | None (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | load | 0x7e8360 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000871, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e8360 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8360 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e8360 | 6 |
| expr_13 | ExprNode | (unique, 0x10000871, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e8364 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7e8370 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7e8370 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e8370 | 10 |
| expr_21 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e8370 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e8370 | 12 |
| expr_25 | ExprNode | (unique, 0x10000879, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e8370 | 13 |
| expr_27 | ExprNode | (unique, 0x10000889, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e8370 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000879, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e8370 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000889, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7e8374 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7e8374 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2cc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e8374 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2cc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e8374 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2cc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e8374 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2cc, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e8374 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2cc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e8374 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2cc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e8374 | 23 |
| expr_47 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x2cc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e8374 | 24 |
| expr_49 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x2cc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e8374 | 25 |
| expr_51 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x2cc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e8374 | 26 |
| expr_53 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x2cc, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e8374 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x2cc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e8374 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x2cc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e8378 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x7e8378 | 30 |
| expr_61 | ExprNode | None (ram, 0x7e838c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7e8380 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e8380 | 32 |
| expr_65 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e8380 | 33 |
| expr_67 | ExprNode | (unique, 0x10000899, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e8380 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000899, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e8384 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7e8388 | 36 |
| expr_73 | ExprNode | None (ram, 0x7e856c, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e838c | 37 |
| expr_75 | ExprNode | (register, 0x40c8, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x7e8390 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e8574, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7e8398 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e8398 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e8398 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e8398 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e8398 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x237, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e8398 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x237, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e8398 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x237, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e8398 | 46 |
| expr_93 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x237, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e8398 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x237, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e8398 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x237, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e8398 | 49 |
| expr_99 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x237, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e8398 | 50 |
| expr_101 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x237, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7e83a0 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100008a9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e83a0 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e83a0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000219, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e83a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100008a9, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7e83a4 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7e83a4 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e83a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e83a4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e83a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e83a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e83a4 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008b1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e83a4 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008c1, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e83a8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7e83ac | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e83ac | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e83b0 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e83b4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e83b8 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e83bc | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e83bc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e83c0 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e83c0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e83c4 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e83c8 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e83cc | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7e83d0 | 76 |
| expr_153 | ExprNode | None (ram, 0x7e87a4, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7e83d4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e83d4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7e83d8 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7e83d8 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e83d8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e83d8 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e83d8 | 83 |
| expr_167 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e83d8 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008d1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7e83dc | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e83dc | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7e83e0 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100008e1, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7e83e0 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e83e0 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e83e0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000279, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e83e0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e83e0 | 92 |
| expr_185 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e83e0 | 93 |
| expr_187 | ExprNode | (unique, 0x100008e9, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e83e0 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008e9, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7e83e4 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e83e4 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7e83e8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e83e8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e83e8 | 99 |
| expr_199 | ExprNode | (unique, 0x100008f9, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e83e8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000c99, 8) (unique, 0x100008f9, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e83e8 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001073, 8), (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e83e8 | 102 |
| expr_205 | ExprNode | (unique, 0x10001073, 8) (unique, 0x10000c99, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7e83ec | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e83ec | 104 |
| expr_209 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e83ec | 105 |
| expr_211 | ExprNode | (unique, 0x10000909, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e83ec | 106 |
| expr_213 | ExprNode | (unique, 0x10000ca9, 8) (unique, 0x10000909, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e83ec | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000107b, 8), (const, 0x2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e83ec | 108 |
| expr_217 | ExprNode | (unique, 0x1000107b, 8) (unique, 0x10000ca9, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | load | 0x7e83f0 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e83f0 | 110 |
| expr_221 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e83f0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000919, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e83f0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000cb9, 8) (unique, 0x10000919, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e83f0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001083, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e83f0 | 114 |
| expr_229 | ExprNode | (unique, 0x10001083, 8) (unique, 0x10000cb9, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | load | 0x7e83f4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000cc9, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e83f4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e83f4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e83f4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000929, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e83f4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000cc9, 8) (unique, 0x1000108b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e83f4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000108b, 8) (unique, 0x10000929, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7e83f8 | 121 |
| expr_243 | ExprNode | None (ram, 0x7e8558, 1) | — | — |
| stmt_244 | StmtNode | load | 0x7e83fc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7e83fc | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000931, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e83fc | 124 |
| expr_249 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e83fc | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e83fc | 126 |
| expr_253 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e83fc | 127 |
| expr_255 | ExprNode | (unique, 0x10000931, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e83fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000939, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e83fc | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000939, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7e8400 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e8400 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7e8404 | 132 |
| expr_265 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000949, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7e8404 | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e8404 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e8404 | 135 |
| expr_271 | ExprNode | (unique, 0x10000309, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e8404 | 136 |
| expr_273 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e8404 | 137 |
| expr_275 | ExprNode | (unique, 0x10000949, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e8404 | 138 |
| expr_277 | ExprNode | (unique, 0x10000951, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e8404 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000951, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7e8408 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7e8408 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e8408 | 142 |
| expr_285 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e8408 | 143 |
| expr_287 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e8408 | 144 |
| expr_289 | ExprNode | (unique, 0x10000961, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e8408 | 145 |
| expr_291 | ExprNode | (unique, 0x10000971, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e8408 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000961, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e8408 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000971, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e8410 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e8414 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e8414 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e8418 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e8418 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e841c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e841c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e8420 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x7e8420 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x50c0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e8420 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x7e8428 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e8428 | 159 |
| expr_319 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e8428 | 160 |
| expr_321 | ExprNode | (unique, 0x10000981, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e8428 | 161 |
| expr_323 | ExprNode | (unique, 0x10000cf1, 8) (unique, 0x10000981, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e8428 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fdb, 8), (const, 0x3, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e8428 | 163 |
| expr_327 | ExprNode | (unique, 0x10000fdb, 8) (unique, 0x10000cf1, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | load | 0x7e842c | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e842c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e842c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7e8430 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7e8430 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e8430 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e8430 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7e8434 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e8434 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7e8438 | 173 |
| expr_347 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e8438 | 174 |
| expr_349 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7e843c | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e843c | 176 |
| expr_353 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e843c | 177 |
| expr_355 | ExprNode | (unique, 0x10000991, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e843c | 178 |
| expr_357 | ExprNode | (unique, 0x10000d01, 8) (unique, 0x10000991, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e843c | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fe3, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e843c | 180 |
| expr_361 | ExprNode | (unique, 0x10000fe3, 8) (unique, 0x10000d01, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x7e8440 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e8440 | 182 |
| expr_365 | ExprNode | (unique, 0x10000391, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e8440 | 183 |
| expr_367 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e8440 | 184 |
| expr_369 | ExprNode | (unique, 0x10000d11, 8) (unique, 0x100009a1, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e8440 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000feb, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e8440 | 186 |
| expr_373 | ExprNode | (unique, 0x10000feb, 8) (unique, 0x10000d11, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | load | 0x7e8444 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d21, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e8444 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e8444 | 189 |
| expr_379 | ExprNode | (unique, 0x100003a9, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e8444 | 190 |
| expr_381 | ExprNode | (unique, 0x100009b1, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e8444 | 191 |
| expr_383 | ExprNode | (unique, 0x10000d21, 8) (unique, 0x10000ff3, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e8444 | 192 |
| expr_385 | ExprNode | (unique, 0x10000ff3, 8) (unique, 0x100009b1, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e8448 | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_388 | StmtNode | call | 0x7e8454 | 194 |
| expr_389 | ExprNode | None (ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique, 0x1... | — | — |
| stmt_390 | StmtNode | assignment | 0x7e8454 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x133, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e8454 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e8454 | 197 |
| expr_395 | ExprNode | (ram, 0xdfe420, 8) (ram, 0xdfe420, 8), (const, 0x133, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e8454 | 198 |
| expr_397 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1), (const, 0x133, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e8454 | 199 |
| expr_399 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1), (const, 0x133, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e8454 | 200 |
| expr_401 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1), (const, 0x133, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e8454 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1), (const, 0x133, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e8454 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1), (const, 0x133, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e8454 | 203 |
| expr_407 | ExprNode | (unique, 0x10000ffb, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7e8458 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7e8458 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100009b9, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e8458 | 206 |
| expr_413 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e8458 | 207 |
| expr_415 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e8458 | 208 |
| expr_417 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e8458 | 209 |
| expr_419 | ExprNode | (unique, 0x100009b9, 8) (unique, 0x100003c9, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e8458 | 210 |
| expr_421 | ExprNode | (unique, 0x100009c1, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e8458 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (unique, 0x100009c1, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | load | 0x7e845c | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e845c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_428 | StmtNode | load | 0x7e8460 | 214 |
| expr_429 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100009d1, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7e8460 | 215 |
| expr_431 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e8460 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e8460 | 217 |
| expr_435 | ExprNode | (unique, 0x100003e1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e8460 | 218 |
| expr_437 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e8460 | 219 |
| expr_439 | ExprNode | (unique, 0x100009d1, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e8460 | 220 |
| expr_441 | ExprNode | (unique, 0x100009d9, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e8460 | 221 |
| expr_443 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009d9, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x7e8464 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7e8464 | 223 |
| expr_447 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e8464 | 224 |
| expr_449 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e8464 | 225 |
| expr_451 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e8464 | 226 |
| expr_453 | ExprNode | (unique, 0x100009e9, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e8464 | 227 |
| expr_455 | ExprNode | (unique, 0x100009f9, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e8464 | 228 |
| expr_457 | ExprNode | (unique, 0xef00, 8) (unique, 0x100009e9, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e8464 | 229 |
| expr_459 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009f9, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e8468 | 230 |
| expr_461 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e8470 | 231 |
| expr_463 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e8470 | 232 |
| expr_465 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e8474 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e833c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 1 | 0x7e833c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7e8358 | goto *((unique, 0x4a500, 2)) |  | (unique, 0x4a500, 2) | inferred |
| 3 | 0x7e8360 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000871, 8) | exact |
| 4 | 0x7e8360 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7e8360 | (unique, 0x100001d1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e8360 | (unique, 0x10000871, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7e8364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 8 | 0x7e8370 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x7e8370 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x7e8370 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7e8370 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7e8370 | (unique, 0x10000879, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7e8370 | (unique, 0x10000889, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7e8370 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000879, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7e8370 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000889, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7e8374 | (register, 0x4000, 1) = (ram, 0x330f80, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 17 | 0x7e8374 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2cc, 4) | inferred |
| 18 | 0x7e8374 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2cc, 4) | inferred |
| 19 | 0x7e8374 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2cc, 4) | inferred |
| 20 | 0x7e8374 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2cc, 4) | inferred |
| 21 | 0x7e8374 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2cc, 4) | inferred |
| 22 | 0x7e8374 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2cc, 4) | inferred |
| 23 | 0x7e8374 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x2cc, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x2cc, 4) | inferred |
| 24 | 0x7e8374 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x2cc, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x2cc, 4) | inferred |
| 25 | 0x7e8374 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x2cc, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x2cc, 4) | inferred |
| 26 | 0x7e8374 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x2cc, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x2cc, 4) | inferred |
| 27 | 0x7e8374 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x2cc, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x2cc, 4) | inferred |
| 28 | 0x7e8374 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x2cc, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x2cc, 4) | inferred |
| 29 | 0x7e8378 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x7e8378 | if ((unique, 0x30c00, 1)) goto (ram, 0x7e838c, 1) |  | (ram, 0x7e838c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x7e8380 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7e8380 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x7e8380 | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7e8380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000899, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7e8384 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7e8388 | if ((register, 0x100, 1)) goto (ram, 0x7e856c, 1) |  | (ram, 0x7e856c, 1), (register, 0x100, 1) | inferred |
| 37 | 0x7e838c | (register, 0x40c8, 1) = copy((const, 0x1, 1)) | (register, 0x40c8, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x7e8390 | branch((ram, 0x7e8574, 1)) |  | (ram, 0x7e8574, 1) | inferred |
| 39 | 0x7e8398 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 40 | 0x7e8398 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 41 | 0x7e8398 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 42 | 0x7e8398 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 43 | 0x7e8398 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x237, 4) | inferred |
| 44 | 0x7e8398 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x237, 4) | inferred |
| 45 | 0x7e8398 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x237, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x237, 4) | inferred |
| 46 | 0x7e8398 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x237, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x237, 4) | inferred |
| 47 | 0x7e8398 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x237, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x237, 4) | inferred |
| 48 | 0x7e8398 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x237, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x237, 4) | inferred |
| 49 | 0x7e8398 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x237, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x237, 4) | inferred |
| 50 | 0x7e8398 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x237, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x237, 4) | inferred |
| 51 | 0x7e83a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008a9, 8) | exact |
| 52 | 0x7e83a0 | (register, 0x4010, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x7e83a0 | (unique, 0x10000219, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7e83a0 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7e83a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x7e83a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x7e83a4 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x7e83a4 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 59 | 0x7e83a4 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7e83a4 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7e83a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100008b1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7e83a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008c1, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7e83a8 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x7e83ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x7e83ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x7e83b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 67 | 0x7e83b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x7e83b8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 69 | 0x7e83bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x7e83bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x7e83c0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x7e83c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x7e83c4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x7e83c8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x7e83cc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x7e83d0 | if ((register, 0x100, 1)) goto (ram, 0x7e87a4, 1) |  | (ram, 0x7e87a4, 1), (register, 0x100, 1) | inferred |
| 77 | 0x7e83d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7e83d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7e83d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x7e83d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x7e83d8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x7e83d8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x7e83d8 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7e83d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100008d1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x7e83dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x7e83dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 87 | 0x7e83e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008e1, 8) | exact |
| 88 | 0x7e83e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x7e83e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x7e83e0 | (unique, 0x10000279, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7e83e0 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 92 | 0x7e83e0 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7e83e0 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7e83e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008e9, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7e83e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x7e83e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 97 | 0x7e83e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x7e83e8 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7e83e8 | (unique, 0x100008f9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100008f9, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7e83e8 | (unique, 0x10000c99, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x0, 8)) | (unique, 0x10000c99, 8) | (unique, 0x100008f9, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7e83e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001073, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001073, 8), (const, 0x3, 8) | inferred |
| 102 | 0x7e83e8 | (unique, 0x10001073, 8) = ptrsub((unique, 0x10000c99, 8), (const, 0x0, 4)) | (unique, 0x10001073, 8) | (unique, 0x10000c99, 8), (const, 0x0, 4) | inferred |
| 103 | 0x7e83ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x7e83ec | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7e83ec | (unique, 0x10000909, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7e83ec | (unique, 0x10000ca9, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x0, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x10000909, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e83ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000107b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000107b, 8), (const, 0x2, 8) | inferred |
| 108 | 0x7e83ec | (unique, 0x1000107b, 8) = ptrsub((unique, 0x10000ca9, 8), (const, 0x0, 4)) | (unique, 0x1000107b, 8) | (unique, 0x10000ca9, 8), (const, 0x0, 4) | inferred |
| 109 | 0x7e83f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x7e83f0 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7e83f0 | (unique, 0x10000919, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7e83f0 | (unique, 0x10000cb9, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x0, 8)) | (unique, 0x10000cb9, 8) | (unique, 0x10000919, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7e83f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001083, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001083, 8), (const, 0x1, 8) | inferred |
| 114 | 0x7e83f0 | (unique, 0x10001083, 8) = ptrsub((unique, 0x10000cb9, 8), (const, 0x0, 4)) | (unique, 0x10001083, 8) | (unique, 0x10000cb9, 8), (const, 0x0, 4) | inferred |
| 115 | 0x7e83f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000cc9, 8) | exact |
| 116 | 0x7e83f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7e83f4 | (unique, 0x100002d1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7e83f4 | (unique, 0x10000929, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7e83f4 | (unique, 0x10000cc9, 8) = ptrsub((unique, 0x1000108b, 8), (const, 0x0, 8)) | (unique, 0x10000cc9, 8) | (unique, 0x1000108b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7e83f4 | (unique, 0x1000108b, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x0, 4)) | (unique, 0x1000108b, 8) | (unique, 0x10000929, 8), (const, 0x0, 4) | inferred |
| 121 | 0x7e83f8 | branch((ram, 0x7e8558, 1)) |  | (ram, 0x7e8558, 1) | inferred |
| 122 | 0x7e83fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x7e83fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000931, 8) | exact |
| 124 | 0x7e83fc | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 125 | 0x7e83fc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 126 | 0x7e83fc | (unique, 0x100002f1, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7e83fc | (unique, 0x10000931, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7e83fc | (unique, 0x10000939, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7e83fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000939, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7e8400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x7e8400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 132 | 0x7e8404 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000949, 8) | exact |
| 133 | 0x7e8404 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x7e8404 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x7e8404 | (unique, 0x10000309, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7e8404 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 137 | 0x7e8404 | (unique, 0x10000949, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7e8404 | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7e8404 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000951, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7e8408 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 141 | 0x7e8408 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 142 | 0x7e8408 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 143 | 0x7e8408 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x7e8408 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7e8408 | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7e8408 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000961, 8), (const, 0x4, 8) | inferred |
| 147 | 0x7e8408 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000971, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7e8410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 149 | 0x7e8414 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 150 | 0x7e8414 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x7e8418 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x7e8418 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x7e841c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x7e841c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x7e8420 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 156 | 0x7e8420 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x50c0, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x50c0, 4) | inferred |
| 157 | 0x7e8420 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x50a0, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50a0, 4) | inferred |
| 158 | 0x7e8428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x7e8428 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 160 | 0x7e8428 | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7e8428 | (unique, 0x10000cf1, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x0, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x10000981, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7e8428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fdb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fdb, 8), (const, 0x3, 8) | inferred |
| 163 | 0x7e8428 | (unique, 0x10000fdb, 8) = ptrsub((unique, 0x10000cf1, 8), (const, 0x0, 4)) | (unique, 0x10000fdb, 8) | (unique, 0x10000cf1, 8), (const, 0x0, 4) | inferred |
| 164 | 0x7e842c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x7e842c | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 166 | 0x7e842c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 167 | 0x7e8430 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 168 | 0x7e8430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x7e8430 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 170 | 0x7e8430 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x7e8434 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x7e8434 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 173 | 0x7e8438 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 174 | 0x7e8438 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 175 | 0x7e843c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x7e843c | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 177 | 0x7e843c | (unique, 0x10000991, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000991, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7e843c | (unique, 0x10000d01, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x0, 8)) | (unique, 0x10000d01, 8) | (unique, 0x10000991, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7e843c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fe3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fe3, 8), (const, 0x2, 8) | inferred |
| 180 | 0x7e843c | (unique, 0x10000fe3, 8) = ptrsub((unique, 0x10000d01, 8), (const, 0x0, 4)) | (unique, 0x10000fe3, 8) | (unique, 0x10000d01, 8), (const, 0x0, 4) | inferred |
| 181 | 0x7e8440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x7e8440 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7e8440 | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7e8440 | (unique, 0x10000d11, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x0, 8)) | (unique, 0x10000d11, 8) | (unique, 0x100009a1, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7e8440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000feb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000feb, 8), (const, 0x1, 8) | inferred |
| 186 | 0x7e8440 | (unique, 0x10000feb, 8) = ptrsub((unique, 0x10000d11, 8), (const, 0x0, 4)) | (unique, 0x10000feb, 8) | (unique, 0x10000d11, 8), (const, 0x0, 4) | inferred |
| 187 | 0x7e8444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d21, 8) | exact |
| 188 | 0x7e8444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 189 | 0x7e8444 | (unique, 0x100003a9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7e8444 | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7e8444 | (unique, 0x10000d21, 8) = ptrsub((unique, 0x10000ff3, 8), (const, 0x0, 8)) | (unique, 0x10000d21, 8) | (unique, 0x10000ff3, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7e8444 | (unique, 0x10000ff3, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 4)) | (unique, 0x10000ff3, 8) | (unique, 0x100009b1, 8), (const, 0x0, 4) | inferred |
| 193 | 0x7e8448 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xf0, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | exact |
| 194 | 0x7e8454 | (ram, 0x7e7a50, 8)((register, 0x4000, 8), (const, 0x4, 2), (unique, 0x10000ffb, 8), (register, 0x5000, 4), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x4a500, 2), (register, 0x5020, 4), (unique, 0x4a500, 2), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (const, 0x0, 1)) |  | (ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique... | inferred |
| 195 | 0x7e8454 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x133, 4) | inferred |
| 196 | 0x7e8454 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 197 | 0x7e8454 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x133, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x133, 4) | inferred |
| 198 | 0x7e8454 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x133, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x133, 4) | inferred |
| 199 | 0x7e8454 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x133, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x133, 4) | inferred |
| 200 | 0x7e8454 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x133, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x133, 4) | inferred |
| 201 | 0x7e8454 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x133, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x133, 4) | inferred |
| 202 | 0x7e8454 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x133, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x133, 4) | inferred |
| 203 | 0x7e8454 | (unique, 0x10000ffb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ffb, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x7e8458 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 205 | 0x7e8458 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100009b9, 8) | exact |
| 206 | 0x7e8458 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 207 | 0x7e8458 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 208 | 0x7e8458 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7e8458 | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7e8458 | (unique, 0x100009c1, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100009c1, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7e8458 | (unique, 0xef00, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100009c1, 8), (const, 0x8, 8) | inferred |
| 212 | 0x7e845c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x7e845c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 214 | 0x7e8460 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100009d1, 8) | exact |
| 215 | 0x7e8460 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 216 | 0x7e8460 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 217 | 0x7e8460 | (unique, 0x100003e1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7e8460 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 219 | 0x7e8460 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7e8460 | (unique, 0x100009d9, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7e8460 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009d9, 8), (const, 0x4, 8) | inferred |
| 222 | 0x7e8464 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x7e8464 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x7e8464 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x7e8464 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 226 | 0x7e8464 | (unique, 0x100009e9, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7e8464 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x100009f9, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7e8464 | (unique, 0xef00, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100009e9, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7e8464 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009f9, 8), (const, 0x8, 8) | inferred |
| 230 | 0x7e8468 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x7e8470 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 232 | 0x7e8470 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x7e8474 | (register, 0x50e0, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x7e8478 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 235 | 0x7e8478 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x7e847c | (register, 0x50e0, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 237 | 0x7e8480 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 238 | 0x7e8480 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x7e8484 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 240 | 0x7e8484 | (stack, 0xffffffffffffff94, 4) = copy((register, 0x50c0, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x50c0, 4) | inferred |
| 241 | 0x7e8484 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x50a0, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50a0, 4) | inferred |
| 242 | 0x7e848c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x7e848c | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 244 | 0x7e848c | (unique, 0x10000a09, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000a09, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7e848c | (unique, 0x10000d49, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x0, 8)) | (unique, 0x10000d49, 8) | (unique, 0x10000a09, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7e848c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001003, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001003, 8), (const, 0x3, 8) | inferred |
| 247 | 0x7e848c | (unique, 0x10001003, 8) = ptrsub((unique, 0x10000d49, 8), (const, 0x0, 4)) | (unique, 0x10001003, 8) | (unique, 0x10000d49, 8), (const, 0x0, 4) | inferred |
| 248 | 0x7e8490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x7e8490 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 250 | 0x7e8490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 251 | 0x7e8494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 252 | 0x7e8494 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x7e8494 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 254 | 0x7e8494 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 255 | 0x7e8498 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 256 | 0x7e8498 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 257 | 0x7e849c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 258 | 0x7e849c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 259 | 0x7e84a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x7e84a0 | (unique, 0x10000451, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 261 | 0x7e84a0 | (unique, 0x10000a19, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7e84a0 | (unique, 0x10000d59, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x0, 8)) | (unique, 0x10000d59, 8) | (unique, 0x10000a19, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7e84a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000100b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000100b, 8), (const, 0x2, 8) | inferred |
| 264 | 0x7e84a0 | (unique, 0x1000100b, 8) = ptrsub((unique, 0x10000d59, 8), (const, 0x0, 4)) | (unique, 0x1000100b, 8) | (unique, 0x10000d59, 8), (const, 0x0, 4) | inferred |
| 265 | 0x7e84a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 266 | 0x7e84a4 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 267 | 0x7e84a4 | (unique, 0x10000a29, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000a29, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7e84a4 | (unique, 0x10000d69, 8) = ptrsub((unique, 0x10000a29, 8), (const, 0x0, 8)) | (unique, 0x10000d69, 8) | (unique, 0x10000a29, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7e84a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001013, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001013, 8), (const, 0x1, 8) | inferred |
| 270 | 0x7e84a4 | (unique, 0x10001013, 8) = ptrsub((unique, 0x10000d69, 8), (const, 0x0, 4)) | (unique, 0x10001013, 8) | (unique, 0x10000d69, 8), (const, 0x0, 4) | inferred |
| 271 | 0x7e84a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d79, 8) | exact |
| 272 | 0x7e84a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 273 | 0x7e84a8 | (unique, 0x10000479, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7e84a8 | (unique, 0x10000a39, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000a39, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7e84a8 | (unique, 0x10000d79, 8) = ptrsub((unique, 0x1000101b, 8), (const, 0x0, 8)) | (unique, 0x10000d79, 8) | (unique, 0x1000101b, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7e84a8 | (unique, 0x1000101b, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x0, 4)) | (unique, 0x1000101b, 8) | (unique, 0x10000a39, 8), (const, 0x0, 4) | inferred |
| 277 | 0x7e84ac | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | exact |
| 278 | 0x7e84b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 279 | 0x7e84bc | (ram, 0x7e7a50, 8)((register, 0x4000, 8), (const, 0x4, 2), (unique, 0x10001023, 8), (register, 0x5000, 4), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x4a500, 2), (register, 0x5020, 4), (unique, 0x4a500, 2), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (const, 0x0, 1)) |  | (ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique... | inferred |
| 280 | 0x7e84bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1b1, 4) | inferred |
| 281 | 0x7e84bc | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x1b1, 4) | inferred |
| 282 | 0x7e84bc | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x1b1, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x1b1, 4) | inferred |
| 283 | 0x7e84bc | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x1b1, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x1b1, 4) | inferred |
| 284 | 0x7e84bc | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x1b1, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x1b1, 4) | inferred |
| 285 | 0x7e84bc | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x1b1, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x1b1, 4) | inferred |
| 286 | 0x7e84bc | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x1b1, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x1b1, 4) | inferred |
| 287 | 0x7e84bc | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x1b1, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x1b1, 4) | inferred |
| 288 | 0x7e84bc | (unique, 0x10001023, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001023, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x7e84c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 290 | 0x7e84c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a41, 8) | exact |
| 291 | 0x7e84c0 | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 292 | 0x7e84c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 293 | 0x7e84c0 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7e84c0 | (unique, 0x10000a41, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7e84c0 | (unique, 0x10000a49, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000a49, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7e84c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a49, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a49, 8), (const, 0x8, 8) | inferred |
| 297 | 0x7e84c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x7e84c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 299 | 0x7e84c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000a59, 8) | exact |
| 300 | 0x7e84c8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 301 | 0x7e84c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 302 | 0x7e84c8 | (unique, 0x100004b9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7e84c8 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 304 | 0x7e84c8 | (unique, 0x10000a59, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x10000a59, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7e84c8 | (unique, 0x10000a61, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x10000a61, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7e84c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a61, 8), (const, 0x4, 8) | inferred |
| 307 | 0x7e84cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 308 | 0x7e84cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 309 | 0x7e84cc | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 310 | 0x7e84cc | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 311 | 0x7e84cc | (unique, 0x10000a71, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x10000a71, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7e84cc | (unique, 0x10000a81, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x10000a81, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7e84cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a71, 8), (const, 0x4, 8) | inferred |
| 314 | 0x7e84cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a81, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a81, 8), (const, 0x8, 8) | inferred |
| 315 | 0x7e84d4 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 316 | 0x7e84d8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 317 | 0x7e84d8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x7e84dc | (register, 0x5200, 4) = float_mult((register, 0x5060, 4), (const, 0x40400000, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 319 | 0x7e84e0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x40400000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x40400000, 4) | inferred |
| 320 | 0x7e84e4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 321 | 0x7e84e4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x7e84e8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 323 | 0x7e84e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 324 | 0x7e84ec | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 325 | 0x7e84ec | (stack, 0xffffffffffffff94, 4) = copy((register, 0x50e0, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x50e0, 4) | inferred |
| 326 | 0x7e84ec | (stack, 0xffffffffffffff90, 4) = copy((register, 0x50c0, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50c0, 4) | inferred |
| 327 | 0x7e84f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 328 | 0x7e84f4 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004f1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 329 | 0x7e84f4 | (unique, 0x10000a91, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x10000a91, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7e84f4 | (unique, 0x10000da1, 8) = ptrsub((unique, 0x10000a91, 8), (const, 0x0, 8)) | (unique, 0x10000da1, 8) | (unique, 0x10000a91, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7e84f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000102b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000102b, 8), (const, 0x3, 8) | inferred |
| 332 | 0x7e84f4 | (unique, 0x1000102b, 8) = ptrsub((unique, 0x10000da1, 8), (const, 0x0, 4)) | (unique, 0x1000102b, 8) | (unique, 0x10000da1, 8), (const, 0x0, 4) | inferred |
| 333 | 0x7e84f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x7e84f8 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 335 | 0x7e84f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 336 | 0x7e84fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 337 | 0x7e84fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 338 | 0x7e84fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 339 | 0x7e84fc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 340 | 0x7e8500 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 341 | 0x7e8500 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 342 | 0x7e8504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 343 | 0x7e8504 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 344 | 0x7e8508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 345 | 0x7e8508 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 346 | 0x7e8508 | (unique, 0x10000aa1, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7e8508 | (unique, 0x10000db1, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x0, 8)) | (unique, 0x10000db1, 8) | (unique, 0x10000aa1, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7e8508 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001033, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001033, 8), (const, 0x2, 8) | inferred |
| 349 | 0x7e8508 | (unique, 0x10001033, 8) = ptrsub((unique, 0x10000db1, 8), (const, 0x0, 4)) | (unique, 0x10001033, 8) | (unique, 0x10000db1, 8), (const, 0x0, 4) | inferred |
| 350 | 0x7e850c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x7e850c | (unique, 0x10000539, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000539, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 352 | 0x7e850c | (unique, 0x10000ab1, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000ab1, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7e850c | (unique, 0x10000dc1, 8) = ptrsub((unique, 0x10000ab1, 8), (const, 0x0, 8)) | (unique, 0x10000dc1, 8) | (unique, 0x10000ab1, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7e850c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000103b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000103b, 8), (const, 0x1, 8) | inferred |
| 355 | 0x7e850c | (unique, 0x1000103b, 8) = ptrsub((unique, 0x10000dc1, 8), (const, 0x0, 4)) | (unique, 0x1000103b, 8) | (unique, 0x10000dc1, 8), (const, 0x0, 4) | inferred |
| 356 | 0x7e8510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000dd1, 8) | exact |
| 357 | 0x7e8510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 358 | 0x7e8510 | (unique, 0x10000551, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7e8510 | (unique, 0x10000ac1, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7e8510 | (unique, 0x10000dd1, 8) = ptrsub((unique, 0x10001043, 8), (const, 0x0, 8)) | (unique, 0x10000dd1, 8) | (unique, 0x10001043, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7e8510 | (unique, 0x10001043, 8) = ptrsub((unique, 0x10000ac1, 8), (const, 0x0, 4)) | (unique, 0x10001043, 8) | (unique, 0x10000ac1, 8), (const, 0x0, 4) | inferred |
| 362 | 0x7e8514 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xd0, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | exact |
| 363 | 0x7e851c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 364 | 0x7e8528 | (ram, 0x7e7a50, 8)((register, 0x4000, 8), (const, 0x4, 2), (unique, 0x1000104b, 8), (register, 0x5000, 4), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x22f00, 1), (unique, 0x4a500, 2), (register, 0x5020, 4), (unique, 0x4a500, 2), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (const, 0x0, 1)) |  | (ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (unique... | inferred |
| 365 | 0x7e8528 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x234, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x234, 4) | inferred |
| 366 | 0x7e8528 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x234, 4) | inferred |
| 367 | 0x7e8528 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x234, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x234, 4) | inferred |
| 368 | 0x7e8528 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x234, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x234, 4) | inferred |
| 369 | 0x7e8528 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x234, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x234, 4) | inferred |
| 370 | 0x7e8528 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x234, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x234, 4) | inferred |
| 371 | 0x7e8528 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x234, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x234, 4) | inferred |
| 372 | 0x7e8528 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x234, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x234, 4) | inferred |
| 373 | 0x7e8528 | (unique, 0x1000104b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000104b, 8) | (unique, 0x23700, 8) | inferred |
| 374 | 0x7e852c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x7e852c | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 376 | 0x7e852c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 377 | 0x7e852c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 378 | 0x7e852c | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 379 | 0x7e852c | (ram, 0xdfe4b8, 1) = phi((ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1) | inferred |
| 380 | 0x7e852c | (ram, 0xdfe4e8, 1) = phi((ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1) | inferred |
| 381 | 0x7e852c | (ram, 0xdfe518, 1) = phi((ram, 0xdfe518, 1), (ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (ram, 0xdfe518, 1) | inferred |
| 382 | 0x7e852c | (ram, 0xdfe548, 1) = phi((ram, 0xdfe548, 1), (ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (ram, 0xdfe548, 1) | inferred |
| 383 | 0x7e852c | (ram, 0xdfe578, 1) = phi((ram, 0xdfe578, 1), (ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (ram, 0xdfe578, 1) | inferred |
| 384 | 0x7e852c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7e8530 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 386 | 0x7e8530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 387 | 0x7e8530 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 388 | 0x7e8530 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 389 | 0x7e8534 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 390 | 0x7e8534 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 391 | 0x7e8534 | (unique, 0x10000579, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000579, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 392 | 0x7e8534 | (unique, 0x10000589, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 393 | 0x7e8534 | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7e8534 | (unique, 0x10000ad9, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000ad9, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7e8534 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ac9, 8), (const, 0x4, 8) | inferred |
| 396 | 0x7e8534 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ad9, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ad9, 8), (const, 0x8, 8) | inferred |
| 397 | 0x7e8538 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 398 | 0x7e8538 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 399 | 0x7e853c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000ae9, 8) | exact |
| 400 | 0x7e853c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 401 | 0x7e853c | (unique, 0x100005a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x7e853c | (unique, 0x10000ae9, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7e8540 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 404 | 0x7e8540 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 405 | 0x7e8544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x7e8544 | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 407 | 0x7e8544 | (unique, 0x10000af1, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x10000af1, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7e8544 | (unique, 0x10000de9, 8) = ptrsub((unique, 0x10000af1, 8), (const, 0x0, 8)) | (unique, 0x10000de9, 8) | (unique, 0x10000af1, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7e8544 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001053, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001053, 8), (const, 0x3, 8) | inferred |
| 410 | 0x7e8544 | (unique, 0x10001053, 8) = ptrsub((unique, 0x10000de9, 8), (const, 0x0, 4)) | (unique, 0x10001053, 8) | (unique, 0x10000de9, 8), (const, 0x0, 4) | inferred |
| 411 | 0x7e8548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 412 | 0x7e8548 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005c9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 413 | 0x7e8548 | (unique, 0x10000b01, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x10000b01, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7e8548 | (unique, 0x10000df9, 8) = ptrsub((unique, 0x10000b01, 8), (const, 0x0, 8)) | (unique, 0x10000df9, 8) | (unique, 0x10000b01, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7e8548 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000105b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000105b, 8), (const, 0x2, 8) | inferred |
| 416 | 0x7e8548 | (unique, 0x1000105b, 8) = ptrsub((unique, 0x10000df9, 8), (const, 0x0, 4)) | (unique, 0x1000105b, 8) | (unique, 0x10000df9, 8), (const, 0x0, 4) | inferred |
| 417 | 0x7e854c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 418 | 0x7e854c | (unique, 0x100005d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005d9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 419 | 0x7e854c | (unique, 0x10000b11, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 420 | 0x7e854c | (unique, 0x10000e09, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x0, 8)) | (unique, 0x10000e09, 8) | (unique, 0x10000b11, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7e854c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001063, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001063, 8), (const, 0x1, 8) | inferred |
| 422 | 0x7e854c | (unique, 0x10001063, 8) = ptrsub((unique, 0x10000e09, 8), (const, 0x0, 4)) | (unique, 0x10001063, 8) | (unique, 0x10000e09, 8), (const, 0x0, 4) | inferred |
| 423 | 0x7e8550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000e19, 8) | exact |
| 424 | 0x7e8550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 425 | 0x7e8550 | (unique, 0x100005f1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7e8550 | (unique, 0x10000b21, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x10000b21, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7e8550 | (unique, 0x10000e19, 8) = ptrsub((unique, 0x1000106b, 8), (const, 0x0, 8)) | (unique, 0x10000e19, 8) | (unique, 0x1000106b, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7e8550 | (unique, 0x1000106b, 8) = ptrsub((unique, 0x10000b21, 8), (const, 0x0, 4)) | (unique, 0x1000106b, 8) | (unique, 0x10000b21, 8), (const, 0x0, 4) | inferred |
| 429 | 0x7e8558 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 430 | 0x7e8558 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 431 | 0x7e8558 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 432 | 0x7e8558 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 433 | 0x7e8558 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 434 | 0x7e8558 | (register, 0x4038, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4038, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 435 | 0x7e8558 | (register, 0x4030, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4030, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 436 | 0x7e8558 | (register, 0x4028, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4028, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 437 | 0x7e8558 | (register, 0x4020, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4020, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 438 | 0x7e8558 | (register, 0x4018, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4018, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 439 | 0x7e8558 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 440 | 0x7e8558 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 441 | 0x7e8558 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 442 | 0x7e8558 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 443 | 0x7e8558 | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 444 | 0x7e8558 | (ram, 0xdfe4b8, 1) = phi((ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1) | inferred |
| 445 | 0x7e8558 | (ram, 0xdfe4e8, 1) = phi((ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1) | inferred |
| 446 | 0x7e8558 | (ram, 0xdfe518, 1) = phi((ram, 0xdfe518, 1), (ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (ram, 0xdfe518, 1) | inferred |
| 447 | 0x7e8558 | (ram, 0xdfe548, 1) = phi((ram, 0xdfe548, 1), (ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (ram, 0xdfe548, 1) | inferred |
| 448 | 0x7e8558 | (ram, 0xdfe578, 1) = phi((ram, 0xdfe578, 1), (ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (ram, 0xdfe578, 1) | inferred |
| 449 | 0x7e8558 | (register, 0x4010, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 450 | 0x7e8564 | (ram, 0x7e7a50, 8)((register, 0x4000, 8), (const, 0x4, 2), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 2), (register, 0x5020, 4), (unique, 0x4a500, 2), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (const, 0x0, 1)) |  | (ram, 0x7e7a50, 8), (register, 0x4000, 8), (const, 0x4, 2), (regist... | inferred |
| 451 | 0x7e8564 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc3, 4) | inferred |
| 452 | 0x7e8564 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | inferred |
| 453 | 0x7e8564 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0xc3, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0xc3, 4) | inferred |
| 454 | 0x7e8564 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0xc3, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0xc3, 4) | inferred |
| 455 | 0x7e8564 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0xc3, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0xc3, 4) | inferred |
| 456 | 0x7e8564 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0xc3, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0xc3, 4) | inferred |
| 457 | 0x7e8564 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0xc3, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0xc3, 4) | inferred |
| 458 | 0x7e8564 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0xc3, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0xc3, 4) | inferred |
| 459 | 0x7e8568 | branch((ram, 0x7e87a4, 1)) |  | (ram, 0x7e87a4, 1) | inferred |
| 460 | 0x7e856c | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 461 | 0x7e8570 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff9c, 4) | exact |
| 462 | 0x7e8570 | (ram, 0xdfe420, 8) = indirect((ram, 0xdfe420, 8), (const, 0x4bb, 4)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (const, 0x4bb, 4) | inferred |
| 463 | 0x7e8570 | (ram, 0xdfe4b8, 1) = indirect((ram, 0xdfe4b8, 1), (const, 0x4bb, 4)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (const, 0x4bb, 4) | inferred |
| 464 | 0x7e8570 | (ram, 0xdfe4e8, 1) = indirect((ram, 0xdfe4e8, 1), (const, 0x4bb, 4)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (const, 0x4bb, 4) | inferred |
| 465 | 0x7e8570 | (ram, 0xdfe518, 1) = indirect((ram, 0xdfe518, 1), (const, 0x4bb, 4)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (const, 0x4bb, 4) | inferred |
| 466 | 0x7e8570 | (ram, 0xdfe548, 1) = indirect((ram, 0xdfe548, 1), (const, 0x4bb, 4)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (const, 0x4bb, 4) | inferred |
| 467 | 0x7e8570 | (ram, 0xdfe578, 1) = indirect((ram, 0xdfe578, 1), (const, 0x4bb, 4)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (const, 0x4bb, 4) | inferred |
| 468 | 0x7e8570 | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 469 | 0x7e8570 | (unique, 0x10000b29, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7e8570 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b29, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b29, 8), (const, 0x8, 8) | inferred |
| 471 | 0x7e8574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x7e8574 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 473 | 0x7e8574 | (ram, 0xdfe420, 8) = phi((ram, 0xdfe420, 8), (ram, 0xdfe420, 8)) | (ram, 0xdfe420, 8) | (ram, 0xdfe420, 8), (ram, 0xdfe420, 8) | inferred |
| 474 | 0x7e8574 | (ram, 0xdfe4b8, 1) = phi((ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1), (ram, 0xdfe4b8, 1) | inferred |
| 475 | 0x7e8574 | (ram, 0xdfe4e8, 1) = phi((ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1), (ram, 0xdfe4e8, 1) | inferred |
| 476 | 0x7e8574 | (ram, 0xdfe518, 1) = phi((ram, 0xdfe518, 1), (ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1), (ram, 0xdfe518, 1) | inferred |
| 477 | 0x7e8574 | (ram, 0xdfe548, 1) = phi((ram, 0xdfe548, 1), (ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1), (ram, 0xdfe548, 1) | inferred |
| 478 | 0x7e8574 | (ram, 0xdfe578, 1) = phi((ram, 0xdfe578, 1), (ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1), (ram, 0xdfe578, 1) | inferred |
| 479 | 0x7e8574 | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 480 | 0x7e8574 | (unique, 0x10000b39, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000b39, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7e8574 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b39, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b39, 8), (const, 0x8, 8) | inferred |
| 482 | 0x7e8578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000e31, 8) | exact |
| 483 | 0x7e8578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 484 | 0x7e8578 | (unique, 0x10000629, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7e8578 | (unique, 0x10000b49, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7e8578 | (unique, 0x10000e31, 8) = ptrsub((unique, 0x10001093, 8), (const, 0x0, 8)) | (unique, 0x10000e31, 8) | (unique, 0x10001093, 8), (const, 0x0, 8) | inferred |
| 487 | 0x7e8578 | (unique, 0x10001093, 8) = ptrsub((unique, 0x10000b49, 8), (const, 0x0, 4)) | (unique, 0x10001093, 8) | (unique, 0x10000b49, 8), (const, 0x0, 4) | inferred |
| 488 | 0x7e857c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 489 | 0x7e857c | (unique, 0x10000631, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000631, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 490 | 0x7e857c | (unique, 0x10000b51, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000b51, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7e857c | (unique, 0x10000e39, 8) = ptrsub((unique, 0x10000b51, 8), (const, 0x0, 8)) | (unique, 0x10000e39, 8) | (unique, 0x10000b51, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7e857c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000109b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000109b, 8), (const, 0x1, 8) | inferred |
| 493 | 0x7e857c | (unique, 0x1000109b, 8) = ptrsub((unique, 0x10000e39, 8), (const, 0x0, 4)) | (unique, 0x1000109b, 8) | (unique, 0x10000e39, 8), (const, 0x0, 4) | inferred |
| 494 | 0x7e8580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 495 | 0x7e8580 | (unique, 0x10000641, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000641, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 496 | 0x7e8580 | (unique, 0x10000b61, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 497 | 0x7e8580 | (unique, 0x10000e49, 8) = ptrsub((unique, 0x10000b61, 8), (const, 0x0, 8)) | (unique, 0x10000e49, 8) | (unique, 0x10000b61, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7e8580 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100010a3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010a3, 8), (const, 0x2, 8) | inferred |
| 499 | 0x7e8580 | (unique, 0x100010a3, 8) = ptrsub((unique, 0x10000e49, 8), (const, 0x0, 4)) | (unique, 0x100010a3, 8) | (unique, 0x10000e49, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8314\n0x7e8358"]
    BB1["Block 1\n0x7e83fc\n0x7e8528"]
    BB2["Block 2\n0x7e852c\n0x7e8554"]
    BB3["Block 3\n0x7e8394\n0x7e83d0"]
    BB4["Block 4\n0x7e87a4\n0x7e87c4"]
    BB5["Block 5\n0x7e83d4\n0x7e83f8"]
    BB6["Block 6\n0x7e8558\n0x7e8568"]
    BB7["Block 7\n0x7e87a4\n0x7e87c4"]
    BB8["Block 8\n0x7e835c\n0x7e8378"]
    BB9["Block 9\n0x7e837c\n0x7e8388"]
    BB10["Block 10\n0x7e838c\n0x7e8390"]
    BB11["Block 11\n0x7e856c\n0x7e8570"]
    BB12["Block 12\n0x7e8574\n0x7e85b4"]
    BB13["Block 13\n0x7e85b8\n0x7e861c"]
    BB14["Block 14\n0x7e8620\n0x7e8670"]
    BB15["Block 15\n0x7e8674\n0x7e86a4"]
    BB16["Block 16\n0x7e86a8\n0x7e86ec"]
    BB17["Block 17\n0x7e86f0\n0x7e86f4"]
    BB18["Block 18\n0x7e86f8\n0x7e8714"]
    BB19["Block 19\n0x7e8740\n0x7e8744"]
    BB20["Block 20\n0x7e8718\n0x7e871c"]
    BB21["Block 21\n0x7e8748\n0x7e874c"]
    BB22["Block 22\n0x7e8720\n0x7e8724"]
    BB23["Block 23\n0x7e8750\n0x7e8754"]
    BB24["Block 24\n0x7e8728\n0x7e872c"]
    BB25["Block 25\n0x7e8758\n0x7e8758"]
    BB26["Block 26\n0x7e8730\n0x7e8734"]
    BB27["Block 27\n0x7e87a4\n0x7e87c4"]
    BB28["Block 28\n0x7e8738\n0x7e873c"]
    BB29["Block 29\n0x7e875c\n0x7e87c4"]
    BB30["Block 30\n0x7e87a4\n0x7e87c4"]
    BB31["Block 31\n0x7e87a4\n0x7e87c4"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB31
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB31
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB31
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB31
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e8314 | 0x7e8358 | 0 | 5 |
| 1 | 0x7e83fc | 0x7e8528 | 1 | 1 |
| 2 | 0x7e852c | 0x7e8554 | 2 | 1 |
| 3 | 0x7e8394 | 0x7e83d0 | 1 | 2 |
| 4 | 0x7e87a4 | 0x7e87c4 | 1 | 0 |
| 5 | 0x7e83d4 | 0x7e83f8 | 1 | 1 |
| 6 | 0x7e8558 | 0x7e8568 | 2 | 1 |
| 7 | 0x7e87a4 | 0x7e87c4 | 2 | 0 |
| 8 | 0x7e835c | 0x7e8378 | 1 | 2 |
| 9 | 0x7e837c | 0x7e8388 | 1 | 2 |
| 10 | 0x7e838c | 0x7e8390 | 2 | 1 |
| 11 | 0x7e856c | 0x7e8570 | 1 | 1 |
| 12 | 0x7e8574 | 0x7e85b4 | 2 | 2 |
| 13 | 0x7e85b8 | 0x7e861c | 1 | 2 |
| 14 | 0x7e8620 | 0x7e8670 | 1 | 1 |
| 15 | 0x7e8674 | 0x7e86a4 | 2 | 1 |
| 16 | 0x7e86a8 | 0x7e86ec | 2 | 2 |
| 17 | 0x7e86f0 | 0x7e86f4 | 1 | 2 |
| 18 | 0x7e86f8 | 0x7e8714 | 1 | 2 |
| 19 | 0x7e8740 | 0x7e8744 | 1 | 1 |
| 20 | 0x7e8718 | 0x7e871c | 1 | 2 |
| 21 | 0x7e8748 | 0x7e874c | 1 | 1 |
| 22 | 0x7e8720 | 0x7e8724 | 1 | 2 |
| 23 | 0x7e8750 | 0x7e8754 | 1 | 1 |
| 24 | 0x7e8728 | 0x7e872c | 1 | 2 |
| 25 | 0x7e8758 | 0x7e8758 | 1 | 1 |
| 26 | 0x7e8730 | 0x7e8734 | 1 | 2 |
| 27 | 0x7e87a4 | 0x7e87c4 | 1 | 0 |
| 28 | 0x7e8738 | 0x7e873c | 1 | 1 |
| 29 | 0x7e875c | 0x7e87c4 | 5 | 0 |
| 30 | 0x7e87a4 | 0x7e87c4 | 1 | 0 |
| 31 | 0x7e87a4 | 0x7e87c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8314\n0x7e8347"]
    BB1["Block 1\n0x7e8348\n0x7e8357"]
    BB2["Block 2\n0x7e8358\n0x7e835b"]
    BB3["Block 3\n0x7e835c\n0x7e837b"]
    BB4["Block 4\n0x7e837c\n0x7e838b"]
    BB5["Block 5\n0x7e838c\n0x7e8393"]
    BB6["Block 6\n0x7e8394\n0x7e83d3"]
    BB7["Block 7\n0x7e83d4\n0x7e83fb"]
    BB8["Block 8\n0x7e83fc\n0x7e852b"]
    BB9["Block 9\n0x7e852c\n0x7e8557"]
    BB10["Block 10\n0x7e8558\n0x7e856b"]
    BB11["Block 11\n0x7e856c\n0x7e8573"]
    BB12["Block 12\n0x7e8574\n0x7e85b7"]
    BB13["Block 13\n0x7e85b8\n0x7e861f"]
    BB14["Block 14\n0x7e8620\n0x7e8673"]
    BB15["Block 15\n0x7e8674\n0x7e86a7"]
    BB16["Block 16\n0x7e86a8\n0x7e86ef"]
    BB17["Block 17\n0x7e86f0\n0x7e86f7"]
    BB18["Block 18\n0x7e86f8\n0x7e8717"]
    BB19["Block 19\n0x7e8718\n0x7e871f"]
    BB20["Block 20\n0x7e8720\n0x7e8727"]
    BB21["Block 21\n0x7e8728\n0x7e872f"]
    BB22["Block 22\n0x7e8730\n0x7e8737"]
    BB23["Block 23\n0x7e8738\n0x7e873f"]
    BB24["Block 24\n0x7e8740\n0x7e8747"]
    BB25["Block 25\n0x7e8748\n0x7e874f"]
    BB26["Block 26\n0x7e8750\n0x7e8757"]
    BB27["Block 27\n0x7e8758\n0x7e875b"]
    BB28["Block 28\n0x7e875c\n0x7e87a3"]
    BB29["Block 29\n0x7e87a4\n0x7e87c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e8314 | 0x7e8347 | 13 |
| 1 | 0x7e8348 | 0x7e8357 | 4 |
| 2 | 0x7e8358 | 0x7e835b | 1 |
| 3 | 0x7e835c | 0x7e837b | 8 |
| 4 | 0x7e837c | 0x7e838b | 4 |
| 5 | 0x7e838c | 0x7e8393 | 2 |
| 6 | 0x7e8394 | 0x7e83d3 | 16 |
| 7 | 0x7e83d4 | 0x7e83fb | 10 |
| 8 | 0x7e83fc | 0x7e852b | 76 |
| 9 | 0x7e852c | 0x7e8557 | 11 |
| 10 | 0x7e8558 | 0x7e856b | 5 |
| 11 | 0x7e856c | 0x7e8573 | 2 |
| 12 | 0x7e8574 | 0x7e85b7 | 17 |
| 13 | 0x7e85b8 | 0x7e861f | 26 |
| 14 | 0x7e8620 | 0x7e8673 | 21 |
| 15 | 0x7e8674 | 0x7e86a7 | 13 |
| 16 | 0x7e86a8 | 0x7e86ef | 18 |
| 17 | 0x7e86f0 | 0x7e86f7 | 2 |
| 18 | 0x7e86f8 | 0x7e8717 | 8 |
| 19 | 0x7e8718 | 0x7e871f | 2 |
| 20 | 0x7e8720 | 0x7e8727 | 2 |
| 21 | 0x7e8728 | 0x7e872f | 2 |
| 22 | 0x7e8730 | 0x7e8737 | 2 |
| 23 | 0x7e8738 | 0x7e873f | 2 |
| 24 | 0x7e8740 | 0x7e8747 | 2 |
| 25 | 0x7e8748 | 0x7e874f | 2 |
| 26 | 0x7e8750 | 0x7e8757 | 2 |
| 27 | 0x7e8758 | 0x7e875b | 1 |
| 28 | 0x7e875c | 0x7e87a3 | 18 |
| 29 | 0x7e87a4 | 0x7e87c7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 5 |
| 0 | 6 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 28 |
| 18 | 29 |
| 0 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 8, 3, 2, 1, 31 | out_edges=5 |
| jump_table_candidate | 0 | 0x7e8358 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCheckpoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330f80, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x3226c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x7e7a50, 8) |
| global_write | addr: (unique, 0x10000ec1, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000ed1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000fbb, 8) |
| global_write | addr: (unique, 0x10000fcb, 8) |
| global_write | addr: (unique, 0x10000fc3, 8) |
| global_write | addr: (unique, 0x10000fd3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Render_caller["Render"]
    Render_caller --> Render
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    Render -->|"call"| GetWaterLevelNoWaves_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Render -->|"call"| FindPlayerCoors_callee
    PlaceMarker_callee["PlaceMarker"]
    Render -->|"call"| PlaceMarker_callee
    PlaceMarker_callee["PlaceMarker"]
    Render -->|"call"| PlaceMarker_callee
    PlaceMarker_callee["PlaceMarker"]
    Render -->|"call"| PlaceMarker_callee
    PlaceMarker_callee["PlaceMarker"]
    Render -->|"call"| PlaceMarker_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    Render -->|"call"| RenderOneXLUSprite_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    PlaceMarker_callee["PlaceMarker"]
    Render -->|"call"| PlaceMarker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CCheckpoints` | `0x7e5a30` |
| `Render` | `CSpecialFX` | `0x7e50cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x7e8374` | No | Yes | GetWaterLevelNoWaves |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e8398` | No | Yes | FindPlayerCoors |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e8454` | No | No |  |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e84bc` | No | No |  |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e8528` | No | No |  |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e8564` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e85cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e85d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e85e4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e85f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e85fc` | No | Yes | RwRenderStateSet |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7e8618` | No | Yes | CalcScreenCoors |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x7e8670` | No | Yes | RenderOneXLUSprite |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e867c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e8688` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e8694` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e86a0` | No | Yes | RwRenderStateSet |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` | `0x7e86e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886cf0` | — | — | INDIRECTION | No | Yes |
| `0x90c7f0` | — | — | DATA | No | Yes |
| `0x7e515c` | CSpecialFX::Render | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5a54` | CCheckpoints::Render | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCheckpoint`

```mermaid
classDiagram
    class CCheckpoint {
        uint16 m_nType
        bool m_bIsUsed
        bool m_rotFlag
        uint32 m_nIdentifier
        RwRGBA rwColour
        Render()
    }
    note "No inheritance relations found"
```

