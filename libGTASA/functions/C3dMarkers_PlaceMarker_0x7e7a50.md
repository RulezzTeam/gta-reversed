# Function: `PlaceMarker`

> **Qualified Name:** `C3dMarkers::PlaceMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7a50` |
| **Signature** | `C3dMarker * PlaceMarker(u_native nIdentifier, uint16 nType, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate, float normalX, float normalY, float normalZ, bool zCheck)` |
| **Return Type** | `C3dMarker *` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 543 |
| **Body Range** | `0x7e7a50` .. `0x7e82cb` |

## Function Metadata

**Comment:**

specialfx.cpp:3228
DWARF DIE: 1291972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7a50
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: C3dMarker * PlaceMarker(u_native nIdentifier, uint16 nType, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate, float normalX, float normalY, float normalZ, bool zCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: AddMarker @ 0x7e72e0 | C3dMarker
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: UpdateZCoordinate @ 0x7e776c | C3dMarker
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Type propagation algorithm not settling */
/* specialfx.cpp:3228
   DWARF DIE: 1291972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

C3dMarker *
C3dMarkers::PlaceMarker
          (u_native nIdentifier,uint16 nType,CVector *vecPosition,float fSize,uint8 r,uint8 g,
          uint8 b,uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate,float normalX,float normalY
          ,float normalZ,bool zCheck)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  RwReal RVar7;
  bool bVar8;
  CVector *pCVar9;
  long lVar10;
  C3dMarker *pCVar11;
  C3dMarker *this;
  uint uVar12;
  uint uVar13;
  RwFrame *frame;
  float fVar14;
  RwReal RVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector vecTempPlayerPos;
  CVector vecTempPlayerPos_00;
  uint8 local_fc;
  CEntity *pCStack_f8;
  CColPoint local_f0;
  RwV3d local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: CVector vecTempPlayerPos@[???]
                       Unresolved local var: Bool8 bFoundWaterHeight@[???]
                       Unresolved local var: float fSizeMult@[???]
                       Unresolved local var: float fCamRange@[???]
                       Unresolved local var: C3dMarker * pMarker@[???]
                       Unresolved local var: float fWaterLevel@[???] */
  pCVar9 = FindPlayerCentreOfWorld(0);
  uVar5 = (pCVar9->super_RwV3d).x;
  uVar6 = (pCVar9->super_RwV3d).y;
  vecTempPlayerPos_00.super_RwV3d.y = (RwReal)uVar6;
  vecTempPlayerPos_00.super_RwV3d.x = (RwReal)uVar5;
  uVar3 = (pCVar9->super_RwV3d).x;
  uVar4 = (pCVar9->super_RwV3d).y;
  vecTempPlayerPos.super_RwV3d.y = (RwReal)uVar4;
  vecTempPlayerPos.super_RwV3d.x = (RwReal)uVar3;
  fVar16 = (vecPosition->super_RwV3d).y - (pCVar9->super_RwV3d).y;
  fVar14 = (vecPosition->super_RwV3d).x - (pCVar9->super_RwV3d).x;
  fVar16 = SQRT(fVar16 * fVar16 + fVar14 * fVar14);
  fVar14 = fVar16 * 0.25;
  if (nType != 2) {
    fVar14 = fVar16;
  }
  if (6 < nType) {
    return (C3dMarker *)0x0;
  }
  RVar15 = (pCVar9->super_RwV3d).z;
  this = m_aMarkerArray;
  lVar10 = -1;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    uVar12 = (uint)nType;
    if ((this->m_bIsUsed == false) && (this->m_nIdentifier == nIdentifier)) goto LAB_007e7be8;
    lVar10 = lVar10 + 1;
    this = this + 1;
  } while (lVar10 < 0x1f);
  this = m_aMarkerArray;
  lVar10 = -1;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
    if (this->m_nType == 0x101) {
      if (this != (C3dMarker *)0x0) goto LAB_007e7be8;
      break;
    }
    lVar10 = lVar10 + 1;
    this = this + 1;
  } while (lVar10 < 0x1f);
  if (6 < nType) {
    return (C3dMarker *)0x0;
  }
  this = (C3dMarker *)0x0;
  if ((0x69U >> (ulong)(uVar12 & 0x1f) & 1) == 0) {
    return (C3dMarker *)0x0;
  }
  pCVar11 = m_aMarkerArray;
  lVar10 = 0x20;
  do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    if ((((fVar14 < pCVar11->m_fCameraRange) && (pCVar11->m_nType < 7)) &&
        ((1 << (ulong)(pCVar11->m_nType & 0x1f) & 0x69U) != 0)) &&
       ((this == (C3dMarker *)0x0 || (this->m_fCameraRange < pCVar11->m_fCameraRange)))) {
      this = pCVar11;
    }
    lVar10 = lVar10 + -1;
    pCVar11 = pCVar11 + 1;
  } while (lVar10 != 0);
  if (this == (C3dMarker *)0x0) {
    return (C3dMarker *)0x0;
  }
  this->m_nType = 0x101;
LAB_007e7be8:
  this->m_fCameraRange = fVar14;
  uVar13 = (uint)nType;
  if ((this->m_nIdentifier != nIdentifier) || (this->m_nType != uVar12)) {
    if (this->m_nIdentifier != 0) {
                    /* Begin: inline void DeleteMarkerObject(C3dMarker * this)
                       Unresolved local var: RwFrame * pFrame@[???] */
      this->m_nIdentifier = 0;
      this->m_nStartTime = 0;
      this->m_nType = 0x101;
      this->m_bIsUsed = false;
      this->m_bIsActive = false;
      frame = (((RpAtomic *)this->m_pRwObject)->object).object.parent;
      RpAtomicDestroy((RpAtomic *)this->m_pRwObject);
      RwFrameDestroy(frame);
      this->m_pRwObject = (RwObject *)0x0;
    }
    this->m_LastMapReadX = 30000;
    if ((uVar12 - 5 & 0xffff) < 2) {
                    /* Begin: inline float Sin(float f) */
      fVar16 = sinf((m_angleDiamond * 3.1415927) / 180.0);
      fVar16 = (vecPosition->super_RwV3d).z + fVar16 * 0.3;
      (vecPosition->super_RwV3d).z = fVar16;
    }
    else {
      fVar16 = (vecPosition->super_RwV3d).z;
    }
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
    CMatrix::SetTranslate
              (&this->m_mat,(vecPosition->super_RwV3d).x,(vecPosition->super_RwV3d).y,fVar16);
    C3dMarker::AddMarker(this,nIdentifier,nType,fSize,r,g,b,a,nPeriod,fPulseFrac,nRotRate);
    if (uVar13 == 1) {
      bVar8 = CWaterLevel::GetWaterLevelNoWaves
                        ((this->m_mat).tx,(this->m_mat).ty,(this->m_mat).tz,(float *)&local_f0,
                         (float *)0x0,(float *)0x0);
      if ((!bVar8) || (local_f0.m_vecPosition.super_RwV3d.x < (this->m_mat).tz)) {
        vecTempPlayerPos.super_RwV3d.z = RVar15;
        C3dMarker::UpdateZCoordinate(this,vecTempPlayerPos,fSize);
      }
      else {
        (this->m_mat).tz = local_f0.m_vecPosition.super_RwV3d.x;
      }
      CMatrix::UpdateRW(&this->m_mat);
    }
    else {
      CMatrix::UpdateRW(&this->m_mat);
      if ((uVar13 < 7) && ((1 << (ulong)(uVar13 & 0x1f) & 0x69U) != 0)) {
        fVar16 = fSize;
        if (fVar14 < 25.0) {
          if (fVar14 <= 5.0) {
            fVar16 = fSize + fSize * -0.3;
          }
          else {
            fVar16 = fSize + (fSize * -0.3 * (25.0 - fVar14)) / 20.0;
          }
        }
        this->m_fStdSize = fVar16;
        if (uVar12 == 3) goto LAB_007e802c;
      }
    }
    if (fVar14 < fSize + 12.0) {
      fVar16 = (float)a;
      if (fVar14 <= fSize + 1.0) {
        fVar16 = fVar16 * 0.65;
      }
      else {
        fVar16 = fVar16 + fVar16 * ((((fSize + 12.0) - fVar14) * -0.35000002) / 11.0);
      }
      a = (uint8)(int)fVar16;
    }
    (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha = a;
    goto LAB_007e802c;
  }
  if ((uVar13 == 5) || (nType == 0)) {
    pCVar9 = &this->m_lastPosition;
                    /* Begin: lexical_block_4
                       Unresolved local var: float radius@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar16 = (pCVar9->super_RwV3d).x;
    fVar19 = (this->m_lastPosition).super_RwV3d.y;
    fVar18 = (this->m_lastPosition).super_RwV3d.z;
    fVar20 = *(float *)&this->m_pRwObject[4].field_0x4;
    if ((fVar19 * fVar19 + fVar16 * fVar16 + fVar18 * fVar18 < 0.0001) ||
       (1999 < CTimer::m_snTimeInMilliseconds - this->m_OnScreenTestTime)) {
      this->m_OnScreenTestTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
      fVar17 = (vecPosition->super_RwV3d).x;
      if (((fVar16 != fVar17) || (fVar19 != (vecPosition->super_RwV3d).y)) ||
         (fVar18 != (vecPosition->super_RwV3d).z)) {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint cp@[???]
                       Unresolved local var: CVector top@[???]
                       Unresolved local var: CVector bottom@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        (this->m_lastPosition).super_RwV3d.z = (vecPosition->super_RwV3d).z;
        RVar7 = (vecPosition->super_RwV3d).y;
        (pCVar9->super_RwV3d).x = (vecPosition->super_RwV3d).x;
        (pCVar9->super_RwV3d).y = RVar7;
        local_b0.super_RwV3d.y = (vecPosition->super_RwV3d).y;
        local_b0.super_RwV3d.z = (vecPosition->super_RwV3d).z + -1.5;
        local_c0.z = (vecPosition->super_RwV3d).z;
        local_c0.x = (vecPosition->super_RwV3d).x;
        local_c0.y = (vecPosition->super_RwV3d).y;
        local_b0.super_RwV3d.x = fVar17;
        bVar8 = CWorld::ProcessLineOfSight
                          (&local_b0,(CVector *)&local_c0,&local_f0,&pCStack_f8,true,false,false,
                           false,false,false,false,false);
        if (!bVar8) {
          local_f0.m_vecPosition.super_RwV3d.z = 65535.0;
        }
        this->m_roofHeight = local_f0.m_vecPosition.super_RwV3d.z;
      }
    }
    if (this->m_roofHeight < 65535.0) {
      fSize = fSize * 0.5;
      (vecPosition->super_RwV3d).z = this->m_roofHeight + fVar20 * -0.1;
    }
  }
  if ((uVar13 - 5 & 0xffff) < 2) {
    fVar16 = this->m_roofHeight;
                    /* Begin: inline float Sin(float f) */
    fVar18 = sinf((m_angleDiamond * 3.1415927) / 180.0);
    (vecPosition->super_RwV3d).z =
         (vecPosition->super_RwV3d).z +
         *(float *)(&DAT_00864dc8 + (ulong)(fVar16 < 65535.0) * 4) * fVar18;
  }
  if ((uVar13 < 7) && ((1 << (ulong)(uVar13 & 0x1f) & 0x69U) != 0)) {
    fVar16 = fSize;
    if (fVar14 < 25.0) {
      if (fVar14 <= 5.0) {
        fVar16 = fSize + fSize * -0.3;
      }
      else {
        fVar16 = fSize + ((25.0 - fVar14) * fSize * -0.3) / 20.0;
      }
    }
    this->m_fStdSize = fVar16;
    if (uVar13 != 3) goto LAB_007e8088;
  }
  else {
LAB_007e8088:
    local_fc = a;
    if (fVar14 < fSize + 12.0) {
      fVar16 = (float)a;
      if (fVar14 <= fSize + 1.0) {
        fVar16 = fVar16 * 0.65;
      }
      else {
        fVar16 = fVar16 + fVar16 * ((((fSize + 12.0) - fVar14) * -0.35000002) / 11.0);
      }
      local_fc = (uint8)(int)fVar16;
    }
    fVar16 = this->m_fStdSize;
    (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha = local_fc;
  }
  this->m_fSize = fVar16 + fVar16 * fPulseFrac * -0.0;
  if (this->m_nRotateRate != 0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecBackUp@[???]
                       Begin: inline float GetTimeStep(void) */
    fVar14 = (this->m_mat).tx;
    fVar16 = (this->m_mat).ty;
    fVar18 = (this->m_mat).tz;
    CMatrix::RotateZ(&this->m_mat,
                     (CTimer::ms_fTimeStep * (float)(int)this->m_nRotateRate * 3.1415927) / 180.0);
                    /* Begin: inline void SetZCoordinateIfNotUpToDate(C3dMarker * this, float NewZ)
                       Begin: inline bool IsZCoordinateUpToDate(C3dMarker * this) */
    uVar1 = this->m_LastMapReadX;
    (this->m_mat).tx = fVar14;
    (this->m_mat).ty = fVar16;
    if (((uint)uVar1 != ((int)fVar14 & 0xffffU)) ||
       ((uint)(ushort)this->m_LastMapReadY != ((int)fVar16 & 0xffffU))) {
      (this->m_mat).tz = fVar18;
    }
  }
  if (6 < uVar13) goto LAB_007e802c;
  uVar2 = 1 << (ulong)(uVar13 & 0x1f);
  if ((uVar2 & 99) == 0) {
    if ((uVar2 & 0x14) == 0) goto LAB_007e802c;
  }
  else {
    fVar14 = (vecPosition->super_RwV3d).x;
                    /* Begin: inline void SetZCoordinateIfNotUpToDate(C3dMarker * this, float NewZ)
                       Begin: inline bool IsZCoordinateUpToDate(C3dMarker * this) */
    uVar1 = this->m_LastMapReadX;
    (this->m_mat).tx = fVar14;
    fVar16 = (vecPosition->super_RwV3d).y;
    (this->m_mat).ty = fVar16;
    if (((uint)uVar1 != ((int)fVar14 & 0xffffU)) ||
       ((uint)(ushort)this->m_LastMapReadY != ((int)fVar16 & 0xffffU))) {
      (this->m_mat).tz = (vecPosition->super_RwV3d).z;
    }
    if (uVar13 == 1) {
      bVar8 = CWaterLevel::GetWaterLevelNoWaves
                        (fVar14,fVar16,(this->m_mat).tz,(float *)&local_f0,(float *)0x0,(float *)0x0
                        );
      if ((!bVar8) || (local_f0.m_vecPosition.super_RwV3d.x < (this->m_mat).tz)) {
        vecTempPlayerPos_00.super_RwV3d.z = RVar15;
        C3dMarker::UpdateZCoordinate(this,vecTempPlayerPos_00,fSize);
      }
      else {
        (this->m_mat).tz = local_f0.m_vecPosition.super_RwV3d.x;
      }
      goto LAB_007e802c;
    }
    if ((uVar13 != 4) && (uVar13 != 2)) goto LAB_007e802c;
  }
  fVar14 = (vecPosition->super_RwV3d).x;
  (this->m_mat).tx = fVar14;
  fVar16 = (vecPosition->super_RwV3d).y;
  (this->m_mat).ty = fVar16;
  if ((uVar12 == 2) && (zCheck)) {
                    /* Begin: inline bool IsZCoordinateUpToDate(C3dMarker * this) */
    if (((uint)(ushort)this->m_LastMapReadX != ((int)fVar14 & 0xffffU)) ||
       ((uint)(ushort)this->m_LastMapReadY != ((int)fVar16 & 0xffffU))) {
      (this->m_mat).tz = (vecPosition->super_RwV3d).z;
    }
    C3dMarker::UpdateZCoordinate(this,(CVector)vecPosition->super_RwV3d,10.0);
  }
  else {
    (this->m_mat).tz = (vecPosition->super_RwV3d).z;
  }
LAB_007e802c:
  (this->m_normal).super_RwV3d.x = normalX;
  (this->m_normal).super_RwV3d.y = normalY;
  (this->m_normal).super_RwV3d.z = normalZ;
  this->m_bIsUsed = true;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e7abc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e7abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e7abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e7abc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e7ac0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8)` | Load value from memory address |
| 12 | `0x7e7ac0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100009fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e7ac0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 22 | `0x7e7ac0` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f5, 8)` | Load value from memory address |
| 23 | `0x7e7ac0` | **LOAD** | `(unique, 0x100001e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a05, 8)` | Load value from memory address |
| 24 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e7ac0` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000a1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e7ac0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 29 | `0x7e7ac0` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a15, 8)` | Load value from memory address |
| 30 | `0x7e7ac0` | **LOAD** | `(unique, 0x100001f0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 31 | `0x7e7ac0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000afa, 4)` | Direct copy/assignment of a value |
| 32 | `0x7e7ac0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000afe, 4)` | Direct copy/assignment of a value |
| 33 | `0x7e7ac0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000af2, 4)` | Direct copy/assignment of a value |
| 34 | `0x7e7ac0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000af6, 4)` | Direct copy/assignment of a value |
| 35 | `0x7e7ac0` | **CAST** | `(unique, 0x10000af2, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 36 | `0x7e7ac0` | **CAST** | `(unique, 0x10000af6, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| 37 | `0x7e7ac0` | **CAST** | `(unique, 0x10000afa, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 38 | `0x7e7ac0` | **CAST** | `(unique, 0x10000afe, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| 39 | `0x7e7ac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077d, 8)` | Load value from memory address |
| 40 | `0x7e7ac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x7e7ac4` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e7ac4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e7ac4` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e7ac4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e7acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 46 | `0x7e7ad0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 47 | `0x7e7ad4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 48 | `0x7e7ad8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x7e7adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x7e7adc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7e7ae0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 52 | `0x7e7ae4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 53 | `0x7e7ae8` | **CBRANCH** | `` | `(ram, 0x7e7aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7e7ae8` | **COPY** | `(unique, 0x10000ad5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 55 | `0x7e7ae8` | **COPY** | `(unique, 0x10000ad9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x7e7aec` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000ad5, 4), (unique, 0x10000ad9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7e7af0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 2), (register, 0x4008, 2)` | Unsigned integer less-than (<) |
| 58 | `0x7e7af0` | **CBRANCH** | `` | `(ram, 0x7e7e20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7e7af8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x7e7af8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e7af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e7b0c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e7b10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 64 | `0x7e7b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x7e7b14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7e7b14` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7e7b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e7b18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x7e7b18` | **CBRANCH** | `` | `(ram, 0x7e7b28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7e7b18` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x7e7b1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x7e7b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e7b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 74 | `0x7e7b24` | **CBRANCH** | `` | `(ram, 0x7e7be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7e7b28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x7e7b30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7e7b34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 78 | `0x7e7b34` | **CBRANCH** | `` | `(ram, 0x7e7b14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7e7b3c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e7b40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 81 | `0x7e7b44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x7e7b44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7e7b44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7e7b44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7e7b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x101, 2)` | Integer equality comparison (==) |
| 86 | `0x7e7b4c` | **CBRANCH** | `` | `(ram, 0x7e7b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7e7b50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x7e7b58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7e7b5c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 90 | `0x7e7b5c` | **CBRANCH** | `` | `(ram, 0x7e7b44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7e7b64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7e7b64` | **CBRANCH** | `` | `(ram, 0x7e7be8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7e7b6c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 2), (register, 0x4008, 2)` | Unsigned integer less-than (<) |
| 94 | `0x7e7b70` | **CBRANCH** | `` | `(ram, 0x7e7e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7e7b7c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x7e7b80` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 97 | `0x7e7b80` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x7e7b80` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x69, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 99 | `0x7e7b84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 100 | `0x7e7b84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x7e7b84` | **CBRANCH** | `` | `(ram, 0x7e803c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7e7b8c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e7b90` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 104 | `0x7e7b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7e7b98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7e7b98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7e7b98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7e7b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e7b9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 110 | `0x7e7ba0` | **CBRANCH** | `` | `(ram, 0x7e7bd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7e7ba0` | **COPY** | `(unique, 0x10000aad, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x7e7ba4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x7e7ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e7bac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Unsigned integer less-than (<) |
| 115 | `0x7e7bac` | **CBRANCH** | `` | `(ram, 0x7e7bd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7e7bac` | **COPY** | `(unique, 0x10000ab5, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 117 | `0x7e7bb0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 118 | `0x7e7bb0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x7e7bb0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 120 | `0x7e7bb0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 121 | `0x7e7bb4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x69, 4)` | Bitwise AND |
| 122 | `0x7e7bb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x7e7bb8` | **CBRANCH** | `` | `(ram, 0x7e7bd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7e7bb8` | **COPY** | `(unique, 0x10000abd, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 125 | `0x7e7bbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x7e7bbc` | **CBRANCH** | `` | `(ram, 0x7e7bcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7e7bc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x7e7bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7e7bc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 130 | `0x7e7bc8` | **CBRANCH** | `` | `(ram, 0x7e7bd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7e7bc8` | **COPY** | `(unique, 0x10000ac5, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 132 | `0x7e7bcc` | **COPY** | `(unique, 0x10000acd, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 133 | `0x7e7bd0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 134 | `0x7e7bd0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000aad, 8), (unique, 0x10000ab5, 8), (unique, 0x10000abd...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e7bd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7e7bd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x7e7bd8` | **CBRANCH** | `` | `(ram, 0x7e7b98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7e7bdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x7e7bdc` | **CBRANCH** | `` | `(ram, 0x7e803c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7e7be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x101, 2)` | Store value to memory address |
| 141 | `0x7e7be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e7be4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e7be4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e7be4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e7be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x7e7be8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7e7be8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7e7be8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7e7be8` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7e7be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7e7bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 152 | `0x7e7bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e7bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e7bec` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e7bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7e7bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 157 | `0x7e7bf4` | **CBRANCH** | `` | `(ram, 0x7e7e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7e7bf4` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 159 | `0x7e7bf8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 160 | `0x7e7bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7e7bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x40a0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x7e7bfc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 163 | `0x7e7c00` | **CBRANCH** | `` | `(ram, 0x7e7e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7e7c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 165 | `0x7e7c0c` | **CBRANCH** | `` | `(ram, 0x7e7c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7e7c10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 167 | `0x7e7c10` | **CBRANCH** | `` | `(ram, 0x7e7d5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7e7c18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000795, 8)` | Load value from memory address |
| 169 | `0x7e7c18` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e7c18` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7e7c18` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7e7c28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 173 | `0x7e7c28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7e7c2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 175 | `0x7e7c2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 176 | `0x7e7c2c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4098, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e7c2c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4098, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e7c2c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7e7c2c` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7e7c2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000079d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7e7c2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7e7c38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b32, 8)` | Load value from memory address |
| 183 | `0x7e7c38` | **PTRADD** | `(unique, 0x10000352, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7e7c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e7c38` | **CAST** | `(unique, 0x10000b32, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 186 | `0x7e7c3c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 187 | `0x7e7c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 188 | `0x7e7c40` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x7e7c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 190 | `0x7e7c44` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x7e7c48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| 192 | `0x7e7c4c` | **CBRANCH** | `` | `(ram, 0x7e7c60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7e7c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x7e7c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7e7c54` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 196 | `0x7e7c58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7cf, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 197 | `0x7e7c5c` | **CBRANCH** | `` | `(ram, 0x7e7d30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7e7c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 199 | `0x7e7c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e7c60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e7c60` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e7c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e7c64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 204 | `0x7e7c64` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7e7c64` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7e7c68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 207 | `0x7e7c6c` | **CBRANCH** | `` | `(ram, 0x7e7c88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7e7c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x7e7c70` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7e7c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7e7c74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 212 | `0x7e7c78` | **CBRANCH** | `` | `(ram, 0x7e7c88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7e7c7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x7e7c7c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7e7c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7e7c80` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 217 | `0x7e7c84` | **CBRANCH** | `` | `(ram, 0x7e7d30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7e7c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x7e7c88` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7e7c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e7c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7e7c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7e7c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 224 | `0x7e7c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e7c98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e7c98` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e7c98` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4098, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7e7c98` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7e7c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e7c9c` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7e7c9c` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7e7c9c` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e7c9c` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000a3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7e7c9c` | **LOAD** | `(unique, 0x10000a4d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8)` | Load value from memory address |
| 235 | `0x7e7c9c` | **LOAD** | `(unique, 0x10000a51, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8)` | Load value from memory address |
| 236 | `0x7e7ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7e7ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7e7cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5d, 8), (unique, 0x10000a4d, 4)` | Store value to memory address |
| 239 | `0x7e7cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e7cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e7cac` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e7cac` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7e7cac` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e7cac` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7e7cac` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000a65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7e7cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8), (unique, 0x10000a51, 4)` | Store value to memory address |
| 247 | `0x7e7cb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x7e7cb0` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7e7cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7e7cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x7e7cb4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7e7cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7e7cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 254 | `0x7e7ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x7e7ccc` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7e7ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7e7cdc` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7e7cdc` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7e7cdc` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7e7cdc` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7e7cdc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 262 | `0x7e7cdc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7d, 8)` | Load value from memory address |
| 263 | `0x7e7cdc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 264 | `0x7e7d04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000b3a, 8), (u...` | Direct function call |
| 265 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000aed, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e7d04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e7d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e7d04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e7d04` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e7d04` | **COPY** | `(unique, 0x10000aed, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 276 | `0x7e7d04` | **CAST** | `(unique, 0x10000b3a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x7e7d10` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x477fff00, 4)` | Direct copy/assignment of a value |
| 278 | `0x7e7d28` | **CBRANCH** | `` | `(ram, 0x7e7d2c, 1), (unique, 0x10000223, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7e7d28` | **BOOL_NEGATE** | `(unique, 0x10000223, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 280 | `0x7e7d28` | **COPY** | `(unique, 0x10000add, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 281 | `0x7e7d28` | **COPY** | `(unique, 0x10000ae1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 282 | `0x7e7d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 283 | `0x7e7d2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000add, 4), (unique, 0x10000ae1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7e7d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e7d2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e7d2c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e7d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7e7d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7e7d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7e7d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7e7d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7e7d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7e7d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7e7d30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7e7d30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7e7d30` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7e7d34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x7e7d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e7d3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x477fff00, 4)` | Floating-point less-than |
| 300 | `0x7e7d40` | **CBRANCH** | `` | `(ram, 0x7e7d5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7e7d50` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 302 | `0x7e7d54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 303 | `0x7e7d54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x7e7d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 305 | `0x7e7d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e7d58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e7d58` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e7d58` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7e7d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000432, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7e7d5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Integer subtraction |
| 311 | `0x7e7d5c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7e7d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7e7d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7e7d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7e7d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7e7d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7e7d5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7e7d5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7e7d5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7e7d5c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7e7d60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 322 | `0x7e7d68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 323 | `0x7e7d68` | **CBRANCH** | `` | `(ram, 0x7e7dc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x7e7d70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x7e7d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7e7d94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x477fff00, 4)` | Floating-point less-than |
| 327 | `0x7e7d98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdfd268, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 328 | `0x7e7d9c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x7e7da0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 330 | `0x7e7da4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 331 | `0x7e7da4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e7da4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e7da4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e7da4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e7da4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e7da4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e7da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e7da4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e7da4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e7db0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 341 | `0x7e7db0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000025a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x7e7db0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b42, 8)` | Load value from memory address |
| 343 | `0x7e7db0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0x864dc8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7e7db0` | **CAST** | `(unique, 0x10000b42, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 345 | `0x7e7db4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x7e7db4` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7e7db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7e7db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 349 | `0x7e7db8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 350 | `0x7e7dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 351 | `0x7e7dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e7dbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e7dbc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e7dbc` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7e7dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7e7dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7e7dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7e7dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7e7dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7e7dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7e7dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7e7dc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7e7dc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7e7dc0` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7e7dc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 366 | `0x7e7dc8` | **CBRANCH** | `` | `(ram, 0x7e8088, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x7e7dd0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 368 | `0x7e7dd0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x7e7dd0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 370 | `0x7e7dd8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x69, 4)` | Bitwise AND |
| 371 | `0x7e7ddc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x7e7ddc` | **CBRANCH** | `` | `(ram, 0x7e8088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7e7de4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 374 | `0x7e7dec` | **CBRANCH** | `` | `(ram, 0x7e8078, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7e7dec` | **COPY** | `(unique, 0x10000ae5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 376 | `0x7e7dfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 377 | `0x7e7dfc` | **CBRANCH** | `` | `(ram, 0x7e8070, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x7e7e04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x41c80000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 379 | `0x7e7e08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 380 | `0x7e7e0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 381 | `0x7e7e14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 382 | `0x7e7e18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 383 | `0x7e7e1c` | **BRANCH** | `` | `(ram, 0x7e8078, 1)` | Unconditional jump to target address |
| 384 | `0x7e7e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 385 | `0x7e7e28` | **CBRANCH** | `` | `(ram, 0x7e7e54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 386 | `0x7e7e2c` | **LOAD** | `(unique, 0x10000b02, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x7e7e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7e7e2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b02, 8)` | Type cast without changing bit representation |
| 389 | `0x7e7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 390 | `0x7e7e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e7e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e7e34` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7e7e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7e7e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 395 | `0x7e7e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e7e38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e7e38` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e7e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7e7e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8), (const, 0x101, 2)` | Store value to memory address |
| 400 | `0x7e7e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e7e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e7e3c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e7e3c` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7e7e3c` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7e7e3c` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(register, 0x4098, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7e7e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9d, 8), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x7e7e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8), (const, 0x0, 1)` | Store value to memory address |
| 408 | `0x7e7e40` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x7e7e40` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7e7e40` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7e7e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7e7e44` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 413 | `0x7e7e44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e7e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e7e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e7e44` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e7e4c` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40e0, 8)` | Direct function call |
| 418 | `0x7e7e4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e7e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e7e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e7e4c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e7e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 423 | `0x7e7e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e7e50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e7e50` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e7e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7e7e54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Integer subtraction |
| 428 | `0x7e7e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7e7e54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7e7e54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7e7e54` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7e7e58` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 433 | `0x7e7e60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 434 | `0x7e7e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7530, 2)` | Store value to memory address |
| 435 | `0x7e7e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e7e64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e7e64` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e7e64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7e7e68` | **CBRANCH** | `` | `(ram, 0x7e7eac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 440 | `0x7e7e88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdfd268, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 441 | `0x7e7e8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 442 | `0x7e7e90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 443 | `0x7e7e90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e7e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e7e90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e7e90` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e7e98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7e7e98` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7e7e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e7ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 451 | `0x7e7ea0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 452 | `0x7e7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 453 | `0x7e7ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e7ea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e7ea4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e7ea4` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7e7ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7e7ea8` | **BRANCH** | `` | `(ram, 0x7e7eb0, 1)` | Unconditional jump to target address |
| 459 | `0x7e7eac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x7e7eac` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7e7eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7e7eb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000845, 8)` | Load value from memory address |
| 463 | `0x7e7eb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 464 | `0x7e7eb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7e7eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7e7eb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7e7eb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7e7eb0` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7e7eb0` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7e7eb0` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7e7eb0` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7e7eb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7e7ebc` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x10000b0a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 474 | `0x7e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e7ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e7ebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e7ebc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e7ebc` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x7e7eec` | **CALL** | `` | `(ram, 0x7e72e0, 8), (register, 0x4098, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 480 | `0x7e7eec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e7eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7e7eec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e7eec` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e7ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 485 | `0x7e7ef8` | **CBRANCH** | `` | `(ram, 0x7e7f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x7e7efc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 487 | `0x7e7efc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 488 | `0x7e7efc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7e7efc` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7e7efc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004f2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7e7efc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000502, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7e7f00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x7e7f00` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7e7f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000512, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7e7f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7e7f10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 497 | `0x7e7f10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e7f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e7f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e7f10` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e7f10` | **CAST** | `(unique, 0x10000b1a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 502 | `0x7e7f14` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 503 | `0x7e7f14` | **CBRANCH** | `` | `(ram, 0x7e7f28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x7e7f1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x7e7f1c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7e7f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7e7f20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 508 | `0x7e7f24` | **CBRANCH** | `` | `(ram, 0x7e7fa8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 509 | `0x7e7f3c` | **CALL** | `` | `(ram, 0x7e776c, 8), (register, 0x4098, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 510 | `0x7e7f3c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 511 | `0x7e7f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e7f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e7f3c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e7f3c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 515 | `0x7e7f40` | **BRANCH** | `` | `(ram, 0x7e7fac, 1)` | Unconditional jump to target address |
| 516 | `0x7e7f48` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x10000b12, 8)` | Direct function call |
| 517 | `0x7e7f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e7f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e7f48` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e7f48` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x7e7f50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 522 | `0x7e7f50` | **CBRANCH** | `` | `(ram, 0x7e7fd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 523 | `0x7e7f58` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 524 | `0x7e7f58` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 525 | `0x7e7f58` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 526 | `0x7e7f60` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x69, 4)` | Bitwise AND |
| 527 | `0x7e7f64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x7e7f64` | **CBRANCH** | `` | `(ram, 0x7e7fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 529 | `0x7e7f6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 530 | `0x7e7f74` | **CBRANCH** | `` | `(ram, 0x7e7fc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 531 | `0x7e7f74` | **COPY** | `(unique, 0x10000ae9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 532 | `0x7e7f84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 533 | `0x7e7f84` | **CBRANCH** | `` | `(ram, 0x7e7fb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 534 | `0x7e7f8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x41c80000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 535 | `0x7e7f90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 536 | `0x7e7f94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 537 | `0x7e7f9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 538 | `0x7e7fa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 539 | `0x7e7fa4` | **BRANCH** | `` | `(ram, 0x7e7fc0, 1)` | Unconditional jump to target address |
| 540 | `0x7e7fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff10, 4)` | Store value to memory address |
| 541 | `0x7e7fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e7fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e7fa8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e7fa8` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7e7fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7e7fac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7e7fac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7e7fac` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7e7fb0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x10000b22, 8)` | Direct function call |
| 550 | `0x7e7fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e7fb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e7fb0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e7fb0` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x7e7fb4` | **BRANCH** | `` | `(ram, 0x7e7fd0, 1)` | Unconditional jump to target address |
| 555 | `0x7e7fbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 556 | `0x7e7fbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 557 | `0x7e7fc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ae9, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7e7fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 559 | `0x7e7fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 560 | `0x7e7fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e7fc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e7fc8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e7fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7e7fcc` | **CBRANCH** | `` | `(ram, 0x7e802c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 565 | `0x7e7fd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7e7fd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7e7fd0` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7e7fd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 569 | `0x7e7fd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 570 | `0x7e7fdc` | **CBRANCH** | `` | `(ram, 0x7e8028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 571 | `0x7e7fe4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 572 | `0x7e7ff0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000256, 4)` | P-code operation |
| 573 | `0x7e7ff0` | **INT_ZEXT** | `(unique, 0x10000256, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 574 | `0x7e7ff4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 575 | `0x7e7ff4` | **CBRANCH** | `` | `(ram, 0x7e8018, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x7e8000` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 577 | `0x7e8004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbeb33334, 4)` | Floating-point multiplication |
| 578 | `0x7e800c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41300000, 4)` | Floating-point division |
| 579 | `0x7e8010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 580 | `0x7e8010` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 581 | `0x7e8014` | **BRANCH** | `` | `(ram, 0x7e8024, 1)` | Unconditional jump to target address |
| 582 | `0x7e8020` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 583 | `0x7e8024` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 584 | `0x7e8024` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7e8024` | **SUBPIECE** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x7e8028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40e0, 1)` | Store value to memory address |
| 587 | `0x7e8028` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x4030, 1), (register, 0x40e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7e8028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e8028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e8028` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e8028` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4098, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7e8028` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7e8028` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7e8028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b2a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7e8028` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 596 | `0x7e802c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7e802c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7e802c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7e8030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 600 | `0x7e8030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 601 | `0x7e8030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e8030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e8030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e8030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e8030` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e8030` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e8030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7e8030` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7e8030` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7e8030` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7e8030` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7e8030` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000895, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7e8034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 614 | `0x7e8034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e8034` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7e8034` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7e8034` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x4098, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7e8034` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7e8034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7e8038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 621 | `0x7e8038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e8038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7e8038` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e8038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7e803c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 626 | `0x7e803c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 627 | `0x7e803c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 628 | `0x7e803c` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 629 | `0x7e803c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 630 | `0x7e803c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 631 | `0x7e803c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 632 | `0x7e803c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 633 | `0x7e806c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 634 | `0x7e806c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 635 | `0x7e806c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 636 | `0x7e806c` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 637 | `0x7e806c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 638 | `0x7e806c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 639 | `0x7e806c` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 640 | `0x7e806c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 641 | `0x7e806c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 642 | `0x7e806c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 643 | `0x7e806c` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 644 | `0x7e806c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 645 | `0x7e806c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 646 | `0x7e806c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 647 | `0x7e806c` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 648 | `0x7e806c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 649 | `0x7e806c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 650 | `0x7e806c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 651 | `0x7e806c` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |
| 652 | `0x7e806c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 653 | `0x7e8074` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 654 | `0x7e8074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 655 | `0x7e8078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ae5, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7e807c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 657 | `0x7e8080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 658 | `0x7e8080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e8080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e8080` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e8080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7e8084` | **CBRANCH** | `` | `(ram, 0x7e80f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x7e8088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7e8088` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7e8088` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7e808c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 667 | `0x7e8090` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 668 | `0x7e8094` | **CBRANCH** | `` | `(ram, 0x7e80e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 669 | `0x7e8094` | **COPY** | `(unique, 0x10000af1, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 670 | `0x7e80a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 671 | `0x7e80ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000252, 4)` | P-code operation |
| 672 | `0x7e80ac` | **INT_ZEXT** | `(unique, 0x10000252, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 673 | `0x7e80b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 674 | `0x7e80b0` | **CBRANCH** | `` | `(ram, 0x7e80d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 675 | `0x7e80bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 676 | `0x7e80c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbeb33334, 4)` | Floating-point multiplication |
| 677 | `0x7e80c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41300000, 4)` | Floating-point division |
| 678 | `0x7e80cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 679 | `0x7e80cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 680 | `0x7e80d0` | **BRANCH** | `` | `(ram, 0x7e80e0, 1)` | Unconditional jump to target address |
| 681 | `0x7e80dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 682 | `0x7e80e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 683 | `0x7e80e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7e80e0` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x7e80e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x7e80e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 1)` | `(unique, 0x10000af1, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7e80e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x7e80f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff04, 1)` | Store value to memory address |
| 689 | `0x7e80f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e80f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e80f0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e80f0` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(register, 0x4098, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7e80f0` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7e80f0` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7e80f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b4a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7e80f0` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 697 | `0x7e80f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7e80f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7e80f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7e80f4` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7e80fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 702 | `0x7e80fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x76, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7e8100` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 704 | `0x7e8104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 705 | `0x7e8104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 706 | `0x7e8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 707 | `0x7e8108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e8108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e8108` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e8108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7e810c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 712 | `0x7e810c` | **CBRANCH** | `` | `(ram, 0x7e8180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 713 | `0x7e8114` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 714 | `0x7e8114` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 715 | `0x7e8114` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7e8114` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x7e8114` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005ca, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7e8114` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100005da, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7e8118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x7e8118` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7e8118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ea, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7e8128` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 723 | `0x7e8138` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 724 | `0x7e813c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 725 | `0x7e8140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 726 | `0x7e8144` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 727 | `0x7e814c` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x10000b52, 8), (register, 0x5000, 4)` | Direct function call |
| 728 | `0x7e814c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7e814c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7e814c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7e814c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7e814c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7e814c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7e814c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7e814c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7e814c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7e814c` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 738 | `0x7e8150` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 739 | `0x7e8150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7e8158` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x47c00, 4)` | P-code operation |
| 741 | `0x7e815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 742 | `0x7e815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 743 | `0x7e815c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7e815c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7e815c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7e815c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7e815c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7e815c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7e815c` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7e815c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7e815c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000602, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7e815c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000612, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7e8160` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 754 | `0x7e8160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 755 | `0x7e8160` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 756 | `0x7e8164` | **CBRANCH** | `` | `(ram, 0x7e817c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 757 | `0x7e8168` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 758 | `0x7e8168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7e8170` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x48000, 4)` | P-code operation |
| 760 | `0x7e8174` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 761 | `0x7e8174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 762 | `0x7e8174` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000b5a, 2)` | Zero-extend integer to a larger bit-width |
| 763 | `0x7e8174` | **CAST** | `(unique, 0x10000b5a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 764 | `0x7e8178` | **CBRANCH** | `` | `(ram, 0x7e8180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 765 | `0x7e817c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 766 | `0x7e817c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7e817c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e817c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7e817c` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7e817c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7e8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7e8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7e8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7e8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7e8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7e8180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7e8180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7e8180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7e8180` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7e8188` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 781 | `0x7e8188` | **CBRANCH** | `` | `(ram, 0x7e802c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 782 | `0x7e8190` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 783 | `0x7e8190` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 784 | `0x7e8190` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 785 | `0x7e8198` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x63, 4)` | Bitwise AND |
| 786 | `0x7e819c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 787 | `0x7e819c` | **CBRANCH** | `` | `(ram, 0x7e8200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 788 | `0x7e81a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8)` | Load value from memory address |
| 789 | `0x7e81a0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7e81a0` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7e81a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 792 | `0x7e81a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7e81a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 794 | `0x7e81a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e81a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e81a8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e81a8` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7e81a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7e81ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x7e81ac` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x7e81ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x7e81b4` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 803 | `0x7e81b8` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 804 | `0x7e81b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 805 | `0x7e81b8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 806 | `0x7e81bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 807 | `0x7e81bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e81bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e81bc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e81bc` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x7e81bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x7e81c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 813 | `0x7e81c0` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7e81c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x7e81c8` | **CBRANCH** | `` | `(ram, 0x7e81dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 816 | `0x7e81cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 817 | `0x7e81cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7e81d0` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 819 | `0x7e81d4` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4050, 4), (const, 0xffff, 4)` | Bitwise AND |
| 820 | `0x7e81d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 821 | `0x7e81d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000b5c, 2)` | Zero-extend integer to a larger bit-width |
| 822 | `0x7e81d4` | **CAST** | `(unique, 0x10000b5c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 823 | `0x7e81d8` | **CBRANCH** | `` | `(ram, 0x7e81e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 824 | `0x7e81dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 825 | `0x7e81dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7e81dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7e81dc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7e81dc` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7e81dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000692, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7e81e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7e81e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7e81e0` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7e81e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 834 | `0x7e81e8` | **CBRANCH** | `` | `(ram, 0x7e8280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 835 | `0x7e81ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 836 | `0x7e81f0` | **CBRANCH** | `` | `(ram, 0x7e820c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 837 | `0x7e81f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 838 | `0x7e81f8` | **CBRANCH** | `` | `(ram, 0x7e802c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 839 | `0x7e8204` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x14, 4)` | Bitwise AND |
| 840 | `0x7e8208` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 841 | `0x7e8208` | **CBRANCH** | `` | `(ram, 0x7e802c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 842 | `0x7e820c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000925, 8)` | Load value from memory address |
| 843 | `0x7e820c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7e820c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7e820c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7e820c` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7e820c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7e8214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 849 | `0x7e8218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 850 | `0x7e8218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7e8218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7e8218` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7e8218` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x7e8218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006aa, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7e821c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 856 | `0x7e821c` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7e821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7e8220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 859 | `0x7e8220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7e8220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7e8220` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7e8220` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x7e8220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ca, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7e8224` | **CBRANCH** | `` | `(ram, 0x7e8274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 865 | `0x7e8228` | **CBRANCH** | `` | `(ram, 0x7e8274, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 866 | `0x7e822c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 867 | `0x7e822c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x7e8234` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 869 | `0x7e8238` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 870 | `0x7e8238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 871 | `0x7e8238` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000b66, 2)` | Zero-extend integer to a larger bit-width |
| 872 | `0x7e8238` | **CAST** | `(unique, 0x10000b66, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 873 | `0x7e823c` | **CBRANCH** | `` | `(ram, 0x7e8254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 874 | `0x7e8240` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 875 | `0x7e8240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7e8248` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 877 | `0x7e824c` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 878 | `0x7e824c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 879 | `0x7e824c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000b68, 2)` | Zero-extend integer to a larger bit-width |
| 880 | `0x7e824c` | **CAST** | `(unique, 0x10000b68, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 881 | `0x7e8250` | **CBRANCH** | `` | `(ram, 0x7e825c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 882 | `0x7e8254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 883 | `0x7e8254` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x7e8254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x7e8258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 886 | `0x7e8258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7e8258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7e8258` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7e8258` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x7e8258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fa, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x7e825c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7e825c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7e825c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7e8260` | **LOAD** | `(unique, 0x100001f4, 12)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 895 | `0x7e8260` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7e826c` | **CALL** | `` | `(ram, 0x7e776c, 8), (register, 0x4098, 8), (unique, 0x10000b6a, 12), ...` | Direct function call |
| 897 | `0x7e826c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7e826c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7e826c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7e826c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7e826c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7e826c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7e826c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7e826c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7e826c` | **CAST** | `(unique, 0x10000b6a, 12)` | `(unique, 0x100001f4, 12)` | Type cast without changing bit representation |
| 906 | `0x7e8270` | **BRANCH** | `` | `(ram, 0x7e802c, 1)` | Unconditional jump to target address |
| 907 | `0x7e8274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 908 | `0x7e8274` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x7e8274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x7e8278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 911 | `0x7e8278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7e8278` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7e8278` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7e8278` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x7e8278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000722, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x7e827c` | **BRANCH** | `` | `(ram, 0x7e802c, 1)` | Unconditional jump to target address |
| 917 | `0x7e8280` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 918 | `0x7e8280` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x7e8280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000732, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7e8284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x7e8290` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (regi...` | Direct function call |
| 922 | `0x7e8290` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7e8290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7e8290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7e8290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7e8290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7e8290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7e8290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7e8290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7e8290` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7e8290` | **CAST** | `(unique, 0x10000b5e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 932 | `0x7e8294` | **CBRANCH** | `` | `(ram, 0x7e82a8, 1), (unique, 0x10000982, 1)` | Conditional branch based on boolean condition |
| 933 | `0x7e8294` | **BOOL_NEGATE** | `(unique, 0x10000982, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 934 | `0x7e829c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 935 | `0x7e829c` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x7e829c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x7e82a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 938 | `0x7e82a4` | **CBRANCH** | `` | `(ram, 0x7e82c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 939 | `0x7e82bc` | **CALL** | `` | `(ram, 0x7e776c, 8), (register, 0x4098, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 940 | `0x7e82bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 941 | `0x7e82bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7e82bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7e82bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7e82bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7e82bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7e82bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7e82bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7e82bc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7e82bc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 950 | `0x7e82c0` | **BRANCH** | `` | `(ram, 0x7e802c, 1)` | Unconditional jump to target address |
| 951 | `0x7e82c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff10, 4)` | Store value to memory address |
| 952 | `0x7e82c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7e82c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7e82c4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7e82c4` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x7e82c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x7e82c8` | **BRANCH** | `` | `(ram, 0x7e802c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1211 | 3631 | 2420 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1296 | 3864 | 2568 |
| uVar2 | (unique, 0x4f200, 4) | ? | — | 1285 | 1676 | 391 |
| uVar3 | (unique, 0x100001dc, 4) | ? | — | 8272 | 8326 | 54 |
| uVar4 | (unique, 0x100001e0, 4) | ? | — | 8273 | 8325 | 52 |
| uVar5 | (unique, 0x100001ec, 4) | ? | — | 8279 | 8324 | 45 |
| nType | (register, 0x4008, 2) | ? | — | 123 | 6286 | 6163 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 211 | 1831 | 1620 |
| fSize | (register, 0x5000, 4) | ? | — | 789 | 8320 | 7531 |
| fSize | (register, 0x5160, 4) | ? | — | 982 | 8319 | 7337 |
| fSize | (register, 0x5160, 4) | ? | — | 789 | 6405 | 5616 |
| vecPosition | (register, 0x4010, 8) | ? | — | 7979 | 8294 | 315 |
| g | (register, 0x4020, 1) | ? | — | 1831 | 1831 | 0 |
| r | (register, 0x4018, 1) | ? | — | 1831 | 1831 | 0 |
| a | (register, 0x4030, 1) | ? | — | 1831 | 8322 | 6491 |
| a | (register, 0x40e0, 1) | ? | — | 2020 | 6734 | 4714 |
| a | (register, 0x40e0, 1) | ? | — | 6733 | 6734 | 1 |
| b | (register, 0x4028, 1) | ? | — | 1831 | 1831 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 1139 | 1831 | 692 |
| nPeriod | (register, 0x4038, 2) | ? | — | 1831 | 1831 | 0 |
| normalX | (register, 0x5040, 4) | ? | — | 1505 | 1505 | 0 |
| nRotRate | (stack, 0x0, 2) | ? | — | 1831 | 1831 | 0 |
| fVar18 | (unique, 0x48f00, 4) | ? | — | 1160 | 1266 | 106 |
| fVar18 | (register, 0x5000, 4) | ? | — | 876 | 899 | 23 |
| fVar18 | (register, 0x5040, 4) | ? | — | 472 | 6360 | 5888 |
| normalZ | (register, 0x5080, 4) | ? | — | 1509 | 1509 | 0 |
| fVar19 | (register, 0x5060, 4) | ? | — | 466 | 6354 | 5888 |
| normalY | (register, 0x5060, 4) | ? | — | 1507 | 1507 | 0 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 487 | 794 | 307 |
| zCheck | (stack, 0x8, 1) | ? | — | 1421 | 1421 | 0 |
| local_fc | (unique, 0x10000af1, 1) | ? | — | 7967 | 8322 | 355 |
| local_fc | (register, 0x4040, 1) | ? | — | 7966 | 7967 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 1) | ? | — | 1128 | 7967 | 6839 |
| local_f0 | (unique, 0x10000add, 4) | ? | — | 6387 | 8317 | 1930 |
| local_f0 | (unique, 0x10000ae1, 4) | ? | — | 6387 | 8318 | 1931 |
| local_f0 | (register, 0x5000, 4) | ? | — | 749 | 6387 | 5638 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 7005 | 7005 | 0 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 7005 | 7015 | 10 |
| local_f0 | (stack, 0xffffffffffffff18, 4) | ? | — | 7015 | 8317 | 1302 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 643 | 7119 | 6476 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7109 | 7109 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7109 | 7128 | 19 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7119 | 7126 | 7 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7126 | 7128 | 2 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7120 | 7129 | 9 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7120 | 7129 | 9 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7121 | 7129 | 8 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7121 | 7127 | 6 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7122 | 7127 | 5 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7124 | 7124 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7122 | 7123 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 7123 | 7123 | 0 |
| local_c0 | (register, 0x4040, 8) | ? | — | 7041 | 8296 | 1255 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7031 | 7031 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7031 | 7050 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7041 | 7048 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7048 | 7050 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7042 | 7051 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7042 | 7051 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7043 | 7051 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7043 | 7049 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7044 | 7049 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7046 | 7046 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7044 | 7045 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 7045 | 7045 | 0 |
| uVar6 | (unique, 0x100001f0, 4) | ? | — | 8280 | 8323 | 43 |
| RVar7 | (unique, 0x10000a51, 4) | ? | — | 8286 | 8291 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1874 | 1877 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 699 | 7714 | 7015 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1621 | 8209 | 6588 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 88 | 8276 | 8188 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 7997 | 8289 | 292 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 220 | 3717 | 3497 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 264 | 3714 | 3450 |
| lVar10 | (register, 0x4040, 8) | ? | — | 220 | 3717 | 3497 |
| lVar10 | (register, 0x4040, 8) | ? | — | 199 | 3717 | 3518 |
| lVar10 | (register, 0x4040, 8) | ? | — | 264 | 3714 | 3450 |
| lVar10 | (register, 0x4040, 8) | ? | — | 246 | 3714 | 3468 |
| lVar10 | (register, 0x4050, 8) | ? | — | 388 | 3849 | 3461 |
| lVar10 | (register, 0x4050, 8) | ? | — | 318 | 3849 | 3531 |
| lVar10 | (register, 0x4050, 8) | ? | — | 388 | 3849 | 3461 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 3793 | 7992 | 4199 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 3793 | 8314 | 4521 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 317 | 3793 | 3476 |
| this | (unique, 0x23700, 8) | ? | — | 3938 | 7988 | 4050 |
| this | (unique, 0x23700, 8) | ? | — | 3941 | 7986 | 4045 |
| this | (unique, 0x10000aad, 8) | ? | — | 3934 | 8310 | 4376 |
| this | (unique, 0x10000ab5, 8) | ? | — | 3934 | 8311 | 4377 |
| this | (unique, 0x10000abd, 8) | ? | — | 3934 | 8312 | 4378 |
| this | (unique, 0x10000ac5, 8) | ? | — | 3934 | 8313 | 4379 |
| this | (unique, 0x10000acd, 8) | ? | — | 3934 | 8314 | 4380 |
| this | (register, 0x4098, 8) | ? | — | 1501 | 8337 | 6836 |
| this | (register, 0x4098, 8) | ? | — | 3937 | 7986 | 4049 |
| this | (register, 0x4098, 8) | ? | — | 364 | 8313 | 7949 |
| this | (register, 0x4098, 8) | ? | — | 305 | 3935 | 3630 |
| this | (register, 0x4098, 8) | ? | — | 398 | 7993 | 7595 |
| this | (register, 0x4098, 8) | ? | — | 2172 | 7988 | 5816 |
| this | (register, 0x4098, 8) | ? | — | 245 | 3938 | 3693 |
| this | (register, 0x4098, 8) | ? | — | 198 | 3941 | 3743 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 306 | 6249 | 5943 |
| uVar13 | (register, 0x40a0, 4) | ? | — | 444 | 6286 | 5842 |
| frame | (register, 0x40e0, 8) | ? | — | 1714 | 1719 | 5 |
| vecTempPlayerPos | (VARIABLE, 0x0, 12) | ? | — | 1923 | 2224 | 301 |
| vecTempPlayerPos_00 | (VARIABLE, 0x0, 12) | ? | — | 1670 | 2230 | 560 |
| fVar14 | (unique, 0x47c00, 4) | ? | — | 1152 | 1223 | 71 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 1293 | 1621 | 328 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 1394 | 1430 | 36 |
| fVar14 | (unique, 0x10000ad5, 4) | ? | — | 6278 | 8315 | 2037 |
| fVar14 | (unique, 0x10000ad9, 4) | ? | — | 6278 | 8316 | 2038 |
| fVar14 | (register, 0x5000, 4) | ? | — | 133 | 143 | 10 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 407 | 6602 | 6195 |
| RVar15 | (register, 0x5000, 4) | ? | — | 183 | 8307 | 8124 |
| fVar16 | (unique, 0x48000, 4) | ? | — | 1155 | 1249 | 94 |
| fVar16 | (unique, 0x48f00, 4) | ? | — | 1301 | 1621 | 320 |
| fVar16 | (unique, 0x48f00, 4) | ? | — | 1411 | 1455 | 44 |
| fVar16 | (unique, 0x10000ae5, 4) | ? | — | 6408 | 8319 | 1911 |
| fVar16 | (unique, 0x10000ae9, 4) | ? | — | 6417 | 8320 | 1903 |
| fVar16 | (register, 0x5000, 4) | ? | — | 145 | 8316 | 8171 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1776 | 1790 | 14 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2016 | 6584 | 4568 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2014 | 6584 | 4570 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2028 | 6584 | 4556 |
| fVar16 | (register, 0x5000, 4) | ? | — | 454 | 6347 | 5893 |
| fVar16 | (register, 0x5000, 4) | ? | — | 817 | 6434 | 5617 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1139 | 6409 | 5270 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1021 | 6409 | 5388 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1002 | 6408 | 5406 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1699 | 6408 | 4709 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1118 | 6409 | 5291 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1113 | 6629 | 5516 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1111 | 6629 | 5518 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1687 | 6629 | 4942 |
| fVar16 | (register, 0x5020, 4) | ? | — | 128 | 138 | 10 |
| fVar16 | (register, 0x5020, 4) | ? | — | 2154 | 6417 | 4263 |
| fVar16 | (register, 0x5020, 4) | ? | — | 2135 | 6417 | 4282 |
| fVar16 | (register, 0x5020, 4) | ? | — | 2163 | 6417 | 4254 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1978 | 2028 | 50 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1075 | 1687 | 612 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1812 | 5000 | 3188 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1791 | 5000 | 3209 |
| fVar16 | (register, 0x5040, 4) | ? | — | 2165 | 5000 | 2835 |
| fVar17 | (register, 0x5020, 4) | ? | — | 535 | 8321 | 7786 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nType | typedef uint16 word | 1 |
| nIdentifier | typedef u_native ulong | 1 |
| fSize | float | 3 |
| vecPosition | CVector * | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |
| a | typedef uint8 uchar | 3 |
| b | typedef uint8 uchar | 1 |
| fPulseFrac | float | 1 |
| nPeriod | typedef uint16 word | 1 |
| normalX | float | 1 |
| nRotRate | typedef int16 sword | 1 |
| normalZ | float | 1 |
| normalY | float | 1 |
| zCheck | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | (register, 0x4000, 8) |
| pCVar9 | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fSize | (register, 0x5160, 4) | 0x7e7d5c | COPY@0x7e7dec, FLOAT_MULT@0x7e8074, FLOAT_ADD@0x7e8074, FLOAT_MULT@0x7e7e08, FLOAT_ADD@... |
| a | (register, 0x40e0, 1) | 0x7e8028 | STORE@0x7e8028 |
| local_fc | (stack, 0xffffffffffffff04, 1) | 0x7e80e8 | STORE@0x7e80f0 |
| local_f0 | (register, 0x5000, 4) | 0x7e7d2c | STORE@0x7e7d2c |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x7e7d30 | MULTIEQUAL@0x7e7d5c, MULTIEQUAL@0x7e7d5c |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x7e7d5c | INDIRECT@0x7e7da4, MULTIEQUAL@0x7e7dc0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x7e7dc0 | INDIRECT@0x7e814c, MULTIEQUAL@0x7e8180 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x7e8180 | INDIRECT@0x7e8290, INDIRECT@0x7e826c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7e7d30 | MULTIEQUAL@0x7e7d5c, MULTIEQUAL@0x7e7d5c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7e7d5c | INDIRECT@0x7e7da4, MULTIEQUAL@0x7e7dc0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7e7dc0 | INDIRECT@0x7e814c, MULTIEQUAL@0x7e8180 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7e8180 | INDIRECT@0x7e8290, INDIRECT@0x7e826c |
| lVar10 | (register, 0x4040, 8) | 0x7e7b14 | INT_ADD@0x7e7b28 |
| lVar10 | (register, 0x4040, 8) | 0x7e7b44 | INT_ADD@0x7e7b50 |
| lVar10 | (register, 0x4050, 8) | 0x7e7b98 | INT_ADD@0x7e7bd0 |
| pCVar11 | (register, 0x4048, 8) | 0x7e7b98 | PTRSUB@0x7e7b98, PTRSUB@0x7e7ba4, COPY@0x7e7bcc, PTRADD@0x7e7bd4 |
| this | (register, 0x4098, 8) | 0x7e7be8 | PTRSUB@0x7e7be8, PTRSUB@0x7e7bec, PTRSUB@0x7e7bf8, PTRSUB@0x7e7e2c, PTRSUB@0x7e7e34, PT... |
| this | (register, 0x4098, 8) | 0x7e7b14 | PTRSUB@0x7e7b14, PTRSUB@0x7e7b1c, PTRADD@0x7e7b30, MULTIEQUAL@0x7e7be8 |
| this | (register, 0x4098, 8) | 0x7e7b98 | COPY@0x7e7ba0, COPY@0x7e7bac, COPY@0x7e7bb8, INT_EQUAL@0x7e7bbc, PTRSUB@0x7e7bc0, COPY@... |
| this | (register, 0x4098, 8) | 0x7e7bd0 | MULTIEQUAL@0x7e7b98, INT_EQUAL@0x7e7bdc, PTRSUB@0x7e7be4, MULTIEQUAL@0x7e7be8 |
| this | (register, 0x4098, 8) | 0x7e7b44 | PTRSUB@0x7e7b44, INT_NOTEQUAL@0x7e7b64, PTRADD@0x7e7b58, MULTIEQUAL@0x7e7be8 |
| fVar14 | (register, 0x51c0, 4) | 0x7e7aec | FLOAT_LESS@0x7e7b9c, STORE@0x7e7bec, FLOAT_LESS@0x7e7f6c, FLOAT_LESSEQUAL@0x7e7f84, FLO... |
| fVar16 | (register, 0x5000, 4) | 0x7e8024 | TRUNC@0x7e8024 |
| fVar16 | (register, 0x5000, 4) | 0x7e80f4 | FLOAT_MULT@0x7e8100, FLOAT_ADD@0x7e8104 |
| fVar16 | (register, 0x5000, 4) | 0x7e8078 | STORE@0x7e8080, MULTIEQUAL@0x7e80f4 |
| fVar16 | (register, 0x5000, 4) | 0x7e80e0 | TRUNC@0x7e80e0 |
| fVar16 | (register, 0x5020, 4) | 0x7e7fc0 | STORE@0x7e7fc8 |
| fVar16 | (register, 0x5040, 4) | 0x7e7eb0 | CALL@0x7e7ebc |

### SSA Def-Use Graph

Nodes: 142 | Edges: 486

## Decompiler AST

Nodes: 2022 | Edges: 2021

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7a50 | — |
| block_1 | BlockNode | B1 | 0x7e7ae8 | — |
| block_2 | BlockNode | B2 | 0x7e7aec | — |
| block_3 | BlockNode | B3 | 0x7e7e20 | — |
| block_4 | BlockNode | B4 | 0x7e7af4 | — |
| block_5 | BlockNode | B5 | 0x7e7b14 | — |
| block_6 | BlockNode | B6 | 0x7e7b1c | — |
| block_7 | BlockNode | B7 | 0x7e7b28 | — |
| block_8 | BlockNode | B8 | 0x7e7b38 | — |
| block_9 | BlockNode | B9 | 0x7e7b44 | — |
| block_10 | BlockNode | B10 | 0x7e7b64 | — |
| block_11 | BlockNode | B11 | 0x7e7b50 | — |
| block_12 | BlockNode | B12 | 0x7e7b68 | — |
| block_13 | BlockNode | B13 | 0x7e7e20 | — |
| block_14 | BlockNode | B14 | 0x7e7b74 | — |
| block_15 | BlockNode | B15 | 0x7e803c | — |
| block_16 | BlockNode | B16 | 0x7e7b88 | — |
| block_17 | BlockNode | B17 | 0x7e7b98 | — |
| block_18 | BlockNode | B18 | 0x7e7ba4 | — |
| block_19 | BlockNode | B19 | 0x7e7bb0 | — |
| block_20 | BlockNode | B20 | 0x7e7bbc | — |
| block_21 | BlockNode | B21 | 0x7e7bc0 | — |
| block_22 | BlockNode | B22 | 0x7e7bcc | — |
| block_23 | BlockNode | B23 | 0x7e7bd0 | — |
| block_24 | BlockNode | B24 | 0x7e7bdc | — |
| block_25 | BlockNode | B25 | 0x7e803c | — |
| block_26 | BlockNode | B26 | 0x7e7be0 | — |
| block_27 | BlockNode | B27 | 0x7e7be8 | — |
| block_28 | BlockNode | B28 | 0x7e7bf8 | — |
| block_29 | BlockNode | B29 | 0x7e7e28 | — |
| block_30 | BlockNode | B30 | 0x7e7e2c | — |
| block_31 | BlockNode | B31 | 0x7e7e54 | — |
| block_32 | BlockNode | B32 | 0x7e7eac | — |
| block_33 | BlockNode | B33 | 0x7e7e6c | — |
| block_34 | BlockNode | B34 | 0x7e7eb0 | — |
| block_35 | BlockNode | B35 | 0x7e7f44 | — |
| block_36 | BlockNode | B36 | 0x7e7f54 | — |
| block_37 | BlockNode | B37 | 0x7e7f68 | — |
| block_38 | BlockNode | B38 | 0x7e7f78 | — |
| block_39 | BlockNode | B39 | 0x7e7fb8 | — |
| block_40 | BlockNode | B40 | 0x7e7f88 | — |
| block_41 | BlockNode | B41 | 0x7e7fc0 | — |
| block_42 | BlockNode | B42 | 0x7e7efc | — |
| block_43 | BlockNode | B43 | 0x7e7f18 | — |
| block_44 | BlockNode | B44 | 0x7e7f28 | — |
| block_45 | BlockNode | B45 | 0x7e7fa8 | — |
| block_46 | BlockNode | B46 | 0x7e7fac | — |
| block_47 | BlockNode | B47 | 0x7e7fd0 | — |
| block_48 | BlockNode | B48 | 0x7e7fe0 | — |
| block_49 | BlockNode | B49 | 0x7e8018 | — |
| block_50 | BlockNode | B50 | 0x7e7ff8 | — |
| block_51 | BlockNode | B51 | 0x7e8024 | — |
| block_52 | BlockNode | B52 | 0x7e8028 | — |
| block_53 | BlockNode | B53 | 0x7e7c04 | — |
| block_54 | BlockNode | B54 | 0x7e7c10 | — |
| block_55 | BlockNode | B55 | 0x7e7c14 | — |
| block_56 | BlockNode | B56 | 0x7e7c50 | — |
| block_57 | BlockNode | B57 | 0x7e7c60 | — |
| block_58 | BlockNode | B58 | 0x7e7c70 | — |
| block_59 | BlockNode | B59 | 0x7e7c7c | — |
| block_60 | BlockNode | B60 | 0x7e7c88 | — |
| block_61 | BlockNode | B61 | 0x7e7d28 | — |
| block_62 | BlockNode | B62 | 0x7e7d2c | — |
| block_63 | BlockNode | B63 | 0x7e7d30 | — |
| block_64 | BlockNode | B64 | 0x7e7d44 | — |
| block_65 | BlockNode | B65 | 0x7e7d5c | — |
| block_66 | BlockNode | B66 | 0x7e7d6c | — |
| block_67 | BlockNode | B67 | 0x7e7dc0 | — |
| block_68 | BlockNode | B68 | 0x7e7dcc | — |
| block_69 | BlockNode | B69 | 0x7e7de0 | — |
| block_70 | BlockNode | B70 | 0x7e7df0 | — |
| block_71 | BlockNode | B71 | 0x7e8070 | — |
| block_72 | BlockNode | B72 | 0x7e7e00 | — |
| block_73 | BlockNode | B73 | 0x7e8078 | — |
| block_74 | BlockNode | B74 | 0x7e8088 | — |
| block_75 | BlockNode | B75 | 0x7e8098 | — |
| block_76 | BlockNode | B76 | 0x7e80d4 | — |
| block_77 | BlockNode | B77 | 0x7e80b4 | — |
| block_78 | BlockNode | B78 | 0x7e80e0 | — |
| block_79 | BlockNode | B79 | 0x7e80e8 | — |
| block_80 | BlockNode | B80 | 0x7e80f4 | — |
| block_81 | BlockNode | B81 | 0x7e8110 | — |
| block_82 | BlockNode | B82 | 0x7e8168 | — |
| block_83 | BlockNode | B83 | 0x7e817c | — |
| block_84 | BlockNode | B84 | 0x7e8180 | — |
| block_85 | BlockNode | B85 | 0x7e818c | — |
| block_86 | BlockNode | B86 | 0x7e8200 | — |
| block_87 | BlockNode | B87 | 0x7e81a0 | — |
| block_88 | BlockNode | B88 | 0x7e81cc | — |
| block_89 | BlockNode | B89 | 0x7e81dc | — |
| block_90 | BlockNode | B90 | 0x7e81e0 | — |
| block_91 | BlockNode | B91 | 0x7e8280 | — |
| block_92 | BlockNode | B92 | 0x7e8298 | — |
| block_93 | BlockNode | B93 | 0x7e82a8 | — |
| block_94 | BlockNode | B94 | 0x7e82c4 | — |
| block_95 | BlockNode | B95 | 0x7e81ec | — |
| block_96 | BlockNode | B96 | 0x7e81f4 | — |
| block_97 | BlockNode | B97 | 0x7e820c | — |
| block_98 | BlockNode | B98 | 0x7e8228 | — |
| block_99 | BlockNode | B99 | 0x7e8274 | — |
| block_100 | BlockNode | B100 | 0x7e822c | — |
| block_101 | BlockNode | B101 | 0x7e8240 | — |
| block_102 | BlockNode | B102 | 0x7e8254 | — |
| block_103 | BlockNode | B103 | 0x7e825c | — |
| block_104 | BlockNode | B104 | 0x7e802c | — |
| stmt_0 | StmtNode | call | 0x7e7abc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e7abc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x58, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7abc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x58, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e7abc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x58, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e7abc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e7abc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e7abc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e7abc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e7abc | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e7abc | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e7abc | 10 |
| expr_21 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x58, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7e7ac0 | 11 |
| expr_23 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1000076d, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7e7ac0 | 12 |
| expr_25 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e7ac0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e7ac0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e7ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e7ac0 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e7ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x100009ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e7ac0 | 18 |
| expr_37 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x100009ed, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e7ac0 | 19 |
| expr_39 | ExprNode | (unique, 0x100009fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e7ac0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000a05, 8) (unique, 0x100009fd, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e7ac0 | 21 |
| expr_43 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7e7ac0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001dc, 4) (const, 0x1b1, 4), (unique, 0x100009f5, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7e7ac0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e0, 4) (const, 0x1b1, 4), (unique, 0x10000a05, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e7ac0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000a0d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e7ac0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000a15, 8) (unique, 0x10000a0d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e7ac0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000a1d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e7ac0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000a25, 8) (unique, 0x10000a1d, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e7ac0 | 28 |
| expr_57 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | load | 0x7e7ac0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ec, 4) (const, 0x1b1, 4), (unique, 0x10000a15, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7e7ac0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f0, 4) (const, 0x1b1, 4), (unique, 0x10000a25, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e7ac0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x10000afa, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e7ac0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x10000afe, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e7ac0 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x10000af2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e7ac0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000af6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e7ac0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000af2, 4) (unique, 0x100001f0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e7ac0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000af6, 4) (unique, 0x100001ec, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e7ac0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000afa, 4) (unique, 0x100001e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e7ac0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000afe, 4) (unique, 0x100001dc, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7e7ac4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000077d, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7e7ac4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e7ac4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e7ac4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000292, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e7ac4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e7ac4 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e7acc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e7ad0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e7ad4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e7ad8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e7adc | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e7adc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e7ae0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e7ae4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7e7ae8 | 53 |
| expr_107 | ExprNode | None (ram, 0x7e7aec, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e7ae8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000ad5, 4) (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e7ae8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000ad9, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e7aec | 56 |
| expr_113 | ExprNode | (register, 0x51c0, 4) (unique, 0x10000ad5, 4), (unique, 0x10000ad9, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e7af0 | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 2), (register, 0x4008, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x7e7af0 | 58 |
| expr_117 | ExprNode | None (ram, 0x7e7e20, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7e7af8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e7af8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e7af8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e7b0c | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e7b10 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7e7b14 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e7b14 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e7b14 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e7b14 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x62, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e7b18 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x7e7b18 | 69 |
| expr_139 | ExprNode | None (ram, 0x7e7b28, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e7b18 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 2) | — | — |
| stmt_142 | StmtNode | load | 0x7e7b1c | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e7b1c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e7b20 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x7e7b24 | 74 |
| expr_149 | ExprNode | None (ram, 0x7e7be8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e7b28 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e7b30 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e7b34 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7e7b34 | 78 |
| expr_157 | ExprNode | None (ram, 0x7e7b14, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e7b3c | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e7b40 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7e7b44 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e7b44 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e7b44 | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e7b44 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e7b48 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x101, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x7e7b4c | 86 |
| expr_173 | ExprNode | None (ram, 0x7e7b64, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e7b50 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e7b58 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e7b5c | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x7e7b5c | 90 |
| expr_181 | ExprNode | None (ram, 0x7e7b44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e7b64 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7e7b64 | 92 |
| expr_185 | ExprNode | None (ram, 0x7e7be8, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e7b6c | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (const, 0x6, 2), (register, 0x4008, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x7e7b70 | 94 |
| expr_189 | ExprNode | None (ram, 0x7e7e20, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e7b7c | 95 |
| expr_191 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e7b80 | 96 |
| expr_193 | ExprNode | (unique, 0x50000, 4) (register, 0x40a0, 4), (const, 0x1f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e7b80 | 97 |
| expr_195 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e7b80 | 98 |
| expr_197 | ExprNode | (unique, 0x50400, 4) (const, 0x69, 4), (unique, 0x50200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e7b84 | 99 |
| expr_199 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e7b84 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7e7b84 | 101 |
| expr_203 | ExprNode | None (ram, 0x7e803c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e7b8c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e7b90 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7e7b98 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e7b98 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e7b98 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e7b98 | 107 |
| expr_215 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e7b98 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e7b9c | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7e7ba0 | 110 |
| expr_221 | ExprNode | None (ram, 0x7e7bd0, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e7ba0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000aad, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7e7ba4 | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e7ba4 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e7bac | 114 |
| expr_229 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x7, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x7e7bac | 115 |
| expr_231 | ExprNode | None (ram, 0x7e7bd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e7bac | 116 |
| expr_233 | ExprNode | (unique, 0x10000ab5, 8) (register, 0x4098, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e7bb0 | 117 |
| expr_235 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4060, 4), (const, 0x1f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e7bb0 | 118 |
| expr_237 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e7bb0 | 119 |
| expr_239 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e7bb0 | 120 |
| expr_241 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e7bb4 | 121 |
| expr_243 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x69, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e7bb8 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7e7bb8 | 123 |
| expr_247 | ExprNode | None (ram, 0x7e7bd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e7bb8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000abd, 8) (register, 0x4098, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e7bbc | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7e7bbc | 126 |
| expr_253 | ExprNode | None (ram, 0x7e7bcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x7e7bc0 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e7bc0 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e7bc8 | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7e7bc8 | 130 |
| expr_261 | ExprNode | None (ram, 0x7e7bd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e7bc8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000ac5, 8) (register, 0x4098, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e7bcc | 132 |
| expr_265 | ExprNode | (unique, 0x10000acd, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e7bd0 | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e7bd0 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 8) (unique, 0x10000aad, 8), (unique, 0x10000ab5, 8), (uniq... | — | — |
| stmt_270 | StmtNode | assignment | 0x7e7bd4 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xb8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e7bd8 | 136 |
| expr_273 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7e7bd8 | 137 |
| expr_275 | ExprNode | None (ram, 0x7e7b98, 1), (unique, 0x31400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e7bdc | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x7e7bdc | 139 |
| expr_279 | ExprNode | None (ram, 0x7e803c, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | store | 0x7e7be4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x101, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e7be4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x193, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e7be4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x193, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e7be4 | 143 |
| expr_287 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x193, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e7be4 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7e7be8 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e7be8 | 146 |
| expr_293 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x7e7be8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e7be8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e7be8 | 149 |
| expr_299 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e7be8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x68, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7e7bec | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e7bec | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x197, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e7bec | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x197, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e7bec | 154 |
| expr_309 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x197, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e7bec | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e7bf0 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7e7bf4 | 157 |
| expr_315 | ExprNode | None (ram, 0x7e7e28, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e7bf4 | 158 |
| expr_317 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 2) | — | — |
| stmt_318 | StmtNode | load | 0x7e7bf8 | 159 |
| expr_319 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e7bf8 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e7bfc | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x40a0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e7bfc | 162 |
| expr_325 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_326 | StmtNode | branch | 0x7e7c00 | 163 |
| expr_327 | ExprNode | None (ram, 0x7e7e28, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e7c08 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x5, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7e7c0c | 165 |
| expr_331 | ExprNode | None (ram, 0x7e7c14, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e7c10 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x7e7c10 | 167 |
| expr_335 | ExprNode | None (ram, 0x7e7d5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | load | 0x7e7c18 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000795, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e7c18 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 8), (const, 0xa8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e7c18 | 170 |
| expr_341 | ExprNode | (unique, 0x10000322, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e7c18 | 171 |
| expr_343 | ExprNode | (unique, 0x10000795, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7e7c28 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e7c28 | 173 |
| expr_347 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7e7c2c | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7e7c2c | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e7c2c | 176 |
| expr_353 | ExprNode | (unique, 0x10000332, 8) (register, 0x4098, 8), (const, 0xa8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e7c2c | 177 |
| expr_355 | ExprNode | (unique, 0x10000342, 8) (register, 0x4098, 8), (const, 0xa8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e7c2c | 178 |
| expr_357 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e7c2c | 179 |
| expr_359 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e7c2c | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000079d, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e7c2c | 181 |
| expr_363 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007ad, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7e7c38 | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000b32, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e7c38 | 183 |
| expr_367 | ExprNode | (unique, 0x10000352, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e7c38 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e7c38 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b32, 8) (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e7c3c | 186 |
| expr_373 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e7c40 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e7c40 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e7c44 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e7c44 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e7c48 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7e7c4c | 192 |
| expr_385 | ExprNode | None (ram, 0x7e7c60, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | load | 0x7e7c50 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e7c50 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xb4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e7c54 | 195 |
| expr_391 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e7c58 | 196 |
| expr_393 | ExprNode | (register, 0x105, 1) (const, 0x7cf, 4), (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7abc | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7e7abc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x58, 4) | inferred |
| 2 | 0x7e7abc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x58, 4) | inferred |
| 3 | 0x7e7abc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x58, 4) | inferred |
| 4 | 0x7e7abc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | inferred |
| 5 | 0x7e7abc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | inferred |
| 6 | 0x7e7abc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | inferred |
| 7 | 0x7e7abc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | inferred |
| 8 | 0x7e7abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 9 | 0x7e7abc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 10 | 0x7e7abc | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x58, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x58, 4) | inferred |
| 11 | 0x7e7ac0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1000076d, 8) | exact |
| 12 | 0x7e7ac0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x7e7ac0 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7e7ac0 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e7ac0 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7e7ac0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7e7ac0 | (unique, 0x100009ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7e7ac0 | (unique, 0x100009f5, 8) = ptrsub((unique, 0x100009ed, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0x100009ed, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e7ac0 | (unique, 0x100009fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7e7ac0 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x4, 8)) | (unique, 0x10000a05, 8) | (unique, 0x100009fd, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7e7ac0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7e7ac0 | (unique, 0x100001dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001dc, 4) | (const, 0x1b1, 4), (unique, 0x100009f5, 8) | exact |
| 23 | 0x7e7ac0 | (unique, 0x100001e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 4) | (const, 0x1b1, 4), (unique, 0x10000a05, 8) | exact |
| 24 | 0x7e7ac0 | (unique, 0x10000a0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7e7ac0 | (unique, 0x10000a15, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x0, 8)) | (unique, 0x10000a15, 8) | (unique, 0x10000a0d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7e7ac0 | (unique, 0x10000a1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7e7ac0 | (unique, 0x10000a25, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x4, 8)) | (unique, 0x10000a25, 8) | (unique, 0x10000a1d, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7e7ac0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x7e7ac0 | (unique, 0x100001ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ec, 4) | (const, 0x1b1, 4), (unique, 0x10000a15, 8) | exact |
| 30 | 0x7e7ac0 | (unique, 0x100001f0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f0, 4) | (const, 0x1b1, 4), (unique, 0x10000a25, 8) | exact |
| 31 | 0x7e7ac0 | (register, 0x5020, 4) = copy((unique, 0x10000afa, 4)) | (register, 0x5020, 4) | (unique, 0x10000afa, 4) | inferred |
| 32 | 0x7e7ac0 | (register, 0x5000, 4) = copy((unique, 0x10000afe, 4)) | (register, 0x5000, 4) | (unique, 0x10000afe, 4) | inferred |
| 33 | 0x7e7ac0 | (register, 0x5020, 4) = copy((unique, 0x10000af2, 4)) | (register, 0x5020, 4) | (unique, 0x10000af2, 4) | inferred |
| 34 | 0x7e7ac0 | (register, 0x5000, 4) = copy((unique, 0x10000af6, 4)) | (register, 0x5000, 4) | (unique, 0x10000af6, 4) | inferred |
| 35 | 0x7e7ac0 | (unique, 0x10000af2, 4) = cast((unique, 0x100001f0, 4)) | (unique, 0x10000af2, 4) | (unique, 0x100001f0, 4) | inferred |
| 36 | 0x7e7ac0 | (unique, 0x10000af6, 4) = cast((unique, 0x100001ec, 4)) | (unique, 0x10000af6, 4) | (unique, 0x100001ec, 4) | inferred |
| 37 | 0x7e7ac0 | (unique, 0x10000afa, 4) = cast((unique, 0x100001e0, 4)) | (unique, 0x10000afa, 4) | (unique, 0x100001e0, 4) | inferred |
| 38 | 0x7e7ac0 | (unique, 0x10000afe, 4) = cast((unique, 0x100001dc, 4)) | (unique, 0x10000afe, 4) | (unique, 0x100001dc, 4) | inferred |
| 39 | 0x7e7ac4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000077d, 8) | exact |
| 40 | 0x7e7ac4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x7e7ac4 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7e7ac4 | (unique, 0x10000292, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e7ac4 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7e7ac4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7e7acc | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 46 | 0x7e7ad0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 47 | 0x7e7ad4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 48 | 0x7e7ad8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x7e7adc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x7e7adc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7e7ae0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x7e7ae4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 53 | 0x7e7ae8 | if ((register, 0x108, 1)) goto (ram, 0x7e7aec, 1) |  | (ram, 0x7e7aec, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7e7ae8 | (unique, 0x10000ad5, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ad5, 4) | (register, 0x5020, 4) | inferred |
| 55 | 0x7e7ae8 | (unique, 0x10000ad9, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ad9, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x7e7aec | (register, 0x51c0, 4) = phi((unique, 0x10000ad5, 4), (unique, 0x10000ad9, 4)) | (register, 0x51c0, 4) | (unique, 0x10000ad5, 4), (unique, 0x10000ad9, 4) | inferred |
| 57 | 0x7e7af0 | (unique, 0x1d00, 1) = int_less((const, 0x6, 2), (register, 0x4008, 2)) | (unique, 0x1d00, 1) | (const, 0x6, 2), (register, 0x4008, 2) | inferred |
| 58 | 0x7e7af0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e7e20, 1) |  | (ram, 0x7e7e20, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x7e7af8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x7e7af8 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7e7af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7e7b0c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 63 | 0x7e7b10 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 64 | 0x7e7b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x7e7b14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x7e7b14 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x7e7b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x62, 8) | inferred |
| 68 | 0x7e7b18 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x7e7b18 | if ((unique, 0x31300, 1)) goto (ram, 0x7e7b28, 1) |  | (ram, 0x7e7b28, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x7e7b18 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 2)) | (register, 0x40a0, 4) | (register, 0x4008, 2) | inferred |
| 71 | 0x7e7b1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x7e7b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x68, 8) | inferred |
| 73 | 0x7e7b20 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x7e7b24 | if ((register, 0x108, 1)) goto (ram, 0x7e7be8, 1) |  | (ram, 0x7e7be8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7e7b28 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 76 | 0x7e7b30 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 77 | 0x7e7b34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 78 | 0x7e7b34 | if ((unique, 0x2400, 1)) goto (ram, 0x7e7b14, 1) |  | (ram, 0x7e7b14, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x7e7b3c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 80 | 0x7e7b40 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 81 | 0x7e7b44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x7e7b44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x7e7b44 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x7e7b44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 85 | 0x7e7b48 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x101, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x101, 2) | inferred |
| 86 | 0x7e7b4c | if ((register, 0x108, 1)) goto (ram, 0x7e7b64, 1) |  | (ram, 0x7e7b64, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7e7b50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 88 | 0x7e7b58 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 89 | 0x7e7b5c | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 90 | 0x7e7b5c | if ((unique, 0x2b00, 1)) goto (ram, 0x7e7b44, 1) |  | (ram, 0x7e7b44, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x7e7b64 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7e7b64 | if ((unique, 0x31400, 1)) goto (ram, 0x7e7be8, 1) |  | (ram, 0x7e7be8, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x7e7b6c | (register, 0x105, 1) = int_less((const, 0x6, 2), (register, 0x4008, 2)) | (register, 0x105, 1) | (const, 0x6, 2), (register, 0x4008, 2) | inferred |
| 94 | 0x7e7b70 | if ((register, 0x105, 1)) goto (ram, 0x7e7e20, 1) |  | (ram, 0x7e7e20, 1), (register, 0x105, 1) | inferred |
| 95 | 0x7e7b7c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x7e7b80 | (unique, 0x50000, 4) = int_and((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 97 | 0x7e7b80 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 98 | 0x7e7b80 | (unique, 0x50400, 4) = int_right((const, 0x69, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x69, 4), (unique, 0x50200, 8) | inferred |
| 99 | 0x7e7b84 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 100 | 0x7e7b84 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7e7b84 | if ((unique, 0x30c00, 1)) goto (ram, 0x7e803c, 1) |  | (ram, 0x7e803c, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x7e7b8c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 103 | 0x7e7b90 | (register, 0x4050, 8) = copy((const, 0x20, 8)) | (register, 0x4050, 8) | (const, 0x20, 8) | inferred |
| 104 | 0x7e7b98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7e7b98 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x7e7b98 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 107 | 0x7e7b98 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 108 | 0x7e7b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8c, 8) | inferred |
| 109 | 0x7e7b9c | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x7e7ba0 | if ((register, 0x100, 1)) goto (ram, 0x7e7bd0, 1) |  | (ram, 0x7e7bd0, 1), (register, 0x100, 1) | inferred |
| 111 | 0x7e7ba0 | (unique, 0x10000aad, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000aad, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x7e7ba4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x7e7ba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 114 | 0x7e7bac | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x7, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 115 | 0x7e7bac | if ((unique, 0x1d00, 1)) goto (ram, 0x7e7bd0, 1) |  | (ram, 0x7e7bd0, 1), (unique, 0x1d00, 1) | inferred |
| 116 | 0x7e7bac | (unique, 0x10000ab5, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000ab5, 8) | (register, 0x4098, 8) | inferred |
| 117 | 0x7e7bb0 | (unique, 0x4ee00, 4) = int_and((register, 0x4060, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4060, 4), (const, 0x1f, 4) | inferred |
| 118 | 0x7e7bb0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 119 | 0x7e7bb0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 120 | 0x7e7bb0 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 121 | 0x7e7bb4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x69, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x69, 4) | inferred |
| 122 | 0x7e7bb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 123 | 0x7e7bb8 | if ((unique, 0x31500, 1)) goto (ram, 0x7e7bd0, 1) |  | (ram, 0x7e7bd0, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x7e7bb8 | (unique, 0x10000abd, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000abd, 8) | (register, 0x4098, 8) | inferred |
| 125 | 0x7e7bbc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7e7bbc | if ((unique, 0x31600, 1)) goto (ram, 0x7e7bcc, 1) |  | (ram, 0x7e7bcc, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x7e7bc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x7e7bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8c, 8) | inferred |
| 129 | 0x7e7bc8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x7e7bc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e7bd0, 1) |  | (ram, 0x7e7bd0, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x7e7bc8 | (unique, 0x10000ac5, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000ac5, 8) | (register, 0x4098, 8) | inferred |
| 132 | 0x7e7bcc | (unique, 0x10000acd, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000acd, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x7e7bd0 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 134 | 0x7e7bd0 | (register, 0x4098, 8) = phi((unique, 0x10000aad, 8), (unique, 0x10000ab5, 8), (unique, 0x10000abd, 8), (unique, 0x10000ac5, 8), (unique, 0x10000acd, 8)) | (register, 0x4098, 8) | (unique, 0x10000aad, 8), (unique, 0x10000ab5, 8), (unique, 0x10000a... | inferred |
| 135 | 0x7e7bd4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 136 | 0x7e7bd8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7e7bd8 | if ((unique, 0x31400, 1)) goto (ram, 0x7e7b98, 1) |  | (ram, 0x7e7b98, 1), (unique, 0x31400, 1) | inferred |
| 138 | 0x7e7bdc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7e7bdc | if ((unique, 0x31600, 1)) goto (ram, 0x7e803c, 1) |  | (ram, 0x7e803c, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x7e7be4 | *((unique, 0xbe00, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x101, 2) | exact |
| 141 | 0x7e7be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 142 | 0x7e7be4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 143 | 0x7e7be4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x193, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x193, 4) | inferred |
| 144 | 0x7e7be4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 145 | 0x7e7be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x7e7be8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 147 | 0x7e7be8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x7e7be8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 149 | 0x7e7be8 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 150 | 0x7e7be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x68, 8) | inferred |
| 151 | 0x7e7bec | *((unique, 0xc000, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4) | exact |
| 152 | 0x7e7bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 153 | 0x7e7bec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x197, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x197, 4) | inferred |
| 154 | 0x7e7bec | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x197, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x197, 4) | inferred |
| 155 | 0x7e7bec | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8c, 8) | inferred |
| 156 | 0x7e7bf0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x7e7bf4 | if ((register, 0x108, 1)) goto (ram, 0x7e7e28, 1) |  | (ram, 0x7e7e28, 1), (register, 0x108, 1) | inferred |
| 158 | 0x7e7bf4 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 2)) | (register, 0x40a0, 4) | (register, 0x4008, 2) | inferred |
| 159 | 0x7e7bf8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 160 | 0x7e7bf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 161 | 0x7e7bfc | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x40a0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x40a0, 4) | inferred |
| 162 | 0x7e7bfc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 163 | 0x7e7c00 | if ((register, 0x108, 1)) goto (ram, 0x7e7e28, 1) |  | (ram, 0x7e7e28, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7e7c08 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x5, 4) | inferred |
| 165 | 0x7e7c0c | if ((register, 0x108, 1)) goto (ram, 0x7e7c14, 1) |  | (ram, 0x7e7c14, 1), (register, 0x108, 1) | inferred |
| 166 | 0x7e7c10 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 167 | 0x7e7c10 | if ((unique, 0x31300, 1)) goto (ram, 0x7e7d5c, 1) |  | (ram, 0x7e7d5c, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x7e7c18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000795, 8) | exact |
| 169 | 0x7e7c18 | (register, 0x4040, 8) = ptrsub((register, 0x4098, 8), (const, 0xa8, 8)) | (register, 0x4040, 8) | (register, 0x4098, 8), (const, 0xa8, 8) | inferred |
| 170 | 0x7e7c18 | (unique, 0x10000322, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7e7c18 | (unique, 0x10000795, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7e7c28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 173 | 0x7e7c28 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 174 | 0x7e7c2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 175 | 0x7e7c2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 176 | 0x7e7c2c | (unique, 0x10000332, 8) = ptrsub((register, 0x4098, 8), (const, 0xa8, 8)) | (unique, 0x10000332, 8) | (register, 0x4098, 8), (const, 0xa8, 8) | inferred |
| 177 | 0x7e7c2c | (unique, 0x10000342, 8) = ptrsub((register, 0x4098, 8), (const, 0xa8, 8)) | (unique, 0x10000342, 8) | (register, 0x4098, 8), (const, 0xa8, 8) | inferred |
| 178 | 0x7e7c2c | (unique, 0x1000079d, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7e7c2c | (unique, 0x100007ad, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7e7c2c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000079d, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7e7c2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007ad, 8), (const, 0x8, 8) | inferred |
| 182 | 0x7e7c38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000b32, 8) | exact |
| 183 | 0x7e7c38 | (unique, 0x10000352, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000352, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 184 | 0x7e7c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 185 | 0x7e7c38 | (unique, 0x10000b32, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b32, 8) | (unique, 0xc000, 8) | inferred |
| 186 | 0x7e7c3c | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 187 | 0x7e7c40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x7e7c40 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x7e7c44 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 190 | 0x7e7c44 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x7e7c48 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x38d1b717, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x38d1b717, 4) | inferred |
| 192 | 0x7e7c4c | if ((register, 0x100, 1)) goto (ram, 0x7e7c60, 1) |  | (ram, 0x7e7c60, 1), (register, 0x100, 1) | inferred |
| 193 | 0x7e7c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x7e7c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xb4, 8) | inferred |
| 195 | 0x7e7c54 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 196 | 0x7e7c58 | (register, 0x105, 1) = int_less((const, 0x7cf, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x7cf, 4), (unique, 0x79a00, 4) | inferred |
| 197 | 0x7e7c5c | if ((register, 0x105, 1)) goto (ram, 0x7e7d30, 1) |  | (ram, 0x7e7d30, 1), (register, 0x105, 1) | inferred |
| 198 | 0x7e7c60 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 199 | 0x7e7c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 200 | 0x7e7c60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x215, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x215, 4) | inferred |
| 201 | 0x7e7c60 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x215, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x215, 4) | inferred |
| 202 | 0x7e7c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xb4, 8) | inferred |
| 203 | 0x7e7c64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 204 | 0x7e7c64 | (unique, 0x10000372, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7e7c64 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7e7c68 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x7e7c6c | if ((register, 0x101, 1)) goto (ram, 0x7e7c88, 1) |  | (ram, 0x7e7c88, 1), (register, 0x101, 1) | inferred |
| 208 | 0x7e7c70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x7e7c70 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7e7c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037a, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7e7c74 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x7e7c78 | if ((register, 0x101, 1)) goto (ram, 0x7e7c88, 1) |  | (ram, 0x7e7c88, 1), (register, 0x101, 1) | inferred |
| 213 | 0x7e7c7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x7e7c7c | (unique, 0x1000038a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7e7c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 216 | 0x7e7c80 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x7e7c84 | if ((register, 0x101, 1)) goto (ram, 0x7e7d30, 1) |  | (ram, 0x7e7d30, 1), (register, 0x101, 1) | inferred |
| 218 | 0x7e7c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x7e7c88 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7e7c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 221 | 0x7e7c90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 222 | 0x7e7c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 223 | 0x7e7c98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 224 | 0x7e7c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 225 | 0x7e7c98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x268, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x268, 4) | inferred |
| 226 | 0x7e7c98 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x268, 4) | inferred |
| 227 | 0x7e7c98 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4098, 8), (const, 0xa8, 8)) | (unique, 0x100003ba, 8) | (register, 0x4098, 8), (const, 0xa8, 8) | inferred |
| 228 | 0x7e7c98 | (unique, 0x100007dd, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7e7c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dd, 8), (const, 0x8, 8) | inferred |
| 230 | 0x7e7c9c | (unique, 0x10000a2d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a2d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7e7c9c | (unique, 0x10000a35, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (unique, 0x10000a2d, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7e7c9c | (unique, 0x10000a3d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a3d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7e7c9c | (unique, 0x10000a45, 8) = ptrsub((unique, 0x10000a3d, 8), (const, 0x4, 8)) | (unique, 0x10000a45, 8) | (unique, 0x10000a3d, 8), (const, 0x4, 8) | inferred |
| 234 | 0x7e7c9c | (unique, 0x10000a4d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a4d, 4) | (const, 0x1b1, 4), (unique, 0x10000a35, 8) | exact |
| 235 | 0x7e7c9c | (unique, 0x10000a51, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a51, 4) | (const, 0x1b1, 4), (unique, 0x10000a45, 8) | exact |
| 236 | 0x7e7ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 237 | 0x7e7ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 238 | 0x7e7cac | *((unique, 0x10000a5d, 8)) = (unique, 0x10000a4d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a5d, 8), (unique, 0x10000a4d, 4) | exact |
| 239 | 0x7e7cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27b, 4) | inferred |
| 240 | 0x7e7cac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27b, 4) | inferred |
| 241 | 0x7e7cac | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x27b, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x27b, 4) | inferred |
| 242 | 0x7e7cac | (unique, 0x10000a55, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a55, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7e7cac | (unique, 0x10000a5d, 8) = ptrsub((unique, 0x10000a55, 8), (const, 0x0, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x10000a55, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7e7cac | (unique, 0x10000a65, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a65, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7e7cac | (unique, 0x10000a6d, 8) = ptrsub((unique, 0x10000a65, 8), (const, 0x4, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x10000a65, 8), (const, 0x4, 8) | inferred |
| 246 | 0x7e7cac | *((unique, 0x10000a6d, 8)) = (unique, 0x10000a51, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a6d, 8), (unique, 0x10000a51, 4) | exact |
| 247 | 0x7e7cb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x7e7cb0 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7e7cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 250 | 0x7e7cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x7e7cb4 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7e7cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x4, 8) | inferred |
| 253 | 0x7e7cc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 254 | 0x7e7ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x7e7ccc | (unique, 0x1000040a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7e7ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040a, 8), (const, 0x8, 8) | inferred |
| 257 | 0x7e7cdc | (unique, 0x10000a75, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a75, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 258 | 0x7e7cdc | (unique, 0x10000a7d, 8) = ptrsub((unique, 0x10000a75, 8), (const, 0x0, 8)) | (unique, 0x10000a7d, 8) | (unique, 0x10000a75, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7e7cdc | (unique, 0x10000a85, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7e7cdc | (unique, 0x10000a8d, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x4, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x10000a85, 8), (const, 0x4, 8) | inferred |
| 261 | 0x7e7cdc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 262 | 0x7e7cdc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a7d, 8) | exact |
| 263 | 0x7e7cdc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a8d, 8) | exact |
| 264 | 0x7e7d04 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x10000b3a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000b3a, 8), ... | inferred |
| 265 | 0x7e7d04 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2bb, 4) | inferred |
| 266 | 0x7e7d04 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4) | inferred |
| 267 | 0x7e7d04 | (stack, 0xffffffffffffff40, 8) = indirect((register, 0x4040, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4040, 8), (const, 0x2bb, 4) | inferred |
| 268 | 0x7e7d04 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x2bb, 4) | inferred |
| 269 | 0x7e7d04 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000aed, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000aed, 4), (const, 0x2bb, 4) | inferred |
| 270 | 0x7e7d04 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48f00, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48f00, 4), (const, 0x2bb, 4) | inferred |
| 271 | 0x7e7d04 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x2bb, 4) | inferred |
| 272 | 0x7e7d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bb, 4) | inferred |
| 273 | 0x7e7d04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2bb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2bb, 4) | inferred |
| 274 | 0x7e7d04 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x2bb, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x2bb, 4) | inferred |
| 275 | 0x7e7d04 | (unique, 0x10000aed, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000aed, 4) | (register, 0x5020, 4) | inferred |
| 276 | 0x7e7d04 | (unique, 0x10000b3a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b3a, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x7e7d10 | (register, 0x5020, 4) = copy((const, 0x477fff00, 4)) | (register, 0x5020, 4) | (const, 0x477fff00, 4) | inferred |
| 278 | 0x7e7d28 | if ((unique, 0x10000223, 1)) goto (ram, 0x7e7d2c, 1) |  | (ram, 0x7e7d2c, 1), (unique, 0x10000223, 1) | inferred |
| 279 | 0x7e7d28 | (unique, 0x10000223, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000223, 1) | (register, 0x4000, 1) | inferred |
| 280 | 0x7e7d28 | (unique, 0x10000add, 4) = copy((stack, 0xffffffffffffff18, 4)) | (unique, 0x10000add, 4) | (stack, 0xffffffffffffff18, 4) | inferred |
| 281 | 0x7e7d28 | (unique, 0x10000ae1, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ae1, 4) | (register, 0x5020, 4) | inferred |
| 282 | 0x7e7d2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 283 | 0x7e7d2c | (register, 0x5000, 4) = phi((unique, 0x10000add, 4), (unique, 0x10000ae1, 4)) | (register, 0x5000, 4) | (unique, 0x10000add, 4), (unique, 0x10000ae1, 4) | inferred |
| 284 | 0x7e7d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ed, 4) | inferred |
| 285 | 0x7e7d2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ed, 4) | inferred |
| 286 | 0x7e7d2c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x2ed, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x2ed, 4) | inferred |
| 287 | 0x7e7d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xa4, 8) | inferred |
| 288 | 0x7e7d30 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 289 | 0x7e7d30 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 290 | 0x7e7d30 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 291 | 0x7e7d30 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 292 | 0x7e7d30 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 293 | 0x7e7d30 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 294 | 0x7e7d30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x7e7d30 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 296 | 0x7e7d30 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 297 | 0x7e7d34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x7e7d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xa4, 8) | inferred |
| 299 | 0x7e7d3c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x477fff00, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x477fff00, 4) | inferred |
| 300 | 0x7e7d40 | if ((register, 0x100, 1)) goto (ram, 0x7e7d5c, 1) |  | (ram, 0x7e7d5c, 1), (register, 0x100, 1) | inferred |
| 301 | 0x7e7d50 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 302 | 0x7e7d54 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0xbdcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0xbdcccccd, 4) | inferred |
| 303 | 0x7e7d54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x7e7d58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 305 | 0x7e7d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31d, 4) | inferred |
| 306 | 0x7e7d58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31d, 4) | inferred |
| 307 | 0x7e7d58 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x31d, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x31d, 4) | inferred |
| 308 | 0x7e7d58 | (unique, 0x10000432, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7e7d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000432, 8), (const, 0x8, 8) | inferred |
| 310 | 0x7e7d5c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x5, 4) | exact |
| 311 | 0x7e7d5c | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 312 | 0x7e7d5c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 313 | 0x7e7d5c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 314 | 0x7e7d5c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 315 | 0x7e7d5c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 316 | 0x7e7d5c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 317 | 0x7e7d5c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 318 | 0x7e7d5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x7e7d5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 320 | 0x7e7d5c | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 321 | 0x7e7d60 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 322 | 0x7e7d68 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 323 | 0x7e7d68 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e7dc0, 1) |  | (ram, 0x7e7dc0, 1), (unique, 0x1d00, 1) | inferred |
| 324 | 0x7e7d70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x7e7d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xa4, 8) | inferred |
| 326 | 0x7e7d94 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x477fff00, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x477fff00, 4) | inferred |
| 327 | 0x7e7d98 | (register, 0x5000, 4) = float_mult((ram, 0xdfd268, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (ram, 0xdfd268, 4), (const, 0x40490fdb, 4) | inferred |
| 328 | 0x7e7d9c | (register, 0x40b0, 8) = int_zext((register, 0x100, 1)) | (register, 0x40b0, 8) | (register, 0x100, 1) | inferred |
| 329 | 0x7e7da0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 330 | 0x7e7da4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 331 | 0x7e7da4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x36c, 4) | inferred |
| 332 | 0x7e7da4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x36c, 4) | inferred |
| 333 | 0x7e7da4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36c, 4) | inferred |
| 334 | 0x7e7da4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x36c, 4) | inferred |
| 335 | 0x7e7da4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x36c, 4) | inferred |
| 336 | 0x7e7da4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36c, 4) | inferred |
| 337 | 0x7e7da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36c, 4) | inferred |
| 338 | 0x7e7da4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36c, 4) | inferred |
| 339 | 0x7e7da4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x36c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x36c, 4) | inferred |
| 340 | 0x7e7db0 | (unique, 0x1a5400, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 341 | 0x7e7db0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000025a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000025a, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 342 | 0x7e7db0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b42, 8) | exact |
| 343 | 0x7e7db0 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0x864dc8, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0x864dc8, 8) | inferred |
| 344 | 0x7e7db0 | (unique, 0x10000b42, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000b42, 8) | (unique, 0x1a5600, 8) | inferred |
| 345 | 0x7e7db4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x7e7db4 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7e7db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 348 | 0x7e7db8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x7e7db8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 350 | 0x7e7dbc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 351 | 0x7e7dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x386, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x386, 4) | inferred |
| 352 | 0x7e7dbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x386, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x386, 4) | inferred |
| 353 | 0x7e7dbc | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x386, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x386, 4) | inferred |
| 354 | 0x7e7dbc | (unique, 0x1000045a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7e7dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 356 | 0x7e7dc0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 357 | 0x7e7dc0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 358 | 0x7e7dc0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 359 | 0x7e7dc0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 360 | 0x7e7dc0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 361 | 0x7e7dc0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 362 | 0x7e7dc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 363 | 0x7e7dc0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 364 | 0x7e7dc0 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 365 | 0x7e7dc8 | (unique, 0x1d00, 1) = int_less((register, 0x40a0, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (register, 0x40a0, 4), (const, 0x7, 4) | inferred |
| 366 | 0x7e7dc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e8088, 1) |  | (ram, 0x7e8088, 1), (unique, 0x1d00, 1) | inferred |
| 367 | 0x7e7dd0 | (unique, 0x4ee00, 4) = int_and((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 368 | 0x7e7dd0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 369 | 0x7e7dd0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 370 | 0x7e7dd8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x69, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x69, 4) | inferred |
| 371 | 0x7e7ddc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 372 | 0x7e7ddc | if ((unique, 0x31500, 1)) goto (ram, 0x7e8088, 1) |  | (ram, 0x7e8088, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x7e7de4 | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (const, 0x41c80000, 4) | inferred |
| 374 | 0x7e7dec | if ((register, 0x100, 1)) goto (ram, 0x7e8078, 1) |  | (ram, 0x7e8078, 1), (register, 0x100, 1) | inferred |
| 375 | 0x7e7dec | (unique, 0x10000ae5, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000ae5, 4) | (register, 0x5160, 4) | inferred |
| 376 | 0x7e7dfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x51c0, 4), (const, 0x40a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (const, 0x40a00000, 4) | inferred |
| 377 | 0x7e7dfc | if ((unique, 0x2b00, 1)) goto (ram, 0x7e8070, 1) |  | (ram, 0x7e8070, 1), (unique, 0x2b00, 1) | inferred |
| 378 | 0x7e7e04 | (register, 0x5020, 4) = float_sub((const, 0x41c80000, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (const, 0x41c80000, 4), (register, 0x51c0, 4) | inferred |
| 379 | 0x7e7e08 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0xbe99999a, 4) | inferred |
| 380 | 0x7e7e0c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x7e7e14 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 382 | 0x7e7e18 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x7e7e1c | branch((ram, 0x7e8078, 1)) |  | (ram, 0x7e8078, 1) | inferred |
| 384 | 0x7e7e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7e7e28 | if ((unique, 0x31600, 1)) goto (ram, 0x7e7e54, 1) |  | (ram, 0x7e7e54, 1), (unique, 0x31600, 1) | inferred |
| 386 | 0x7e7e2c | (unique, 0x10000b02, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b02, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x7e7e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 388 | 0x7e7e2c | (register, 0x4000, 8) = cast((unique, 0x10000b02, 8)) | (register, 0x4000, 8) | (unique, 0x10000b02, 8) | inferred |
| 389 | 0x7e7e34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 390 | 0x7e7e34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ab, 4) | inferred |
| 391 | 0x7e7e34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ab, 4) | inferred |
| 392 | 0x7e7e34 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6ab, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6ab, 4) | inferred |
| 393 | 0x7e7e34 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x68, 8) | inferred |
| 394 | 0x7e7e38 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 395 | 0x7e7e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ae, 4) | inferred |
| 396 | 0x7e7e38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ae, 4) | inferred |
| 397 | 0x7e7e38 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6ae, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6ae, 4) | inferred |
| 398 | 0x7e7e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x78, 8) | inferred |
| 399 | 0x7e7e3c | *((unique, 0x10000a95, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a95, 8), (const, 0x101, 2) | exact |
| 400 | 0x7e7e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b0, 4) | inferred |
| 401 | 0x7e7e3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b0, 4) | inferred |
| 402 | 0x7e7e3c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6b0, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6b0, 4) | inferred |
| 403 | 0x7e7e3c | (unique, 0x10000a95, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0x10000a95, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 404 | 0x7e7e3c | (unique, 0x10000a9d, 8) = ptrsub((register, 0x4098, 8), (const, 0x62, 8)) | (unique, 0x10000a9d, 8) | (register, 0x4098, 8), (const, 0x62, 8) | inferred |
| 405 | 0x7e7e3c | (unique, 0x10000aa5, 8) = ptrsub((register, 0x4098, 8), (const, 0x63, 8)) | (unique, 0x10000aa5, 8) | (register, 0x4098, 8), (const, 0x63, 8) | inferred |
| 406 | 0x7e7e3c | *((unique, 0x10000a9d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a9d, 8), (const, 0x0, 1) | exact |
| 407 | 0x7e7e3c | *((unique, 0x10000aa5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aa5, 8), (const, 0x0, 1) | exact |
| 408 | 0x7e7e40 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x7e7e40 | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7e7e40 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7e7e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081d, 8), (const, 0x8, 8) | inferred |
| 412 | 0x7e7e44 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x7e7e44 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6b4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6b4, 4) | inferred |
| 414 | 0x7e7e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b4, 4) | inferred |
| 415 | 0x7e7e44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b4, 4) | inferred |
| 416 | 0x7e7e44 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6b4, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6b4, 4) | inferred |
| 417 | 0x7e7e4c | (ram, 0x31ade0, 8)((register, 0x40e0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40e0, 8) | inferred |
| 418 | 0x7e7e4c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6b7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6b7, 4) | inferred |
| 419 | 0x7e7e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b7, 4) | inferred |
| 420 | 0x7e7e4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b7, 4) | inferred |
| 421 | 0x7e7e4c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6b7, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6b7, 4) | inferred |
| 422 | 0x7e7e50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 423 | 0x7e7e50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ba, 4) | inferred |
| 424 | 0x7e7e50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ba, 4) | inferred |
| 425 | 0x7e7e50 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6ba, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6ba, 4) | inferred |
| 426 | 0x7e7e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 427 | 0x7e7e54 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x5, 4) | exact |
| 428 | 0x7e7e54 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 429 | 0x7e7e54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 430 | 0x7e7e54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 431 | 0x7e7e54 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 432 | 0x7e7e58 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 433 | 0x7e7e60 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 434 | 0x7e7e64 | *((unique, 0xbe00, 8)) = (const, 0x7530, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7530, 2) | exact |
| 435 | 0x7e7e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6cc, 4) | inferred |
| 436 | 0x7e7e64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6cc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6cc, 4) | inferred |
| 437 | 0x7e7e64 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6cc, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6cc, 4) | inferred |
| 438 | 0x7e7e64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x9c, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x9c, 8) | inferred |
| 439 | 0x7e7e68 | if ((register, 0x105, 1)) goto (ram, 0x7e7eac, 1) |  | (ram, 0x7e7eac, 1), (register, 0x105, 1) | inferred |
| 440 | 0x7e7e88 | (register, 0x5000, 4) = float_mult((ram, 0xdfd268, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (ram, 0xdfd268, 4), (const, 0x40490fdb, 4) | inferred |
| 441 | 0x7e7e8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 442 | 0x7e7e90 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 443 | 0x7e7e90 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6f0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6f0, 4) | inferred |
| 444 | 0x7e7e90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f0, 4) | inferred |
| 445 | 0x7e7e90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f0, 4) | inferred |
| 446 | 0x7e7e90 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x6f0, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x6f0, 4) | inferred |
| 447 | 0x7e7e98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7e7e98 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 449 | 0x7e7e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 450 | 0x7e7ea0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 451 | 0x7e7ea0 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 452 | 0x7e7ea4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 453 | 0x7e7ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x701, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x701, 4) | inferred |
| 454 | 0x7e7ea4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x701, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x701, 4) | inferred |
| 455 | 0x7e7ea4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x701, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x701, 4) | inferred |
| 456 | 0x7e7ea4 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7e7ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 458 | 0x7e7ea8 | branch((ram, 0x7e7eb0, 1)) |  | (ram, 0x7e7eb0, 1) | inferred |
| 459 | 0x7e7eac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x7e7eac | (unique, 0x100004ca, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7e7eac | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 462 | 0x7e7eb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000845, 8) | exact |
| 463 | 0x7e7eb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 464 | 0x7e7eb0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 465 | 0x7e7eb0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 466 | 0x7e7eb0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 467 | 0x7e7eb0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 468 | 0x7e7eb0 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 469 | 0x7e7eb0 | (unique, 0x100004da, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7e7eb0 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7e7eb0 | (unique, 0x10000845, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7e7eb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004e2, 8), (const, 0x4, 8) | inferred |
| 473 | 0x7e7ebc | (ram, 0x31e220, 8)((unique, 0x10000b0a, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (unique, 0x10000b0a, 8), (register, 0x5000, 4),... | inferred |
| 474 | 0x7e7ebc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x714, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x714, 4) | inferred |
| 475 | 0x7e7ebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x714, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x714, 4) | inferred |
| 476 | 0x7e7ebc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x714, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x714, 4) | inferred |
| 477 | 0x7e7ebc | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x714, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x714, 4) | inferred |
| 478 | 0x7e7ebc | (unique, 0x10000b0a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000b0a, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 479 | 0x7e7eec | (ram, 0x7e72e0, 8)((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 2), (register, 0x5020, 4), (stack, 0x0, 2)) |  | (ram, 0x7e72e0, 8), (register, 0x4098, 8), (register, 0x4000, 8), (... | inferred |
| 480 | 0x7e7eec | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x727, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x727, 4) | inferred |
| 481 | 0x7e7eec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x727, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x727, 4) | inferred |
| 482 | 0x7e7eec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x727, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x727, 4) | inferred |
| 483 | 0x7e7eec | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x727, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x727, 4) | inferred |
| 484 | 0x7e7ef4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 485 | 0x7e7ef8 | if ((register, 0x108, 1)) goto (ram, 0x7e7f44, 1) |  | (ram, 0x7e7f44, 1), (register, 0x108, 1) | inferred |
| 486 | 0x7e7efc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 487 | 0x7e7efc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 488 | 0x7e7efc | (unique, 0x100004f2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7e7efc | (unique, 0x10000502, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7e7efc | (unique, 0xef00, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100004f2, 8), (const, 0x30, 8) | inferred |
| 491 | 0x7e7efc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000502, 8), (const, 0x34, 8) | inferred |
| 492 | 0x7e7f00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x7e7f00 | (unique, 0x10000512, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 494 | 0x7e7f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000512, 8), (const, 0x38, 8) | inferred |
| 495 | 0x7e7f04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 496 | 0x7e7f10 | (register, 0x4000, 1) = (ram, 0x330f80, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x10000b1a, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 497 | 0x7e7f10 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x752, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x752, 4) | inferred |
| 498 | 0x7e7f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x752, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x752, 4) | inferred |
| 499 | 0x7e7f10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x752, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x752, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined2 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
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
| 0 | nRotRate | typedef int16 sword | parameter | 0 | 0 | 0 |
| 8 | zCheck | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 105 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7a50\n0x7e7ae8"]
    BB1["Block 1\n0x7e7ae8\n0x7e7ae8"]
    BB2["Block 2\n0x7e7aec\n0x7e7af0"]
    BB3["Block 3\n0x7e7e20\n0x7e806c"]
    BB4["Block 4\n0x7e7af4\n0x7e7b10"]
    BB5["Block 5\n0x7e7b14\n0x7e7b18"]
    BB6["Block 6\n0x7e7b1c\n0x7e7b24"]
    BB7["Block 7\n0x7e7b28\n0x7e7b34"]
    BB8["Block 8\n0x7e7b38\n0x7e7b40"]
    BB9["Block 9\n0x7e7b44\n0x7e7b4c"]
    BB10["Block 10\n0x7e7b64\n0x7e7b64"]
    BB11["Block 11\n0x7e7b50\n0x7e7b5c"]
    BB12["Block 12\n0x7e7b68\n0x7e7b70"]
    BB13["Block 13\n0x7e7e20\n0x7e806c"]
    BB14["Block 14\n0x7e7b74\n0x7e7b84"]
    BB15["Block 15\n0x7e803c\n0x7e806c"]
    BB16["Block 16\n0x7e7b88\n0x7e7b94"]
    BB17["Block 17\n0x7e7b98\n0x7e7ba0"]
    BB18["Block 18\n0x7e7ba4\n0x7e7bac"]
    BB19["Block 19\n0x7e7bb0\n0x7e7bb8"]
    BB20["Block 20\n0x7e7bbc\n0x7e7bbc"]
    BB21["Block 21\n0x7e7bc0\n0x7e7bc8"]
    BB22["Block 22\n0x7e7bcc\n0x7e7bcc"]
    BB23["Block 23\n0x7e7bd0\n0x7e7bd8"]
    BB24["Block 24\n0x7e7bdc\n0x7e7bdc"]
    BB25["Block 25\n0x7e803c\n0x7e806c"]
    BB26["Block 26\n0x7e7be0\n0x7e7be4"]
    BB27["Block 27\n0x7e7be8\n0x7e7bf4"]
    BB28["Block 28\n0x7e7bf8\n0x7e7c00"]
    BB29["Block 29\n0x7e7e28\n0x7e7e28"]
    BB30["Block 30\n0x7e7e2c\n0x7e7e50"]
    BB31["Block 31\n0x7e7e54\n0x7e7e68"]
    BB32["Block 32\n0x7e7eac\n0x7e7eac"]
    BB33["Block 33\n0x7e7e6c\n0x7e7ea8"]
    BB34["Block 34\n0x7e7eb0\n0x7e7ef8"]
    BB35["Block 35\n0x7e7f44\n0x7e7f50"]
    BB36["Block 36\n0x7e7f54\n0x7e7f64"]
    BB37["Block 37\n0x7e7f68\n0x7e7f74"]
    BB38["Block 38\n0x7e7f78\n0x7e7f84"]
    BB39["Block 39\n0x7e7fb8\n0x7e7fbc"]
    BB40["Block 40\n0x7e7f88\n0x7e7fa4"]
    BB41["Block 41\n0x7e7fc0\n0x7e7fcc"]
    BB42["Block 42\n0x7e7efc\n0x7e7f14"]
    BB43["Block 43\n0x7e7f18\n0x7e7f24"]
    BB44["Block 44\n0x7e7f28\n0x7e7f40"]
    BB45["Block 45\n0x7e7fa8\n0x7e7fa8"]
    BB46["Block 46\n0x7e7fac\n0x7e7fb4"]
    BB47["Block 47\n0x7e7fd0\n0x7e7fdc"]
    BB48["Block 48\n0x7e7fe0\n0x7e7ff4"]
    BB49["Block 49\n0x7e8018\n0x7e8020"]
    BB50["Block 50\n0x7e7ff8\n0x7e8014"]
    BB51["Block 51\n0x7e8024\n0x7e8024"]
    BB52["Block 52\n0x7e8028\n0x7e8028"]
    BB53["Block 53\n0x7e7c04\n0x7e7c0c"]
    BB54["Block 54\n0x7e7c10\n0x7e7c10"]
    BB55["Block 55\n0x7e7c14\n0x7e7c4c"]
    BB56["Block 56\n0x7e7c50\n0x7e7c5c"]
    BB57["Block 57\n0x7e7c60\n0x7e7c6c"]
    BB58["Block 58\n0x7e7c70\n0x7e7c78"]
    BB59["Block 59\n0x7e7c7c\n0x7e7c84"]
    BB60["Block 60\n0x7e7c88\n0x7e7d28"]
    BB61["Block 61\n0x7e7d28\n0x7e7d28"]
    BB62["Block 62\n0x7e7d2c\n0x7e7d2c"]
    BB63["Block 63\n0x7e7d30\n0x7e7d40"]
    BB64["Block 64\n0x7e7d44\n0x7e7d58"]
    BB65["Block 65\n0x7e7d5c\n0x7e7d68"]
    BB66["Block 66\n0x7e7d6c\n0x7e7dbc"]
    BB67["Block 67\n0x7e7dc0\n0x7e7dc8"]
    BB68["Block 68\n0x7e7dcc\n0x7e7ddc"]
    BB69["Block 69\n0x7e7de0\n0x7e7dec"]
    BB70["Block 70\n0x7e7df0\n0x7e7dfc"]
    BB71["Block 71\n0x7e8070\n0x7e8074"]
    BB72["Block 72\n0x7e7e00\n0x7e7e1c"]
    BB73["Block 73\n0x7e8078\n0x7e8084"]
    BB74["Block 74\n0x7e8088\n0x7e8094"]
    BB75["Block 75\n0x7e8098\n0x7e80b0"]
    BB76["Block 76\n0x7e80d4\n0x7e80dc"]
    BB77["Block 77\n0x7e80b4\n0x7e80d0"]
    BB78["Block 78\n0x7e80e0\n0x7e80e4"]
    BB79["Block 79\n0x7e80e8\n0x7e80f0"]
    BB80["Block 80\n0x7e80f4\n0x7e810c"]
    BB81["Block 81\n0x7e8110\n0x7e8164"]
    BB82["Block 82\n0x7e8168\n0x7e8178"]
    BB83["Block 83\n0x7e817c\n0x7e817c"]
    BB84["Block 84\n0x7e8180\n0x7e8188"]
    BB85["Block 85\n0x7e818c\n0x7e819c"]
    BB86["Block 86\n0x7e8200\n0x7e8208"]
    BB87["Block 87\n0x7e81a0\n0x7e81c8"]
    BB88["Block 88\n0x7e81cc\n0x7e81d8"]
    BB89["Block 89\n0x7e81dc\n0x7e81dc"]
    BB90["Block 90\n0x7e81e0\n0x7e81e8"]
    BB91["Block 91\n0x7e8280\n0x7e8294"]
    BB92["Block 92\n0x7e8298\n0x7e82a4"]
    BB93["Block 93\n0x7e82a8\n0x7e82c0"]
    BB94["Block 94\n0x7e82c4\n0x7e82c8"]
    BB95["Block 95\n0x7e81ec\n0x7e81f0"]
    BB96["Block 96\n0x7e81f4\n0x7e81f8"]
    BB97["Block 97\n0x7e820c\n0x7e8224"]
    BB98["Block 98\n0x7e8228\n0x7e8228"]
    BB99["Block 99\n0x7e8274\n0x7e827c"]
    BB100["Block 100\n0x7e822c\n0x7e823c"]
    BB101["Block 101\n0x7e8240\n0x7e8250"]
    BB102["Block 102\n0x7e8254\n0x7e8258"]
    BB103["Block 103\n0x7e825c\n0x7e8270"]
    BB104["Block 104\n0x7e802c\n0x7e806c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB27
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB17
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB53
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB42
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB104
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB104
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB65
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB84
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB104
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB97
    BB86 -->|"branch true"| BB104
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB104
    BB94 -->|"fallthrough"| BB104
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB104
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB104
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB102
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB104
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7a50 | 0x7e7ae8 | 0 | 2 |
| 1 | 0x7e7ae8 | 0x7e7ae8 | 1 | 1 |
| 2 | 0x7e7aec | 0x7e7af0 | 2 | 2 |
| 3 | 0x7e7e20 | 0x7e806c | 1 | 0 |
| 4 | 0x7e7af4 | 0x7e7b10 | 1 | 1 |
| 5 | 0x7e7b14 | 0x7e7b18 | 2 | 2 |
| 6 | 0x7e7b1c | 0x7e7b24 | 1 | 2 |
| 7 | 0x7e7b28 | 0x7e7b34 | 2 | 2 |
| 8 | 0x7e7b38 | 0x7e7b40 | 1 | 1 |
| 9 | 0x7e7b44 | 0x7e7b4c | 2 | 2 |
| 10 | 0x7e7b64 | 0x7e7b64 | 1 | 2 |
| 11 | 0x7e7b50 | 0x7e7b5c | 1 | 2 |
| 12 | 0x7e7b68 | 0x7e7b70 | 2 | 2 |
| 13 | 0x7e7e20 | 0x7e806c | 1 | 0 |
| 14 | 0x7e7b74 | 0x7e7b84 | 1 | 2 |
| 15 | 0x7e803c | 0x7e806c | 1 | 0 |
| 16 | 0x7e7b88 | 0x7e7b94 | 1 | 1 |
| 17 | 0x7e7b98 | 0x7e7ba0 | 2 | 2 |
| 18 | 0x7e7ba4 | 0x7e7bac | 1 | 2 |
| 19 | 0x7e7bb0 | 0x7e7bb8 | 1 | 2 |
| 20 | 0x7e7bbc | 0x7e7bbc | 1 | 2 |
| 21 | 0x7e7bc0 | 0x7e7bc8 | 1 | 2 |
| 22 | 0x7e7bcc | 0x7e7bcc | 2 | 1 |
| 23 | 0x7e7bd0 | 0x7e7bd8 | 5 | 2 |
| 24 | 0x7e7bdc | 0x7e7bdc | 1 | 2 |
| 25 | 0x7e803c | 0x7e806c | 1 | 0 |
| 26 | 0x7e7be0 | 0x7e7be4 | 1 | 1 |
| 27 | 0x7e7be8 | 0x7e7bf4 | 3 | 2 |
| 28 | 0x7e7bf8 | 0x7e7c00 | 1 | 2 |
| 29 | 0x7e7e28 | 0x7e7e28 | 2 | 2 |
| 30 | 0x7e7e2c | 0x7e7e50 | 1 | 1 |
| 31 | 0x7e7e54 | 0x7e7e68 | 2 | 2 |
| 32 | 0x7e7eac | 0x7e7eac | 1 | 1 |
| 33 | 0x7e7e6c | 0x7e7ea8 | 1 | 1 |
| 34 | 0x7e7eb0 | 0x7e7ef8 | 2 | 2 |
| 35 | 0x7e7f44 | 0x7e7f50 | 1 | 2 |
| 36 | 0x7e7f54 | 0x7e7f64 | 1 | 2 |
| 37 | 0x7e7f68 | 0x7e7f74 | 1 | 2 |
| 38 | 0x7e7f78 | 0x7e7f84 | 1 | 2 |
| 39 | 0x7e7fb8 | 0x7e7fbc | 1 | 1 |
| 40 | 0x7e7f88 | 0x7e7fa4 | 1 | 1 |
| 41 | 0x7e7fc0 | 0x7e7fcc | 3 | 2 |
| 42 | 0x7e7efc | 0x7e7f14 | 1 | 2 |
| 43 | 0x7e7f18 | 0x7e7f24 | 1 | 2 |
| 44 | 0x7e7f28 | 0x7e7f40 | 2 | 1 |
| 45 | 0x7e7fa8 | 0x7e7fa8 | 1 | 1 |
| 46 | 0x7e7fac | 0x7e7fb4 | 2 | 1 |
| 47 | 0x7e7fd0 | 0x7e7fdc | 4 | 2 |
| 48 | 0x7e7fe0 | 0x7e7ff4 | 1 | 2 |
| 49 | 0x7e8018 | 0x7e8020 | 1 | 1 |
| 50 | 0x7e7ff8 | 0x7e8014 | 1 | 1 |
| 51 | 0x7e8024 | 0x7e8024 | 2 | 1 |
| 52 | 0x7e8028 | 0x7e8028 | 2 | 1 |
| 53 | 0x7e7c04 | 0x7e7c0c | 1 | 2 |
| 54 | 0x7e7c10 | 0x7e7c10 | 1 | 2 |
| 55 | 0x7e7c14 | 0x7e7c4c | 2 | 2 |
| 56 | 0x7e7c50 | 0x7e7c5c | 1 | 2 |
| 57 | 0x7e7c60 | 0x7e7c6c | 2 | 2 |
| 58 | 0x7e7c70 | 0x7e7c78 | 1 | 2 |
| 59 | 0x7e7c7c | 0x7e7c84 | 1 | 2 |
| 60 | 0x7e7c88 | 0x7e7d28 | 3 | 2 |
| 61 | 0x7e7d28 | 0x7e7d28 | 1 | 1 |
| 62 | 0x7e7d2c | 0x7e7d2c | 2 | 1 |
| 63 | 0x7e7d30 | 0x7e7d40 | 3 | 2 |
| 64 | 0x7e7d44 | 0x7e7d58 | 1 | 1 |
| 65 | 0x7e7d5c | 0x7e7d68 | 3 | 2 |
| 66 | 0x7e7d6c | 0x7e7dbc | 1 | 1 |
| 67 | 0x7e7dc0 | 0x7e7dc8 | 2 | 2 |
| 68 | 0x7e7dcc | 0x7e7ddc | 1 | 2 |
| 69 | 0x7e7de0 | 0x7e7dec | 1 | 2 |
| 70 | 0x7e7df0 | 0x7e7dfc | 1 | 2 |
| 71 | 0x7e8070 | 0x7e8074 | 1 | 1 |
| 72 | 0x7e7e00 | 0x7e7e1c | 1 | 1 |
| 73 | 0x7e8078 | 0x7e8084 | 3 | 2 |
| 74 | 0x7e8088 | 0x7e8094 | 3 | 2 |
| 75 | 0x7e8098 | 0x7e80b0 | 1 | 2 |
| 76 | 0x7e80d4 | 0x7e80dc | 1 | 1 |
| 77 | 0x7e80b4 | 0x7e80d0 | 1 | 1 |
| 78 | 0x7e80e0 | 0x7e80e4 | 2 | 1 |
| 79 | 0x7e80e8 | 0x7e80f0 | 2 | 1 |
| 80 | 0x7e80f4 | 0x7e810c | 2 | 2 |
| 81 | 0x7e8110 | 0x7e8164 | 1 | 2 |
| 82 | 0x7e8168 | 0x7e8178 | 1 | 2 |
| 83 | 0x7e817c | 0x7e817c | 2 | 1 |
| 84 | 0x7e8180 | 0x7e8188 | 3 | 2 |
| 85 | 0x7e818c | 0x7e819c | 1 | 2 |
| 86 | 0x7e8200 | 0x7e8208 | 1 | 2 |
| 87 | 0x7e81a0 | 0x7e81c8 | 1 | 2 |
| 88 | 0x7e81cc | 0x7e81d8 | 1 | 2 |
| 89 | 0x7e81dc | 0x7e81dc | 2 | 1 |
| 90 | 0x7e81e0 | 0x7e81e8 | 2 | 2 |
| 91 | 0x7e8280 | 0x7e8294 | 1 | 2 |
| 92 | 0x7e8298 | 0x7e82a4 | 1 | 2 |
| 93 | 0x7e82a8 | 0x7e82c0 | 2 | 1 |
| 94 | 0x7e82c4 | 0x7e82c8 | 1 | 1 |
| 95 | 0x7e81ec | 0x7e81f0 | 1 | 2 |
| 96 | 0x7e81f4 | 0x7e81f8 | 1 | 2 |
| 97 | 0x7e820c | 0x7e8224 | 3 | 2 |
| 98 | 0x7e8228 | 0x7e8228 | 1 | 2 |
| 99 | 0x7e8274 | 0x7e827c | 2 | 1 |
| 100 | 0x7e822c | 0x7e823c | 1 | 2 |
| 101 | 0x7e8240 | 0x7e8250 | 1 | 2 |
| 102 | 0x7e8254 | 0x7e8258 | 2 | 1 |
| 103 | 0x7e825c | 0x7e8270 | 2 | 1 |
| 104 | 0x7e802c | 0x7e806c | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 101 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7a50\n0x7e7af3"]
    BB1["Block 1\n0x7e7af4\n0x7e7b13"]
    BB2["Block 2\n0x7e7b14\n0x7e7b1b"]
    BB3["Block 3\n0x7e7b1c\n0x7e7b27"]
    BB4["Block 4\n0x7e7b28\n0x7e7b37"]
    BB5["Block 5\n0x7e7b38\n0x7e7b43"]
    BB6["Block 6\n0x7e7b44\n0x7e7b4f"]
    BB7["Block 7\n0x7e7b50\n0x7e7b5f"]
    BB8["Block 8\n0x7e7b60\n0x7e7b63"]
    BB9["Block 9\n0x7e7b64\n0x7e7b67"]
    BB10["Block 10\n0x7e7b68\n0x7e7b73"]
    BB11["Block 11\n0x7e7b74\n0x7e7b87"]
    BB12["Block 12\n0x7e7b88\n0x7e7b97"]
    BB13["Block 13\n0x7e7b98\n0x7e7ba3"]
    BB14["Block 14\n0x7e7ba4\n0x7e7baf"]
    BB15["Block 15\n0x7e7bb0\n0x7e7bbb"]
    BB16["Block 16\n0x7e7bbc\n0x7e7bbf"]
    BB17["Block 17\n0x7e7bc0\n0x7e7bcb"]
    BB18["Block 18\n0x7e7bcc\n0x7e7bcf"]
    BB19["Block 19\n0x7e7bd0\n0x7e7bdb"]
    BB20["Block 20\n0x7e7bdc\n0x7e7bdf"]
    BB21["Block 21\n0x7e7be0\n0x7e7be7"]
    BB22["Block 22\n0x7e7be8\n0x7e7bf7"]
    BB23["Block 23\n0x7e7bf8\n0x7e7c03"]
    BB24["Block 24\n0x7e7c04\n0x7e7c0f"]
    BB25["Block 25\n0x7e7c10\n0x7e7c13"]
    BB26["Block 26\n0x7e7c14\n0x7e7c4f"]
    BB27["Block 27\n0x7e7c50\n0x7e7c5f"]
    BB28["Block 28\n0x7e7c60\n0x7e7c6f"]
    BB29["Block 29\n0x7e7c70\n0x7e7c7b"]
    BB30["Block 30\n0x7e7c7c\n0x7e7c87"]
    BB31["Block 31\n0x7e7c88\n0x7e7d2f"]
    BB32["Block 32\n0x7e7d30\n0x7e7d43"]
    BB33["Block 33\n0x7e7d44\n0x7e7d5b"]
    BB34["Block 34\n0x7e7d5c\n0x7e7d6b"]
    BB35["Block 35\n0x7e7d6c\n0x7e7dbf"]
    BB36["Block 36\n0x7e7dc0\n0x7e7dcb"]
    BB37["Block 37\n0x7e7dcc\n0x7e7ddf"]
    BB38["Block 38\n0x7e7de0\n0x7e7def"]
    BB39["Block 39\n0x7e7df0\n0x7e7dff"]
    BB40["Block 40\n0x7e7e00\n0x7e7e1f"]
    BB41["Block 41\n0x7e7e20\n0x7e7e27"]
    BB42["Block 42\n0x7e7e28\n0x7e7e2b"]
    BB43["Block 43\n0x7e7e2c\n0x7e7e53"]
    BB44["Block 44\n0x7e7e54\n0x7e7e6b"]
    BB45["Block 45\n0x7e7e6c\n0x7e7eab"]
    BB46["Block 46\n0x7e7eac\n0x7e7eaf"]
    BB47["Block 47\n0x7e7eb0\n0x7e7efb"]
    BB48["Block 48\n0x7e7efc\n0x7e7f17"]
    BB49["Block 49\n0x7e7f18\n0x7e7f27"]
    BB50["Block 50\n0x7e7f28\n0x7e7f43"]
    BB51["Block 51\n0x7e7f44\n0x7e7f53"]
    BB52["Block 52\n0x7e7f54\n0x7e7f67"]
    BB53["Block 53\n0x7e7f68\n0x7e7f77"]
    BB54["Block 54\n0x7e7f78\n0x7e7f87"]
    BB55["Block 55\n0x7e7f88\n0x7e7fa7"]
    BB56["Block 56\n0x7e7fa8\n0x7e7fab"]
    BB57["Block 57\n0x7e7fac\n0x7e7fb7"]
    BB58["Block 58\n0x7e7fb8\n0x7e7fbf"]
    BB59["Block 59\n0x7e7fc0\n0x7e7fcf"]
    BB60["Block 60\n0x7e7fd0\n0x7e7fdf"]
    BB61["Block 61\n0x7e7fe0\n0x7e7ff7"]
    BB62["Block 62\n0x7e7ff8\n0x7e8017"]
    BB63["Block 63\n0x7e8018\n0x7e8023"]
    BB64["Block 64\n0x7e8024\n0x7e8027"]
    BB65["Block 65\n0x7e8028\n0x7e802b"]
    BB66["Block 66\n0x7e802c\n0x7e803b"]
    BB67["Block 67\n0x7e803c\n0x7e806f"]
    BB68["Block 68\n0x7e8070\n0x7e8077"]
    BB69["Block 69\n0x7e8078\n0x7e8087"]
    BB70["Block 70\n0x7e8088\n0x7e8097"]
    BB71["Block 71\n0x7e8098\n0x7e80b3"]
    BB72["Block 72\n0x7e80b4\n0x7e80d3"]
    BB73["Block 73\n0x7e80d4\n0x7e80df"]
    BB74["Block 74\n0x7e80e0\n0x7e80e7"]
    BB75["Block 75\n0x7e80e8\n0x7e80f3"]
    BB76["Block 76\n0x7e80f4\n0x7e810f"]
    BB77["Block 77\n0x7e8110\n0x7e8167"]
    BB78["Block 78\n0x7e8168\n0x7e817b"]
    BB79["Block 79\n0x7e817c\n0x7e817f"]
    BB80["Block 80\n0x7e8180\n0x7e818b"]
    BB81["Block 81\n0x7e818c\n0x7e819f"]
    BB82["Block 82\n0x7e81a0\n0x7e81cb"]
    BB83["Block 83\n0x7e81cc\n0x7e81db"]
    BB84["Block 84\n0x7e81dc\n0x7e81df"]
    BB85["Block 85\n0x7e81e0\n0x7e81eb"]
    BB86["Block 86\n0x7e81ec\n0x7e81f3"]
    BB87["Block 87\n0x7e81f4\n0x7e81fb"]
    BB88["Block 88\n0x7e81fc\n0x7e81ff"]
    BB89["Block 89\n0x7e8200\n0x7e820b"]
    BB90["Block 90\n0x7e820c\n0x7e8227"]
    BB91["Block 91\n0x7e8228\n0x7e822b"]
    BB92["Block 92\n0x7e822c\n0x7e823f"]
    BB93["Block 93\n0x7e8240\n0x7e8253"]
    BB94["Block 94\n0x7e8254\n0x7e825b"]
    BB95["Block 95\n0x7e825c\n0x7e8273"]
    BB96["Block 96\n0x7e8274\n0x7e827f"]
    BB97["Block 97\n0x7e8280\n0x7e8297"]
    BB98["Block 98\n0x7e8298\n0x7e82a7"]
    BB99["Block 99\n0x7e82a8\n0x7e82c3"]
    BB100["Block 100\n0x7e82c4\n0x7e82cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB41
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB67
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB67
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB42
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB42
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB70
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB70
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB69
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB68
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB69
    BB41 -->|"UNCONDITIONAL JUMP"| BB67
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB57
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB76
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB66
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB89
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB97
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB66
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"CONDITIONAL JUMP"| BB66
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB96
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB96
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB66
    BB96 -->|"UNCONDITIONAL JUMP"| BB66
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB66
    BB100 -->|"UNCONDITIONAL JUMP"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7a50 | 0x7e7af3 | 41 |
| 1 | 0x7e7af4 | 0x7e7b13 | 8 |
| 2 | 0x7e7b14 | 0x7e7b1b | 2 |
| 3 | 0x7e7b1c | 0x7e7b27 | 3 |
| 4 | 0x7e7b28 | 0x7e7b37 | 4 |
| 5 | 0x7e7b38 | 0x7e7b43 | 3 |
| 6 | 0x7e7b44 | 0x7e7b4f | 3 |
| 7 | 0x7e7b50 | 0x7e7b5f | 4 |
| 8 | 0x7e7b60 | 0x7e7b63 | 1 |
| 9 | 0x7e7b64 | 0x7e7b67 | 1 |
| 10 | 0x7e7b68 | 0x7e7b73 | 3 |
| 11 | 0x7e7b74 | 0x7e7b87 | 5 |
| 12 | 0x7e7b88 | 0x7e7b97 | 4 |
| 13 | 0x7e7b98 | 0x7e7ba3 | 3 |
| 14 | 0x7e7ba4 | 0x7e7baf | 3 |
| 15 | 0x7e7bb0 | 0x7e7bbb | 3 |
| 16 | 0x7e7bbc | 0x7e7bbf | 1 |
| 17 | 0x7e7bc0 | 0x7e7bcb | 3 |
| 18 | 0x7e7bcc | 0x7e7bcf | 1 |
| 19 | 0x7e7bd0 | 0x7e7bdb | 3 |
| 20 | 0x7e7bdc | 0x7e7bdf | 1 |
| 21 | 0x7e7be0 | 0x7e7be7 | 2 |
| 22 | 0x7e7be8 | 0x7e7bf7 | 4 |
| 23 | 0x7e7bf8 | 0x7e7c03 | 3 |
| 24 | 0x7e7c04 | 0x7e7c0f | 3 |
| 25 | 0x7e7c10 | 0x7e7c13 | 1 |
| 26 | 0x7e7c14 | 0x7e7c4f | 15 |
| 27 | 0x7e7c50 | 0x7e7c5f | 4 |
| 28 | 0x7e7c60 | 0x7e7c6f | 4 |
| 29 | 0x7e7c70 | 0x7e7c7b | 3 |
| 30 | 0x7e7c7c | 0x7e7c87 | 3 |
| 31 | 0x7e7c88 | 0x7e7d2f | 42 |
| 32 | 0x7e7d30 | 0x7e7d43 | 5 |
| 33 | 0x7e7d44 | 0x7e7d5b | 6 |
| 34 | 0x7e7d5c | 0x7e7d6b | 4 |
| 35 | 0x7e7d6c | 0x7e7dbf | 21 |
| 36 | 0x7e7dc0 | 0x7e7dcb | 3 |
| 37 | 0x7e7dcc | 0x7e7ddf | 5 |
| 38 | 0x7e7de0 | 0x7e7def | 4 |
| 39 | 0x7e7df0 | 0x7e7dff | 4 |
| 40 | 0x7e7e00 | 0x7e7e1f | 8 |
| 41 | 0x7e7e20 | 0x7e7e27 | 2 |
| 42 | 0x7e7e28 | 0x7e7e2b | 1 |
| 43 | 0x7e7e2c | 0x7e7e53 | 10 |
| 44 | 0x7e7e54 | 0x7e7e6b | 6 |
| 45 | 0x7e7e6c | 0x7e7eab | 16 |
| 46 | 0x7e7eac | 0x7e7eaf | 1 |
| 47 | 0x7e7eb0 | 0x7e7efb | 19 |
| 48 | 0x7e7efc | 0x7e7f17 | 7 |
| 49 | 0x7e7f18 | 0x7e7f27 | 4 |
| 50 | 0x7e7f28 | 0x7e7f43 | 7 |
| 51 | 0x7e7f44 | 0x7e7f53 | 4 |
| 52 | 0x7e7f54 | 0x7e7f67 | 5 |
| 53 | 0x7e7f68 | 0x7e7f77 | 4 |
| 54 | 0x7e7f78 | 0x7e7f87 | 4 |
| 55 | 0x7e7f88 | 0x7e7fa7 | 8 |
| 56 | 0x7e7fa8 | 0x7e7fab | 1 |
| 57 | 0x7e7fac | 0x7e7fb7 | 3 |
| 58 | 0x7e7fb8 | 0x7e7fbf | 2 |
| 59 | 0x7e7fc0 | 0x7e7fcf | 4 |
| 60 | 0x7e7fd0 | 0x7e7fdf | 4 |
| 61 | 0x7e7fe0 | 0x7e7ff7 | 6 |
| 62 | 0x7e7ff8 | 0x7e8017 | 8 |
| 63 | 0x7e8018 | 0x7e8023 | 3 |
| 64 | 0x7e8024 | 0x7e8027 | 1 |
| 65 | 0x7e8028 | 0x7e802b | 1 |
| 66 | 0x7e802c | 0x7e803b | 4 |
| 67 | 0x7e803c | 0x7e806f | 13 |
| 68 | 0x7e8070 | 0x7e8077 | 2 |
| 69 | 0x7e8078 | 0x7e8087 | 4 |
| 70 | 0x7e8088 | 0x7e8097 | 4 |
| 71 | 0x7e8098 | 0x7e80b3 | 7 |
| 72 | 0x7e80b4 | 0x7e80d3 | 8 |
| 73 | 0x7e80d4 | 0x7e80df | 3 |
| 74 | 0x7e80e0 | 0x7e80e7 | 2 |
| 75 | 0x7e80e8 | 0x7e80f3 | 3 |
| 76 | 0x7e80f4 | 0x7e810f | 7 |
| 77 | 0x7e8110 | 0x7e8167 | 22 |
| 78 | 0x7e8168 | 0x7e817b | 5 |
| 79 | 0x7e817c | 0x7e817f | 1 |
| 80 | 0x7e8180 | 0x7e818b | 3 |
| 81 | 0x7e818c | 0x7e819f | 5 |
| 82 | 0x7e81a0 | 0x7e81cb | 11 |
| 83 | 0x7e81cc | 0x7e81db | 4 |
| 84 | 0x7e81dc | 0x7e81df | 1 |
| 85 | 0x7e81e0 | 0x7e81eb | 3 |
| 86 | 0x7e81ec | 0x7e81f3 | 2 |
| 87 | 0x7e81f4 | 0x7e81fb | 2 |
| 88 | 0x7e81fc | 0x7e81ff | 1 |
| 89 | 0x7e8200 | 0x7e820b | 3 |
| 90 | 0x7e820c | 0x7e8227 | 7 |
| 91 | 0x7e8228 | 0x7e822b | 1 |
| 92 | 0x7e822c | 0x7e823f | 5 |
| 93 | 0x7e8240 | 0x7e8253 | 5 |
| 94 | 0x7e8254 | 0x7e825b | 2 |
| 95 | 0x7e825c | 0x7e8273 | 6 |
| 96 | 0x7e8274 | 0x7e827f | 3 |
| 97 | 0x7e8280 | 0x7e8297 | 6 |
| 98 | 0x7e8298 | 0x7e82a7 | 4 |
| 99 | 0x7e82a8 | 0x7e82c3 | 7 |
| 100 | 0x7e82c4 | 0x7e82cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 2 | 13 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 17 | 23 |
| 23 | 24 |
| 14 | 25 |
| 24 | 26 |
| 5 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 41 |
| 34 | 42 |
| 42 | 43 |
| 42 | 44 |
| 43 | 45 |
| 42 | 46 |
| 34 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 47 | 52 |
| 28 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 60 | 62 |
| 55 | 63 |
| 63 | 64 |
| 53 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 69 | 73 |
| 67 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 75 | 78 |
| 74 | 79 |
| 67 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 80 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 92 | 94 |
| 90 | 95 |
| 95 | 96 |
| 85 | 97 |
| 97 | 98 |
| 97 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 100 | 103 |
| 27 | 104 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nType | typedef uint16 word |
| parameter | nIdentifier | typedef u_native ulong |
| parameter | fSize | float |
| parameter | vecPosition | CVector * |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |
| parameter | a | typedef uint8 uchar |
| parameter | b | typedef uint8 uchar |
| parameter | fPulseFrac | float |
| parameter | nPeriod | typedef uint16 word |
| parameter | normalX | float |
| parameter | nRotRate | typedef int16 sword |
| parameter | normalZ | float |
| parameter | normalY | float |
| parameter | zCheck | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a5d, 8) |
| global_write | addr: (unique, 0x10000a6d, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a95, 8) |
| global_write | addr: (unique, 0x10000a9d, 8) |
| global_write | addr: (unique, 0x10000aa5, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x7e72e0, 8) |
| call_arg | callee: (ram, 0x330f80, 8) |
| call_arg | callee: (ram, 0x7e776c, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaceMarker["PlaceMarker"]
    Render_caller["Render"]
    Render_caller --> PlaceMarker
    PlaceMarkerCone_caller["PlaceMarkerCone"]
    PlaceMarkerCone_caller --> PlaceMarker
    PlaceMarkerSet_caller["PlaceMarkerSet"]
    PlaceMarkerSet_caller --> PlaceMarker
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    PlaceMarker -->|"call"| FindPlayerCentreOfWorld_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    PlaceMarker -->|"call"| ProcessLineOfSight_callee
    sinf_callee["sinf"]
    PlaceMarker -->|"call"| sinf_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    PlaceMarker -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    PlaceMarker -->|"call"| RwFrameDestroy_callee
    sinf_callee["sinf"]
    PlaceMarker -->|"call"| sinf_callee
    SetTranslate_callee["SetTranslate"]
    PlaceMarker -->|"call"| SetTranslate_callee
    AddMarker_callee["AddMarker"]
    PlaceMarker -->|"call"| AddMarker_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    PlaceMarker -->|"call"| GetWaterLevelNoWaves_callee
    UpdateZCoordinate_callee["UpdateZCoordinate"]
    PlaceMarker -->|"call"| UpdateZCoordinate_callee
    UpdateRW_callee["UpdateRW"]
    PlaceMarker -->|"call"| UpdateRW_callee
    UpdateRW_callee["UpdateRW"]
    PlaceMarker -->|"call"| UpdateRW_callee
    RotateZ_callee["RotateZ"]
    PlaceMarker -->|"call"| RotateZ_callee
    UpdateZCoordinate_callee["UpdateZCoordinate"]
    PlaceMarker -->|"call"| UpdateZCoordinate_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    PlaceMarker -->|"call"| GetWaterLevelNoWaves_callee
    UpdateZCoordinate_callee["UpdateZCoordinate"]
    PlaceMarker -->|"call"| UpdateZCoordinate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CCheckpoint` | `0x7e8314` |
| `PlaceMarkerCone` | `C3dMarkers` | `0x7e7978` |
| `PlaceMarkerSet` | `C3dMarkers` | `0x7e82cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x7e7abc` | No | Yes | FindPlayerCentreOfWorld |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x7e7d04` | No | Yes | ProcessLineOfSight |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7e7da4` | No | Yes | sinf |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7e7e44` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7e7e4c` | No | Yes | RwFrameDestroy |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7e7e90` | No | Yes | sinf |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7e7ebc` | No | Yes | SetTranslate |
| `AddMarker` | `C3dMarker` | `0x7e72e0` | `0x7e7eec` | No | No |  |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x7e7f10` | No | Yes | GetWaterLevelNoWaves |
| `UpdateZCoordinate` | `C3dMarker` | `0x7e776c` | `0x7e7f3c` | No | No |  |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e7f48` | No | Yes | UpdateRW |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e7fb0` | No | Yes | UpdateRW |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x7e814c` | No | Yes | RotateZ |
| `UpdateZCoordinate` | `C3dMarker` | `0x7e776c` | `0x7e826c` | No | No |  |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x7e8290` | No | Yes | GetWaterLevelNoWaves |
| `UpdateZCoordinate` | `C3dMarker` | `0x7e776c` | `0x7e82bc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886ce0` | — | — | INDIRECTION | No | Yes |
| `0x90c788` | — | — | DATA | No | Yes |
| `0x7e7a40` | C3dMarkers::PlaceMarkerCone | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8304` | C3dMarkers::PlaceMarkerSet | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e86e8` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8564` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8454` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e84bc` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8528` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

