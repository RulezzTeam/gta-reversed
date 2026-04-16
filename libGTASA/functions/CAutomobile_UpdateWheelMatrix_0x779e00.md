# Function: `UpdateWheelMatrix`

> **Qualified Name:** `CAutomobile::UpdateWheelMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779e00` |
| **Signature** | `void UpdateWheelMatrix(CAutomobile * this, int32 nWheelIndex, int32 nOptionFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 512 |
| **Body Range** | `0x779e00` .. `0x77a5ff` |

## Function Metadata

**Comment:**

Automobile.cpp:6903
DWARF DIE: 10bb8e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateWheelMatrix(CAutomobile * this, int32 nWheelIndex, int32 nOptionFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779e00
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void UpdateWheelMatrix(CAutomobile * this, int32 nWheelIndex, int32 nOptionFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: SetScale @ 0x325700 | CMatrix
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Rotate @ 0x31c9b0 | CMatrix
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: IsWater @ 0x322020 | SurfaceInfos_c
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: IsSand @ 0x3272f0 | SurfaceInfos_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: uint16 * | uint16
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: int | int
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6903
   DWARF DIE: 10bb8e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateWheelMatrix(CAutomobile * this, int32 nWheelIndex, int32
   nOptionFlags) */

void __thiscall
CAutomobile::UpdateWheelMatrix(CAutomobile *this,int32 nWheelIndex,int32 nOptionFlags)

{
  int iVar1;
  uint16 *puVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  bool8 bVar10;
  uint32 uVar11;
  FxSystem_c *this_00;
  FxPrtMult_c *fxMults;
  CMatrix *pCVar12;
  uint uVar13;
  long lVar14;
  CBaseModelInfo *pCVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  FxPrtMult_c FStack_140;
  RwV3d local_120;
  RwV3d local_110;
  FxPrtMult_c FStack_100;
  CMatrix CStack_e0;
  CRGBA aCStack_88 [2];
  
                    /* Unresolved local var: float COMBINE_MIDDLE_WHEEL_SIZE@[???]
                       Unresolved local var: float COMBINE_MIDDLE_WHEEL_POS@[???]
                       Unresolved local var: bool bFrontWheel@[???]
                       Unresolved local var: bool bRearWheel@[???]
                       Unresolved local var: bool bSteeringWheel@[???]
                       Unresolved local var: float fAckermanSteer@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CRGBA rgbaSplashWaterColor@[???]
                       Unresolved local var: int32 nWheelNumber@[???]
                       Unresolved local var: float fRhsWheel@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector pos@[???] */
  if (this->m_aCarNodes[nWheelIndex] == (RwFrame *)0x0) {
    return;
  }
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_e0.m_pRwMat = (RwMatrix *)0x0;
  CStack_e0.m_owner = 0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar15 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  CRGBA::CRGBA(aCStack_88,0xff,0xff,0xff,' ');
  if (5 < nWheelIndex - 2U) goto LAB_0077a314;
  switch(nWheelIndex) {
  case 2:
    if (((byte)(this->super_CVehicle).hFlagsLocal >> 5 & 1) == 0) {
      fVar16 = (this->super_CVehicle).m_fSteerAngle;
      bVar5 = false;
      bVar6 = true;
      lVar14 = 2;
      fVar22 = 1.0;
      break;
    }
    bVar5 = false;
    bVar6 = true;
    lVar14 = 2;
LAB_00779fd0:
    fVar22 = 1.0;
LAB_00779fe8:
    bVar9 = fVar22 < 0.0;
    goto LAB_00779ff0;
  default:
    uVar13 = (this->super_CVehicle).hFlagsLocal;
    if ((uVar13 >> 5 & 1) == 0) {
      if ((uVar13 >> 6 & 1) == 0) {
        bVar6 = false;
        bVar5 = true;
        lVar14 = 3;
        goto LAB_00779fd0;
      }
      fVar16 = (this->super_CVehicle).m_f2ndSteerAngle;
      bVar6 = false;
      bVar5 = true;
      lVar14 = 3;
      fVar22 = 1.0;
    }
    else {
      bVar6 = false;
      bVar5 = true;
      lVar14 = 3;
      fVar16 = -(this->super_CVehicle).m_fSteerAngle;
      fVar22 = 1.0;
    }
    break;
  case 5:
    if (((byte)(this->super_CVehicle).hFlagsLocal >> 5 & 1) != 0) {
      lVar14 = 0;
      bVar5 = false;
      bVar6 = true;
      fVar22 = -1.0;
      goto LAB_00779fe8;
    }
    fVar16 = (this->super_CVehicle).m_fSteerAngle;
    lVar14 = 0;
    bVar5 = false;
    bVar6 = true;
    fVar22 = -1.0;
    break;
  case 6:
  case 7:
    uVar13 = (this->super_CVehicle).hFlagsLocal;
    if ((uVar13 >> 5 & 1) == 0) {
      if ((uVar13 >> 6 & 1) == 0) {
        bVar6 = false;
        lVar14 = 1;
        fVar22 = -1.0;
        bVar5 = true;
        goto LAB_00779fe8;
      }
      fVar16 = (this->super_CVehicle).m_f2ndSteerAngle;
    }
    else {
      fVar16 = -(this->super_CVehicle).m_fSteerAngle;
    }
    fVar22 = -1.0;
    bVar6 = false;
    lVar14 = 1;
    bVar5 = true;
  }
  bVar9 = fVar22 < 0.0;
  if ((((uint)nOptionFlags >> 1 & 1) == 0) && (fVar16 != 0.0)) {
    if (0.0 <= fVar22) {
      if (bVar5) {
        bVar9 = false;
        if (0.0 <= fVar16) {
          bVar5 = true;
        }
        else {
          fVar16 = fVar16 * 0.6;
          bVar5 = true;
        }
      }
      else {
        bVar5 = false;
        bVar9 = false;
        if (0.0 < fVar16) {
          fVar16 = fVar16 * 0.6;
          bVar5 = false;
          bVar9 = false;
        }
      }
    }
    else {
      if (bVar5) {
        if (0.0 < fVar16) {
LAB_0077a184:
          fVar16 = fVar16 * 0.6;
        }
      }
      else if (fVar16 < 0.0) goto LAB_0077a184;
      fVar16 = fVar16 + 3.1415927;
      bVar9 = true;
    }
  }
  else {
LAB_00779ff0:
    fVar16 = 3.1415927;
    if (!bVar9) {
      fVar16 = 0.0;
    }
  }
  CMatrix::Attach(&CStack_e0,&this->m_aCarNodes[nWheelIndex]->modelling,false);
  fVar8 = CStack_e0.ty;
  fVar7 = CStack_e0.tx;
  fVar20 = this->m_aWheelSuspensionHeights[lVar14];
  if (*(short *)&pCVar15[1].m_pColModel == -1) {
    fVar19 = (this->super_CVehicle).m_wheelScale;
    if (bVar5) {
      fVar18 = *(float *)&pCVar15[1].m_n2dEffects;
      fVar17 = fVar19 * (*(float *)&pCVar15[1].m_flags / fVar18);
    }
    else {
      fVar18 = *(float *)&pCVar15[1].m_n2dEffects;
      fVar17 = fVar19;
    }
    fVar18 = fVar18 / (fVar19 * 0.7);
  }
  else {
    if (bVar5) {
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
      fVar17 = *(float *)&pCVar15[1].m_flags;
    }
    else {
      fVar17 = *(float *)&pCVar15[1].m_n2dEffects;
    }
    fVar18 = 1.0;
  }
  sVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if ((sVar4 == 0x214) && ((nWheelIndex == 6 || (nWheelIndex == 3)))) {
    fVar20 = fVar20 + (1.7 - *(float *)&pCVar15[1].m_flags) * 0.45;
    fVar17 = 1.7 / *(float *)&pCVar15[1].m_n2dEffects;
    fVar21 = fVar16 + -3.1415927;
    if (!bVar9) {
      fVar21 = fVar16;
    }
    fVar19 = fVar21 * 0.5 + 3.1415927;
    if (!bVar9) {
      fVar19 = fVar21 * 0.5;
    }
  }
  else {
    fVar19 = 0.0;
    if (sVar4 != 0x201 || nWheelIndex != 5) {
      fVar19 = fVar16;
    }
  }
  if ((this->super_CVehicle).m_vehicleType - 1U < 2) {
    fVar18 = 1.0;
  }
  else if ((bVar5) && (uVar13 = (this->super_CVehicle).hFlagsLocal, (uVar13 & 0xf000) != 0)) {
    if ((uVar13 >> 0xc & 1) == 0) {
      if ((uVar13 >> 0xd & 1) == 0) {
        if ((uVar13 >> 0xe & 1) == 0) {
          uVar13 = uVar13 & 0x8000;
LAB_0077a168:
          if (uVar13 != 0) {
            fVar18 = fVar18 * 1.25;
          }
          goto LAB_0077a1e4;
        }
LAB_0077a1d8:
        fVar16 = 1.1;
      }
      else {
LAB_0077a1c4:
        fVar16 = 0.8;
      }
    }
    else {
LAB_0077a170:
      fVar16 = 0.65;
    }
    fVar18 = fVar18 * fVar16;
  }
  else if ((bVar6) && (uVar13 = (this->super_CVehicle).hFlagsLocal, (uVar13 & 0xf00) != 0)) {
    if ((uVar13 >> 8 & 1) == 0) {
      if ((uVar13 >> 9 & 1) == 0) {
        if ((uVar13 >> 10 & 1) == 0) {
          uVar13 = uVar13 & 0x800;
          goto LAB_0077a168;
        }
        goto LAB_0077a1d8;
      }
      goto LAB_0077a1c4;
    }
    goto LAB_0077a170;
  }
LAB_0077a1e4:
  fVar16 = fVar18 * 3.0;
  if (sVar4 != 0x23b) {
    fVar16 = fVar18;
  }
  CMatrix::SetScale(&CStack_e0,fVar17 * fVar16,fVar17,fVar17);
  uVar13 = (uint)lVar14;
  if ((this->super_CVehicle).m_vehicleType == 3) {
    fVar16 = 0.0;
  }
  else {
    uVar11 = CDamageManager::GetWheelStatus(&this->Damage,uVar13);
    fVar16 = fVar22 * this->m_aWheelPitchAngles[lVar14];
    if (uVar11 == 1) {
                    /* Begin: inline float Sin(float f) */
      fVar17 = sinf(fVar16);
      fVar19 = fVar19 + fVar17 * 0.3;
    }
  }
  CMatrix::Rotate(&CStack_e0,fVar16,0.0,fVar19);
  if (((((char)this->m_nAutomobileFlags < '\0') ||
       ((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 1 & 1) != 0)) ||
      ((uVar3 = ((this->super_CVehicle).pHandling)->mFlags, (uVar3 >> 0x11 & 1) != 0 && (bVar6))))
     || (((uVar3 >> 0x15 & 1) != 0 && (bVar5)))) {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: int32 nOppositeWheel@[???]
                       Unresolved local var: float fTiltAngle@[???] */
    iVar1 = 2;
    if (1 < uVar13) {
      iVar1 = -2;
    }
    fVar16 = ABS(fVar8);
    fVar16 = atan2f(-(fVar22 * (this->m_aWheelSuspensionHeights[lVar14] -
                               this->m_aWheelSuspensionHeights[(int)(iVar1 + uVar13)])),
                    fVar16 + fVar16);
LAB_0077a2dc:
    CMatrix::RotateY(&CStack_e0,fVar16);
  }
  else {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if ((((CCheat::m_aCheatsActive[0x29] == '\0') &&
         ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x21b)) ||
        (1.0 <= this->m_aRatioHistory[lVar14])) ||
       (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 6 & 1) != 0)) {
      if ((((nOptionFlags & 1U) == 0) && (((uVar3 >> 0x10 & 1) == 0 || (!bVar6)))) &&
         (((uVar3 >> 0x14 & 1) == 0 || (!bVar5)))) {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: float fNewOffset@[???]
                       Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
        puVar2 = (uint16 *)&pCVar15[1].m_n2dEffects;
        if (!bVar6) {
          puVar2 = &pCVar15[1].m_flags;
        }
        fVar16 = this->m_fHeightAboveRoad + fVar20 + *(float *)puVar2 * -0.5;
        if ((((uVar3 >> 0x13 & 1) != 0) && (bVar6)) || (((uVar3 >> 0x17 & 1) != 0 && (bVar5)))) {
          fVar17 = fVar22 * fVar16;
          fVar19 = 1.0;
          if (-1.0 <= fVar17 || 1.0 < fVar17) {
            fVar19 = -1.0;
          }
          if (-1.0 <= fVar17 && fVar17 <= 1.0) {
            fVar19 = -(fVar22 * fVar16);
          }
          fVar16 = asinf(fVar19);
          fVar16 = -fVar16;
        }
        else {
          fVar17 = fVar22 * fVar16;
          fVar19 = 1.0;
          if (-1.0 <= fVar17 || 1.0 < fVar17) {
            fVar19 = -1.0;
          }
          if (-1.0 <= fVar17 && fVar17 <= 1.0) {
            fVar19 = -(fVar22 * fVar16);
          }
                    /* Begin: inline float ASin(float f) */
          fVar16 = asinf(fVar19);
        }
        goto LAB_0077a2dc;
      }
    }
    else {
      if (((uint)nOptionFlags >> 2 & 1) == 0) {
        CMatrix::RotateY(&CStack_e0,fVar22 * -1.5707964);
      }
      if (((uint)nOptionFlags >> 3 & 1) == 0) {
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMultsWater@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vel@[???] */
        FxPrtMult_c::FxPrtMult_c(&FStack_100,1.0,1.0,1.0,0.2,0.5,0.0,0.05);
        local_110.z = this->m_aWheelColPoints[lVar14].m_vecPosition.super_RwV3d.z;
        local_110.x = this->m_aWheelColPoints[lVar14].m_vecPosition.super_RwV3d.x;
        local_110.y = this->m_aWheelColPoints[lVar14].m_vecPosition.super_RwV3d.y;
        pCVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_120.x = fVar22 * pCVar12->xx +
                      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * 0.5;
        local_120.y = fVar22 * pCVar12->yx +
                      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * 0.5;
        fVar16 = fVar22 * pCVar12->zx +
                 (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * 0.5;
        local_120.z = fVar16;
        bVar10 = SurfaceInfos_c::IsWater
                           (&g_surfaceInfos,
                            (uint)this->m_aWheelColPoints[lVar14].m_dataB.m_nSurfaceType);
        if (bVar10 == '\0') {
          bVar10 = SurfaceInfos_c::IsSand
                             (&g_surfaceInfos,
                              (uint)this->m_aWheelColPoints[lVar14].m_dataB.m_nSurfaceType);
          if (bVar10 == '\0') goto LAB_0077a2e4;
                    /* Begin: lexical_block_14_1
                       Unresolved local var: FxPrtMult_c fxMultsSand@[???] */
          FxPrtMult_c::FxPrtMult_c(&FStack_140,0.81,0.67,0.57,0.35,0.5,0.0,0.05);
          fxMults = &FStack_140;
          this_00 = g_fx.m_fxSysSand;
        }
        else {
          this_00 = g_fx.m_fxSysSmokeHuge;
          if (((byte)CTimer::m_FrameCounter & 1) == 0) {
            local_120.z = fVar16 + 2.0;
            this_00 = g_fx.m_fxSysWaterSplash;
          }
          fxMults = &FStack_100;
        }
        FxSystem_c::AddParticle(this_00,&local_110,&local_120,0.0,fxMults,-1.0,1.2,0.6,'\0');
      }
    }
  }
LAB_0077a2e4:
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  CStack_e0.tx = fVar7 + CStack_e0.tx;
  CStack_e0.ty = fVar8 + CStack_e0.ty;
  CStack_e0.tz = CStack_e0.tz + fVar20;
  CMatrix::UpdateRW(&CStack_e0);
LAB_0077a314:
  CMatrix::~CMatrix(&CStack_e0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x779e34` | **INT_SEXT** | `(unique, 0x10000295, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x779e34` | **INT_SEXT** | `(unique, 0x1000029d, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x779e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x779e38` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x779e38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8), (unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x779e40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x779e40` | **CBRANCH** | `` | `(ram, 0x77a31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x779e44` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x779e48` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x779e50` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x779e50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x779e50` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x779e50` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x779e50` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x779e50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x779e58` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x779e64` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x779e64` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x779e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x779e70` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 20 | `0x779e70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x779e70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x779e70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x779e70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x779e70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x779e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x779e70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x779e70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x779e70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x779e70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x779e70` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x779e70` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x779e70` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x779e70` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x779e70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x779e74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer subtraction |
| 36 | `0x779e7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x779e7c` | **CBRANCH** | `` | `(ram, 0x77a314, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x779e90` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x779e90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002e5, 8), (unique, 0x1000029d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x779e94` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 41 | `0x779e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x779e98` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x779e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x779e9c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x779e9c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x779e9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x779e9c` | **CBRANCH** | `` | `(ram, 0x779f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x779ea0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x779ea0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 50 | `0x779ea0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x779ea0` | **CBRANCH** | `` | `(ram, 0x779f48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x779ea4` | **COPY** | `(unique, 0x10000231, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x779ea8` | **COPY** | `(unique, 0x10000209, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x779eac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 55 | `0x779eb0` | **BRANCH** | `` | `(ram, 0x779fd0, 1)` | Unconditional jump to target address |
| 56 | `0x779eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x779eb4` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x779eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000305, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x779eb8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x779eb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x779eb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x779eb8` | **CBRANCH** | `` | `(ram, 0x779f30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x779ebc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x779ebc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x779ebc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x779ebc` | **CBRANCH** | `` | `(ram, 0x779f60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x779ec0` | **COPY** | `(unique, 0x10000233, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x779ec4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 69 | `0x779ec8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x779ecc` | **COPY** | `(unique, 0x1000020b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x779ed0` | **BRANCH** | `` | `(ram, 0x779fe8, 1)` | Unconditional jump to target address |
| 72 | `0x779ed4` | **LOAD** | `(unique, 0x100009b3, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x779ed4` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x779ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000315, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x779ed4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x779ed8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x779ed8` | **CBRANCH** | `` | `(ram, 0x779fc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x779ed8` | **INT_RIGHT** | `(unique, 0x100001ad, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x779ed8` | **INT_AND** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x779edc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x779edc` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x779edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x779ee0` | **COPY** | `(unique, 0x1000020c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x779ee4` | **COPY** | `(unique, 0x10000228, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x779ee8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 86 | `0x779eec` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 87 | `0x779ef0` | **BRANCH** | `` | `(ram, 0x779f74, 1)` | Unconditional jump to target address |
| 88 | `0x779ef4` | **LOAD** | `(unique, 0x100009b7, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x779ef4` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x779ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000335, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x779ef4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x779ef8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x779ef8` | **CBRANCH** | `` | `(ram, 0x779fd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x779ef8` | **INT_RIGHT** | `(unique, 0x100001af, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x779ef8` | **INT_AND** | `(unique, 0x100001b0, 1)` | `(unique, 0x100001af, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x779efc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x779efc` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x779efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x779f00` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x779f04` | **COPY** | `(unique, 0x1000020f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x779f08` | **COPY** | `(unique, 0x1000022b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x779f0c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x779f10` | **BRANCH** | `` | `(ram, 0x779f74, 1)` | Unconditional jump to target address |
| 104 | `0x779f14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x779f14` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x779f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x779f18` | **COPY** | `(unique, 0x10000229, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x779f1c` | **COPY** | `(unique, 0x1000020d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 109 | `0x779f20` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 110 | `0x779f24` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 111 | `0x779f28` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 112 | `0x779f2c` | **BRANCH** | `` | `(ram, 0x779f74, 1)` | Unconditional jump to target address |
| 113 | `0x779f30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x779f30` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x779f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000365, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x779f40` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 117 | `0x779f44` | **BRANCH** | `` | `(ram, 0x779f70, 1)` | Unconditional jump to target address |
| 118 | `0x779f48` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x779f48` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x779f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000375, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x779f4c` | **COPY** | `(unique, 0x1000022a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x779f50` | **COPY** | `(unique, 0x1000020e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x779f54` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 124 | `0x779f58` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 125 | `0x779f5c` | **BRANCH** | `` | `(ram, 0x779f74, 1)` | Unconditional jump to target address |
| 126 | `0x779f60` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x779f60` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x779f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000385, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x779f70` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 130 | `0x779f70` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x779f70` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 132 | `0x779f70` | **COPY** | `(unique, 0x10000210, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x779f70` | **COPY** | `(unique, 0x1000022c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x779f74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x779f74` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x779f74` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x779f74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 138 | `0x779f74` | **MULTIEQUAL** | `(unique, 0x100001f8, 1)` | `(unique, 0x10000210, 1), (unique, 0x1000020f, 1), (unique, 0x1000020e...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x779f74` | **MULTIEQUAL** | `(unique, 0x10000227, 1)` | `(unique, 0x1000022c, 1), (unique, 0x1000022b, 1), (unique, 0x1000022a...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x779f7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a8e, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x779f7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 142 | `0x779f7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x779f7c` | **CBRANCH** | `` | `(ram, 0x779ff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x779f7c` | **CAST** | `(unique, 0x10000a8e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 145 | `0x779f80` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 146 | `0x779f84` | **CBRANCH** | `` | `(ram, 0x779ff0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 147 | `0x779f88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 148 | `0x779f8c` | **CBRANCH** | `` | `(ram, 0x779fa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x779f90` | **CBRANCH** | `` | `(ram, 0x77a17c, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 150 | `0x779f98` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 151 | `0x779f98` | **CBRANCH** | `` | `(ram, 0x77a184, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 152 | `0x779fa0` | **CBRANCH** | `` | `(ram, 0x77a1a4, 1), (unique, 0x100001f8, 1)` | Conditional branch based on boolean condition |
| 153 | `0x779fa4` | **COPY** | `(unique, 0x10000218, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x779fa8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 155 | `0x779fac` | **CBRANCH** | `` | `(ram, 0x77a1d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 156 | `0x779fac` | **COPY** | `(unique, 0x10000a8d, 1)` | `(unique, 0x10000218, 1)` | Direct copy/assignment of a value |
| 157 | `0x779fb8` | **COPY** | `(unique, 0x10000205, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x779fbc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 159 | `0x779fc0` | **BRANCH** | `` | `(ram, 0x77a004, 1)` | Unconditional jump to target address |
| 160 | `0x779fc0` | **COPY** | `(unique, 0x10000a82, 1)` | `(unique, 0x10000205, 1)` | Direct copy/assignment of a value |
| 161 | `0x779fc4` | **COPY** | `(unique, 0x10000208, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 162 | `0x779fc8` | **COPY** | `(unique, 0x10000230, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x779fcc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 164 | `0x779fd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x779fd0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 166 | `0x779fd0` | **MULTIEQUAL** | `(unique, 0x10000207, 1)` | `(unique, 0x10000209, 1), (unique, 0x10000208, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x779fd0` | **MULTIEQUAL** | `(unique, 0x1000022f, 1)` | `(unique, 0x10000231, 1), (unique, 0x10000230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x779fd4` | **BRANCH** | `` | `(ram, 0x779fe8, 1)` | Unconditional jump to target address |
| 169 | `0x779fd8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 170 | `0x779fdc` | **COPY** | `(unique, 0x1000020a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x779fe0` | **COPY** | `(unique, 0x10000232, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 172 | `0x779fe4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 173 | `0x779fe8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x779fe8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x779fe8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 176 | `0x779fe8` | **MULTIEQUAL** | `(unique, 0x10000206, 1)` | `(unique, 0x1000020b, 1), (unique, 0x1000020a, 1), (unique, 0x10000207...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x779fe8` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x10000233, 1), (unique, 0x10000232, 1), (unique, 0x1000022f...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x779ff0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x779ff0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x779ff0` | **MULTIEQUAL** | `(unique, 0x100001f9, 1)` | `(unique, 0x10000206, 1), (unique, 0x100001f8, 1), (unique, 0x100001f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x779ff0` | **MULTIEQUAL** | `(unique, 0x10000214, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x779ff0` | **MULTIEQUAL** | `(unique, 0x1000022d, 1)` | `(unique, 0x1000022e, 1), (unique, 0x10000227, 1), (unique, 0x10000227...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x779ff4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 184 | `0x77a000` | **CBRANCH** | `` | `(ram, 0x77a004, 1), (unique, 0x1000021c, 1)` | Conditional branch based on boolean condition |
| 185 | `0x77a000` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x77a000` | **BOOL_NEGATE** | `(unique, 0x1000021c, 1)` | `(unique, 0x10000214, 1)` | Boolean NOT (logical negation) |
| 187 | `0x77a000` | **COPY** | `(unique, 0x10000a7f, 1)` | `(unique, 0x100001f9, 1)` | Direct copy/assignment of a value |
| 188 | `0x77a000` | **COPY** | `(unique, 0x10000a80, 1)` | `(unique, 0x100001f9, 1)` | Direct copy/assignment of a value |
| 189 | `0x77a000` | **COPY** | `(unique, 0x10000a86, 1)` | `(unique, 0x10000214, 1)` | Direct copy/assignment of a value |
| 190 | `0x77a000` | **COPY** | `(unique, 0x10000a87, 1)` | `(unique, 0x10000214, 1)` | Direct copy/assignment of a value |
| 191 | `0x77a004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 192 | `0x77a004` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x77a004` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x77a004` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x77a004` | **MULTIEQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x10000a7f, 1), (unique, 0x10000a80, 1), (unique, 0x10000a81...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x77a004` | **MULTIEQUAL** | `(unique, 0x10000215, 1)` | `(unique, 0x10000a86, 1), (unique, 0x10000a87, 1), (unique, 0x10000a88...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x77a004` | **MULTIEQUAL** | `(unique, 0x10000225, 1)` | `(unique, 0x1000022d, 1), (unique, 0x1000022d, 1), (unique, 0x10000227...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x77a008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x77a010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77a014` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 201 | `0x77a014` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x77a014` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77a014` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x77a014` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77a014` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x77a014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x77a014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x77a014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x77a014` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77a014` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77a014` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x77a014` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x77a014` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x77a014` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x77a014` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x77a014` | **COPY** | `(unique, 0x100009eb, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 217 | `0x77a014` | **COPY** | `(unique, 0x100009ef, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 218 | `0x77a018` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a92, 8)` | Load value from memory address |
| 219 | `0x77a018` | **PTRADD** | `(unique, 0x100006e0, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x77a018` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x77a018` | **CAST** | `(unique, 0x10000a92, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 222 | `0x77a024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x77a024` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x77a024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c5, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x77a028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 226 | `0x77a02c` | **CBRANCH** | `` | `(ram, 0x77a03c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x77a030` | **CBRANCH** | `` | `(ram, 0x77a054, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 228 | `0x77a034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aba, 8)` | Load value from memory address |
| 229 | `0x77a034` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x77a034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77a034` | **CAST** | `(unique, 0x10000aba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 232 | `0x77a038` | **BRANCH** | `` | `(ram, 0x77a058, 1)` | Unconditional jump to target address |
| 233 | `0x77a03c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x77a03c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x77a03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x77a040` | **CBRANCH** | `` | `(ram, 0x77a060, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 237 | `0x77a044` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8)` | Load value from memory address |
| 238 | `0x77a044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 239 | `0x77a044` | **PTRADD** | `(unique, 0x10000710, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x77a044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000710, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x77a044` | **PTRADD** | `(unique, 0x10000720, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x77a044` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000720, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x77a044` | **CAST** | `(unique, 0x10000aa2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 244 | `0x77a044` | **CAST** | `(unique, 0x10000aaa, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 245 | `0x77a048` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 246 | `0x77a04c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x77a050` | **BRANCH** | `` | `(ram, 0x77a068, 1)` | Unconditional jump to target address |
| 248 | `0x77a050` | **COPY** | `(unique, 0x10000a2b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 249 | `0x77a054` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab2, 8)` | Load value from memory address |
| 250 | `0x77a054` | **PTRADD** | `(unique, 0x10000730, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x77a054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000730, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77a054` | **CAST** | `(unique, 0x10000ab2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 253 | `0x77a058` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 254 | `0x77a058` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x77a05c` | **BRANCH** | `` | `(ram, 0x77a078, 1)` | Unconditional jump to target address |
| 256 | `0x77a060` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8)` | Load value from memory address |
| 257 | `0x77a060` | **PTRADD** | `(unique, 0x10000740, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x77a060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000740, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x77a060` | **CAST** | `(unique, 0x10000a9a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 260 | `0x77a064` | **COPY** | `(unique, 0x10000a2f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 261 | `0x77a068` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a2b, 4), (unique, 0x10000a2f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x77a068` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x77a070` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 264 | `0x77a074` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 265 | `0x77a078` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 266 | `0x77a078` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x77a078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x77a078` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77a078` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x77a078` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x77a078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ba, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x77a07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 273 | `0x77a080` | **CBRANCH** | `` | `(ram, 0x77a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x77a084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 275 | `0x77a088` | **CBRANCH** | `` | `(ram, 0x77a094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x77a08c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 277 | `0x77a090` | **CBRANCH** | `` | `(ram, 0x77a0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x77a098` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac2, 8)` | Load value from memory address |
| 279 | `0x77a098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aca, 8)` | Load value from memory address |
| 280 | `0x77a098` | **PTRADD** | `(unique, 0x10000760, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x77a098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000760, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x77a098` | **PTRADD** | `(unique, 0x10000770, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x77a098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000770, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x77a098` | **CAST** | `(unique, 0x10000ac2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 285 | `0x77a098` | **CAST** | `(unique, 0x10000aca, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 286 | `0x77a0ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3fd9999a, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 287 | `0x77a0b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ee66666, 4)` | Floating-point multiplication |
| 288 | `0x77a0b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x77a0c0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3fd9999a, 4), (register, 0x5080, 4)` | Floating-point division |
| 290 | `0x77a0cc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 291 | `0x77a0d0` | **CBRANCH** | `` | `(ram, 0x77a0d4, 1), (unique, 0x1000021e, 1)` | Conditional branch based on boolean condition |
| 292 | `0x77a0d0` | **BOOL_NEGATE** | `(unique, 0x1000021e, 1)` | `(unique, 0x10000215, 1)` | Boolean NOT (logical negation) |
| 293 | `0x77a0d0` | **COPY** | `(unique, 0x10000a4b, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 294 | `0x77a0d0` | **COPY** | `(unique, 0x10000a4f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 295 | `0x77a0d4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000a4b, 4), (unique, 0x10000a4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x77a0dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 297 | `0x77a0e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 298 | `0x77a0e4` | **CBRANCH** | `` | `(ram, 0x77a0e8, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 299 | `0x77a0e4` | **BOOL_NEGATE** | `(unique, 0x1000021f, 1)` | `(unique, 0x10000215, 1)` | Boolean NOT (logical negation) |
| 300 | `0x77a0e4` | **COPY** | `(unique, 0x10000a5b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 301 | `0x77a0e4` | **COPY** | `(unique, 0x10000a5f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 302 | `0x77a0ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x201, 2)` | Integer inequality comparison (!=) |
| 303 | `0x77a0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 304 | `0x77a0f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 305 | `0x77a0f8` | **CBRANCH** | `` | `(ram, 0x77a0fc, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| 306 | `0x77a0f8` | **BOOL_OR** | `(unique, 0x10000221, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 307 | `0x77a0f8` | **COPY** | `(unique, 0x10000a53, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 308 | `0x77a0f8` | **COPY** | `(unique, 0x10000a57, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 309 | `0x77a0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x77a0fc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5060, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x77a0fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x77a0fc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000a53, 4), (unique, 0x10000a57, 4), (unique, 0x10000a5b...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x77a0fc` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x77a0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x77a100` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 316 | `0x77a104` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 317 | `0x77a108` | **CBRANCH** | `` | `(ram, 0x77a114, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 318 | `0x77a10c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 319 | `0x77a110` | **BRANCH** | `` | `(ram, 0x77a1e4, 1)` | Unconditional jump to target address |
| 320 | `0x77a110` | **COPY** | `(unique, 0x10000a33, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 321 | `0x77a114` | **CBRANCH** | `` | `(ram, 0x77a140, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 322 | `0x77a118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x77a118` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x77a118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000405, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x77a11c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf000, 4)` | Bitwise AND |
| 326 | `0x77a120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x77a120` | **CBRANCH** | `` | `(ram, 0x77a140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x77a124` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x77a124` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 330 | `0x77a124` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 331 | `0x77a124` | **CBRANCH** | `` | `(ram, 0x77a170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x77a128` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x77a128` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 334 | `0x77a128` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x77a128` | **CBRANCH** | `` | `(ram, 0x77a1c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x77a12c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 337 | `0x77a12c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 338 | `0x77a12c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 339 | `0x77a12c` | **CBRANCH** | `` | `(ram, 0x77a1d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x77a134` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 341 | `0x77a138` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise AND |
| 342 | `0x77a138` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x77a13c` | **BRANCH** | `` | `(ram, 0x77a168, 1)` | Unconditional jump to target address |
| 344 | `0x77a140` | **CBRANCH** | `` | `(ram, 0x77a1e4, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 345 | `0x77a140` | **COPY** | `(unique, 0x10000a3b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 346 | `0x77a144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x77a144` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x77a144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x77a148` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf00, 4)` | Bitwise AND |
| 350 | `0x77a14c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x77a14c` | **CBRANCH** | `` | `(ram, 0x77a1e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 352 | `0x77a14c` | **COPY** | `(unique, 0x10000a3f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 353 | `0x77a150` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 354 | `0x77a150` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 355 | `0x77a150` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x77a150` | **CBRANCH** | `` | `(ram, 0x77a170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 357 | `0x77a154` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x77a154` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 359 | `0x77a154` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 360 | `0x77a154` | **CBRANCH** | `` | `(ram, 0x77a1c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x77a158` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x77a158` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 363 | `0x77a158` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x77a158` | **CBRANCH** | `` | `(ram, 0x77a1d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x77a164` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 366 | `0x77a168` | **CBRANCH** | `` | `(ram, 0x77a16c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 367 | `0x77a168` | **MULTIEQUAL** | `(unique, 0x7e200, 4)` | `(unique, 0x7e200, 4), (unique, 0x7e200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x77a168` | **COPY** | `(unique, 0x10000a43, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 369 | `0x77a168` | **COPY** | `(unique, 0x10000a47, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 370 | `0x77a174` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| 371 | `0x77a178` | **BRANCH** | `` | `(ram, 0x77a1e0, 1)` | Unconditional jump to target address |
| 372 | `0x77a17c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 373 | `0x77a180` | **CBRANCH** | `` | `(ram, 0x77a190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 374 | `0x77a18c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 375 | `0x77a190` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x77a198` | **COPY** | `(unique, 0x10000219, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 377 | `0x77a19c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 378 | `0x77a1a0` | **BRANCH** | `` | `(ram, 0x77a004, 1)` | Unconditional jump to target address |
| 379 | `0x77a1a0` | **COPY** | `(unique, 0x10000a81, 1)` | `(unique, 0x100001f8, 1)` | Direct copy/assignment of a value |
| 380 | `0x77a1a0` | **COPY** | `(unique, 0x10000a88, 1)` | `(unique, 0x10000219, 1)` | Direct copy/assignment of a value |
| 381 | `0x77a1a4` | **COPY** | `(unique, 0x10000216, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 382 | `0x77a1a4` | **COPY** | `(unique, 0x10000217, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 383 | `0x77a1a8` | **COPY** | `(unique, 0x10000202, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 384 | `0x77a1a8` | **COPY** | `(unique, 0x10000203, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 385 | `0x77a1b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 386 | `0x77a1b0` | **CBRANCH** | `` | `(ram, 0x77a004, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 387 | `0x77a1b0` | **COPY** | `(unique, 0x10000a84, 1)` | `(unique, 0x10000203, 1)` | Direct copy/assignment of a value |
| 388 | `0x77a1b0` | **COPY** | `(unique, 0x10000a8b, 1)` | `(unique, 0x10000217, 1)` | Direct copy/assignment of a value |
| 389 | `0x77a1bc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 390 | `0x77a1c0` | **BRANCH** | `` | `(ram, 0x77a004, 1)` | Unconditional jump to target address |
| 391 | `0x77a1c0` | **COPY** | `(unique, 0x10000a85, 1)` | `(unique, 0x10000202, 1)` | Direct copy/assignment of a value |
| 392 | `0x77a1c0` | **COPY** | `(unique, 0x10000a8c, 1)` | `(unique, 0x10000216, 1)` | Direct copy/assignment of a value |
| 393 | `0x77a1c8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 394 | `0x77a1cc` | **BRANCH** | `` | `(ram, 0x77a1e0, 1)` | Unconditional jump to target address |
| 395 | `0x77a1d0` | **COPY** | `(unique, 0x10000204, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 396 | `0x77a1d4` | **BRANCH** | `` | `(ram, 0x77a004, 1)` | Unconditional jump to target address |
| 397 | `0x77a1d4` | **COPY** | `(unique, 0x10000a83, 1)` | `(unique, 0x10000204, 1)` | Direct copy/assignment of a value |
| 398 | `0x77a1dc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 399 | `0x77a1e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 400 | `0x77a1e0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x77a1e0` | **COPY** | `(unique, 0x10000a37, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 402 | `0x77a1e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a33, 4), (unique, 0x10000a37, 4), (unique, 0x10000a3b...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x77a1e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 404 | `0x77a1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23b, 2)` | Integer inequality comparison (!=) |
| 405 | `0x77a1f0` | **CBRANCH** | `` | `(ram, 0x77a1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x77a1f0` | **COPY** | `(unique, 0x10000a63, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 407 | `0x77a1f0` | **COPY** | `(unique, 0x10000a67, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 408 | `0x77a1f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x77a1f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a63, 4), (unique, 0x10000a67, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x77a1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x77a200` | **CALL** | `` | `(ram, 0x325700, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 412 | `0x77a200` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x77a200` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x77a200` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x77a200` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x77a200` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x77a200` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x77a200` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x77a200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x77a200` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x77a200` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x77a200` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x77a200` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x77a200` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x77a200` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x77a200` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x77a204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x77a204` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x77a204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042d, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x77a208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 431 | `0x77a20c` | **CBRANCH** | `` | `(ram, 0x77a220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x77a20c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x77a214` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x77a21c` | **BRANCH** | `` | `(ram, 0x77a270, 1)` | Unconditional jump to target address |
| 435 | `0x77a220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x77a228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a8, 4)` | Direct function call |
| 437 | `0x77a228` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x77a228` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x77a228` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x77a228` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x77a228` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x77a228` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x77a228` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x77a228` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x77a228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x77a228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x77a228` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x77a228` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x77a228` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x77a228` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x77a228` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x77a230` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x77a230` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x77a230` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000455, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x77a234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 456 | `0x77a238` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 457 | `0x77a23c` | **CBRANCH** | `` | `(ram, 0x77a264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 458 | `0x77a244` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 459 | `0x77a244` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x77a244` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x77a244` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x77a244` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x77a244` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x77a244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x77a244` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x77a244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x77a244` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x77a244` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x77a244` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x77a244` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x77a244` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x77a244` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x77a244` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x77a254` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 475 | `0x77a254` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 476 | `0x77a260` | **BRANCH** | `` | `(ram, 0x77a274, 1)` | Unconditional jump to target address |
| 477 | `0x77a274` | **CALL** | `` | `(ram, 0x31c9b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 478 | `0x77a274` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x77a274` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x77a274` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x77a274` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x77a274` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x77a274` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x77a274` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x77a274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x77a274` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x77a274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x77a274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x77a274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x77a274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x77a274` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x77a274` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x77a274` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x77a274` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x77a274` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x77a274` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x77a274` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x77a274` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x77a274` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x77a274` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x77a274` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x77a278` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 512 | `0x77a278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x77a27c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ad2, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 514 | `0x77a27c` | **CBRANCH** | `` | `(ram, 0x77a2a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x77a27c` | **CAST** | `(unique, 0x10000ad2, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 516 | `0x77a280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 517 | `0x77a280` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x77a280` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000475, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77a280` | **INT_ADD** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000ad3, 8), (const, 0x2, 8)` | Integer addition |
| 520 | `0x77a280` | **CAST** | `(unique, 0x10000ad3, 8)` | `(unique, 0x100007a8, 8)` | Type cast without changing bit representation |
| 521 | `0x77a280` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000adb, 8)` | Type cast without changing bit representation |
| 522 | `0x77a284` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 523 | `0x77a284` | **CBRANCH** | `` | `(ram, 0x77a2a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x77a284` | **INT_RIGHT** | `(unique, 0x100001be, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 525 | `0x77a284` | **INT_AND** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001be, 1), (const, 0x1, 1)` | Bitwise AND |
| 526 | `0x77a288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x77a288` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x77a288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x77a28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 530 | `0x77a28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x77a290` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 532 | `0x77a290` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 533 | `0x77a290` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x77a290` | **CBRANCH** | `` | `(ram, 0x77a29c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 535 | `0x77a298` | **CBRANCH** | `` | `(ram, 0x77a2a8, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 536 | `0x77a29c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 537 | `0x77a29c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 538 | `0x77a29c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 539 | `0x77a29c` | **CBRANCH** | `` | `(ram, 0x77a348, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x77a2a4` | **CBRANCH** | `` | `(ram, 0x77a348, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 541 | `0x77a2ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 542 | `0x77a2b0` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x77a2b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004a5, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x77a2b4` | **INT_LESS** | `(unique, 0x5200, 1)` | `(const, 0x1, 4), (register, 0x40a8, 4)` | Unsigned integer less-than (<) |
| 545 | `0x77a2b4` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 546 | `0x77a2b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5200, 1)` | Conditional branch based on boolean condition |
| 547 | `0x77a2b4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100009f3, 4), (unique, 0x100009f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x77a2b4` | **COPY** | `(unique, 0x100009f3, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 549 | `0x77a2b4` | **COPY** | `(unique, 0x100009f7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 550 | `0x77a2b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 551 | `0x77a2bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x39c00, 4), (register, 0x40a8, 4)` | Integer addition |
| 552 | `0x77a2c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000ae3, 4)` | Sign-extend integer to a larger bit-width |
| 553 | `0x77a2c0` | **CAST** | `(unique, 0x10000ae3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 554 | `0x77a2c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x77a2c4` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x77a2c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004c5, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x77a2c8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(unique, 0x100009ef, 4)` | Floating-point absolute value |
| 558 | `0x77a2cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 559 | `0x77a2d0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 560 | `0x77a2d0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 561 | `0x77a2d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 562 | `0x77a2d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 563 | `0x77a2d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x77a2d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x77a2d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x77a2d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x77a2d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x77a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x77a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x77a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x77a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x77a2d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x77a2d8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x77a2d8` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x77a2d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x77a2d8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x77a2d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x77a2dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x77a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x77a2dc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x77a2dc` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x77a2dc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x77a2dc` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x77a2dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x77a2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x77a2e0` | **CALL** | `` | `(ram, 0x31fcb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 596 | `0x77a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x77a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x77a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x77a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x77a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x77a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x77a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x77a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x77a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x77a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x77a2e0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x77a2e0` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x77a2e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x77a2e0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x77a2e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x77a2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x77a2e4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x77a2e4` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x77a2e4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x77a2e4` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x77a2e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x77a2ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x77a2f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100009eb, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 628 | `0x77a2fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100009ef, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 629 | `0x77a308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x40c8, 4)` | Floating-point addition |
| 630 | `0x77a310` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 631 | `0x77a310` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x77a310` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x77a310` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x77a310` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x77a310` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x77a310` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x77a310` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x77a310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x77a310` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x77a310` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x77a310` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x77a310` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x77a310` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x77a310` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x77a310` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x77a314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x77a314` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x77a314` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x77a314` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x77a314` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x77a314` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x77a314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x77a318` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 663 | `0x77a318` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x77a318` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x77a318` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x77a318` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x77a318` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x77a318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x77a318` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x77a318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x77a318` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x77a318` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x77a318` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x77a318` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x77a318` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x77a318` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x77a318` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x77a31c` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 679 | `0x77a31c` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 680 | `0x77a31c` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 681 | `0x77a31c` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 682 | `0x77a31c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 683 | `0x77a344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 684 | `0x77a344` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 685 | `0x77a344` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 686 | `0x77a344` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 687 | `0x77a344` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 688 | `0x77a344` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 689 | `0x77a344` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 690 | `0x77a344` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 691 | `0x77a344` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 692 | `0x77a344` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 693 | `0x77a344` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 694 | `0x77a344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 695 | `0x77a354` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76909, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 696 | `0x77a354` | **CBRANCH** | `` | `(ram, 0x77a364, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 697 | `0x77a358` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 698 | `0x77a358` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x77a358` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x77a358` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100007d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x77a358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ca, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x77a35c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 703 | `0x77a360` | **CBRANCH** | `` | `(ram, 0x77a460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x77a368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x77a368` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x77a368` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000050d, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x77a370` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 708 | `0x77a374` | **CBRANCH** | `` | `(ram, 0x77a460, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 709 | `0x77a378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 710 | `0x77a378` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x77a378` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x1000051d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x77a378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x77a37c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 714 | `0x77a37c` | **CBRANCH** | `` | `(ram, 0x77a460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 715 | `0x77a37c` | **INT_RIGHT** | `(unique, 0x100001c0, 1)` | `(unique, 0x10000ae7, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x77a37c` | **INT_AND** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 717 | `0x77a37c` | **CAST** | `(unique, 0x10000ae7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 718 | `0x77a380` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000af8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 719 | `0x77a380` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 720 | `0x77a380` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 721 | `0x77a380` | **CBRANCH** | `` | `(ram, 0x77a398, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 722 | `0x77a380` | **CAST** | `(unique, 0x10000af8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 723 | `0x77a38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x77a390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0xbfc90fdb, 4)` | Floating-point multiplication |
| 725 | `0x77a394` | **CALL** | `` | `(ram, 0x31fcb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 726 | `0x77a394` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x77a394` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x77a394` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x77a394` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x77a394` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x77a394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x77a394` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x77a394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x77a394` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x77a394` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x77a394` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x77a394` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x77a394` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x77a394` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x77a394` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x77a398` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000afc, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 742 | `0x77a398` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 743 | `0x77a398` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 744 | `0x77a398` | **CBRANCH** | `` | `(ram, 0x77a2e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 745 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x77a398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x77a398` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x77a398` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x77a398` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x77a398` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x77a398` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x77a398` | **CAST** | `(unique, 0x10000afc, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 761 | `0x77a3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x77a3cc` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 763 | `0x77a3cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x77a3cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x77a3cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x77a3cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x77a3cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x77a3cc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x77a3cc` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x77a3cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x77a3cc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x77a3cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x77a3d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 774 | `0x77a3d8` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x77a3d8` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000585, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x77a3d8` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x77a3d8` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x77a3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x77a3e4` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x77a3e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000059d, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x77a3e4` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x77a3e4` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100009bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x77a3e4` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x100009c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x77a3e4` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x77a3e4` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x100009d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x77a3e4` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x77a3e4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 788 | `0x77a3e4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8)` | Load value from memory address |
| 789 | `0x77a3e4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e3, 8)` | Load value from memory address |
| 790 | `0x77a3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 791 | `0x77a3ec` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x77a3ec` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x77a3ec` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x10000818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x77a3ec` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x77a3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x77a3f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000828, 8)` | Load value from memory address |
| 797 | `0x77a3f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 798 | `0x77a3f0` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x77a3f0` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x77a3f0` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x77a3f0` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x77a3f0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x77a3f0` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x77a3f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000830, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x77a3f0` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x10000840, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x77a3f0` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x77a3f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000097a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x77a3f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 809 | `0x77a3f4` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x77a3f4` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x77a3f4` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x10000850, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x77a3f4` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000922, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x77a3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x77a3f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8)` | Load value from memory address |
| 815 | `0x77a3f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 816 | `0x77a3f8` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x77a3f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x77a3fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 819 | `0x77a3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x77a400` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 821 | `0x77a404` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 822 | `0x77a408` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 823 | `0x77a40c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 824 | `0x77a40c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 825 | `0x77a410` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 826 | `0x77a410` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 827 | `0x77a414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 828 | `0x77a414` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 829 | `0x77a420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000932, 8)` | Load value from memory address |
| 830 | `0x77a420` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x77a420` | **PTRADD** | `(unique, 0x10000860, 8)` | `(unique, 0x10000615, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x77a420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000860, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x77a420` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x77a428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322020, 8), (unique, 0x10000265, 8), (register, 0x4008, 4)` | Direct function call |
| 835 | `0x77a428` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 836 | `0x77a428` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x77a428` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5020, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x77a428` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000a7b, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x77a428` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(register, 0x4040, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x77a428` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x48f00, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x77a428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x77a428` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x77a428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x77a428` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x77a428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x77a428` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x77a428` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x77a428` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x77a428` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x77a428` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x77a428` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x77a428` | **COPY** | `(unique, 0x10000a7b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 853 | `0x77a430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 854 | `0x77a430` | **CBRANCH** | `` | `(ram, 0x77a500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 855 | `0x77a440` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 856 | `0x77a440` | **CBRANCH** | `` | `(ram, 0x77a584, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 857 | `0x77a440` | **INT_AND** | `(unique, 0x100001c2, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 858 | `0x77a440` | **COPY** | `(unique, 0x10000a0b, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 859 | `0x77a450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 860 | `0x77a45c` | **BRANCH** | `` | `(ram, 0x77a590, 1)` | Unconditional jump to target address |
| 861 | `0x77a45c` | **COPY** | `(unique, 0x10000a13, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 862 | `0x77a460` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 863 | `0x77a460` | **CBRANCH** | `` | `(ram, 0x77a2e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x77a460` | **INT_AND** | `(unique, 0x100001c3, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 865 | `0x77a464` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 866 | `0x77a464` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 867 | `0x77a464` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 868 | `0x77a464` | **CBRANCH** | `` | `(ram, 0x77a470, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x77a46c` | **CBRANCH** | `` | `(ram, 0x77a2e4, 1), (unique, 0x10000247, 1)` | Conditional branch based on boolean condition |
| 870 | `0x77a46c` | **BOOL_NEGATE** | `(unique, 0x10000247, 1)` | `(unique, 0x10000225, 1)` | Boolean NOT (logical negation) |
| 871 | `0x77a470` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 872 | `0x77a470` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 873 | `0x77a470` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 874 | `0x77a470` | **CBRANCH** | `` | `(ram, 0x77a47c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 875 | `0x77a478` | **CBRANCH** | `` | `(ram, 0x77a2e4, 1), (unique, 0x10000248, 1)` | Conditional branch based on boolean condition |
| 876 | `0x77a478` | **BOOL_NEGATE** | `(unique, 0x10000248, 1)` | `(unique, 0x100001fa, 1)` | Boolean NOT (logical negation) |
| 877 | `0x77a47c` | **PTRADD** | `(unique, 0x10000870, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x77a47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000870, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x77a480` | **PTRADD** | `(unique, 0x10000880, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x77a480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000880, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x77a488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 882 | `0x77a488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x77a48c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000249, 1)` | Conditional branch based on boolean condition |
| 884 | `0x77a48c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009fb, 8), (unique, 0x10000a03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x77a48c` | **BOOL_NEGATE** | `(unique, 0x10000249, 1)` | `(unique, 0x10000225, 1)` | Boolean NOT (logical negation) |
| 886 | `0x77a48c` | **COPY** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000ae8, 8)` | Direct copy/assignment of a value |
| 887 | `0x77a48c` | **COPY** | `(unique, 0x10000a03, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 888 | `0x77a48c` | **CAST** | `(unique, 0x10000ae8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 889 | `0x77a490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af0, 8)` | Load value from memory address |
| 890 | `0x77a490` | **CAST** | `(unique, 0x10000af0, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 891 | `0x77a498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x40c8, 4)` | Floating-point addition |
| 892 | `0x77a4a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 893 | `0x77a4a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 894 | `0x77a4a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 895 | `0x77a4a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 896 | `0x77a4a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 897 | `0x77a4a4` | **CBRANCH** | `` | `(ram, 0x77a4b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 898 | `0x77a4ac` | **CBRANCH** | `` | `(ram, 0x77a4bc, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 899 | `0x77a4b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 900 | `0x77a4b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 901 | `0x77a4b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 902 | `0x77a4b0` | **CBRANCH** | `` | `(ram, 0x77a5c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 903 | `0x77a4b8` | **CBRANCH** | `` | `(ram, 0x77a5c0, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 904 | `0x77a4bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 905 | `0x77a4c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 906 | `0x77a4cc` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 907 | `0x77a4d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 908 | `0x77a4e4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 909 | `0x77a4e4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 910 | `0x77a4e8` | **CBRANCH** | `` | `(ram, 0x77a4ec, 1), (unique, 0x1000024f, 1)` | Conditional branch based on boolean condition |
| 911 | `0x77a4e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 912 | `0x77a4e8` | **BOOL_OR** | `(unique, 0x1000024f, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 913 | `0x77a4ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x77a4f0` | **CBRANCH** | `` | `(ram, 0x77a4f4, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 915 | `0x77a4f0` | **FLOAT_LESSEQUAL** | `(unique, 0x100001da, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 916 | `0x77a4f0` | **BOOL_AND** | `(unique, 0x10000252, 1)` | `(register, 0x100, 1), (unique, 0x100001da, 1)` | Boolean AND |
| 917 | `0x77a4f0` | **COPY** | `(unique, 0x10000a6b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 918 | `0x77a4f0` | **COPY** | `(unique, 0x10000a6f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 919 | `0x77a4f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 920 | `0x77a4f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a6b, 4), (unique, 0x10000a6f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x77a4f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x77a4f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x77a4f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x77a4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x77a4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x77a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x77a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x77a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x77a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x77a4f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x77a4f4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x77a4f4` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x77a4f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x77a4f4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x77a4f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x77a4f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 937 | `0x77a4fc` | **BRANCH** | `` | `(ram, 0x77a2dc, 1)` | Unconditional jump to target address |
| 938 | `0x77a500` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x77a500` | **PTRADD** | `(unique, 0x10000890, 8)` | `(unique, 0x10000635, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x77a500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000890, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x77a508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8)` | Load value from memory address |
| 942 | `0x77a508` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x77a510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3272f0, 8), (unique, 0x1000026d, 8), (register, 0x4008, 4)` | Direct function call |
| 944 | `0x77a510` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 945 | `0x77a510` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x77a510` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x77a510` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x77a510` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x77a510` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x77a510` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x77a510` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x77a510` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x77a510` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x77a510` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x77a510` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x77a510` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x77a510` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x77a510` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x77a510` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x77a510` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x77a518` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 962 | `0x77a518` | **CBRANCH** | `` | `(ram, 0x77a2e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 963 | `0x77a540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x77a54c` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f4f5c29, 4), (co...` | Direct function call |
| 965 | `0x77a54c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x77a54c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x77a54c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x77a54c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x77a54c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x77a54c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x77a54c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x77a54c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x77a54c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x77a54c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x77a54c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x77a54c` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x77a54c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x77a54c` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x77a54c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x77a57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x77a580` | **BRANCH** | `` | `(ram, 0x77a5b4, 1)` | Unconditional jump to target address |
| 982 | `0x77a580` | **COPY** | `(unique, 0x10000a23, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 983 | `0x77a590` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000a13, 8), (unique, 0x10000a0b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x77a590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x77a5a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x77a5a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x77a5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x77a5b0` | **COPY** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 989 | `0x77a5b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000a1b, 8), (unique, 0x10000a23, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x77a5b4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x77a5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x77a5b4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x77a5b4` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x77a5b4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x77a5b4` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x77a5b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x77a5b8` | **CALL** | `` | `(ram, 0x329450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1007 | `0x77a5b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x77a5b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x77a5b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x77a5b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x77a5b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x77a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x77a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x77a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x77a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x77a5b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x77a5b8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x77a5b8` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x77a5b8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x77a5b8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x77a5b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x77a5bc` | **BRANCH** | `` | `(ram, 0x77a2e4, 1)` | Unconditional jump to target address |
| 1023 | `0x77a5c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1024 | `0x77a5c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1025 | `0x77a5d0` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1026 | `0x77a5d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1027 | `0x77a5e8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1028 | `0x77a5e8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1029 | `0x77a5ec` | **CBRANCH** | `` | `(ram, 0x77a5f0, 1), (unique, 0x10000257, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x77a5ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1031 | `0x77a5ec` | **BOOL_OR** | `(unique, 0x10000257, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 1032 | `0x77a5f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x77a5f4` | **CBRANCH** | `` | `(ram, 0x77a5f8, 1), (unique, 0x1000025a, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x77a5f4` | **FLOAT_LESSEQUAL** | `(unique, 0x100001ea, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1035 | `0x77a5f4` | **BOOL_AND** | `(unique, 0x1000025a, 1)` | `(register, 0x100, 1), (unique, 0x100001ea, 1)` | Boolean AND |
| 1036 | `0x77a5f4` | **COPY** | `(unique, 0x10000a73, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1037 | `0x77a5f4` | **COPY** | `(unique, 0x10000a77, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1038 | `0x77a5f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 1039 | `0x77a5f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a73, 4), (unique, 0x10000a77, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x77a5f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x77a5f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x77a5f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x77a5f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x77a5f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x77a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x77a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x77a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x77a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x77a5f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x77a5f8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x77a5f8` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x77a5f8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x77a5f8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x77a5f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x77a5fc` | **BRANCH** | `` | `(ram, 0x77a2dc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x100009eb, 4) | ? | — | 785 | 7590 | 6805 |
| bVar6 | (unique, 0x10000225, 1) | ? | — | 667 | 7173 | 6506 |
| bVar6 | (unique, 0x10000227, 1) | ? | — | 7137 | 7145 | 8 |
| bVar6 | (unique, 0x10000228, 1) | ? | — | 7139 | 7140 | 1 |
| bVar6 | (unique, 0x10000229, 1) | ? | — | 7139 | 7141 | 2 |
| bVar6 | (unique, 0x1000022a, 1) | ? | — | 7139 | 7142 | 3 |
| bVar6 | (unique, 0x1000022b, 1) | ? | — | 7139 | 7143 | 4 |
| bVar6 | (unique, 0x1000022c, 1) | ? | — | 7139 | 7144 | 5 |
| bVar6 | (unique, 0x1000022d, 1) | ? | — | 7137 | 7145 | 8 |
| bVar6 | (unique, 0x1000022e, 1) | ? | — | 7145 | 7146 | 1 |
| bVar6 | (unique, 0x1000022f, 1) | ? | — | 7146 | 7147 | 1 |
| bVar6 | (unique, 0x10000230, 1) | ? | — | 7147 | 7148 | 1 |
| bVar6 | (unique, 0x10000231, 1) | ? | — | 7147 | 7149 | 2 |
| bVar6 | (unique, 0x10000232, 1) | ? | — | 7146 | 7150 | 4 |
| bVar6 | (unique, 0x10000233, 1) | ? | — | 7146 | 7151 | 5 |
| bVar9 | (unique, 0x10000214, 1) | ? | — | 7119 | 7629 | 510 |
| bVar9 | (unique, 0x10000215, 1) | ? | — | 7120 | 7131 | 11 |
| bVar9 | (unique, 0x10000a86, 1) | ? | — | 7120 | 7628 | 508 |
| bVar9 | (unique, 0x10000a87, 1) | ? | — | 7120 | 7629 | 509 |
| bVar9 | (unique, 0x10000a88, 1) | ? | — | 7120 | 7630 | 510 |
| bVar9 | (unique, 0x10000a8b, 1) | ? | — | 7120 | 7633 | 513 |
| bVar9 | (unique, 0x10000a8c, 1) | ? | — | 7120 | 7634 | 514 |
| bVar9 | (unique, 0x10000a8d, 1) | ? | — | 7120 | 7635 | 515 |
| bVar9 | (register, 0x100, 1) | ? | — | 5948 | 7119 | 1171 |
| bVar9 | (register, 0x100, 1) | ? | — | 5912 | 7119 | 1207 |
| fVar8 | (unique, 0x100009ef, 4) | ? | — | 735 | 7591 | 6856 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 657 | 1352 | 695 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 2748 | 7651 | 4903 |
| puVar2 | (unique, 0x100009fb, 8) | ? | — | 2748 | 7594 | 4846 |
| puVar2 | (unique, 0x10000a03, 8) | ? | — | 2748 | 7595 | 4847 |
| bVar5 | (unique, 0x100001f8, 1) | ? | — | 1965 | 7623 | 5658 |
| bVar5 | (unique, 0x100001f9, 1) | ? | — | 7092 | 7622 | 530 |
| bVar5 | (unique, 0x100001fa, 1) | ? | — | 359 | 7172 | 6813 |
| bVar5 | (unique, 0x10000206, 1) | ? | — | 7092 | 7105 | 13 |
| bVar5 | (unique, 0x10000207, 1) | ? | — | 7105 | 7106 | 1 |
| bVar5 | (unique, 0x10000208, 1) | ? | — | 7106 | 7107 | 1 |
| bVar5 | (unique, 0x10000209, 1) | ? | — | 7106 | 7108 | 2 |
| bVar5 | (unique, 0x1000020a, 1) | ? | — | 7105 | 7109 | 4 |
| bVar5 | (unique, 0x1000020b, 1) | ? | — | 7105 | 7110 | 5 |
| bVar5 | (unique, 0x1000020c, 1) | ? | — | 7091 | 7111 | 20 |
| bVar5 | (unique, 0x1000020d, 1) | ? | — | 7091 | 7112 | 21 |
| bVar5 | (unique, 0x1000020e, 1) | ? | — | 7091 | 7113 | 22 |
| bVar5 | (unique, 0x1000020f, 1) | ? | — | 7091 | 7114 | 23 |
| bVar5 | (unique, 0x10000210, 1) | ? | — | 7091 | 7115 | 24 |
| bVar5 | (unique, 0x10000a7f, 1) | ? | — | 7093 | 7621 | 528 |
| bVar5 | (unique, 0x10000a80, 1) | ? | — | 7093 | 7622 | 529 |
| bVar5 | (unique, 0x10000a81, 1) | ? | — | 7093 | 7623 | 530 |
| bVar5 | (unique, 0x10000a82, 1) | ? | — | 7093 | 7624 | 531 |
| bVar5 | (unique, 0x10000a83, 1) | ? | — | 7093 | 7625 | 532 |
| bVar5 | (unique, 0x10000a84, 1) | ? | — | 7093 | 7626 | 533 |
| bVar5 | (unique, 0x10000a85, 1) | ? | — | 7093 | 7627 | 534 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 374 | 1790 | 1416 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 226 | 233 | 7 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 2149 | 2156 | 7 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 1664 | 1695 | 31 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 1747 | 1778 | 31 |
| uVar13 | (unique, 0x7e200, 4) | ? | — | 1697 | 6346 | 4649 |
| uVar13 | (unique, 0x7e200, 4) | ? | — | 1695 | 6346 | 4651 |
| uVar13 | (unique, 0x7e200, 4) | ? | — | 1778 | 6346 | 4568 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 701 | 6138 | 5437 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 980 | 7445 | 6465 |
| pCVar15 | (register, 0x40b8, 8) | ? | — | 94 | 7527 | 7433 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 3620 | 7529 | 3909 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 3619 | 3620 | 1 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 3617 | 3619 | 2 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 240 | 3617 | 3377 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2139 | 3617 | 1478 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 3617 | 3618 | 1 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2166 | 3618 | 1452 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2242 | 3618 | 1376 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 3616 | 3620 | 4 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 3615 | 3616 | 1 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2128 | 3616 | 1488 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2185 | 3616 | 1431 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2203 | 3616 | 1413 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2232 | 3616 | 1384 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1582 | 1602 | 20 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1050 | 1053 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1154 | 1157 | 3 |
| fxMults | (unique, 0x23700, 8) | ? | — | 3371 | 7457 | 4086 |
| fxMults | (unique, 0x23700, 8) | ? | — | 3371 | 7454 | 4083 |
| fxMults | (register, 0x4018, 8) | ? | — | 1133 | 3371 | 2238 |
| this_00 | (unique, 0x10000a0b, 8) | ? | — | 3281 | 7596 | 4315 |
| this_00 | (unique, 0x10000a13, 8) | ? | — | 3281 | 7597 | 4316 |
| this_00 | (unique, 0x10000a1b, 8) | ? | — | 3282 | 7598 | 4316 |
| this_00 | (unique, 0x10000a23, 8) | ? | — | 3282 | 7599 | 4317 |
| this_00 | (register, 0x4000, 8) | ? | — | 1133 | 3282 | 2149 |
| this_00 | (register, 0x4000, 8) | ? | — | 3281 | 7598 | 4317 |
| this | (register, 0x4000, 8) | ? | — | 7338 | 7451 | 113 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 73 | 6590 | 6517 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6590 | 6612 | 22 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6591 | 6592 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6592 | 6613 | 21 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6593 | 6613 | 20 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6594 | 6613 | 19 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6595 | 6611 | 16 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6595 | 6613 | 18 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6604 | 6608 | 4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6605 | 6608 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6605 | 6610 | 5 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6606 | 6610 | 4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6606 | 6612 | 6 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6607 | 6612 | 5 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6607 | 6607 | 0 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6598 | 6611 | 13 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6599 | 6611 | 12 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6599 | 6600 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6600 | 6609 | 9 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6597 | 6608 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6601 | 6610 | 9 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6602 | 6609 | 7 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6603 | 6609 | 6 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6603 | 6610 | 7 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6596 | 6608 | 12 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 715 | 2743 | 2028 |
| iVar1 | (unique, 0x100009f3, 4) | ? | — | 2743 | 7592 | 4849 |
| iVar1 | (unique, 0x100009f7, 4) | ? | — | 2743 | 7593 | 4850 |
| local_110 | (register, 0x4040, 8) | ? | — | 6470 | 7587 | 1117 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6460 | 6460 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6460 | 6482 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6461 | 6462 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6462 | 6483 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6463 | 6483 | 20 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6464 | 6483 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6465 | 6481 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6465 | 6483 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6474 | 6478 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6475 | 6478 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6475 | 6480 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6476 | 6480 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6476 | 6482 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6477 | 6482 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6477 | 6477 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6468 | 6481 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6480 | 6481 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6470 | 6479 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6467 | 6478 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6471 | 6480 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6472 | 6479 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6473 | 6479 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6473 | 6480 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 6466 | 6478 | 12 |
| local_120 | (unique, 0x10000a7b, 4) | ? | — | 6443 | 7620 | 1177 |
| local_120 | (register, 0x5000, 4) | ? | — | 1074 | 6453 | 5379 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6433 | 6433 | 0 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6433 | 6456 | 23 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6434 | 6435 | 1 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6435 | 6457 | 22 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6436 | 6457 | 21 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6437 | 6457 | 20 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6438 | 6455 | 17 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6438 | 6457 | 19 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6447 | 6451 | 4 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6448 | 6451 | 3 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6448 | 6454 | 6 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6449 | 6454 | 5 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6449 | 6456 | 7 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6450 | 6456 | 6 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6450 | 6450 | 0 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6441 | 6455 | 14 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6454 | 6455 | 1 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6443 | 6453 | 10 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6440 | 6451 | 11 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6444 | 6454 | 10 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6445 | 6452 | 7 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6452 | 6453 | 1 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6446 | 6452 | 6 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6446 | 6454 | 8 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | ? | — | 6439 | 6451 | 12 |
| nWheelIndex | (register, 0x4008, 4) | ? | — | 101 | 7336 | 7235 |
| nOptionFlags | (register, 0x4010, 4) | ? | — | 6333 | 7653 | 1320 |
| fVar21 | (unique, 0x10000a4b, 4) | ? | — | 6025 | 7608 | 1583 |
| fVar21 | (unique, 0x10000a4f, 4) | ? | — | 6025 | 7609 | 1584 |
| fVar21 | (register, 0x5080, 4) | ? | — | 503 | 6025 | 5522 |
| fVar20 | (unique, 0x48f00, 4) | ? | — | 345 | 5965 | 5620 |
| fVar20 | (register, 0x40c8, 4) | ? | — | 811 | 5965 | 5154 |
| fVar20 | (register, 0x5060, 4) | ? | — | 449 | 5965 | 5516 |
| fVar22 | (register, 0x5140, 4) | ? | — | 745 | 5855 | 5110 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5854 | 5855 | 1 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5853 | 5948 | 95 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5536 | 5853 | 317 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5853 | 5865 | 12 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5853 | 5864 | 11 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5854 | 5922 | 68 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5856 | 5910 | 54 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5540 | 5856 | 316 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5856 | 5859 | 3 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5856 | 5858 | 2 |
| fVar22 | (register, 0x5140, 4) | ? | — | 5856 | 5857 | 1 |
| fVar17 | (unique, 0x10000a2b, 4) | ? | — | 5974 | 7600 | 1626 |
| fVar17 | (unique, 0x10000a2f, 4) | ? | — | 5974 | 7601 | 1627 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1618 | 1633 | 15 |
| fVar17 | (register, 0x5020, 4) | ? | — | 581 | 5971 | 5390 |
| fVar17 | (register, 0x5020, 4) | ? | — | 5970 | 5971 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 5970 | 5999 | 29 |
| fVar17 | (register, 0x5020, 4) | ? | — | 5970 | 5974 | 4 |
| fVar17 | (register, 0x5020, 4) | ? | — | 457 | 5971 | 5514 |
| fVar17 | (register, 0x5020, 4) | ? | — | 361 | 5999 | 5638 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1835 | 5999 | 4164 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1364 | 6358 | 4994 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1471 | 6374 | 4903 |
| fVar16 | (unique, 0x10000a63, 4) | ? | — | 6098 | 7614 | 1516 |
| fVar16 | (unique, 0x10000a67, 4) | ? | — | 6098 | 7615 | 1517 |
| fVar16 | (register, 0x5000, 4) | ? | — | 265 | 5869 | 5604 |
| fVar16 | (register, 0x5000, 4) | ? | — | 581 | 6098 | 5517 |
| fVar16 | (register, 0x5000, 4) | ? | — | 637 | 6108 | 5471 |
| fVar16 | (register, 0x5000, 4) | ? | — | 3788 | 6108 | 2320 |
| fVar16 | (register, 0x5000, 4) | ? | — | 766 | 6155 | 5389 |
| fVar16 | (register, 0x5000, 4) | ? | — | 757 | 6155 | 5398 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1465 | 6155 | 4690 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1571 | 6155 | 4584 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1464 | 1465 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1342 | 1528 | 186 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1723 | 6065 | 4342 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1718 | 6065 | 4347 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1730 | 6065 | 4335 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1738 | 6065 | 4327 |
| fVar16 | (register, 0x5040, 4) | ? | — | 735 | 751 | 16 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1992 | 5870 | 3878 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2005 | 5870 | 3865 |
| fVar16 | (register, 0x5100, 4) | ? | — | 478 | 7611 | 7133 |
| fVar16 | (register, 0x5100, 4) | ? | — | 5869 | 5875 | 6 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1992 | 5869 | 3877 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2052 | 5869 | 3817 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1981 | 6069 | 4088 |
| fVar16 | (register, 0x5100, 4) | ? | — | 5868 | 5909 | 41 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2122 | 5868 | 3746 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2175 | 5868 | 3693 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2204 | 5868 | 3664 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2224 | 5868 | 3644 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2087 | 5869 | 3782 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1901 | 5909 | 4008 |
| fVar16 | (register, 0x5100, 4) | ? | — | 2107 | 5909 | 3802 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1607 | 6108 | 4501 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1037 | 7620 | 6583 |
| fVar19 | (unique, 0x10000a53, 4) | ? | — | 6034 | 7610 | 1576 |
| fVar19 | (unique, 0x10000a57, 4) | ? | — | 6034 | 7611 | 1577 |
| fVar19 | (unique, 0x10000a5b, 4) | ? | — | 6034 | 7612 | 1578 |
| fVar19 | (unique, 0x10000a5f, 4) | ? | — | 6034 | 7613 | 1579 |
| fVar19 | (unique, 0x10000a6b, 4) | ? | — | 6258 | 7616 | 1358 |
| fVar19 | (unique, 0x10000a6f, 4) | ? | — | 6258 | 7617 | 1359 |
| fVar19 | (unique, 0x10000a73, 4) | ? | — | 6316 | 7618 | 1302 |
| fVar19 | (unique, 0x10000a77, 4) | ? | — | 6316 | 7619 | 1303 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1841 | 7601 | 5760 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1464 | 6258 | 4794 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1571 | 6316 | 4745 |
| fVar19 | (register, 0x5020, 4) | ? | — | 6252 | 7616 | 1364 |
| fVar19 | (register, 0x5020, 4) | ? | — | 6252 | 6253 | 1 |
| fVar19 | (register, 0x5020, 4) | ? | — | 6310 | 7618 | 1308 |
| fVar19 | (register, 0x5020, 4) | ? | — | 6310 | 6311 | 1 |
| fVar19 | (register, 0x5040, 4) | ? | — | 637 | 6036 | 5399 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1634 | 6036 | 4402 |
| fVar19 | (register, 0x5040, 4) | ? | — | 4527 | 6252 | 1725 |
| fVar19 | (register, 0x5040, 4) | ? | — | 4535 | 6310 | 1775 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1634 | 6036 | 4402 |
| fVar18 | (unique, 0x10000a33, 4) | ? | — | 5992 | 7602 | 1610 |
| fVar18 | (unique, 0x10000a37, 4) | ? | — | 5992 | 7603 | 1611 |
| fVar18 | (unique, 0x10000a3b, 4) | ? | — | 5992 | 7604 | 1612 |
| fVar18 | (unique, 0x10000a3f, 4) | ? | — | 5992 | 7605 | 1613 |
| fVar18 | (unique, 0x10000a43, 4) | ? | — | 5992 | 7606 | 1614 |
| fVar18 | (unique, 0x10000a47, 4) | ? | — | 5992 | 7607 | 1615 |
| fVar18 | (register, 0x5000, 4) | ? | — | 554 | 7615 | 7061 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1690 | 7606 | 5916 |
| fVar18 | (register, 0x5000, 4) | ? | — | 3869 | 6004 | 2135 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1886 | 6004 | 4118 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1886 | 5984 | 4098 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1852 | 5984 | 4132 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1892 | 5984 | 4092 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| nWheelIndex | typedef int32 sdword | 1 |
| nOptionFlags | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (unique, 0x10000225, 1) | 0x77a004 | CBRANCH@0x77a140, CBRANCH@0x77a298, BOOL_NEGATE@0x77a46c, BOOL_NEGATE@0x77a48c, CBRANCH... |
| bVar6 | (unique, 0x10000227, 1) | 0x779f74 | MULTIEQUAL@0x779ff0, MULTIEQUAL@0x779ff0, MULTIEQUAL@0x77a004, MULTIEQUAL@0x77a004, MUL... |
| bVar6 | (unique, 0x1000022d, 1) | 0x779ff0 | MULTIEQUAL@0x77a004, MULTIEQUAL@0x77a004 |
| bVar6 | (unique, 0x1000022e, 1) | 0x779fe8 | MULTIEQUAL@0x779ff0 |
| bVar6 | (unique, 0x1000022f, 1) | 0x779fd0 | MULTIEQUAL@0x779fe8 |
| bVar9 | (unique, 0x10000214, 1) | 0x779ff0 | BOOL_NEGATE@0x77a000, COPY@0x77a000, COPY@0x77a000 |
| bVar9 | (unique, 0x10000215, 1) | 0x77a004 | BOOL_NEGATE@0x77a0d0, BOOL_NEGATE@0x77a0e4 |
| puVar2 | (unique, 0x3b500, 8) | 0x77a48c | CAST@0x77a490 |
| bVar5 | (unique, 0x100001f8, 1) | 0x779f74 | CBRANCH@0x779fa0, CBRANCH@0x779f90, COPY@0x77a1a0, MULTIEQUAL@0x779ff0, MULTIEQUAL@0x77... |
| bVar5 | (unique, 0x100001f9, 1) | 0x779ff0 | COPY@0x77a000, COPY@0x77a000 |
| bVar5 | (unique, 0x100001fa, 1) | 0x77a004 | CBRANCH@0x77a040, CBRANCH@0x77a030, CBRANCH@0x77a114, CBRANCH@0x77a2a4, BOOL_NEGATE@0x7... |
| bVar5 | (unique, 0x10000206, 1) | 0x779fe8 | MULTIEQUAL@0x779ff0 |
| bVar5 | (unique, 0x10000207, 1) | 0x779fd0 | MULTIEQUAL@0x779fe8 |
| uVar13 | (unique, 0x7e200, 4) | 0x77a168 | INT_NOTEQUAL@0x77a138 |
| lVar14 | (register, 0x40a8, 8) | 0x77a004 | PTRADD@0x77a024, SUBPIECE@0x77a20c, PTRADD@0x77a230, PTRADD@0x77a2b0, PTRADD@0x77a368, ... |
| lVar14 | (register, 0x40a8, 8) | 0x779ff0 | MULTIEQUAL@0x77a004, MULTIEQUAL@0x77a004 |
| lVar14 | (register, 0x40a8, 8) | 0x779fe8 | MULTIEQUAL@0x779ff0 |
| lVar14 | (register, 0x40a8, 8) | 0x779fd0 | MULTIEQUAL@0x779fe8 |
| lVar14 | (register, 0x40a8, 8) | 0x779f74 | MULTIEQUAL@0x779ff0, MULTIEQUAL@0x779ff0, MULTIEQUAL@0x77a004, MULTIEQUAL@0x77a004, MUL... |
| fxMults | (register, 0x4018, 8) | 0x77a5b4 | CALL@0x77a5b8 |
| this_00 | (register, 0x4000, 8) | 0x77a5b4 | CALL@0x77a5b8 |
| this_00 | (register, 0x4000, 8) | 0x77a590 | COPY@0x77a5b0 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x77a274 | INDIRECT@0x77a274 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x77a2dc | INDIRECT@0x77a2e0 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x77a2e4 | INDIRECT@0x77a310 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x77a314 | INDIRECT@0x77a318 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x77a398 | INDIRECT@0x77a3cc, MULTIEQUAL@0x77a2e4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x77a5b4 | INDIRECT@0x77a5b8 |
| iVar1 | (unique, 0x39c00, 4) | 0x77a2b4 | INT_ADD@0x77a2bc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x77a274 | INDIRECT@0x77a274 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x77a2dc | INDIRECT@0x77a2e0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x77a2e4 | INDIRECT@0x77a310 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x77a314 | INDIRECT@0x77a318 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x77a398 | MULTIEQUAL@0x77a2e4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x77a5b4 | INDIRECT@0x77a5b8 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a274 | INDIRECT@0x77a274 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a2dc | INDIRECT@0x77a2e0 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a2e4 | INDIRECT@0x77a310 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a314 | INDIRECT@0x77a318 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a398 | MULTIEQUAL@0x77a2e4 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a590 | MULTIEQUAL@0x77a5b4 |
| local_120 | (stack, 0xfffffffffffffee8, 4) | 0x77a5b4 | INDIRECT@0x77a5b8 |
| fVar21 | (register, 0x5080, 4) | 0x77a0d4 | FLOAT_MULT@0x77a0dc |
| fVar20 | (register, 0x40c8, 4) | 0x77a0fc | FLOAT_ADD@0x77a498, FLOAT_ADD@0x77a308 |
| fVar22 | (register, 0x5140, 4) | 0x77a004 | FLOAT_MULT@0x77a238, FLOAT_MULT@0x77a2d0, FLOAT_MULT@0x77a4bc, FLOAT_MULT@0x77a4e4, FLO... |
| fVar22 | (register, 0x5140, 4) | 0x779ff0 | MULTIEQUAL@0x77a004, MULTIEQUAL@0x77a004 |
| fVar22 | (register, 0x5140, 4) | 0x779fe8 | FLOAT_LESS@0x779fe8, MULTIEQUAL@0x779ff0 |
| fVar22 | (register, 0x5140, 4) | 0x779f74 | FLOAT_LESS@0x779f74, FLOAT_LESSEQUAL@0x779f88, MULTIEQUAL@0x779ff0, MULTIEQUAL@0x779ff0... |
| fVar17 | (register, 0x5020, 4) | 0x77a0fc | FLOAT_MULT@0x77a1f4, CALL@0x77a200, CALL@0x77a200 |
| fVar17 | (register, 0x5020, 4) | 0x77a078 | MULTIEQUAL@0x77a0fc, MULTIEQUAL@0x77a0fc |
| fVar17 | (register, 0x5020, 4) | 0x77a058 | MULTIEQUAL@0x77a078 |
| fVar17 | (register, 0x5020, 4) | 0x77a068 | MULTIEQUAL@0x77a078 |
| fVar16 | (register, 0x5000, 4) | 0x77a1f4 | FLOAT_MULT@0x77a1f4 |
| fVar16 | (register, 0x5000, 4) | 0x77a274 | CALL@0x77a274 |
| fVar16 | (register, 0x5000, 4) | 0x77a2dc | CALL@0x77a2e0 |
| fVar16 | (register, 0x5040, 4) | 0x77a1e0 | FLOAT_MULT@0x77a1e0 |
| fVar16 | (register, 0x5100, 4) | 0x77a190 | FLOAT_ADD@0x77a19c |
| fVar16 | (register, 0x5100, 4) | 0x77a004 | COPY@0x77a0f8, FLOAT_ADD@0x77a0cc, COPY@0x77a0d0 |
| fVar16 | (register, 0x5100, 4) | 0x779f74 | FLOAT_NOTEQUAL@0x779f80, FLOAT_LESS@0x77a1b0, FLOAT_MULT@0x77a1bc, FLOAT_LESSEQUAL@0x77... |
| fVar16 | (register, 0x5100, 4) | 0x779f70 | MULTIEQUAL@0x779f74 |
| fVar19 | (register, 0x5000, 4) | 0x77a4f4 | CALL@0x77a4f4 |
| fVar19 | (register, 0x5000, 4) | 0x77a5f8 | CALL@0x77a5f8 |
| fVar19 | (register, 0x5020, 4) | 0x77a4ec | COPY@0x77a4f0 |
| fVar19 | (register, 0x5020, 4) | 0x77a5f0 | COPY@0x77a5f4 |
| fVar19 | (register, 0x5040, 4) | 0x77a274 | CALL@0x77a274 |
| fVar19 | (register, 0x5100, 4) | 0x77a0fc | FLOAT_ADD@0x77a254, MULTIEQUAL@0x77a274, MULTIEQUAL@0x77a274 |
| fVar18 | (register, 0x5000, 4) | 0x77a1e4 | FLOAT_MULT@0x77a1e8, COPY@0x77a1f0 |
| fVar18 | (register, 0x5000, 4) | 0x77a078 | COPY@0x77a140, COPY@0x77a14c, FLOAT_MULT@0x77a134, COPY@0x77a168, FLOAT_MULT@0x77a1e0 |
| fVar18 | (register, 0x5040, 4) | 0x77a068 | FLOAT_DIV@0x77a074 |

### SSA Def-Use Graph

Nodes: 268 | Edges: 745

## Decompiler AST

Nodes: 2243 | Edges: 2242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779e00 | — |
| block_1 | BlockNode | B1 | 0x77a31c | — |
| block_2 | BlockNode | B2 | 0x779e44 | — |
| block_3 | BlockNode | B3 | 0x779e80 | — |
| block_4 | BlockNode | B4 | 0x779eb4 | — |
| block_5 | BlockNode | B5 | 0x779f30 | — |
| block_6 | BlockNode | B6 | 0x779ebc | — |
| block_7 | BlockNode | B7 | 0x779ec0 | — |
| block_8 | BlockNode | B8 | 0x779f60 | — |
| block_9 | BlockNode | B9 | 0x779f70 | — |
| block_10 | BlockNode | B10 | 0x779ef4 | — |
| block_11 | BlockNode | B11 | 0x779fd8 | — |
| block_12 | BlockNode | B12 | 0x779efc | — |
| block_13 | BlockNode | B13 | 0x779e98 | — |
| block_14 | BlockNode | B14 | 0x779f14 | — |
| block_15 | BlockNode | B15 | 0x779ea0 | — |
| block_16 | BlockNode | B16 | 0x779ea4 | — |
| block_17 | BlockNode | B17 | 0x779f48 | — |
| block_18 | BlockNode | B18 | 0x779ed4 | — |
| block_19 | BlockNode | B19 | 0x779edc | — |
| block_20 | BlockNode | B20 | 0x779f74 | — |
| block_21 | BlockNode | B21 | 0x779f80 | — |
| block_22 | BlockNode | B22 | 0x779f88 | — |
| block_23 | BlockNode | B23 | 0x779fa0 | — |
| block_24 | BlockNode | B24 | 0x77a1a4 | — |
| block_25 | BlockNode | B25 | 0x77a1b4 | — |
| block_26 | BlockNode | B26 | 0x779fa4 | — |
| block_27 | BlockNode | B27 | 0x77a1d0 | — |
| block_28 | BlockNode | B28 | 0x779fb0 | — |
| block_29 | BlockNode | B29 | 0x779f90 | — |
| block_30 | BlockNode | B30 | 0x77a17c | — |
| block_31 | BlockNode | B31 | 0x779f94 | — |
| block_32 | BlockNode | B32 | 0x77a184 | — |
| block_33 | BlockNode | B33 | 0x77a190 | — |
| block_34 | BlockNode | B34 | 0x779fc4 | — |
| block_35 | BlockNode | B35 | 0x779fd0 | — |
| block_36 | BlockNode | B36 | 0x779fe8 | — |
| block_37 | BlockNode | B37 | 0x779ff0 | — |
| block_38 | BlockNode | B38 | 0x77a000 | — |
| block_39 | BlockNode | B39 | 0x77a004 | — |
| block_40 | BlockNode | B40 | 0x77a03c | — |
| block_41 | BlockNode | B41 | 0x77a060 | — |
| block_42 | BlockNode | B42 | 0x77a044 | — |
| block_43 | BlockNode | B43 | 0x77a068 | — |
| block_44 | BlockNode | B44 | 0x77a030 | — |
| block_45 | BlockNode | B45 | 0x77a054 | — |
| block_46 | BlockNode | B46 | 0x77a034 | — |
| block_47 | BlockNode | B47 | 0x77a058 | — |
| block_48 | BlockNode | B48 | 0x77a078 | — |
| block_49 | BlockNode | B49 | 0x77a084 | — |
| block_50 | BlockNode | B50 | 0x77a08c | — |
| block_51 | BlockNode | B51 | 0x77a0ec | — |
| block_52 | BlockNode | B52 | 0x77a0f8 | — |
| block_53 | BlockNode | B53 | 0x77a094 | — |
| block_54 | BlockNode | B54 | 0x77a0d0 | — |
| block_55 | BlockNode | B55 | 0x77a0d4 | — |
| block_56 | BlockNode | B56 | 0x77a0e4 | — |
| block_57 | BlockNode | B57 | 0x77a0fc | — |
| block_58 | BlockNode | B58 | 0x77a114 | — |
| block_59 | BlockNode | B59 | 0x77a118 | — |
| block_60 | BlockNode | B60 | 0x77a140 | — |
| block_61 | BlockNode | B61 | 0x77a144 | — |
| block_62 | BlockNode | B62 | 0x77a150 | — |
| block_63 | BlockNode | B63 | 0x77a154 | — |
| block_64 | BlockNode | B64 | 0x77a158 | — |
| block_65 | BlockNode | B65 | 0x77a15c | — |
| block_66 | BlockNode | B66 | 0x77a124 | — |
| block_67 | BlockNode | B67 | 0x77a170 | — |
| block_68 | BlockNode | B68 | 0x77a128 | — |
| block_69 | BlockNode | B69 | 0x77a1c4 | — |
| block_70 | BlockNode | B70 | 0x77a12c | — |
| block_71 | BlockNode | B71 | 0x77a130 | — |
| block_72 | BlockNode | B72 | 0x77a168 | — |
| block_73 | BlockNode | B73 | 0x77a168 | — |
| block_74 | BlockNode | B74 | 0x77a1d8 | — |
| block_75 | BlockNode | B75 | 0x77a1e0 | — |
| block_76 | BlockNode | B76 | 0x77a10c | — |
| block_77 | BlockNode | B77 | 0x77a1e4 | — |
| block_78 | BlockNode | B78 | 0x77a1f0 | — |
| block_79 | BlockNode | B79 | 0x77a1f4 | — |
| block_80 | BlockNode | B80 | 0x77a220 | — |
| block_81 | BlockNode | B81 | 0x77a240 | — |
| block_82 | BlockNode | B82 | 0x77a210 | — |
| block_83 | BlockNode | B83 | 0x77a274 | — |
| block_84 | BlockNode | B84 | 0x77a280 | — |
| block_85 | BlockNode | B85 | 0x77a288 | — |
| block_86 | BlockNode | B86 | 0x77a294 | — |
| block_87 | BlockNode | B87 | 0x77a29c | — |
| block_88 | BlockNode | B88 | 0x77a2a0 | — |
| block_89 | BlockNode | B89 | 0x77a2a8 | — |
| block_90 | BlockNode | B90 | 0x77a2b4 | — |
| block_91 | BlockNode | B91 | 0x77a2b4 | — |
| block_92 | BlockNode | B92 | 0x77a348 | — |
| block_93 | BlockNode | B93 | 0x77a358 | — |
| block_94 | BlockNode | B94 | 0x77a364 | — |
| block_95 | BlockNode | B95 | 0x77a378 | — |
| block_96 | BlockNode | B96 | 0x77a460 | — |
| block_97 | BlockNode | B97 | 0x77a464 | — |
| block_98 | BlockNode | B98 | 0x77a468 | — |
| block_99 | BlockNode | B99 | 0x77a470 | — |
| block_100 | BlockNode | B100 | 0x77a474 | — |
| block_101 | BlockNode | B101 | 0x77a47c | — |
| block_102 | BlockNode | B102 | 0x77a48c | — |
| block_103 | BlockNode | B103 | 0x77a48c | — |
| block_104 | BlockNode | B104 | 0x77a4a8 | — |
| block_105 | BlockNode | B105 | 0x77a4b0 | — |
| block_106 | BlockNode | B106 | 0x77a4b4 | — |
| block_107 | BlockNode | B107 | 0x77a4bc | — |
| block_108 | BlockNode | B108 | 0x77a4e8 | — |
| block_109 | BlockNode | B109 | 0x77a4ec | — |
| block_110 | BlockNode | B110 | 0x77a4f0 | — |
| block_111 | BlockNode | B111 | 0x77a4f4 | — |
| block_112 | BlockNode | B112 | 0x77a5c0 | — |
| block_113 | BlockNode | B113 | 0x77a5ec | — |
| block_114 | BlockNode | B114 | 0x77a5f0 | — |
| block_115 | BlockNode | B115 | 0x77a5f4 | — |
| block_116 | BlockNode | B116 | 0x77a5f8 | — |
| block_117 | BlockNode | B117 | 0x77a2dc | — |
| block_118 | BlockNode | B118 | 0x77a380 | — |
| block_119 | BlockNode | B119 | 0x77a384 | — |
| block_120 | BlockNode | B120 | 0x77a398 | — |
| block_121 | BlockNode | B121 | 0x77a39c | — |
| block_122 | BlockNode | B122 | 0x77a500 | — |
| block_123 | BlockNode | B123 | 0x77a51c | — |
| block_124 | BlockNode | B124 | 0x77a434 | — |
| block_125 | BlockNode | B125 | 0x77a444 | — |
| block_126 | BlockNode | B126 | 0x77a590 | — |
| block_127 | BlockNode | B127 | 0x77a5b4 | — |
| block_128 | BlockNode | B128 | 0x77a2e4 | — |
| block_129 | BlockNode | B129 | 0x77a314 | — |
| stmt_0 | StmtNode | assignment | 0x779e34 | 0 |
| expr_1 | ExprNode | (unique, 0x10000295, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x779e34 | 1 |
| expr_3 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x779e38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x779e38 | 3 |
| expr_7 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x779e38 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8), (unique, 0x10000295, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x779e40 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x779e40 | 6 |
| expr_13 | ExprNode | None (ram, 0x77a31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x779e44 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x779e48 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x779e50 | 9 |
| expr_19 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x779e50 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x779e50 | 11 |
| expr_23 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x779e50 | 12 |
| expr_25 | ExprNode | (unique, 0x10000678, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x779e50 | 13 |
| expr_27 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x10000678, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x779e50 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008a2, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x779e58 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_32 | StmtNode | load | 0x779e64 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x779e64 | 17 |
| expr_35 | ExprNode | (unique, 0x1000025d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x779e64 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | call | 0x779e70 | 19 |
| expr_39 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_40 | StmtNode | assignment | 0x779e70 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x64, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x779e70 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x779e70 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x779e70 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x779e70 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x779e70 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x779e70 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x779e70 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x779e70 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x779e70 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x779e70 | 30 |
| expr_61 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x779e70 | 31 |
| expr_63 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x779e70 | 32 |
| expr_65 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x779e70 | 33 |
| expr_67 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x779e70 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x779e74 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x779e7c | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x779e7c | 37 |
| expr_75 | ExprNode | None (ram, 0x77a314, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x779e90 | 38 |
| expr_77 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x779e90 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e5, 8), (unique, 0x1000029d, 8), (const... | — | — |
| stmt_80 | StmtNode | branch | 0x779e94 | 40 |
| expr_81 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | load | 0x779e98 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x779e98 | 42 |
| expr_85 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x779e98 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8), (const, 0x4b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x779e9c | 44 |
| expr_89 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x779e9c | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x779e9c | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x779e9c | 47 |
| expr_95 | ExprNode | None (ram, 0x779f14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x779ea0 | 48 |
| expr_97 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x779ea0 | 49 |
| expr_99 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x779ea0 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x779ea0 | 51 |
| expr_103 | ExprNode | None (ram, 0x779f48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x779ea4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000231, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x779ea8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000209, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x779eac | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x779eb0 | 55 |
| expr_111 | ExprNode | None (ram, 0x779fd0, 1) | — | — |
| stmt_112 | StmtNode | load | 0x779eb4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x779eb4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x779eb4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000305, 8), (const, 0x4b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x779eb8 | 59 |
| expr_119 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x779eb8 | 60 |
| expr_121 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x779eb8 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x779eb8 | 62 |
| expr_125 | ExprNode | None (ram, 0x779f30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x779ebc | 63 |
| expr_127 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x779ebc | 64 |
| expr_129 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x779ebc | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x779ebc | 66 |
| expr_133 | ExprNode | None (ram, 0x779f60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x779ec0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000233, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x779ec4 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x779ec8 | 69 |
| expr_139 | ExprNode | (register, 0x5140, 4) (const, 0xbf800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x779ecc | 70 |
| expr_141 | ExprNode | (unique, 0x1000020b, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x779ed0 | 71 |
| expr_143 | ExprNode | None (ram, 0x779fe8, 1) | — | — |
| stmt_144 | StmtNode | load | 0x779ed4 | 72 |
| expr_145 | ExprNode | (unique, 0x100009b3, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x779ed4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x779ed4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000315, 8), (const, 0x4b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x779ed4 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100009b3, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x779ed8 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ae, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x779ed8 | 77 |
| expr_155 | ExprNode | None (ram, 0x779fc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x779ed8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ad, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x779ed8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ae, 1) (unique, 0x100001ad, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | load | 0x779edc | 80 |
| expr_161 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x779edc | 81 |
| expr_163 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x779edc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000325, 8), (const, 0x600, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x779ee0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000020c, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x779ee4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000228, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x779ee8 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x779eec | 86 |
| expr_173 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x779ef0 | 87 |
| expr_175 | ExprNode | None (ram, 0x779f74, 1) | — | — |
| stmt_176 | StmtNode | load | 0x779ef4 | 88 |
| expr_177 | ExprNode | (unique, 0x100009b7, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x779ef4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x779ef4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000335, 8), (const, 0x4b8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x779ef4 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100009b7, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x779ef8 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b0, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x779ef8 | 93 |
| expr_187 | ExprNode | None (ram, 0x779fd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x779ef8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001af, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x779ef8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b0, 1) (unique, 0x100001af, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | load | 0x779efc | 96 |
| expr_193 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x779efc | 97 |
| expr_195 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x779efc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000345, 8), (const, 0x600, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x779f00 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x779f04 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020f, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x779f08 | 101 |
| expr_203 | ExprNode | (unique, 0x1000022b, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x779f0c | 102 |
| expr_205 | ExprNode | (register, 0x5140, 4) (const, 0xbf800000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x779f10 | 103 |
| expr_207 | ExprNode | None (ram, 0x779f74, 1) | — | — |
| stmt_208 | StmtNode | load | 0x779f14 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x779f14 | 105 |
| expr_211 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x779f14 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000355, 8), (const, 0x600, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x779f18 | 107 |
| expr_215 | ExprNode | (unique, 0x10000229, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x779f1c | 108 |
| expr_217 | ExprNode | (unique, 0x1000020d, 1) (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x779f20 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x779f24 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x779f28 | 111 |
| expr_223 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x779f2c | 112 |
| expr_225 | ExprNode | None (ram, 0x779f74, 1) | — | — |
| stmt_226 | StmtNode | load | 0x779f30 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x779f30 | 114 |
| expr_229 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x779f30 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000365, 8), (const, 0x600, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x779f40 | 116 |
| expr_233 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x779f44 | 117 |
| expr_235 | ExprNode | None (ram, 0x779f70, 1) | — | — |
| stmt_236 | StmtNode | load | 0x779f48 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x779f48 | 119 |
| expr_239 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x779f48 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000375, 8), (const, 0x604, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x779f4c | 121 |
| expr_243 | ExprNode | (unique, 0x1000022a, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x779f50 | 122 |
| expr_245 | ExprNode | (unique, 0x1000020e, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x779f54 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x779f58 | 124 |
| expr_249 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x779f5c | 125 |
| expr_251 | ExprNode | None (ram, 0x779f74, 1) | — | — |
| stmt_252 | StmtNode | load | 0x779f60 | 126 |
| expr_253 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x779f60 | 127 |
| expr_255 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x779f60 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000385, 8), (const, 0x604, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x779f70 | 129 |
| expr_259 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x779f70 | 130 |
| expr_261 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x779f70 | 131 |
| expr_263 | ExprNode | (register, 0x5140, 4) (const, 0xbf800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x779f70 | 132 |
| expr_265 | ExprNode | (unique, 0x10000210, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x779f70 | 133 |
| expr_267 | ExprNode | (unique, 0x1000022c, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x779f74 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x779f74 | 135 |
| expr_271 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x779f74 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x779f74 | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x779f74 | 138 |
| expr_277 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x10000210, 1), (unique, 0x1000020f, 1), (un... | — | — |
| stmt_278 | StmtNode | assignment | 0x779f74 | 139 |
| expr_279 | ExprNode | (unique, 0x10000227, 1) (unique, 0x1000022c, 1), (unique, 0x1000022b, 1), (un... | — | — |
| stmt_280 | StmtNode | assignment | 0x779f7c | 140 |
| expr_281 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000a8e, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x779f7c | 141 |
| expr_283 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x779f7c | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x779f7c | 143 |
| expr_287 | ExprNode | None (ram, 0x779ff0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x779f7c | 144 |
| expr_289 | ExprNode | (unique, 0x10000a8e, 4) (register, 0x4010, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x779f80 | 145 |
| expr_291 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x779f84 | 146 |
| expr_293 | ExprNode | None (ram, 0x779ff0, 1), (register, 0x101, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x779f88 | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x779f8c | 148 |
| expr_297 | ExprNode | None (ram, 0x779fa0, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x779f90 | 149 |
| expr_299 | ExprNode | None (ram, 0x77a17c, 1), (unique, 0x100001f8, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x779f98 | 150 |
| expr_301 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x779f98 | 151 |
| expr_303 | ExprNode | None (ram, 0x77a184, 1), (unique, 0x2800, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x779fa0 | 152 |
| expr_305 | ExprNode | None (ram, 0x77a1a4, 1), (unique, 0x100001f8, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x779fa4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000218, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x779fa8 | 154 |
| expr_309 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x779fac | 155 |
| expr_311 | ExprNode | None (ram, 0x77a1d0, 1), (register, 0x100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x779fac | 156 |
| expr_313 | ExprNode | (unique, 0x10000a8d, 1) (unique, 0x10000218, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x779fb8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000205, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x779fbc | 158 |
| expr_317 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x779fc0 | 159 |
| expr_319 | ExprNode | None (ram, 0x77a004, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x779fc0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a82, 1) (unique, 0x10000205, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x779fc4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000208, 1) (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x779fc8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000230, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x779fcc | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 8) (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x779fd0 | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x779fd0 | 165 |
| expr_331 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x779fd0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000207, 1) (unique, 0x10000209, 1), (unique, 0x10000208, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x779fd0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000022f, 1) (unique, 0x10000231, 1), (unique, 0x10000230, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x779fd4 | 168 |
| expr_337 | ExprNode | None (ram, 0x779fe8, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x779fd8 | 169 |
| expr_339 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x779fdc | 170 |
| expr_341 | ExprNode | (unique, 0x1000020a, 1) (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x779fe0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000232, 1) (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x779fe4 | 172 |
| expr_345 | ExprNode | (register, 0x5140, 4) (const, 0xbf800000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x779fe8 | 173 |
| expr_347 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_348 | StmtNode | assignment | 0x779fe8 | 174 |
| expr_349 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x779fe8 | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x779fe8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000206, 1) (unique, 0x1000020b, 1), (unique, 0x1000020a, 1), (un... | — | — |
| stmt_354 | StmtNode | assignment | 0x779fe8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x10000233, 1), (unique, 0x10000232, 1), (un... | — | — |
| stmt_356 | StmtNode | assignment | 0x779ff0 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x779ff0 | 179 |
| expr_359 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_360 | StmtNode | assignment | 0x779ff0 | 180 |
| expr_361 | ExprNode | (unique, 0x100001f9, 1) (unique, 0x10000206, 1), (unique, 0x100001f8, 1), (un... | — | — |
| stmt_362 | StmtNode | assignment | 0x779ff0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000214, 1) (register, 0x100, 1), (register, 0x100, 1), (register... | — | — |
| stmt_364 | StmtNode | assignment | 0x779ff0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000022d, 1) (unique, 0x1000022e, 1), (unique, 0x10000227, 1), (un... | — | — |
| stmt_366 | StmtNode | assignment | 0x779ff4 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x77a000 | 184 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x779e34 | (unique, 0x10000295, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000295, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x779e34 | (unique, 0x1000029d, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000029d, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x779e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x779e38 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 4 | 0x779e38 | (unique, 0xc200, 8) = ptradd((unique, 0x100002ad, 8), (unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8), (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 5 | 0x779e40 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x779e40 | if ((unique, 0x31600, 1)) goto (ram, 0x77a31c, 1) |  | (ram, 0x77a31c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x779e44 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x779e48 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x779e50 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x779e50 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 11 | 0x779e50 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x779e50 | (unique, 0x10000678, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 13 | 0x779e50 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000678, 8), (const, 0x0, 8) | inferred |
| 14 | 0x779e50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008a2, 8), (const, 0x32, 8) | inferred |
| 15 | 0x779e58 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 16 | 0x779e64 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x779e64 | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x779e64 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x779e70 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x20, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 20 | 0x779e70 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x64, 4) | inferred |
| 21 | 0x779e70 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x64, 4) | inferred |
| 22 | 0x779e70 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x64, 4) | inferred |
| 23 | 0x779e70 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x64, 4) | inferred |
| 24 | 0x779e70 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x64, 4) | inferred |
| 25 | 0x779e70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | inferred |
| 26 | 0x779e70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | inferred |
| 27 | 0x779e70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | inferred |
| 28 | 0x779e70 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x64, 4) | inferred |
| 29 | 0x779e70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | inferred |
| 30 | 0x779e70 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x64, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x64, 4) | inferred |
| 31 | 0x779e70 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x64, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x64, 4) | inferred |
| 32 | 0x779e70 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x64, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x64, 4) | inferred |
| 33 | 0x779e70 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x64, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x64, 4) | inferred |
| 34 | 0x779e70 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x64, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x64, 4) | inferred |
| 35 | 0x779e74 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | exact |
| 36 | 0x779e7c | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 37 | 0x779e7c | if ((unique, 0x1d00, 1)) goto (ram, 0x77a314, 1) |  | (ram, 0x77a314, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x779e90 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 39 | 0x779e90 | (unique, 0x23700, 8) = ptradd((unique, 0x100002e5, 8), (unique, 0x1000029d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e5, 8), (unique, 0x1000029d, 8), (const, 0x8, 8) | inferred |
| 40 | 0x779e94 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 41 | 0x779e98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x779e98 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x779e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x4b8, 8) | inferred |
| 44 | 0x779e9c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 45 | 0x779e9c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 46 | 0x779e9c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x779e9c | if ((unique, 0x30c00, 1)) goto (ram, 0x779f14, 1) |  | (ram, 0x779f14, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x779ea0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 49 | 0x779ea0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 50 | 0x779ea0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x779ea0 | if ((unique, 0x30c00, 1)) goto (ram, 0x779f48, 1) |  | (ram, 0x779f48, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x779ea4 | (unique, 0x10000231, 1) = copy((const, 0x0, 1)) | (unique, 0x10000231, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x779ea8 | (unique, 0x10000209, 1) = copy((const, 0x1, 1)) | (unique, 0x10000209, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x779eac | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 55 | 0x779eb0 | branch((ram, 0x779fd0, 1)) |  | (ram, 0x779fd0, 1) | inferred |
| 56 | 0x779eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x779eb4 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x779eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000305, 8), (const, 0x4b8, 8) | inferred |
| 59 | 0x779eb8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 60 | 0x779eb8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 61 | 0x779eb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x779eb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x779f30, 1) |  | (ram, 0x779f30, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x779ebc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 64 | 0x779ebc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 65 | 0x779ebc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x779ebc | if ((unique, 0x30c00, 1)) goto (ram, 0x779f60, 1) |  | (ram, 0x779f60, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x779ec0 | (unique, 0x10000233, 1) = copy((const, 0x0, 1)) | (unique, 0x10000233, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x779ec4 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 69 | 0x779ec8 | (register, 0x5140, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5140, 4) | (const, 0xbf800000, 4) | inferred |
| 70 | 0x779ecc | (unique, 0x1000020b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000020b, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x779ed0 | branch((ram, 0x779fe8, 1)) |  | (ram, 0x779fe8, 1) | inferred |
| 72 | 0x779ed4 | (unique, 0x100009b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009b3, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x779ed4 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x779ed4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x4b8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000315, 8), (const, 0x4b8, 8) | inferred |
| 75 | 0x779ed4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009b3, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009b3, 4), (const, 0x0, 4) | inferred |
| 76 | 0x779ed8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ae, 1), (const, 0x0, 1) | inferred |
| 77 | 0x779ed8 | if ((unique, 0x30c00, 1)) goto (ram, 0x779fc4, 1) |  | (ram, 0x779fc4, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x779ed8 | (unique, 0x100001ad, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100001ad, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 79 | 0x779ed8 | (unique, 0x100001ae, 1) = int_and((unique, 0x100001ad, 1), (const, 0x1, 1)) | (unique, 0x100001ae, 1) | (unique, 0x100001ad, 1), (const, 0x1, 1) | inferred |
| 80 | 0x779edc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x779edc | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x779edc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8), (const, 0x600, 8) | inferred |
| 83 | 0x779ee0 | (unique, 0x1000020c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000020c, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x779ee4 | (unique, 0x10000228, 1) = copy((const, 0x1, 1)) | (unique, 0x10000228, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x779ee8 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 86 | 0x779eec | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 87 | 0x779ef0 | branch((ram, 0x779f74, 1)) |  | (ram, 0x779f74, 1) | inferred |
| 88 | 0x779ef4 | (unique, 0x100009b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009b7, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x779ef4 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x779ef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4b8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000335, 8), (const, 0x4b8, 8) | inferred |
| 91 | 0x779ef4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009b7, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009b7, 4), (const, 0x0, 4) | inferred |
| 92 | 0x779ef8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b0, 1), (const, 0x0, 1) | inferred |
| 93 | 0x779ef8 | if ((unique, 0x30c00, 1)) goto (ram, 0x779fd8, 1) |  | (ram, 0x779fd8, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x779ef8 | (unique, 0x100001af, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100001af, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 95 | 0x779ef8 | (unique, 0x100001b0, 1) = int_and((unique, 0x100001af, 1), (const, 0x1, 1)) | (unique, 0x100001b0, 1) | (unique, 0x100001af, 1), (const, 0x1, 1) | inferred |
| 96 | 0x779efc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x779efc | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x779efc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0x600, 8) | inferred |
| 99 | 0x779f00 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x779f04 | (unique, 0x1000020f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000020f, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x779f08 | (unique, 0x1000022b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000022b, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x779f0c | (register, 0x5140, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5140, 4) | (const, 0xbf800000, 4) | inferred |
| 103 | 0x779f10 | branch((ram, 0x779f74, 1)) |  | (ram, 0x779f74, 1) | inferred |
| 104 | 0x779f14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x779f14 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x779f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x600, 8) | inferred |
| 107 | 0x779f18 | (unique, 0x10000229, 1) = copy((const, 0x0, 1)) | (unique, 0x10000229, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x779f1c | (unique, 0x1000020d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000020d, 1) | (const, 0x1, 1) | inferred |
| 109 | 0x779f20 | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 110 | 0x779f24 | (register, 0x5100, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x779f28 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 112 | 0x779f2c | branch((ram, 0x779f74, 1)) |  | (ram, 0x779f74, 1) | inferred |
| 113 | 0x779f30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x779f30 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x779f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000365, 8), (const, 0x600, 8) | inferred |
| 116 | 0x779f40 | (register, 0x5100, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x779f44 | branch((ram, 0x779f70, 1)) |  | (ram, 0x779f70, 1) | inferred |
| 118 | 0x779f48 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x779f48 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x779f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x604, 8)) | (unique, 0xc000, 8) | (unique, 0x10000375, 8), (const, 0x604, 8) | inferred |
| 121 | 0x779f4c | (unique, 0x1000022a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022a, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x779f50 | (unique, 0x1000020e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000020e, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x779f54 | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 124 | 0x779f58 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 125 | 0x779f5c | branch((ram, 0x779f74, 1)) |  | (ram, 0x779f74, 1) | inferred |
| 126 | 0x779f60 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x779f60 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x779f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x604, 8)) | (unique, 0xc000, 8) | (unique, 0x10000385, 8), (const, 0x604, 8) | inferred |
| 129 | 0x779f70 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 130 | 0x779f70 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 131 | 0x779f70 | (register, 0x5140, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5140, 4) | (const, 0xbf800000, 4) | inferred |
| 132 | 0x779f70 | (unique, 0x10000210, 1) = copy((const, 0x1, 1)) | (unique, 0x10000210, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x779f70 | (unique, 0x1000022c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022c, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x779f74 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 135 | 0x779f74 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 136 | 0x779f74 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 137 | 0x779f74 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 138 | 0x779f74 | (unique, 0x100001f8, 1) = phi((unique, 0x10000210, 1), (unique, 0x1000020f, 1), (unique, 0x1000020e, 1), (unique, 0x1000020d, 1), (unique, 0x1000020c, 1)) | (unique, 0x100001f8, 1) | (unique, 0x10000210, 1), (unique, 0x1000020f, 1), (unique, 0x100002... | inferred |
| 139 | 0x779f74 | (unique, 0x10000227, 1) = phi((unique, 0x1000022c, 1), (unique, 0x1000022b, 1), (unique, 0x1000022a, 1), (unique, 0x10000229, 1), (unique, 0x10000228, 1)) | (unique, 0x10000227, 1) | (unique, 0x1000022c, 1), (unique, 0x1000022b, 1), (unique, 0x100002... | inferred |
| 140 | 0x779f7c | (unique, 0x30900, 4) = int_right((unique, 0x10000a8e, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a8e, 4), (const, 0x1, 4) | inferred |
| 141 | 0x779f7c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 142 | 0x779f7c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 143 | 0x779f7c | if ((unique, 0x30c00, 1)) goto (ram, 0x779ff0, 1) |  | (ram, 0x779ff0, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x779f7c | (unique, 0x10000a8e, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000a8e, 4) | (register, 0x4010, 4) | inferred |
| 145 | 0x779f80 | (register, 0x101, 1) = float_notequal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 146 | 0x779f84 | if ((register, 0x101, 1)) goto (ram, 0x779ff0, 1) |  | (ram, 0x779ff0, 1), (register, 0x101, 1) | inferred |
| 147 | 0x779f88 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 148 | 0x779f8c | if ((register, 0x100, 1)) goto (ram, 0x779fa0, 1) |  | (ram, 0x779fa0, 1), (register, 0x100, 1) | inferred |
| 149 | 0x779f90 | if ((unique, 0x100001f8, 1)) goto (ram, 0x77a17c, 1) |  | (ram, 0x77a17c, 1), (unique, 0x100001f8, 1) | inferred |
| 150 | 0x779f98 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 151 | 0x779f98 | if ((unique, 0x2800, 1)) goto (ram, 0x77a184, 1) |  | (ram, 0x77a184, 1), (unique, 0x2800, 1) | inferred |
| 152 | 0x779fa0 | if ((unique, 0x100001f8, 1)) goto (ram, 0x77a1a4, 1) |  | (ram, 0x77a1a4, 1), (unique, 0x100001f8, 1) | inferred |
| 153 | 0x779fa4 | (unique, 0x10000218, 1) = copy((const, 0x0, 1)) | (unique, 0x10000218, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x779fa8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 155 | 0x779fac | if ((register, 0x100, 1)) goto (ram, 0x77a1d0, 1) |  | (ram, 0x77a1d0, 1), (register, 0x100, 1) | inferred |
| 156 | 0x779fac | (unique, 0x10000a8d, 1) = copy((unique, 0x10000218, 1)) | (unique, 0x10000a8d, 1) | (unique, 0x10000218, 1) | inferred |
| 157 | 0x779fb8 | (unique, 0x10000205, 1) = copy((const, 0x1, 1)) | (unique, 0x10000205, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x779fbc | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3f19999a, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f19999a, 4) | inferred |
| 159 | 0x779fc0 | branch((ram, 0x77a004, 1)) |  | (ram, 0x77a004, 1) | inferred |
| 160 | 0x779fc0 | (unique, 0x10000a82, 1) = copy((unique, 0x10000205, 1)) | (unique, 0x10000a82, 1) | (unique, 0x10000205, 1) | inferred |
| 161 | 0x779fc4 | (unique, 0x10000208, 1) = copy((const, 0x0, 1)) | (unique, 0x10000208, 1) | (const, 0x0, 1) | inferred |
| 162 | 0x779fc8 | (unique, 0x10000230, 1) = copy((const, 0x1, 1)) | (unique, 0x10000230, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x779fcc | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 164 | 0x779fd0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 165 | 0x779fd0 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 166 | 0x779fd0 | (unique, 0x10000207, 1) = phi((unique, 0x10000209, 1), (unique, 0x10000208, 1)) | (unique, 0x10000207, 1) | (unique, 0x10000209, 1), (unique, 0x10000208, 1) | inferred |
| 167 | 0x779fd0 | (unique, 0x1000022f, 1) = phi((unique, 0x10000231, 1), (unique, 0x10000230, 1)) | (unique, 0x1000022f, 1) | (unique, 0x10000231, 1), (unique, 0x10000230, 1) | inferred |
| 168 | 0x779fd4 | branch((ram, 0x779fe8, 1)) |  | (ram, 0x779fe8, 1) | inferred |
| 169 | 0x779fd8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 170 | 0x779fdc | (unique, 0x1000020a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000020a, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x779fe0 | (unique, 0x10000232, 1) = copy((const, 0x1, 1)) | (unique, 0x10000232, 1) | (const, 0x1, 1) | inferred |
| 172 | 0x779fe4 | (register, 0x5140, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5140, 4) | (const, 0xbf800000, 4) | inferred |
| 173 | 0x779fe8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 174 | 0x779fe8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 175 | 0x779fe8 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 176 | 0x779fe8 | (unique, 0x10000206, 1) = phi((unique, 0x1000020b, 1), (unique, 0x1000020a, 1), (unique, 0x10000207, 1)) | (unique, 0x10000206, 1) | (unique, 0x1000020b, 1), (unique, 0x1000020a, 1), (unique, 0x100002... | inferred |
| 177 | 0x779fe8 | (unique, 0x1000022e, 1) = phi((unique, 0x10000233, 1), (unique, 0x10000232, 1), (unique, 0x1000022f, 1)) | (unique, 0x1000022e, 1) | (unique, 0x10000233, 1), (unique, 0x10000232, 1), (unique, 0x100002... | inferred |
| 178 | 0x779ff0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 179 | 0x779ff0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 180 | 0x779ff0 | (unique, 0x100001f9, 1) = phi((unique, 0x10000206, 1), (unique, 0x100001f8, 1), (unique, 0x100001f8, 1)) | (unique, 0x100001f9, 1) | (unique, 0x10000206, 1), (unique, 0x100001f8, 1), (unique, 0x100001... | inferred |
| 181 | 0x779ff0 | (unique, 0x10000214, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000214, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 182 | 0x779ff0 | (unique, 0x1000022d, 1) = phi((unique, 0x1000022e, 1), (unique, 0x10000227, 1), (unique, 0x10000227, 1)) | (unique, 0x1000022d, 1) | (unique, 0x1000022e, 1), (unique, 0x10000227, 1), (unique, 0x100002... | inferred |
| 183 | 0x779ff4 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 184 | 0x77a000 | if ((unique, 0x1000021c, 1)) goto (ram, 0x77a004, 1) |  | (ram, 0x77a004, 1), (unique, 0x1000021c, 1) | inferred |
| 185 | 0x77a000 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x77a000 | (unique, 0x1000021c, 1) = bool_negate((unique, 0x10000214, 1)) | (unique, 0x1000021c, 1) | (unique, 0x10000214, 1) | inferred |
| 187 | 0x77a000 | (unique, 0x10000a7f, 1) = copy((unique, 0x100001f9, 1)) | (unique, 0x10000a7f, 1) | (unique, 0x100001f9, 1) | inferred |
| 188 | 0x77a000 | (unique, 0x10000a80, 1) = copy((unique, 0x100001f9, 1)) | (unique, 0x10000a80, 1) | (unique, 0x100001f9, 1) | inferred |
| 189 | 0x77a000 | (unique, 0x10000a86, 1) = copy((unique, 0x10000214, 1)) | (unique, 0x10000a86, 1) | (unique, 0x10000214, 1) | inferred |
| 190 | 0x77a000 | (unique, 0x10000a87, 1) = copy((unique, 0x10000214, 1)) | (unique, 0x10000a87, 1) | (unique, 0x10000214, 1) | inferred |
| 191 | 0x77a004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 192 | 0x77a004 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 193 | 0x77a004 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 194 | 0x77a004 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 195 | 0x77a004 | (unique, 0x100001fa, 1) = phi((unique, 0x10000a7f, 1), (unique, 0x10000a80, 1), (unique, 0x10000a81, 1), (unique, 0x10000a82, 1), (unique, 0x10000a83, 1), (unique, 0x10000a84, 1), (unique, 0x10000a85, 1)) | (unique, 0x100001fa, 1) | (unique, 0x10000a7f, 1), (unique, 0x10000a80, 1), (unique, 0x10000a... | inferred |
| 196 | 0x77a004 | (unique, 0x10000215, 1) = phi((unique, 0x10000a86, 1), (unique, 0x10000a87, 1), (unique, 0x10000a88, 1), (unique, 0x10000a8d, 1), (unique, 0x10000a8d, 1), (unique, 0x10000a8b, 1), (unique, 0x10000a8c, 1)) | (unique, 0x10000215, 1) | (unique, 0x10000a86, 1), (unique, 0x10000a87, 1), (unique, 0x10000a... | inferred |
| 197 | 0x77a004 | (unique, 0x10000225, 1) = phi((unique, 0x1000022d, 1), (unique, 0x1000022d, 1), (unique, 0x10000227, 1), (unique, 0x10000227, 1), (unique, 0x10000227, 1), (unique, 0x10000227, 1), (unique, 0x10000227, 1)) | (unique, 0x10000225, 1) | (unique, 0x1000022d, 1), (unique, 0x1000022d, 1), (unique, 0x100002... | inferred |
| 198 | 0x77a008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 199 | 0x77a010 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 200 | 0x77a014 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 201 | 0x77a014 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x13e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x13e, 4) | inferred |
| 202 | 0x77a014 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x13e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x13e, 4) | inferred |
| 203 | 0x77a014 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x13e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x13e, 4) | inferred |
| 204 | 0x77a014 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x13e, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x13e, 4) | inferred |
| 205 | 0x77a014 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x13e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x13e, 4) | inferred |
| 206 | 0x77a014 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13e, 4) | inferred |
| 207 | 0x77a014 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x13e, 4) | inferred |
| 208 | 0x77a014 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13e, 4) | inferred |
| 209 | 0x77a014 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x13e, 4) | inferred |
| 210 | 0x77a014 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x13e, 4) | inferred |
| 211 | 0x77a014 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x13e, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x13e, 4) | inferred |
| 212 | 0x77a014 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x13e, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x13e, 4) | inferred |
| 213 | 0x77a014 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x13e, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x13e, 4) | inferred |
| 214 | 0x77a014 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x13e, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x13e, 4) | inferred |
| 215 | 0x77a014 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x13e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x13e, 4) | inferred |
| 216 | 0x77a014 | (unique, 0x100009eb, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x100009eb, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 217 | 0x77a014 | (unique, 0x100009ef, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x100009ef, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 218 | 0x77a018 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000a92, 8) | exact |
| 219 | 0x77a018 | (unique, 0x100006e0, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100006e0, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 220 | 0x77a018 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e0, 8), (const, 0x30, 8) | inferred |
| 221 | 0x77a018 | (unique, 0x10000a92, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a92, 8) | (unique, 0xbe00, 8) | inferred |
| 222 | 0x77a024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x77a024 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0xa54, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0xa54, 8) | inferred |
| 224 | 0x77a024 | (unique, 0xc000, 8) = ptradd((unique, 0x100003c5, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c5, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 225 | 0x77a028 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 226 | 0x77a02c | if ((register, 0x108, 1)) goto (ram, 0x77a03c, 1) |  | (ram, 0x77a03c, 1), (register, 0x108, 1) | inferred |
| 227 | 0x77a030 | if ((unique, 0x100001fa, 1)) goto (ram, 0x77a054, 1) |  | (ram, 0x77a054, 1), (unique, 0x100001fa, 1) | inferred |
| 228 | 0x77a034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000aba, 8) | exact |
| 229 | 0x77a034 | (unique, 0x100006f8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100006f8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 230 | 0x77a034 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f8, 8), (const, 0x2c, 8) | inferred |
| 231 | 0x77a034 | (unique, 0x10000aba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aba, 8) | (unique, 0xc000, 8) | inferred |
| 232 | 0x77a038 | branch((ram, 0x77a058, 1)) |  | (ram, 0x77a058, 1) | inferred |
| 233 | 0x77a03c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x77a03c | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x77a03c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x598, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x598, 8) | inferred |
| 236 | 0x77a040 | if ((unique, 0x100001fa, 1)) goto (ram, 0x77a060, 1) |  | (ram, 0x77a060, 1), (unique, 0x100001fa, 1) | inferred |
| 237 | 0x77a044 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000aa2, 8) | exact |
| 238 | 0x77a044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000aaa, 8) | exact |
| 239 | 0x77a044 | (unique, 0x10000710, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000710, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 240 | 0x77a044 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000710, 8), (const, 0x28, 8) | inferred |
| 241 | 0x77a044 | (unique, 0x10000720, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000720, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 242 | 0x77a044 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000720, 8), (const, 0x2c, 8) | inferred |
| 243 | 0x77a044 | (unique, 0x10000aa2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000aa2, 8) | (unique, 0xef00, 8) | inferred |
| 244 | 0x77a044 | (unique, 0x10000aaa, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000aaa, 8) | (unique, 0x1a2300, 8) | inferred |
| 245 | 0x77a048 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x77a04c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x77a050 | branch((ram, 0x77a068, 1)) |  | (ram, 0x77a068, 1) | inferred |
| 248 | 0x77a050 | (unique, 0x10000a2b, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a2b, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x77a054 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ab2, 8) | exact |
| 250 | 0x77a054 | (unique, 0x10000730, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000730, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 251 | 0x77a054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000730, 8), (const, 0x28, 8) | inferred |
| 252 | 0x77a054 | (unique, 0x10000ab2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ab2, 8) | (unique, 0xc000, 8) | inferred |
| 253 | 0x77a058 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 254 | 0x77a058 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x77a05c | branch((ram, 0x77a078, 1)) |  | (ram, 0x77a078, 1) | inferred |
| 256 | 0x77a060 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a9a, 8) | exact |
| 257 | 0x77a060 | (unique, 0x10000740, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000740, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 258 | 0x77a060 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000740, 8), (const, 0x28, 8) | inferred |
| 259 | 0x77a060 | (unique, 0x10000a9a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a9a, 8) | (unique, 0xc000, 8) | inferred |
| 260 | 0x77a064 | (unique, 0x10000a2f, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a2f, 4) | (register, 0x5000, 4) | inferred |
| 261 | 0x77a068 | (register, 0x5020, 4) = phi((unique, 0x10000a2b, 4), (unique, 0x10000a2f, 4)) | (register, 0x5020, 4) | (unique, 0x10000a2b, 4), (unique, 0x10000a2f, 4) | inferred |
| 262 | 0x77a068 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 263 | 0x77a070 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 264 | 0x77a074 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x77a078 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 266 | 0x77a078 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x77a078 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x77a078 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x77a078 | (unique, 0x10000750, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 270 | 0x77a078 | (unique, 0x100008ba, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 271 | 0x77a078 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008ba, 8), (const, 0x32, 8) | inferred |
| 272 | 0x77a07c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x214, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x214, 2) | inferred |
| 273 | 0x77a080 | if ((register, 0x108, 1)) goto (ram, 0x77a0ec, 1) |  | (ram, 0x77a0ec, 1), (register, 0x108, 1) | inferred |
| 274 | 0x77a084 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 275 | 0x77a088 | if ((register, 0x108, 1)) goto (ram, 0x77a094, 1) |  | (ram, 0x77a094, 1), (register, 0x108, 1) | inferred |
| 276 | 0x77a08c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 277 | 0x77a090 | if ((register, 0x108, 1)) goto (ram, 0x77a0ec, 1) |  | (ram, 0x77a0ec, 1), (register, 0x108, 1) | inferred |
| 278 | 0x77a098 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000ac2, 8) | exact |
| 279 | 0x77a098 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000aca, 8) | exact |
| 280 | 0x77a098 | (unique, 0x10000760, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000760, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 281 | 0x77a098 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000760, 8), (const, 0x28, 8) | inferred |
| 282 | 0x77a098 | (unique, 0x10000770, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000770, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 283 | 0x77a098 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000770, 8), (const, 0x2c, 8) | inferred |
| 284 | 0x77a098 | (unique, 0x10000ac2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000ac2, 8) | (unique, 0xef00, 8) | inferred |
| 285 | 0x77a098 | (unique, 0x10000aca, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000aca, 8) | (unique, 0x1a2300, 8) | inferred |
| 286 | 0x77a0ac | (register, 0x5020, 4) = float_sub((const, 0x3fd9999a, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3fd9999a, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x77a0b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ee66666, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ee66666, 4) | inferred |
| 288 | 0x77a0b4 | (register, 0x5060, 4) = float_add((unique, 0x48f00, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x48f00, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x77a0c0 | (register, 0x5020, 4) = float_div((const, 0x3fd9999a, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (const, 0x3fd9999a, 4), (register, 0x5080, 4) | inferred |
| 290 | 0x77a0cc | (register, 0x5080, 4) = float_add((register, 0x5100, 4), (const, 0xc0490fdb, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (const, 0xc0490fdb, 4) | inferred |
| 291 | 0x77a0d0 | if ((unique, 0x1000021e, 1)) goto (ram, 0x77a0d4, 1) |  | (ram, 0x77a0d4, 1), (unique, 0x1000021e, 1) | inferred |
| 292 | 0x77a0d0 | (unique, 0x1000021e, 1) = bool_negate((unique, 0x10000215, 1)) | (unique, 0x1000021e, 1) | (unique, 0x10000215, 1) | inferred |
| 293 | 0x77a0d0 | (unique, 0x10000a4b, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000a4b, 4) | (register, 0x5080, 4) | inferred |
| 294 | 0x77a0d0 | (unique, 0x10000a4f, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000a4f, 4) | (register, 0x5100, 4) | inferred |
| 295 | 0x77a0d4 | (register, 0x5080, 4) = phi((unique, 0x10000a4b, 4), (unique, 0x10000a4f, 4)) | (register, 0x5080, 4) | (unique, 0x10000a4b, 4), (unique, 0x10000a4f, 4) | inferred |
| 296 | 0x77a0dc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 297 | 0x77a0e0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x40490fdb, 4) | inferred |
| 298 | 0x77a0e4 | if ((unique, 0x1000021f, 1)) goto (ram, 0x77a0e8, 1) |  | (ram, 0x77a0e8, 1), (unique, 0x1000021f, 1) | inferred |
| 299 | 0x77a0e4 | (unique, 0x1000021f, 1) = bool_negate((unique, 0x10000215, 1)) | (unique, 0x1000021f, 1) | (unique, 0x10000215, 1) | inferred |
| 300 | 0x77a0e4 | (unique, 0x10000a5b, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a5b, 4) | (register, 0x5040, 4) | inferred |
| 301 | 0x77a0e4 | (unique, 0x10000a5f, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000a5f, 4) | (register, 0x5060, 4) | inferred |
| 302 | 0x77a0ec | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x201, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x201, 2) | inferred |
| 303 | 0x77a0f0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 304 | 0x77a0f4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 305 | 0x77a0f8 | if ((unique, 0x10000221, 1)) goto (ram, 0x77a0fc, 1) |  | (ram, 0x77a0fc, 1), (unique, 0x10000221, 1) | inferred |
| 306 | 0x77a0f8 | (unique, 0x10000221, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000221, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 307 | 0x77a0f8 | (unique, 0x10000a53, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a53, 4) | (register, 0x5040, 4) | inferred |
| 308 | 0x77a0f8 | (unique, 0x10000a57, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000a57, 4) | (register, 0x5100, 4) | inferred |
| 309 | 0x77a0fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x77a0fc | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5060, 4), ... | inferred |
| 311 | 0x77a0fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 312 | 0x77a0fc | (register, 0x5100, 4) = phi((unique, 0x10000a53, 4), (unique, 0x10000a57, 4), (unique, 0x10000a5b, 4), (unique, 0x10000a5f, 4)) | (register, 0x5100, 4) | (unique, 0x10000a53, 4), (unique, 0x10000a57, 4), (unique, 0x10000a... | inferred |
| 313 | 0x77a0fc | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x77a0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8), (const, 0x738, 8) | inferred |
| 315 | 0x77a100 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 316 | 0x77a104 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 317 | 0x77a108 | if ((register, 0x105, 1)) goto (ram, 0x77a114, 1) |  | (ram, 0x77a114, 1), (register, 0x105, 1) | inferred |
| 318 | 0x77a10c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 319 | 0x77a110 | branch((ram, 0x77a1e4, 1)) |  | (ram, 0x77a1e4, 1) | inferred |
| 320 | 0x77a110 | (unique, 0x10000a33, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a33, 4) | (register, 0x5000, 4) | inferred |
| 321 | 0x77a114 | if ((unique, 0x100001fa, 1)) goto (ram, 0x77a140, 1) |  | (ram, 0x77a140, 1), (unique, 0x100001fa, 1) | inferred |
| 322 | 0x77a118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x77a118 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x77a118 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000405, 8), (const, 0x4b8, 8) | inferred |
| 325 | 0x77a11c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf000, 4) | inferred |
| 326 | 0x77a120 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 327 | 0x77a120 | if ((unique, 0x31500, 1)) goto (ram, 0x77a140, 1) |  | (ram, 0x77a140, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x77a124 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 329 | 0x77a124 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 330 | 0x77a124 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 331 | 0x77a124 | if ((unique, 0x30c00, 1)) goto (ram, 0x77a170, 1) |  | (ram, 0x77a170, 1), (unique, 0x30c00, 1) | inferred |
| 332 | 0x77a128 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 333 | 0x77a128 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 334 | 0x77a128 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 335 | 0x77a128 | if ((unique, 0x30c00, 1)) goto (ram, 0x77a1c4, 1) |  | (ram, 0x77a1c4, 1), (unique, 0x30c00, 1) | inferred |
| 336 | 0x77a12c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 337 | 0x77a12c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 338 | 0x77a12c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 339 | 0x77a12c | if ((unique, 0x30c00, 1)) goto (ram, 0x77a1d8, 1) |  | (ram, 0x77a1d8, 1), (unique, 0x30c00, 1) | inferred |
| 340 | 0x77a134 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 341 | 0x77a138 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 342 | 0x77a138 | (register, 0x101, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 343 | 0x77a13c | branch((ram, 0x77a168, 1)) |  | (ram, 0x77a168, 1) | inferred |
| 344 | 0x77a140 | if ((unique, 0x10000225, 1)) goto (ram, 0x77a1e4, 1) |  | (ram, 0x77a1e4, 1), (unique, 0x10000225, 1) | inferred |
| 345 | 0x77a140 | (unique, 0x10000a3b, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a3b, 4) | (register, 0x5000, 4) | inferred |
| 346 | 0x77a144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x77a144 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x77a144 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x4b8, 8) | inferred |
| 349 | 0x77a148 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf00, 4) | inferred |
| 350 | 0x77a14c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 351 | 0x77a14c | if ((unique, 0x31500, 1)) goto (ram, 0x77a1e4, 1) |  | (ram, 0x77a1e4, 1), (unique, 0x31500, 1) | inferred |
| 352 | 0x77a14c | (unique, 0x10000a3f, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a3f, 4) | (register, 0x5000, 4) | inferred |
| 353 | 0x77a150 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 354 | 0x77a150 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 355 | 0x77a150 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 356 | 0x77a150 | if ((unique, 0x30c00, 1)) goto (ram, 0x77a170, 1) |  | (ram, 0x77a170, 1), (unique, 0x30c00, 1) | inferred |
| 357 | 0x77a154 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 358 | 0x77a154 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 359 | 0x77a154 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 360 | 0x77a154 | if ((unique, 0x30c00, 1)) goto (ram, 0x77a1c4, 1) |  | (ram, 0x77a1c4, 1), (unique, 0x30c00, 1) | inferred |
| 361 | 0x77a158 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 362 | 0x77a158 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 363 | 0x77a158 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 364 | 0x77a158 | if ((unique, 0x30c00, 1)) goto (ram, 0x77a1d8, 1) |  | (ram, 0x77a1d8, 1), (unique, 0x30c00, 1) | inferred |
| 365 | 0x77a164 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 366 | 0x77a168 | if ((register, 0x101, 1)) goto (ram, 0x77a16c, 1) |  | (ram, 0x77a16c, 1), (register, 0x101, 1) | inferred |
| 367 | 0x77a168 | (unique, 0x7e200, 4) = phi((unique, 0x7e200, 4), (unique, 0x7e200, 4)) | (unique, 0x7e200, 4) | (unique, 0x7e200, 4), (unique, 0x7e200, 4) | inferred |
| 368 | 0x77a168 | (unique, 0x10000a43, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a43, 4) | (register, 0x5000, 4) | inferred |
| 369 | 0x77a168 | (unique, 0x10000a47, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a47, 4) | (register, 0x5040, 4) | inferred |
| 370 | 0x77a174 | (register, 0x5040, 4) = copy((const, 0x3f266666, 4)) | (register, 0x5040, 4) | (const, 0x3f266666, 4) | inferred |
| 371 | 0x77a178 | branch((ram, 0x77a1e0, 1)) |  | (ram, 0x77a1e0, 1) | inferred |
| 372 | 0x77a17c | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 373 | 0x77a180 | if ((register, 0x100, 1)) goto (ram, 0x77a190, 1) |  | (ram, 0x77a190, 1), (register, 0x100, 1) | inferred |
| 374 | 0x77a18c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3f19999a, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f19999a, 4) | inferred |
| 375 | 0x77a190 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 376 | 0x77a198 | (unique, 0x10000219, 1) = copy((const, 0x1, 1)) | (unique, 0x10000219, 1) | (const, 0x1, 1) | inferred |
| 377 | 0x77a19c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x40490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40490fdb, 4) | inferred |
| 378 | 0x77a1a0 | branch((ram, 0x77a004, 1)) |  | (ram, 0x77a004, 1) | inferred |
| 379 | 0x77a1a0 | (unique, 0x10000a81, 1) = copy((unique, 0x100001f8, 1)) | (unique, 0x10000a81, 1) | (unique, 0x100001f8, 1) | inferred |
| 380 | 0x77a1a0 | (unique, 0x10000a88, 1) = copy((unique, 0x10000219, 1)) | (unique, 0x10000a88, 1) | (unique, 0x10000219, 1) | inferred |
| 381 | 0x77a1a4 | (unique, 0x10000216, 1) = copy((const, 0x0, 1)) | (unique, 0x10000216, 1) | (const, 0x0, 1) | inferred |
| 382 | 0x77a1a4 | (unique, 0x10000217, 1) = copy((const, 0x0, 1)) | (unique, 0x10000217, 1) | (const, 0x0, 1) | inferred |
| 383 | 0x77a1a8 | (unique, 0x10000202, 1) = copy((const, 0x0, 1)) | (unique, 0x10000202, 1) | (const, 0x0, 1) | inferred |
| 384 | 0x77a1a8 | (unique, 0x10000203, 1) = copy((const, 0x0, 1)) | (unique, 0x10000203, 1) | (const, 0x0, 1) | inferred |
| 385 | 0x77a1b0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 386 | 0x77a1b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x77a004, 1) |  | (ram, 0x77a004, 1), (unique, 0x2b00, 1) | inferred |
| 387 | 0x77a1b0 | (unique, 0x10000a84, 1) = copy((unique, 0x10000203, 1)) | (unique, 0x10000a84, 1) | (unique, 0x10000203, 1) | inferred |
| 388 | 0x77a1b0 | (unique, 0x10000a8b, 1) = copy((unique, 0x10000217, 1)) | (unique, 0x10000a8b, 1) | (unique, 0x10000217, 1) | inferred |
| 389 | 0x77a1bc | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3f19999a, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f19999a, 4) | inferred |
| 390 | 0x77a1c0 | branch((ram, 0x77a004, 1)) |  | (ram, 0x77a004, 1) | inferred |
| 391 | 0x77a1c0 | (unique, 0x10000a85, 1) = copy((unique, 0x10000202, 1)) | (unique, 0x10000a85, 1) | (unique, 0x10000202, 1) | inferred |
| 392 | 0x77a1c0 | (unique, 0x10000a8c, 1) = copy((unique, 0x10000216, 1)) | (unique, 0x10000a8c, 1) | (unique, 0x10000216, 1) | inferred |
| 393 | 0x77a1c8 | (register, 0x5040, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 394 | 0x77a1cc | branch((ram, 0x77a1e0, 1)) |  | (ram, 0x77a1e0, 1) | inferred |
| 395 | 0x77a1d0 | (unique, 0x10000204, 1) = copy((const, 0x1, 1)) | (unique, 0x10000204, 1) | (const, 0x1, 1) | inferred |
| 396 | 0x77a1d4 | branch((ram, 0x77a004, 1)) |  | (ram, 0x77a004, 1) | inferred |
| 397 | 0x77a1d4 | (unique, 0x10000a83, 1) = copy((unique, 0x10000204, 1)) | (unique, 0x10000a83, 1) | (unique, 0x10000204, 1) | inferred |
| 398 | 0x77a1dc | (register, 0x5040, 4) = copy((const, 0x3f8ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3f8ccccd, 4) | inferred |
| 399 | 0x77a1e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 400 | 0x77a1e0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 401 | 0x77a1e0 | (unique, 0x10000a37, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a37, 4) | (register, 0x5000, 4) | inferred |
| 402 | 0x77a1e4 | (register, 0x5000, 4) = phi((unique, 0x10000a33, 4), (unique, 0x10000a37, 4), (unique, 0x10000a3b, 4), (unique, 0x10000a3f, 4), (unique, 0x10000a43, 4), (unique, 0x10000a47, 4)) | (register, 0x5000, 4) | (unique, 0x10000a33, 4), (unique, 0x10000a37, 4), (unique, 0x10000a... | inferred |
| 403 | 0x77a1e8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 404 | 0x77a1ec | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x23b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x23b, 2) | inferred |
| 405 | 0x77a1f0 | if ((register, 0x108, 1)) goto (ram, 0x77a1f4, 1) |  | (ram, 0x77a1f4, 1), (register, 0x108, 1) | inferred |
| 406 | 0x77a1f0 | (unique, 0x10000a63, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a63, 4) | (register, 0x5040, 4) | inferred |
| 407 | 0x77a1f0 | (unique, 0x10000a67, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a67, 4) | (register, 0x5000, 4) | inferred |
| 408 | 0x77a1f4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x77a1f4 | (register, 0x5000, 4) = phi((unique, 0x10000a63, 4), (unique, 0x10000a67, 4)) | (register, 0x5000, 4) | (unique, 0x10000a63, 4), (unique, 0x10000a67, 4) | inferred |
| 410 | 0x77a1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 411 | 0x77a200 | (ram, 0x325700, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5020, 4)) |  | (ram, 0x325700, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 412 | 0x77a200 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x255, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x255, 4) | inferred |
| 413 | 0x77a200 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x255, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x255, 4) | inferred |
| 414 | 0x77a200 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x255, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x255, 4) | inferred |
| 415 | 0x77a200 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x255, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x255, 4) | inferred |
| 416 | 0x77a200 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x255, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x255, 4) | inferred |
| 417 | 0x77a200 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x255, 4) | inferred |
| 418 | 0x77a200 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x255, 4) | inferred |
| 419 | 0x77a200 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x255, 4) | inferred |
| 420 | 0x77a200 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x255, 4) | inferred |
| 421 | 0x77a200 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x255, 4) | inferred |
| 422 | 0x77a200 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x255, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x255, 4) | inferred |
| 423 | 0x77a200 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x255, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x255, 4) | inferred |
| 424 | 0x77a200 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x255, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x255, 4) | inferred |
| 425 | 0x77a200 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x255, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x255, 4) | inferred |
| 426 | 0x77a200 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x255, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x255, 4) | inferred |
| 427 | 0x77a204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x77a204 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x77a204 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042d, 8), (const, 0x738, 8) | inferred |
| 430 | 0x77a208 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 431 | 0x77a20c | if ((register, 0x108, 1)) goto (ram, 0x77a220, 1) |  | (ram, 0x77a220, 1), (register, 0x108, 1) | inferred |
| 432 | 0x77a20c | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 433 | 0x77a214 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x77a21c | branch((ram, 0x77a270, 1)) |  | (ram, 0x77a270, 1) | inferred |
| 435 | 0x77a220 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 436 | 0x77a228 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x23700, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a8, 4) | inferred |
| 437 | 0x77a228 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x62e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x62e, 4) | inferred |
| 438 | 0x77a228 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x62e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x62e, 4) | inferred |
| 439 | 0x77a228 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x62e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x62e, 4) | inferred |
| 440 | 0x77a228 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x62e, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x62e, 4) | inferred |
| 441 | 0x77a228 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x62e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x62e, 4) | inferred |
| 442 | 0x77a228 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x62e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x62e, 4) | inferred |
| 443 | 0x77a228 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x62e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x62e, 4) | inferred |
| 444 | 0x77a228 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x62e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x62e, 4) | inferred |
| 445 | 0x77a228 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x62e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x62e, 4) | inferred |
| 446 | 0x77a228 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x62e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x62e, 4) | inferred |
| 447 | 0x77a228 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x62e, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x62e, 4) | inferred |
| 448 | 0x77a228 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x62e, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x62e, 4) | inferred |
| 449 | 0x77a228 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x62e, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x62e, 4) | inferred |
| 450 | 0x77a228 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x62e, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x62e, 4) | inferred |
| 451 | 0x77a228 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x62e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x62e, 4) | inferred |
| 452 | 0x77a230 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x77a230 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0xa44, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0xa44, 8) | inferred |
| 454 | 0x77a230 | (unique, 0xc000, 8) = ptradd((unique, 0x10000455, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000455, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 455 | 0x77a234 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 456 | 0x77a238 | (register, 0x5120, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 457 | 0x77a23c | if ((register, 0x108, 1)) goto (ram, 0x77a264, 1) |  | (ram, 0x77a264, 1), (register, 0x108, 1) | inferred |
| 458 | 0x77a244 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 459 | 0x77a244 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x652, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x652, 4) | inferred |
| 460 | 0x77a244 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x652, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x652, 4) | inferred |
| 461 | 0x77a244 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x652, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x652, 4) | inferred |
| 462 | 0x77a244 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x652, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x652, 4) | inferred |
| 463 | 0x77a244 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x652, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x652, 4) | inferred |
| 464 | 0x77a244 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x652, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x652, 4) | inferred |
| 465 | 0x77a244 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x652, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x652, 4) | inferred |
| 466 | 0x77a244 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x652, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x652, 4) | inferred |
| 467 | 0x77a244 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x652, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x652, 4) | inferred |
| 468 | 0x77a244 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x652, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x652, 4) | inferred |
| 469 | 0x77a244 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x652, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x652, 4) | inferred |
| 470 | 0x77a244 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x652, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x652, 4) | inferred |
| 471 | 0x77a244 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x652, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x652, 4) | inferred |
| 472 | 0x77a244 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x652, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x652, 4) | inferred |
| 473 | 0x77a244 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x652, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x652, 4) | inferred |
| 474 | 0x77a254 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 475 | 0x77a254 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 476 | 0x77a260 | branch((ram, 0x77a274, 1)) |  | (ram, 0x77a274, 1) | inferred |
| 477 | 0x77a274 | (ram, 0x31c9b0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x31c9b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 478 | 0x77a274 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 479 | 0x77a274 | (register, 0x5000, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 480 | 0x77a274 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x27d, 4) | inferred |
| 481 | 0x77a274 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 482 | 0x77a274 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x27d, 4) | inferred |
| 483 | 0x77a274 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 484 | 0x77a274 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x27d, 4) | inferred |
| 485 | 0x77a274 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 486 | 0x77a274 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x27d, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x27d, 4) | inferred |
| 487 | 0x77a274 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (st... | inferred |
| 488 | 0x77a274 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x27d, 4) | inferred |
| 489 | 0x77a274 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 490 | 0x77a274 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x27d, 4) | inferred |
| 491 | 0x77a274 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 492 | 0x77a274 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x27d, 4) | inferred |
| 493 | 0x77a274 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 494 | 0x77a274 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x27d, 4) | inferred |
| 495 | 0x77a274 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 496 | 0x77a274 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x27d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x27d, 4) | inferred |
| 497 | 0x77a274 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 498 | 0x77a274 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x27d, 4) | inferred |
| 499 | 0x77a274 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 130 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x779e00\n0x779e40"]
    BB1["Block 1\n0x77a31c\n0x77a344"]
    BB2["Block 2\n0x779e44\n0x779e7c"]
    BB3["Block 3\n0x779e80\n0x779e94"]
    BB4["Block 4\n0x779eb4\n0x779eb8"]
    BB5["Block 5\n0x779f30\n0x779f44"]
    BB6["Block 6\n0x779ebc\n0x779ebc"]
    BB7["Block 7\n0x779ec0\n0x779ed0"]
    BB8["Block 8\n0x779f60\n0x779f6c"]
    BB9["Block 9\n0x779f70\n0x779f70"]
    BB10["Block 10\n0x779ef4\n0x779ef8"]
    BB11["Block 11\n0x779fd8\n0x779fe4"]
    BB12["Block 12\n0x779efc\n0x779f10"]
    BB13["Block 13\n0x779e98\n0x779e9c"]
    BB14["Block 14\n0x779f14\n0x779f2c"]
    BB15["Block 15\n0x779ea0\n0x779ea0"]
    BB16["Block 16\n0x779ea4\n0x779eb0"]
    BB17["Block 17\n0x779f48\n0x779f5c"]
    BB18["Block 18\n0x779ed4\n0x779ed8"]
    BB19["Block 19\n0x779edc\n0x779ef0"]
    BB20["Block 20\n0x779f74\n0x779f7c"]
    BB21["Block 21\n0x779f80\n0x779f84"]
    BB22["Block 22\n0x779f88\n0x779f8c"]
    BB23["Block 23\n0x779fa0\n0x779fa0"]
    BB24["Block 24\n0x77a1a4\n0x77a1b0"]
    BB25["Block 25\n0x77a1b4\n0x77a1c0"]
    BB26["Block 26\n0x779fa4\n0x779fac"]
    BB27["Block 27\n0x77a1d0\n0x77a1d4"]
    BB28["Block 28\n0x779fb0\n0x779fc0"]
    BB29["Block 29\n0x779f90\n0x779f90"]
    BB30["Block 30\n0x77a17c\n0x77a180"]
    BB31["Block 31\n0x779f94\n0x779f98"]
    BB32["Block 32\n0x77a184\n0x77a18c"]
    BB33["Block 33\n0x77a190\n0x77a1a0"]
    BB34["Block 34\n0x779fc4\n0x779fcc"]
    BB35["Block 35\n0x779fd0\n0x779fd4"]
    BB36["Block 36\n0x779fe8\n0x779fec"]
    BB37["Block 37\n0x779ff0\n0x77a000"]
    BB38["Block 38\n0x77a000\n0x77a000"]
    BB39["Block 39\n0x77a004\n0x77a02c"]
    BB40["Block 40\n0x77a03c\n0x77a040"]
    BB41["Block 41\n0x77a060\n0x77a064"]
    BB42["Block 42\n0x77a044\n0x77a050"]
    BB43["Block 43\n0x77a068\n0x77a074"]
    BB44["Block 44\n0x77a030\n0x77a030"]
    BB45["Block 45\n0x77a054\n0x77a054"]
    BB46["Block 46\n0x77a034\n0x77a038"]
    BB47["Block 47\n0x77a058\n0x77a05c"]
    BB48["Block 48\n0x77a078\n0x77a080"]
    BB49["Block 49\n0x77a084\n0x77a088"]
    BB50["Block 50\n0x77a08c\n0x77a090"]
    BB51["Block 51\n0x77a0ec\n0x77a0f8"]
    BB52["Block 52\n0x77a0f8\n0x77a0f8"]
    BB53["Block 53\n0x77a094\n0x77a0d0"]
    BB54["Block 54\n0x77a0d0\n0x77a0d0"]
    BB55["Block 55\n0x77a0d4\n0x77a0e4"]
    BB56["Block 56\n0x77a0e4\n0x77a0e4"]
    BB57["Block 57\n0x77a0fc\n0x77a108"]
    BB58["Block 58\n0x77a114\n0x77a114"]
    BB59["Block 59\n0x77a118\n0x77a120"]
    BB60["Block 60\n0x77a140\n0x77a140"]
    BB61["Block 61\n0x77a144\n0x77a14c"]
    BB62["Block 62\n0x77a150\n0x77a150"]
    BB63["Block 63\n0x77a154\n0x77a154"]
    BB64["Block 64\n0x77a158\n0x77a158"]
    BB65["Block 65\n0x77a15c\n0x77a164"]
    BB66["Block 66\n0x77a124\n0x77a124"]
    BB67["Block 67\n0x77a170\n0x77a178"]
    BB68["Block 68\n0x77a128\n0x77a128"]
    BB69["Block 69\n0x77a1c4\n0x77a1cc"]
    BB70["Block 70\n0x77a12c\n0x77a12c"]
    BB71["Block 71\n0x77a130\n0x77a13c"]
    BB72["Block 72\n0x77a168\n0x77a168"]
    BB73["Block 73\n0x77a168\n0x77a168"]
    BB74["Block 74\n0x77a1d8\n0x77a1dc"]
    BB75["Block 75\n0x77a1e0\n0x77a1e0"]
    BB76["Block 76\n0x77a10c\n0x77a110"]
    BB77["Block 77\n0x77a1e4\n0x77a1f0"]
    BB78["Block 78\n0x77a1f0\n0x77a1f0"]
    BB79["Block 79\n0x77a1f4\n0x77a20c"]
    BB80["Block 80\n0x77a220\n0x77a23c"]
    BB81["Block 81\n0x77a240\n0x77a260"]
    BB82["Block 82\n0x77a210\n0x77a21c"]
    BB83["Block 83\n0x77a274\n0x77a27c"]
    BB84["Block 84\n0x77a280\n0x77a284"]
    BB85["Block 85\n0x77a288\n0x77a290"]
    BB86["Block 86\n0x77a294\n0x77a298"]
    BB87["Block 87\n0x77a29c\n0x77a29c"]
    BB88["Block 88\n0x77a2a0\n0x77a2a4"]
    BB89["Block 89\n0x77a2a8\n0x77a2b4"]
    BB90["Block 90\n0x77a2b4\n0x77a2b4"]
    BB91["Block 91\n0x77a2b4\n0x77a2d8"]
    BB92["Block 92\n0x77a348\n0x77a354"]
    BB93["Block 93\n0x77a358\n0x77a360"]
    BB94["Block 94\n0x77a364\n0x77a374"]
    BB95["Block 95\n0x77a378\n0x77a37c"]
    BB96["Block 96\n0x77a460\n0x77a460"]
    BB97["Block 97\n0x77a464\n0x77a464"]
    BB98["Block 98\n0x77a468\n0x77a46c"]
    BB99["Block 99\n0x77a470\n0x77a470"]
    BB100["Block 100\n0x77a474\n0x77a478"]
    BB101["Block 101\n0x77a47c\n0x77a48c"]
    BB102["Block 102\n0x77a48c\n0x77a48c"]
    BB103["Block 103\n0x77a48c\n0x77a4a4"]
    BB104["Block 104\n0x77a4a8\n0x77a4ac"]
    BB105["Block 105\n0x77a4b0\n0x77a4b0"]
    BB106["Block 106\n0x77a4b4\n0x77a4b8"]
    BB107["Block 107\n0x77a4bc\n0x77a4e8"]
    BB108["Block 108\n0x77a4e8\n0x77a4e8"]
    BB109["Block 109\n0x77a4ec\n0x77a4f0"]
    BB110["Block 110\n0x77a4f0\n0x77a4f0"]
    BB111["Block 111\n0x77a4f4\n0x77a4fc"]
    BB112["Block 112\n0x77a5c0\n0x77a5ec"]
    BB113["Block 113\n0x77a5ec\n0x77a5ec"]
    BB114["Block 114\n0x77a5f0\n0x77a5f4"]
    BB115["Block 115\n0x77a5f4\n0x77a5f4"]
    BB116["Block 116\n0x77a5f8\n0x77a5fc"]
    BB117["Block 117\n0x77a2dc\n0x77a2e0"]
    BB118["Block 118\n0x77a380\n0x77a380"]
    BB119["Block 119\n0x77a384\n0x77a394"]
    BB120["Block 120\n0x77a398\n0x77a398"]
    BB121["Block 121\n0x77a39c\n0x77a430"]
    BB122["Block 122\n0x77a500\n0x77a518"]
    BB123["Block 123\n0x77a51c\n0x77a580"]
    BB124["Block 124\n0x77a434\n0x77a440"]
    BB125["Block 125\n0x77a444\n0x77a45c"]
    BB126["Block 126\n0x77a590\n0x77a5b0"]
    BB127["Block 127\n0x77a5b4\n0x77a5bc"]
    BB128["Block 128\n0x77a2e4\n0x77a310"]
    BB129["Block 129\n0x77a314\n0x77a344"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB129
    BB3 -->|"switch case"| BB18
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB36
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB36
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB35
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB39
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB53
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB57
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB76
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB66
    BB60 -->|"branch false"| BB77
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB77
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB69
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB74
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB73
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB75
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB75
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB77
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB82
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB89
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB89
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB89
    BB87 -->|"branch false"| BB92
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB117
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB96
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"branch false"| BB118
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB128
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB99
    BB98 -->|"branch false"| BB128
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB101
    BB100 -->|"branch false"| BB128
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB107
    BB105 -->|"branch false"| BB112
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB112
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB117
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB128
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB128
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB124
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB128
    BB123 -->|"fallthrough"| BB127
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB129
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779e00 | 0x779e40 | 0 | 2 |
| 1 | 0x77a31c | 0x77a344 | 1 | 0 |
| 2 | 0x779e44 | 0x779e7c | 1 | 2 |
| 3 | 0x779e80 | 0x779e94 | 1 | 4 |
| 4 | 0x779eb4 | 0x779eb8 | 1 | 2 |
| 5 | 0x779f30 | 0x779f44 | 1 | 1 |
| 6 | 0x779ebc | 0x779ebc | 1 | 2 |
| 7 | 0x779ec0 | 0x779ed0 | 1 | 1 |
| 8 | 0x779f60 | 0x779f6c | 1 | 1 |
| 9 | 0x779f70 | 0x779f70 | 2 | 1 |
| 10 | 0x779ef4 | 0x779ef8 | 1 | 2 |
| 11 | 0x779fd8 | 0x779fe4 | 1 | 1 |
| 12 | 0x779efc | 0x779f10 | 1 | 1 |
| 13 | 0x779e98 | 0x779e9c | 1 | 2 |
| 14 | 0x779f14 | 0x779f2c | 1 | 1 |
| 15 | 0x779ea0 | 0x779ea0 | 1 | 2 |
| 16 | 0x779ea4 | 0x779eb0 | 1 | 1 |
| 17 | 0x779f48 | 0x779f5c | 1 | 1 |
| 18 | 0x779ed4 | 0x779ed8 | 1 | 2 |
| 19 | 0x779edc | 0x779ef0 | 1 | 1 |
| 20 | 0x779f74 | 0x779f7c | 5 | 2 |
| 21 | 0x779f80 | 0x779f84 | 1 | 2 |
| 22 | 0x779f88 | 0x779f8c | 1 | 2 |
| 23 | 0x779fa0 | 0x779fa0 | 1 | 2 |
| 24 | 0x77a1a4 | 0x77a1b0 | 1 | 2 |
| 25 | 0x77a1b4 | 0x77a1c0 | 1 | 1 |
| 26 | 0x779fa4 | 0x779fac | 1 | 2 |
| 27 | 0x77a1d0 | 0x77a1d4 | 1 | 1 |
| 28 | 0x779fb0 | 0x779fc0 | 1 | 1 |
| 29 | 0x779f90 | 0x779f90 | 1 | 2 |
| 30 | 0x77a17c | 0x77a180 | 1 | 2 |
| 31 | 0x779f94 | 0x779f98 | 1 | 2 |
| 32 | 0x77a184 | 0x77a18c | 2 | 1 |
| 33 | 0x77a190 | 0x77a1a0 | 3 | 1 |
| 34 | 0x779fc4 | 0x779fcc | 1 | 1 |
| 35 | 0x779fd0 | 0x779fd4 | 2 | 1 |
| 36 | 0x779fe8 | 0x779fec | 3 | 1 |
| 37 | 0x779ff0 | 0x77a000 | 3 | 2 |
| 38 | 0x77a000 | 0x77a000 | 1 | 1 |
| 39 | 0x77a004 | 0x77a02c | 7 | 2 |
| 40 | 0x77a03c | 0x77a040 | 1 | 2 |
| 41 | 0x77a060 | 0x77a064 | 1 | 1 |
| 42 | 0x77a044 | 0x77a050 | 1 | 1 |
| 43 | 0x77a068 | 0x77a074 | 2 | 1 |
| 44 | 0x77a030 | 0x77a030 | 1 | 2 |
| 45 | 0x77a054 | 0x77a054 | 1 | 1 |
| 46 | 0x77a034 | 0x77a038 | 1 | 1 |
| 47 | 0x77a058 | 0x77a05c | 2 | 1 |
| 48 | 0x77a078 | 0x77a080 | 2 | 2 |
| 49 | 0x77a084 | 0x77a088 | 1 | 2 |
| 50 | 0x77a08c | 0x77a090 | 1 | 2 |
| 51 | 0x77a0ec | 0x77a0f8 | 2 | 2 |
| 52 | 0x77a0f8 | 0x77a0f8 | 1 | 1 |
| 53 | 0x77a094 | 0x77a0d0 | 2 | 2 |
| 54 | 0x77a0d0 | 0x77a0d0 | 1 | 1 |
| 55 | 0x77a0d4 | 0x77a0e4 | 2 | 2 |
| 56 | 0x77a0e4 | 0x77a0e4 | 1 | 1 |
| 57 | 0x77a0fc | 0x77a108 | 4 | 2 |
| 58 | 0x77a114 | 0x77a114 | 1 | 2 |
| 59 | 0x77a118 | 0x77a120 | 1 | 2 |
| 60 | 0x77a140 | 0x77a140 | 2 | 2 |
| 61 | 0x77a144 | 0x77a14c | 1 | 2 |
| 62 | 0x77a150 | 0x77a150 | 1 | 2 |
| 63 | 0x77a154 | 0x77a154 | 1 | 2 |
| 64 | 0x77a158 | 0x77a158 | 1 | 2 |
| 65 | 0x77a15c | 0x77a164 | 1 | 1 |
| 66 | 0x77a124 | 0x77a124 | 1 | 2 |
| 67 | 0x77a170 | 0x77a178 | 2 | 1 |
| 68 | 0x77a128 | 0x77a128 | 1 | 2 |
| 69 | 0x77a1c4 | 0x77a1cc | 2 | 1 |
| 70 | 0x77a12c | 0x77a12c | 1 | 2 |
| 71 | 0x77a130 | 0x77a13c | 1 | 1 |
| 72 | 0x77a168 | 0x77a168 | 2 | 2 |
| 73 | 0x77a168 | 0x77a168 | 1 | 1 |
| 74 | 0x77a1d8 | 0x77a1dc | 2 | 1 |
| 75 | 0x77a1e0 | 0x77a1e0 | 3 | 1 |
| 76 | 0x77a10c | 0x77a110 | 1 | 1 |
| 77 | 0x77a1e4 | 0x77a1f0 | 6 | 2 |
| 78 | 0x77a1f0 | 0x77a1f0 | 1 | 1 |
| 79 | 0x77a1f4 | 0x77a20c | 2 | 2 |
| 80 | 0x77a220 | 0x77a23c | 1 | 2 |
| 81 | 0x77a240 | 0x77a260 | 1 | 1 |
| 82 | 0x77a210 | 0x77a21c | 1 | 1 |
| 83 | 0x77a274 | 0x77a27c | 3 | 2 |
| 84 | 0x77a280 | 0x77a284 | 1 | 2 |
| 85 | 0x77a288 | 0x77a290 | 1 | 2 |
| 86 | 0x77a294 | 0x77a298 | 1 | 2 |
| 87 | 0x77a29c | 0x77a29c | 2 | 2 |
| 88 | 0x77a2a0 | 0x77a2a4 | 1 | 2 |
| 89 | 0x77a2a8 | 0x77a2b4 | 4 | 2 |
| 90 | 0x77a2b4 | 0x77a2b4 | 1 | 1 |
| 91 | 0x77a2b4 | 0x77a2d8 | 2 | 1 |
| 92 | 0x77a348 | 0x77a354 | 2 | 2 |
| 93 | 0x77a358 | 0x77a360 | 1 | 2 |
| 94 | 0x77a364 | 0x77a374 | 2 | 2 |
| 95 | 0x77a378 | 0x77a37c | 1 | 2 |
| 96 | 0x77a460 | 0x77a460 | 3 | 2 |
| 97 | 0x77a464 | 0x77a464 | 1 | 2 |
| 98 | 0x77a468 | 0x77a46c | 1 | 2 |
| 99 | 0x77a470 | 0x77a470 | 2 | 2 |
| 100 | 0x77a474 | 0x77a478 | 1 | 2 |
| 101 | 0x77a47c | 0x77a48c | 2 | 2 |
| 102 | 0x77a48c | 0x77a48c | 1 | 1 |
| 103 | 0x77a48c | 0x77a4a4 | 2 | 2 |
| 104 | 0x77a4a8 | 0x77a4ac | 1 | 2 |
| 105 | 0x77a4b0 | 0x77a4b0 | 2 | 2 |
| 106 | 0x77a4b4 | 0x77a4b8 | 1 | 2 |
| 107 | 0x77a4bc | 0x77a4e8 | 2 | 2 |
| 108 | 0x77a4e8 | 0x77a4e8 | 1 | 1 |
| 109 | 0x77a4ec | 0x77a4f0 | 2 | 2 |
| 110 | 0x77a4f0 | 0x77a4f0 | 1 | 1 |
| 111 | 0x77a4f4 | 0x77a4fc | 2 | 1 |
| 112 | 0x77a5c0 | 0x77a5ec | 2 | 2 |
| 113 | 0x77a5ec | 0x77a5ec | 1 | 1 |
| 114 | 0x77a5f0 | 0x77a5f4 | 2 | 2 |
| 115 | 0x77a5f4 | 0x77a5f4 | 1 | 1 |
| 116 | 0x77a5f8 | 0x77a5fc | 2 | 1 |
| 117 | 0x77a2dc | 0x77a2e0 | 3 | 1 |
| 118 | 0x77a380 | 0x77a380 | 1 | 2 |
| 119 | 0x77a384 | 0x77a394 | 1 | 1 |
| 120 | 0x77a398 | 0x77a398 | 2 | 2 |
| 121 | 0x77a39c | 0x77a430 | 1 | 2 |
| 122 | 0x77a500 | 0x77a518 | 1 | 2 |
| 123 | 0x77a51c | 0x77a580 | 1 | 1 |
| 124 | 0x77a434 | 0x77a440 | 1 | 2 |
| 125 | 0x77a444 | 0x77a45c | 1 | 1 |
| 126 | 0x77a590 | 0x77a5b0 | 2 | 1 |
| 127 | 0x77a5b4 | 0x77a5bc | 2 | 1 |
| 128 | 0x77a2e4 | 0x77a310 | 7 | 1 |
| 129 | 0x77a314 | 0x77a344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 115 | **Edges:** 177

```mermaid
flowchart TD
    BB0["Block 0\n0x779e00\n0x779e43"]
    BB1["Block 1\n0x779e44\n0x779e7f"]
    BB2["Block 2\n0x779e80\n0x779e93"]
    BB3["Block 3\n0x779e94\n0x779e97"]
    BB4["Block 4\n0x779e98\n0x779e9f"]
    BB5["Block 5\n0x779ea0\n0x779ea3"]
    BB6["Block 6\n0x779ea4\n0x779eb3"]
    BB7["Block 7\n0x779eb4\n0x779ebb"]
    BB8["Block 8\n0x779ebc\n0x779ebf"]
    BB9["Block 9\n0x779ec0\n0x779ed3"]
    BB10["Block 10\n0x779ed4\n0x779edb"]
    BB11["Block 11\n0x779edc\n0x779ef3"]
    BB12["Block 12\n0x779ef4\n0x779efb"]
    BB13["Block 13\n0x779efc\n0x779f13"]
    BB14["Block 14\n0x779f14\n0x779f2f"]
    BB15["Block 15\n0x779f30\n0x779f47"]
    BB16["Block 16\n0x779f48\n0x779f5f"]
    BB17["Block 17\n0x779f60\n0x779f6f"]
    BB18["Block 18\n0x779f70\n0x779f73"]
    BB19["Block 19\n0x779f74\n0x779f7f"]
    BB20["Block 20\n0x779f80\n0x779f87"]
    BB21["Block 21\n0x779f88\n0x779f8f"]
    BB22["Block 22\n0x779f90\n0x779f93"]
    BB23["Block 23\n0x779f94\n0x779f9b"]
    BB24["Block 24\n0x779f9c\n0x779f9f"]
    BB25["Block 25\n0x779fa0\n0x779fa3"]
    BB26["Block 26\n0x779fa4\n0x779faf"]
    BB27["Block 27\n0x779fb0\n0x779fc3"]
    BB28["Block 28\n0x779fc4\n0x779fcf"]
    BB29["Block 29\n0x779fd0\n0x779fd7"]
    BB30["Block 30\n0x779fd8\n0x779fe7"]
    BB31["Block 31\n0x779fe8\n0x779fef"]
    BB32["Block 32\n0x779ff0\n0x77a003"]
    BB33["Block 33\n0x77a004\n0x77a02f"]
    BB34["Block 34\n0x77a030\n0x77a033"]
    BB35["Block 35\n0x77a034\n0x77a03b"]
    BB36["Block 36\n0x77a03c\n0x77a043"]
    BB37["Block 37\n0x77a044\n0x77a053"]
    BB38["Block 38\n0x77a054\n0x77a057"]
    BB39["Block 39\n0x77a058\n0x77a05f"]
    BB40["Block 40\n0x77a060\n0x77a067"]
    BB41["Block 41\n0x77a068\n0x77a077"]
    BB42["Block 42\n0x77a078\n0x77a083"]
    BB43["Block 43\n0x77a084\n0x77a08b"]
    BB44["Block 44\n0x77a08c\n0x77a093"]
    BB45["Block 45\n0x77a094\n0x77a0eb"]
    BB46["Block 46\n0x77a0ec\n0x77a0fb"]
    BB47["Block 47\n0x77a0fc\n0x77a10b"]
    BB48["Block 48\n0x77a10c\n0x77a113"]
    BB49["Block 49\n0x77a114\n0x77a117"]
    BB50["Block 50\n0x77a118\n0x77a123"]
    BB51["Block 51\n0x77a124\n0x77a127"]
    BB52["Block 52\n0x77a128\n0x77a12b"]
    BB53["Block 53\n0x77a12c\n0x77a12f"]
    BB54["Block 54\n0x77a130\n0x77a13f"]
    BB55["Block 55\n0x77a140\n0x77a143"]
    BB56["Block 56\n0x77a144\n0x77a14f"]
    BB57["Block 57\n0x77a150\n0x77a153"]
    BB58["Block 58\n0x77a154\n0x77a157"]
    BB59["Block 59\n0x77a158\n0x77a15b"]
    BB60["Block 60\n0x77a15c\n0x77a167"]
    BB61["Block 61\n0x77a168\n0x77a16f"]
    BB62["Block 62\n0x77a170\n0x77a17b"]
    BB63["Block 63\n0x77a17c\n0x77a183"]
    BB64["Block 64\n0x77a184\n0x77a18f"]
    BB65["Block 65\n0x77a190\n0x77a1a3"]
    BB66["Block 66\n0x77a1a4\n0x77a1b3"]
    BB67["Block 67\n0x77a1b4\n0x77a1c3"]
    BB68["Block 68\n0x77a1c4\n0x77a1cf"]
    BB69["Block 69\n0x77a1d0\n0x77a1d7"]
    BB70["Block 70\n0x77a1d8\n0x77a1df"]
    BB71["Block 71\n0x77a1e0\n0x77a1e3"]
    BB72["Block 72\n0x77a1e4\n0x77a20f"]
    BB73["Block 73\n0x77a210\n0x77a21f"]
    BB74["Block 74\n0x77a220\n0x77a23f"]
    BB75["Block 75\n0x77a240\n0x77a263"]
    BB76["Block 76\n0x77a264\n0x77a26f"]
    BB77["Block 77\n0x77a270\n0x77a273"]
    BB78["Block 78\n0x77a274\n0x77a27f"]
    BB79["Block 79\n0x77a280\n0x77a287"]
    BB80["Block 80\n0x77a288\n0x77a293"]
    BB81["Block 81\n0x77a294\n0x77a29b"]
    BB82["Block 82\n0x77a29c\n0x77a29f"]
    BB83["Block 83\n0x77a2a0\n0x77a2a7"]
    BB84["Block 84\n0x77a2a8\n0x77a2db"]
    BB85["Block 85\n0x77a2dc\n0x77a2e3"]
    BB86["Block 86\n0x77a2e4\n0x77a313"]
    BB87["Block 87\n0x77a314\n0x77a31b"]
    BB88["Block 88\n0x77a31c\n0x77a347"]
    BB89["Block 89\n0x77a348\n0x77a357"]
    BB90["Block 90\n0x77a358\n0x77a363"]
    BB91["Block 91\n0x77a364\n0x77a377"]
    BB92["Block 92\n0x77a378\n0x77a37f"]
    BB93["Block 93\n0x77a380\n0x77a383"]
    BB94["Block 94\n0x77a384\n0x77a397"]
    BB95["Block 95\n0x77a398\n0x77a39b"]
    BB96["Block 96\n0x77a39c\n0x77a433"]
    BB97["Block 97\n0x77a434\n0x77a443"]
    BB98["Block 98\n0x77a444\n0x77a45f"]
    BB99["Block 99\n0x77a460\n0x77a463"]
    BB100["Block 100\n0x77a464\n0x77a467"]
    BB101["Block 101\n0x77a468\n0x77a46f"]
    BB102["Block 102\n0x77a470\n0x77a473"]
    BB103["Block 103\n0x77a474\n0x77a47b"]
    BB104["Block 104\n0x77a47c\n0x77a4a7"]
    BB105["Block 105\n0x77a4a8\n0x77a4af"]
    BB106["Block 106\n0x77a4b0\n0x77a4b3"]
    BB107["Block 107\n0x77a4b4\n0x77a4bb"]
    BB108["Block 108\n0x77a4bc\n0x77a4ff"]
    BB109["Block 109\n0x77a500\n0x77a51b"]
    BB110["Block 110\n0x77a51c\n0x77a583"]
    BB111["Block 111\n0x77a584\n0x77a58f"]
    BB112["Block 112\n0x77a590\n0x77a5b3"]
    BB113["Block 113\n0x77a5b4\n0x77a5bf"]
    BB114["Block 114\n0x77a5c0\n0x77a5ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB88
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB87
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB29
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB31
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB63
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB64
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB65
    BB25 -->|"CONDITIONAL JUMP"| BB66
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB69
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB72
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB62
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB68
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"CONDITIONAL JUMP"| BB72
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB72
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB68
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB70
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB72
    BB62 -->|"UNCONDITIONAL JUMP"| BB71
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB33
    BB66 -->|"CONDITIONAL JUMP"| BB33
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB33
    BB68 -->|"UNCONDITIONAL JUMP"| BB71
    BB69 -->|"UNCONDITIONAL JUMP"| BB33
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB77
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB84
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB84
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB89
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB99
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB99
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB86
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB109
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB111
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB112
    BB99 -->|"CONDITIONAL JUMP"| BB86
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB86
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB86
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB114
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB114
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB85
    BB109 -->|"CONDITIONAL JUMP"| BB86
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB86
    BB114 -->|"UNCONDITIONAL JUMP"| BB85
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779e00 | 0x779e43 | 17 |
| 1 | 0x779e44 | 0x779e7f | 15 |
| 2 | 0x779e80 | 0x779e93 | 5 |
| 3 | 0x779e94 | 0x779e97 | 1 |
| 4 | 0x779e98 | 0x779e9f | 2 |
| 5 | 0x779ea0 | 0x779ea3 | 1 |
| 6 | 0x779ea4 | 0x779eb3 | 4 |
| 7 | 0x779eb4 | 0x779ebb | 2 |
| 8 | 0x779ebc | 0x779ebf | 1 |
| 9 | 0x779ec0 | 0x779ed3 | 5 |
| 10 | 0x779ed4 | 0x779edb | 2 |
| 11 | 0x779edc | 0x779ef3 | 6 |
| 12 | 0x779ef4 | 0x779efb | 2 |
| 13 | 0x779efc | 0x779f13 | 6 |
| 14 | 0x779f14 | 0x779f2f | 7 |
| 15 | 0x779f30 | 0x779f47 | 6 |
| 16 | 0x779f48 | 0x779f5f | 6 |
| 17 | 0x779f60 | 0x779f6f | 4 |
| 18 | 0x779f70 | 0x779f73 | 1 |
| 19 | 0x779f74 | 0x779f7f | 3 |
| 20 | 0x779f80 | 0x779f87 | 2 |
| 21 | 0x779f88 | 0x779f8f | 2 |
| 22 | 0x779f90 | 0x779f93 | 1 |
| 23 | 0x779f94 | 0x779f9b | 2 |
| 24 | 0x779f9c | 0x779f9f | 1 |
| 25 | 0x779fa0 | 0x779fa3 | 1 |
| 26 | 0x779fa4 | 0x779faf | 3 |
| 27 | 0x779fb0 | 0x779fc3 | 5 |
| 28 | 0x779fc4 | 0x779fcf | 3 |
| 29 | 0x779fd0 | 0x779fd7 | 2 |
| 30 | 0x779fd8 | 0x779fe7 | 4 |
| 31 | 0x779fe8 | 0x779fef | 2 |
| 32 | 0x779ff0 | 0x77a003 | 5 |
| 33 | 0x77a004 | 0x77a02f | 11 |
| 34 | 0x77a030 | 0x77a033 | 1 |
| 35 | 0x77a034 | 0x77a03b | 2 |
| 36 | 0x77a03c | 0x77a043 | 2 |
| 37 | 0x77a044 | 0x77a053 | 4 |
| 38 | 0x77a054 | 0x77a057 | 1 |
| 39 | 0x77a058 | 0x77a05f | 2 |
| 40 | 0x77a060 | 0x77a067 | 2 |
| 41 | 0x77a068 | 0x77a077 | 4 |
| 42 | 0x77a078 | 0x77a083 | 3 |
| 43 | 0x77a084 | 0x77a08b | 2 |
| 44 | 0x77a08c | 0x77a093 | 2 |
| 45 | 0x77a094 | 0x77a0eb | 22 |
| 46 | 0x77a0ec | 0x77a0fb | 4 |
| 47 | 0x77a0fc | 0x77a10b | 4 |
| 48 | 0x77a10c | 0x77a113 | 2 |
| 49 | 0x77a114 | 0x77a117 | 1 |
| 50 | 0x77a118 | 0x77a123 | 3 |
| 51 | 0x77a124 | 0x77a127 | 1 |
| 52 | 0x77a128 | 0x77a12b | 1 |
| 53 | 0x77a12c | 0x77a12f | 1 |
| 54 | 0x77a130 | 0x77a13f | 4 |
| 55 | 0x77a140 | 0x77a143 | 1 |
| 56 | 0x77a144 | 0x77a14f | 3 |
| 57 | 0x77a150 | 0x77a153 | 1 |
| 58 | 0x77a154 | 0x77a157 | 1 |
| 59 | 0x77a158 | 0x77a15b | 1 |
| 60 | 0x77a15c | 0x77a167 | 3 |
| 61 | 0x77a168 | 0x77a16f | 2 |
| 62 | 0x77a170 | 0x77a17b | 3 |
| 63 | 0x77a17c | 0x77a183 | 2 |
| 64 | 0x77a184 | 0x77a18f | 3 |
| 65 | 0x77a190 | 0x77a1a3 | 5 |
| 66 | 0x77a1a4 | 0x77a1b3 | 4 |
| 67 | 0x77a1b4 | 0x77a1c3 | 4 |
| 68 | 0x77a1c4 | 0x77a1cf | 3 |
| 69 | 0x77a1d0 | 0x77a1d7 | 2 |
| 70 | 0x77a1d8 | 0x77a1df | 2 |
| 71 | 0x77a1e0 | 0x77a1e3 | 1 |
| 72 | 0x77a1e4 | 0x77a20f | 11 |
| 73 | 0x77a210 | 0x77a21f | 4 |
| 74 | 0x77a220 | 0x77a23f | 8 |
| 75 | 0x77a240 | 0x77a263 | 9 |
| 76 | 0x77a264 | 0x77a26f | 3 |
| 77 | 0x77a270 | 0x77a273 | 1 |
| 78 | 0x77a274 | 0x77a27f | 3 |
| 79 | 0x77a280 | 0x77a287 | 2 |
| 80 | 0x77a288 | 0x77a293 | 3 |
| 81 | 0x77a294 | 0x77a29b | 2 |
| 82 | 0x77a29c | 0x77a29f | 1 |
| 83 | 0x77a2a0 | 0x77a2a7 | 2 |
| 84 | 0x77a2a8 | 0x77a2db | 13 |
| 85 | 0x77a2dc | 0x77a2e3 | 2 |
| 86 | 0x77a2e4 | 0x77a313 | 12 |
| 87 | 0x77a314 | 0x77a31b | 2 |
| 88 | 0x77a31c | 0x77a347 | 11 |
| 89 | 0x77a348 | 0x77a357 | 4 |
| 90 | 0x77a358 | 0x77a363 | 3 |
| 91 | 0x77a364 | 0x77a377 | 5 |
| 92 | 0x77a378 | 0x77a37f | 2 |
| 93 | 0x77a380 | 0x77a383 | 1 |
| 94 | 0x77a384 | 0x77a397 | 5 |
| 95 | 0x77a398 | 0x77a39b | 1 |
| 96 | 0x77a39c | 0x77a433 | 38 |
| 97 | 0x77a434 | 0x77a443 | 4 |
| 98 | 0x77a444 | 0x77a45f | 7 |
| 99 | 0x77a460 | 0x77a463 | 1 |
| 100 | 0x77a464 | 0x77a467 | 1 |
| 101 | 0x77a468 | 0x77a46f | 2 |
| 102 | 0x77a470 | 0x77a473 | 1 |
| 103 | 0x77a474 | 0x77a47b | 2 |
| 104 | 0x77a47c | 0x77a4a7 | 11 |
| 105 | 0x77a4a8 | 0x77a4af | 2 |
| 106 | 0x77a4b0 | 0x77a4b3 | 1 |
| 107 | 0x77a4b4 | 0x77a4bb | 2 |
| 108 | 0x77a4bc | 0x77a4ff | 17 |
| 109 | 0x77a500 | 0x77a51b | 7 |
| 110 | 0x77a51c | 0x77a583 | 26 |
| 111 | 0x77a584 | 0x77a58f | 3 |
| 112 | 0x77a590 | 0x77a5b3 | 9 |
| 113 | 0x77a5b4 | 0x77a5bf | 3 |
| 114 | 0x77a5c0 | 0x77a5ff | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 3 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 3 | 18 |
| 18 | 19 |
| 3 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 22 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 29 | 33 |
| 18 | 34 |
| 3 | 35 |
| 3 | 36 |
| 3 | 37 |
| 37 | 38 |
| 3 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 39 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 39 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 48 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 59 | 66 |
| 58 | 67 |
| 66 | 68 |
| 58 | 69 |
| 68 | 70 |
| 70 | 71 |
| 58 | 74 |
| 58 | 75 |
| 57 | 76 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 79 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 83 | 89 |
| 87 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 92 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 99 | 101 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 103 | 107 |
| 107 | 108 |
| 107 | 109 |
| 109 | 110 |
| 109 | 111 |
| 105 | 112 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 114 | 116 |
| 95 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 121 | 124 |
| 124 | 125 |
| 124 | 126 |
| 121 | 127 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 4 | 0..3 | 18, 13, 10, 4 | out_edges=4 |
| jump_table_candidate | 3 | 0x779e94 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | nWheelIndex | typedef int32 sdword |
| parameter | nOptionFlags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x325700, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31c9b0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x322020, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| call_arg | callee: (ram, 0x3272f0, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateWheelMatrix["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> UpdateWheelMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateWheelMatrix
    CRGBA_callee["CRGBA"]
    UpdateWheelMatrix -->|"call"| CRGBA_callee
    Attach_callee["Attach"]
    UpdateWheelMatrix -->|"call"| Attach_callee
    SetScale_callee["SetScale"]
    UpdateWheelMatrix -->|"call"| SetScale_callee
    GetWheelStatus_callee["GetWheelStatus"]
    UpdateWheelMatrix -->|"call"| GetWheelStatus_callee
    sinf_callee["sinf"]
    UpdateWheelMatrix -->|"call"| sinf_callee
    Rotate_callee["Rotate"]
    UpdateWheelMatrix -->|"call"| Rotate_callee
    atan2f_callee["atan2f"]
    UpdateWheelMatrix -->|"call"| atan2f_callee
    RotateY_callee["RotateY"]
    UpdateWheelMatrix -->|"call"| RotateY_callee
    UpdateRW_callee["UpdateRW"]
    UpdateWheelMatrix -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    UpdateWheelMatrix -->|"call"| _CMatrix_callee
    RotateY_callee["RotateY"]
    UpdateWheelMatrix -->|"call"| RotateY_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    UpdateWheelMatrix -->|"call"| FxPrtMult_c_callee
    IsWater_callee["IsWater"]
    UpdateWheelMatrix -->|"call"| IsWater_callee
    asinf_callee["asinf"]
    UpdateWheelMatrix -->|"call"| asinf_callee
    IsSand_callee["IsSand"]
    UpdateWheelMatrix -->|"call"| IsSand_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    UpdateWheelMatrix -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    UpdateWheelMatrix -->|"call"| AddParticle_callee
    asinf_callee["asinf"]
    UpdateWheelMatrix -->|"call"| asinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateWheelMatrix` | `CAutomobile` | `0x31c5f0` |
| `PreRender` | `CAutomobile` | `0x77a600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x779e70` | No | Yes | CRGBA |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77a014` | No | Yes | Attach |
| `SetScale` | `CMatrix` | `0x325700` | `0x77a200` | No | Yes | SetScale |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x77a228` | No | Yes | GetWheelStatus |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x77a244` | No | Yes | sinf |
| `Rotate` | `CMatrix` | `0x31c9b0` | `0x77a274` | No | Yes | Rotate |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x77a2d8` | No | Yes | atan2f |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x77a2e0` | No | Yes | RotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x77a310` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77a318` | No | Yes | ~CMatrix |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x77a394` | No | Yes | RotateY |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x77a3cc` | No | Yes | FxPrtMult_c |
| `IsWater` | `SurfaceInfos_c` | `0x322020` | `0x77a428` | No | Yes | IsWater |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x77a4f4` | No | Yes | asinf |
| `IsSand` | `SurfaceInfos_c` | `0x3272f0` | `0x77a510` | No | Yes | IsSand |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x77a54c` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x77a5b8` | No | Yes | AddParticle |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x77a5f8` | No | Yes | asinf |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3a8` | — | — | DATA | No | Yes |
| `0x31c5fc` | CAutomobile::UpdateWheelMatrix | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a48` | — | — | INDIRECTION | No | Yes |
| `0x902eb8` | — | — | DATA | No | Yes |
| `0x77b4f4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b504` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b514` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b524` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b53c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b554` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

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
