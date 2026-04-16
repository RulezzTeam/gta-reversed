# Function: `Interpolate`

> **Qualified Name:** `CColourSet::Interpolate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6023e8` |
| **Signature** | `void Interpolate(CColourSet * this, CColourSet * pSet1, CColourSet * pSet2, float Mult1, float Mult2, bool bSkipSky)` |
| **Return Type** | `void` |
| **Namespace** | `CColourSet` |
| **Class** | `CColourSet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 445 |
| **Body Range** | `0x6023e8` .. `0x602adb` |

## Function Metadata

**Comment:**

TimeCycle.cpp:364
DWARF DIE: aaad7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Interpolate(CColourSet * this, CColourSet * pSet1, CColourSet * pSet2, float Mult1, float Mult2, bool bSkipSky)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6023e8
 * Qualified namespace: CColourSet
 * Class / struct (namespace): CColourSet
 * Signature: void Interpolate(CColourSet * this, CColourSet * pSet1, CColourSet * pSet2, float Mult1, float Mult2, bool bSkipSky)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CColourSet * | CColourSet
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TimeCycle.cpp:364
   DWARF DIE: aaad7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Interpolate(CColourSet * this, CColourSet * pSet1, CColourSet *
   pSet2, float Mult1, float Mult2, bool bSkipSky) */

void __thiscall
CColourSet::Interpolate
          (CColourSet *this,CColourSet *pSet1,CColourSet *pSet2,float Mult1,float Mult2,
          bool bSkipSky)

{
  float fVar1;
  bool bVar2;
  CVehicle *pCVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float maxClip@[???]
                       Unresolved local var: bool inPlane@[???] */
  if (!bSkipSky) {
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSkyTopRed);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSkyTopRed);
    this->m_nSkyTopRed = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSkyTopGreen);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSkyTopGreen);
    this->m_nSkyTopGreen = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSkyTopBlue);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSkyTopBlue);
    this->m_nSkyTopBlue = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSkyBottomRed);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSkyBottomRed);
    this->m_nSkyBottomRed = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSkyBottomGreen);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSkyBottomGreen);
    this->m_nSkyBottomGreen = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSkyBottomBlue);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSkyBottomBlue);
    this->m_nSkyBottomBlue = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSunCoreRed);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSunCoreRed);
    this->m_nSunCoreRed = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSunCoreGreen);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSunCoreGreen);
    this->m_nSunCoreGreen = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSunCoreBlue);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSunCoreBlue);
    this->m_nSunCoreBlue = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSunCoronaRed);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSunCoronaRed);
    this->m_nSunCoronaRed = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSunCoronaGreen);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSunCoronaGreen);
    this->m_nSunCoronaGreen = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nSunCoronaBlue);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nSunCoronaBlue);
    this->m_nSunCoronaBlue = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    this->m_fSunSize = pSet2->m_fSunSize * Mult2 + Mult1 * pSet1->m_fSunSize;
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nLowCloudsRed);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nLowCloudsRed);
    this->m_nLowCloudsRed = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nLowCloudsGreen);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nLowCloudsGreen);
    this->m_nLowCloudsGreen = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nLowCloudsBlue);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nLowCloudsBlue);
    this->m_nLowCloudsBlue = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nFluffyCloudsBottomRed);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nFluffyCloudsBottomRed);
    this->m_nFluffyCloudsBottomRed = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nFluffyCloudsBottomGreen);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nFluffyCloudsBottomGreen);
    this->m_nFluffyCloudsBottomGreen = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nFluffyCloudsBottomBlue);
    fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nFluffyCloudsBottomBlue);
    this->m_nFluffyCloudsBottomBlue = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
  }
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fAmbientRed = pSet2->m_fAmbientRed * Mult2 + Mult1 * pSet1->m_fAmbientRed;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fAmbientGreen = pSet2->m_fAmbientGreen * Mult2 + Mult1 * pSet1->m_fAmbientGreen;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fAmbientBlue = pSet2->m_fAmbientBlue * Mult2 + Mult1 * pSet1->m_fAmbientBlue;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fAmbientRed_Obj = pSet2->m_fAmbientRed_Obj * Mult2 + Mult1 * pSet1->m_fAmbientRed_Obj;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fAmbientGreen_Obj =
       pSet2->m_fAmbientGreen_Obj * Mult2 + Mult1 * pSet1->m_fAmbientGreen_Obj;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fAmbientBlue_Obj = pSet2->m_fAmbientBlue_Obj * Mult2 + Mult1 * pSet1->m_fAmbientBlue_Obj;
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fSpriteSize = pSet2->m_fSpriteSize * Mult2 + Mult1 * pSet1->m_fSpriteSize;
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fSpriteBrightness =
       pSet2->m_fSpriteBrightness * Mult2 + Mult1 * pSet1->m_fSpriteBrightness;
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_nShadowStrength =
       (Int16)(int)((float)(int)pSet2->m_nShadowStrength * Mult2 +
                   Mult1 * (float)(int)pSet1->m_nShadowStrength);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_nLightShadowStrength =
       (Int16)(int)((float)(int)pSet2->m_nLightShadowStrength * Mult2 +
                   Mult1 * (float)(int)pSet1->m_nLightShadowStrength);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_nPoleShadowStrength =
       (Int16)(int)((float)(int)pSet2->m_nPoleShadowStrength * Mult2 +
                   Mult1 * (float)(int)pSet1->m_nPoleShadowStrength);
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fFarClip = pSet2->m_fFarClip * Mult2 + Mult1 * pSet1->m_fFarClip;
  pCVar3 = FindPlayerVehicle(-1,false);
  if (pCVar3 == (CVehicle *)0x0) {
    bVar2 = false;
  }
  else {
    pCVar3 = FindPlayerVehicle(-1,false);
    if (pCVar3->m_vehicleType == 4) {
      bVar2 = true;
    }
    else {
      pCVar3 = FindPlayerVehicle(-1,false);
      bVar2 = pCVar3->m_vehicleType == 3;
    }
  }
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((RQCaps[5] == false && RQCaps[4] == false) && RQCaps[0xe] == false) {
    if (!(bool)(bVar2 | 0 < MobileSettings::settings[0].value)) goto LAB_00602864;
    bVar2 = MobileSettings::settings[0].value == 2;
    if (MobileSettings::settings[0].value < 2) {
      uVar5 = 0x4000;
      uVar6 = 0x441c;
      goto LAB_00602880;
    }
    puVar4 = &DAT_00852864;
  }
  else {
    if (!(bool)(bVar2 | 1 < MobileSettings::settings[0].value)) {
LAB_00602864:
      uVar5 = 0;
      uVar6 = 0x43e1;
      goto LAB_00602880;
    }
    bVar2 = MobileSettings::settings[0].value < 3;
    puVar4 = &DAT_0085285c;
  }
  uVar5 = (undefined2)*(undefined4 *)(puVar4 + (ulong)bVar2 * 4);
  uVar6 = (undefined2)((uint)*(undefined4 *)(puVar4 + (ulong)bVar2 * 4) >> 0x10);
LAB_00602880:
  fVar1 = (float)NEON_fminnm(this->m_fFarClip,CONCAT22(uVar6,uVar5));
  this->m_fFarClip = fVar1;
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fFogStart = pSet2->m_fFogStart * Mult2 + Mult1 * pSet1->m_fFogStart;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx1Red = pSet2->m_fPostFx1Red * Mult2 + Mult1 * pSet1->m_fPostFx1Red;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx1Green = pSet2->m_fPostFx1Green * Mult2 + Mult1 * pSet1->m_fPostFx1Green;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx1Blue = pSet2->m_fPostFx1Blue * Mult2 + Mult1 * pSet1->m_fPostFx1Blue;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx1Alpha = pSet2->m_fPostFx1Alpha * Mult2 + Mult1 * pSet1->m_fPostFx1Alpha;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx2Red = pSet2->m_fPostFx2Red * Mult2 + Mult1 * pSet1->m_fPostFx2Red;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx2Green = pSet2->m_fPostFx2Green * Mult2 + Mult1 * pSet1->m_fPostFx2Green;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx2Blue = pSet2->m_fPostFx2Blue * Mult2 + Mult1 * pSet1->m_fPostFx2Blue;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fPostFx2Alpha = pSet2->m_fPostFx2Alpha * Mult2 + Mult1 * pSet1->m_fPostFx2Alpha;
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fLightsOnGroundBrightness =
       pSet2->m_fLightsOnGroundBrightness * Mult2 + Mult1 * pSet1->m_fLightsOnGroundBrightness;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fCloudAlpha = pSet2->m_fCloudAlpha * Mult2 + Mult1 * pSet1->m_fCloudAlpha;
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_nHighLightMinIntensity =
       (int)((float)pSet2->m_nHighLightMinIntensity * Mult2 +
            Mult1 * (float)pSet1->m_nHighLightMinIntensity);
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
  fVar7 = (float)NEON_ucvtf((uint)pSet2->m_nWaterFogAlpha);
  fVar1 = (float)NEON_ucvtf((uint)pSet1->m_nWaterFogAlpha);
  this->m_nWaterFogAlpha = (uint16)(int)(fVar7 * Mult2 + Mult1 * fVar1);
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fDirectionalLightMultiplier =
       pSet2->m_fDirectionalLightMultiplier * Mult2 + Mult1 * pSet1->m_fDirectionalLightMultiplier;
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  this->m_fLODMultiplier = pSet2->m_fLODMultiplier * Mult2 + Mult1 * pSet1->m_fLODMultiplier;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fWaterRed = pSet2->m_fWaterRed * Mult2 + Mult1 * pSet1->m_fWaterRed;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fWaterGreen = pSet2->m_fWaterGreen * Mult2 + Mult1 * pSet1->m_fWaterGreen;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fWaterBlue = pSet2->m_fWaterBlue * Mult2 + Mult1 * pSet1->m_fWaterBlue;
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
  this->m_fWaterAlpha = pSet2->m_fWaterAlpha * Mult2 + Mult1 * pSet1->m_fWaterAlpha;
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
  fVar9 = (pSet2->m_vRedGrade).field_0.arr[1];
  fVar10 = (pSet2->m_vRedGrade).field_0.arr[2];
  fVar11 = (pSet2->m_vRedGrade).field_0.arr[3];
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
  fVar1 = (pSet1->m_vRedGrade).field_0.arr[1];
  fVar7 = (pSet1->m_vRedGrade).field_0.arr[2];
  fVar8 = (pSet1->m_vRedGrade).field_0.arr[3];
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
  (this->m_vRedGrade).field_0.arr[0] =
       (pSet2->m_vRedGrade).field_0.arr[0] * Mult2 + Mult1 * (pSet1->m_vRedGrade).field_0.arr[0];
  (this->m_vRedGrade).field_0.arr[1] = fVar9 * Mult2 + Mult1 * fVar1;
  (this->m_vRedGrade).field_0.arr[2] = fVar10 * Mult2 + Mult1 * fVar7;
  (this->m_vRedGrade).field_0.arr[3] = fVar11 * Mult2 + Mult1 * fVar8;
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
  fVar9 = (pSet2->m_vGreenGrade).field_0.arr[1];
  fVar10 = (pSet2->m_vGreenGrade).field_0.arr[2];
  fVar11 = (pSet2->m_vGreenGrade).field_0.arr[3];
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
  fVar1 = (pSet1->m_vGreenGrade).field_0.arr[1];
  fVar7 = (pSet1->m_vGreenGrade).field_0.arr[2];
  fVar8 = (pSet1->m_vGreenGrade).field_0.arr[3];
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
  (this->m_vGreenGrade).field_0.arr[0] =
       (pSet2->m_vGreenGrade).field_0.arr[0] * Mult2 + Mult1 * (pSet1->m_vGreenGrade).field_0.arr[0]
  ;
  (this->m_vGreenGrade).field_0.arr[1] = fVar9 * Mult2 + Mult1 * fVar1;
  (this->m_vGreenGrade).field_0.arr[2] = fVar10 * Mult2 + Mult1 * fVar7;
  (this->m_vGreenGrade).field_0.arr[3] = fVar11 * Mult2 + Mult1 * fVar8;
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
  fVar9 = (pSet2->m_vBlueGrade).field_0.arr[1];
  fVar10 = (pSet2->m_vBlueGrade).field_0.arr[2];
  fVar11 = (pSet2->m_vBlueGrade).field_0.arr[3];
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
  fVar1 = (pSet1->m_vBlueGrade).field_0.arr[1];
  fVar7 = (pSet1->m_vBlueGrade).field_0.arr[2];
  fVar8 = (pSet1->m_vBlueGrade).field_0.arr[3];
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
  (this->m_vBlueGrade).field_0.arr[0] =
       (pSet2->m_vBlueGrade).field_0.arr[0] * Mult2 + Mult1 * (pSet1->m_vBlueGrade).field_0.arr[0];
  (this->m_vBlueGrade).field_0.arr[1] = fVar9 * Mult2 + Mult1 * fVar1;
  (this->m_vBlueGrade).field_0.arr[2] = fVar10 * Mult2 + Mult1 * fVar7;
  (this->m_vBlueGrade).field_0.arr[3] = fVar11 * Mult2 + Mult1 * fVar8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x602410` | **CBRANCH** | `` | `(ram, 0x602668, 1), (unique, 0x1000094b, 1)` | Conditional branch based on boolean condition |
| 1 | `0x602410` | **BOOL_NEGATE** | `(unique, 0x1000094b, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 2 | `0x602414` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x602414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x602418` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x602418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60241c` | **CALLOTHER** | `(unique, 0x100012f0, 4)` | `(const, 0x10a, 4), (unique, 0x1000057b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x60241c` | **INT_ZEXT** | `(unique, 0x1000057b, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x60241c` | **CAST** | `(unique, 0x10000747, 4)` | `(unique, 0x100012f0, 4)` | Type cast without changing bit representation |
| 9 | `0x602420` | **CALLOTHER** | `(unique, 0x100012f4, 4)` | `(const, 0x10a, 4), (unique, 0x1000001b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x602420` | **INT_ZEXT** | `(unique, 0x1000001b, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x602420` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x100012f4, 4)` | Type cast without changing bit representation |
| 12 | `0x602424` | **FLOAT_MULT** | `(unique, 0x1000074b, 4)` | `(unique, 0x10000747, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x602428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002c3, 4)` | Floating-point multiplication |
| 14 | `0x602428` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x1000074b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x60242c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002c7, 4)` | P-code operation |
| 16 | `0x602430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 17 | `0x602430` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x602430` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x602430` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x602430` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x602430` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x602430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x602434` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x602434` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x602438` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x602438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60243c` | **CALLOTHER** | `(unique, 0x100012f8, 4)` | `(const, 0x10a, 4), (unique, 0x10000587, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x60243c` | **INT_ZEXT** | `(unique, 0x10000587, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x60243c` | **CAST** | `(unique, 0x1000074f, 4)` | `(unique, 0x100012f8, 4)` | Type cast without changing bit representation |
| 30 | `0x602440` | **CALLOTHER** | `(unique, 0x100012fc, 4)` | `(const, 0x10a, 4), (unique, 0x10000027, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x602440` | **INT_ZEXT** | `(unique, 0x10000027, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x602440` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x100012fc, 4)` | Type cast without changing bit representation |
| 33 | `0x602444` | **FLOAT_MULT** | `(unique, 0x10000753, 4)` | `(unique, 0x1000074f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x602448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002cb, 4)` | Floating-point multiplication |
| 35 | `0x602448` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x10000753, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x60244c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002cf, 4)` | P-code operation |
| 37 | `0x602450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 38 | `0x602450` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x602450` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x602450` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x602450` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x602450` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x602450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x602454` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x602454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x602458` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x602458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60245c` | **CALLOTHER** | `(unique, 0x10001300, 4)` | `(const, 0x10a, 4), (unique, 0x10000593, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x60245c` | **INT_ZEXT** | `(unique, 0x10000593, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x60245c` | **CAST** | `(unique, 0x10000757, 4)` | `(unique, 0x10001300, 4)` | Type cast without changing bit representation |
| 51 | `0x602460` | **CALLOTHER** | `(unique, 0x10001304, 4)` | `(const, 0x10a, 4), (unique, 0x10000033, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x602460` | **INT_ZEXT** | `(unique, 0x10000033, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x602460` | **CAST** | `(unique, 0x100002d3, 4)` | `(unique, 0x10001304, 4)` | Type cast without changing bit representation |
| 54 | `0x602464` | **FLOAT_MULT** | `(unique, 0x1000075b, 4)` | `(unique, 0x10000757, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x602468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002d3, 4)` | Floating-point multiplication |
| 56 | `0x602468` | **FLOAT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x1000075b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x60246c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002d7, 4)` | P-code operation |
| 58 | `0x602470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 59 | `0x602470` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x602470` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x602470` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x602470` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x602470` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x602470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x602474` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x602474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x602478` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x602478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60247c` | **CALLOTHER** | `(unique, 0x10001308, 4)` | `(const, 0x10a, 4), (unique, 0x1000059f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x60247c` | **INT_ZEXT** | `(unique, 0x1000059f, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x60247c` | **CAST** | `(unique, 0x1000075f, 4)` | `(unique, 0x10001308, 4)` | Type cast without changing bit representation |
| 72 | `0x602480` | **CALLOTHER** | `(unique, 0x1000130c, 4)` | `(const, 0x10a, 4), (unique, 0x1000003f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x602480` | **INT_ZEXT** | `(unique, 0x1000003f, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x602480` | **CAST** | `(unique, 0x100002db, 4)` | `(unique, 0x1000130c, 4)` | Type cast without changing bit representation |
| 75 | `0x602484` | **FLOAT_MULT** | `(unique, 0x10000763, 4)` | `(unique, 0x1000075f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x602488` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002db, 4)` | Floating-point multiplication |
| 77 | `0x602488` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x10000763, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x60248c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002df, 4)` | P-code operation |
| 79 | `0x602490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 80 | `0x602490` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x602490` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x602490` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x602490` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x602490` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x602490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x602494` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x602494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x602498` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x602498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x60249c` | **CALLOTHER** | `(unique, 0x10001310, 4)` | `(const, 0x10a, 4), (unique, 0x100005ab, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x60249c` | **INT_ZEXT** | `(unique, 0x100005ab, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x60249c` | **CAST** | `(unique, 0x10000767, 4)` | `(unique, 0x10001310, 4)` | Type cast without changing bit representation |
| 93 | `0x6024a0` | **CALLOTHER** | `(unique, 0x10001314, 4)` | `(const, 0x10a, 4), (unique, 0x1000004b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 94 | `0x6024a0` | **INT_ZEXT** | `(unique, 0x1000004b, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x6024a0` | **CAST** | `(unique, 0x100002e3, 4)` | `(unique, 0x10001314, 4)` | Type cast without changing bit representation |
| 96 | `0x6024a4` | **FLOAT_MULT** | `(unique, 0x1000076b, 4)` | `(unique, 0x10000767, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 97 | `0x6024a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002e3, 4)` | Floating-point multiplication |
| 98 | `0x6024a8` | **FLOAT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x1000076b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x6024ac` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002e7, 4)` | P-code operation |
| 100 | `0x6024b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 101 | `0x6024b0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x6024b0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6024b0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6024b0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6024b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6024b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6024b4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x6024b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6024b8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x6024b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6024bc` | **CALLOTHER** | `(unique, 0x10001318, 4)` | `(const, 0x10a, 4), (unique, 0x100005b7, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x6024bc` | **INT_ZEXT** | `(unique, 0x100005b7, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x6024bc` | **CAST** | `(unique, 0x1000076f, 4)` | `(unique, 0x10001318, 4)` | Type cast without changing bit representation |
| 114 | `0x6024c0` | **CALLOTHER** | `(unique, 0x1000131c, 4)` | `(const, 0x10a, 4), (unique, 0x10000057, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x6024c0` | **INT_ZEXT** | `(unique, 0x10000057, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x6024c0` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x1000131c, 4)` | Type cast without changing bit representation |
| 117 | `0x6024c4` | **FLOAT_MULT** | `(unique, 0x10000773, 4)` | `(unique, 0x1000076f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x6024c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002eb, 4)` | Floating-point multiplication |
| 119 | `0x6024c8` | **FLOAT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x10000773, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x6024cc` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002ef, 4)` | P-code operation |
| 121 | `0x6024d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 122 | `0x6024d0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x6024d0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6024d0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6024d0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6024d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6024d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6024d4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x6024d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6024d8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x6024d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6024dc` | **CALLOTHER** | `(unique, 0x10001320, 4)` | `(const, 0x10a, 4), (unique, 0x100005c3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x6024dc` | **INT_ZEXT** | `(unique, 0x100005c3, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6024dc` | **CAST** | `(unique, 0x10000777, 4)` | `(unique, 0x10001320, 4)` | Type cast without changing bit representation |
| 135 | `0x6024e0` | **CALLOTHER** | `(unique, 0x10001324, 4)` | `(const, 0x10a, 4), (unique, 0x10000063, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 136 | `0x6024e0` | **INT_ZEXT** | `(unique, 0x10000063, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 137 | `0x6024e0` | **CAST** | `(unique, 0x100002f3, 4)` | `(unique, 0x10001324, 4)` | Type cast without changing bit representation |
| 138 | `0x6024e4` | **FLOAT_MULT** | `(unique, 0x1000077b, 4)` | `(unique, 0x10000777, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x6024e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002f3, 4)` | Floating-point multiplication |
| 140 | `0x6024e8` | **FLOAT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x1000077b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x6024ec` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002f7, 4)` | P-code operation |
| 142 | `0x6024f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 143 | `0x6024f0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x6024f0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6024f0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6024f0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6024f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6024f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6024f4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x6024f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6024f8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x6024f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6024fc` | **CALLOTHER** | `(unique, 0x10001328, 4)` | `(const, 0x10a, 4), (unique, 0x100005cf, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x6024fc` | **INT_ZEXT** | `(unique, 0x100005cf, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 155 | `0x6024fc` | **CAST** | `(unique, 0x1000077f, 4)` | `(unique, 0x10001328, 4)` | Type cast without changing bit representation |
| 156 | `0x602500` | **CALLOTHER** | `(unique, 0x1000132c, 4)` | `(const, 0x10a, 4), (unique, 0x1000006f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 157 | `0x602500` | **INT_ZEXT** | `(unique, 0x1000006f, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x602500` | **CAST** | `(unique, 0x100002fb, 4)` | `(unique, 0x1000132c, 4)` | Type cast without changing bit representation |
| 159 | `0x602504` | **FLOAT_MULT** | `(unique, 0x10000783, 4)` | `(unique, 0x1000077f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 160 | `0x602508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002fb, 4)` | Floating-point multiplication |
| 161 | `0x602508` | **FLOAT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x10000783, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x60250c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100002ff, 4)` | P-code operation |
| 163 | `0x602510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 164 | `0x602510` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x602510` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x602510` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x602510` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x602510` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x602510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x602514` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x602514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x602518` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x602518` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x60251c` | **CALLOTHER** | `(unique, 0x10001330, 4)` | `(const, 0x10a, 4), (unique, 0x100005db, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x60251c` | **INT_ZEXT** | `(unique, 0x100005db, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 176 | `0x60251c` | **CAST** | `(unique, 0x10000787, 4)` | `(unique, 0x10001330, 4)` | Type cast without changing bit representation |
| 177 | `0x602520` | **CALLOTHER** | `(unique, 0x10001334, 4)` | `(const, 0x10a, 4), (unique, 0x1000007b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x602520` | **INT_ZEXT** | `(unique, 0x1000007b, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 179 | `0x602520` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x10001334, 4)` | Type cast without changing bit representation |
| 180 | `0x602524` | **FLOAT_MULT** | `(unique, 0x1000078b, 4)` | `(unique, 0x10000787, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 181 | `0x602528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000303, 4)` | Floating-point multiplication |
| 182 | `0x602528` | **FLOAT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x1000078b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x60252c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000307, 4)` | P-code operation |
| 184 | `0x602530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 185 | `0x602530` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x602530` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x602530` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x602530` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x602530` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x602530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x602534` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 192 | `0x602534` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x602538` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x602538` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x60253c` | **CALLOTHER** | `(unique, 0x10001338, 4)` | `(const, 0x10a, 4), (unique, 0x100005e7, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x60253c` | **INT_ZEXT** | `(unique, 0x100005e7, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 197 | `0x60253c` | **CAST** | `(unique, 0x1000078f, 4)` | `(unique, 0x10001338, 4)` | Type cast without changing bit representation |
| 198 | `0x602540` | **CALLOTHER** | `(unique, 0x1000133c, 4)` | `(const, 0x10a, 4), (unique, 0x10000087, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 199 | `0x602540` | **INT_ZEXT** | `(unique, 0x10000087, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x602540` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0x1000133c, 4)` | Type cast without changing bit representation |
| 201 | `0x602544` | **FLOAT_MULT** | `(unique, 0x10000793, 4)` | `(unique, 0x1000078f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 202 | `0x602548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000030b, 4)` | Floating-point multiplication |
| 203 | `0x602548` | **FLOAT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x10000793, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x60254c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000030f, 4)` | P-code operation |
| 205 | `0x602550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 206 | `0x602550` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x602550` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x602550` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x602550` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x602550` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x602550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x602554` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 213 | `0x602554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x602558` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 215 | `0x602558` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x60255c` | **CALLOTHER** | `(unique, 0x10001340, 4)` | `(const, 0x10a, 4), (unique, 0x100005f3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x60255c` | **INT_ZEXT** | `(unique, 0x100005f3, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 218 | `0x60255c` | **CAST** | `(unique, 0x10000797, 4)` | `(unique, 0x10001340, 4)` | Type cast without changing bit representation |
| 219 | `0x602560` | **CALLOTHER** | `(unique, 0x10001344, 4)` | `(const, 0x10a, 4), (unique, 0x10000093, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 220 | `0x602560` | **INT_ZEXT** | `(unique, 0x10000093, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 221 | `0x602560` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x10001344, 4)` | Type cast without changing bit representation |
| 222 | `0x602564` | **FLOAT_MULT** | `(unique, 0x1000079b, 4)` | `(unique, 0x10000797, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x602568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000313, 4)` | Floating-point multiplication |
| 224 | `0x602568` | **FLOAT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x1000079b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x60256c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000317, 4)` | P-code operation |
| 226 | `0x602570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 227 | `0x602570` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x602570` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x602570` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x602570` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x602570` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x602570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x602574` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 234 | `0x602574` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x602578` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 236 | `0x602578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x60257c` | **CALLOTHER** | `(unique, 0x10001348, 4)` | `(const, 0x10a, 4), (unique, 0x100005ff, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 238 | `0x60257c` | **INT_ZEXT** | `(unique, 0x100005ff, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 239 | `0x60257c` | **CAST** | `(unique, 0x1000079f, 4)` | `(unique, 0x10001348, 4)` | Type cast without changing bit representation |
| 240 | `0x602580` | **CALLOTHER** | `(unique, 0x1000134c, 4)` | `(const, 0x10a, 4), (unique, 0x1000009f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x602580` | **INT_ZEXT** | `(unique, 0x1000009f, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 242 | `0x602580` | **CAST** | `(unique, 0x1000031b, 4)` | `(unique, 0x1000134c, 4)` | Type cast without changing bit representation |
| 243 | `0x602584` | **FLOAT_MULT** | `(unique, 0x100007a3, 4)` | `(unique, 0x1000079f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 244 | `0x602588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000031b, 4)` | Floating-point multiplication |
| 245 | `0x602588` | **FLOAT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x100007a3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x60258c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000031f, 4)` | P-code operation |
| 247 | `0x602590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 248 | `0x602590` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x602590` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x602590` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x602590` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x602590` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x602590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x602594` | **LOAD** | `(unique, 0x10000323, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x602594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x602598` | **LOAD** | `(unique, 0x100007a7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x602598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x60259c` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x10000323, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 259 | `0x6025a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007a7, 4)` | Floating-point multiplication |
| 260 | `0x6025a0` | **FLOAT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x6025a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000032b, 4)` | Store value to memory address |
| 262 | `0x6025a4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6025a4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6025a4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6025a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6025a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6025a8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 268 | `0x6025a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6025ac` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 270 | `0x6025ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6025b0` | **CALLOTHER** | `(unique, 0x10001350, 4)` | `(const, 0x10a, 4), (unique, 0x1000060f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 272 | `0x6025b0` | **INT_ZEXT** | `(unique, 0x1000060f, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 273 | `0x6025b0` | **CAST** | `(unique, 0x100007ab, 4)` | `(unique, 0x10001350, 4)` | Type cast without changing bit representation |
| 274 | `0x6025b4` | **CALLOTHER** | `(unique, 0x10001354, 4)` | `(const, 0x10a, 4), (unique, 0x100000b7, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 275 | `0x6025b4` | **INT_ZEXT** | `(unique, 0x100000b7, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 276 | `0x6025b4` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x10001354, 4)` | Type cast without changing bit representation |
| 277 | `0x6025b8` | **FLOAT_MULT** | `(unique, 0x100007af, 4)` | `(unique, 0x100007ab, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 278 | `0x6025bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000032f, 4)` | Floating-point multiplication |
| 279 | `0x6025bc` | **FLOAT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x100007af, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x6025c0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000333, 4)` | P-code operation |
| 281 | `0x6025c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 282 | `0x6025c4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x6025c4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6025c4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6025c4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6025c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6025c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6025c8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 289 | `0x6025c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6025cc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 291 | `0x6025cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6025d0` | **CALLOTHER** | `(unique, 0x10001358, 4)` | `(const, 0x10a, 4), (unique, 0x1000061b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 293 | `0x6025d0` | **INT_ZEXT** | `(unique, 0x1000061b, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 294 | `0x6025d0` | **CAST** | `(unique, 0x100007b3, 4)` | `(unique, 0x10001358, 4)` | Type cast without changing bit representation |
| 295 | `0x6025d4` | **CALLOTHER** | `(unique, 0x1000135c, 4)` | `(const, 0x10a, 4), (unique, 0x100000c3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 296 | `0x6025d4` | **INT_ZEXT** | `(unique, 0x100000c3, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 297 | `0x6025d4` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x1000135c, 4)` | Type cast without changing bit representation |
| 298 | `0x6025d8` | **FLOAT_MULT** | `(unique, 0x100007b7, 4)` | `(unique, 0x100007b3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 299 | `0x6025dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000337, 4)` | Floating-point multiplication |
| 300 | `0x6025dc` | **FLOAT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x100007b7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x6025e0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000033b, 4)` | P-code operation |
| 302 | `0x6025e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 303 | `0x6025e4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x6025e4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6025e4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6025e4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6025e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6025e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6025e8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 310 | `0x6025e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6025ec` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 312 | `0x6025ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6025f0` | **CALLOTHER** | `(unique, 0x10001360, 4)` | `(const, 0x10a, 4), (unique, 0x10000627, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 314 | `0x6025f0` | **INT_ZEXT** | `(unique, 0x10000627, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 315 | `0x6025f0` | **CAST** | `(unique, 0x100007bb, 4)` | `(unique, 0x10001360, 4)` | Type cast without changing bit representation |
| 316 | `0x6025f4` | **CALLOTHER** | `(unique, 0x10001364, 4)` | `(const, 0x10a, 4), (unique, 0x100000cf, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 317 | `0x6025f4` | **INT_ZEXT** | `(unique, 0x100000cf, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 318 | `0x6025f4` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x10001364, 4)` | Type cast without changing bit representation |
| 319 | `0x6025f8` | **FLOAT_MULT** | `(unique, 0x100007bf, 4)` | `(unique, 0x100007bb, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 320 | `0x6025fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000033f, 4)` | Floating-point multiplication |
| 321 | `0x6025fc` | **FLOAT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x100007bf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 322 | `0x602600` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000343, 4)` | P-code operation |
| 323 | `0x602604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 324 | `0x602604` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x602604` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x602604` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x602604` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x602604` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x602604` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x602608` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 331 | `0x602608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x60260c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 333 | `0x60260c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x602610` | **CALLOTHER** | `(unique, 0x10001368, 4)` | `(const, 0x10a, 4), (unique, 0x10000633, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 335 | `0x602610` | **INT_ZEXT** | `(unique, 0x10000633, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 336 | `0x602610` | **CAST** | `(unique, 0x100007c3, 4)` | `(unique, 0x10001368, 4)` | Type cast without changing bit representation |
| 337 | `0x602614` | **CALLOTHER** | `(unique, 0x1000136c, 4)` | `(const, 0x10a, 4), (unique, 0x100000db, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 338 | `0x602614` | **INT_ZEXT** | `(unique, 0x100000db, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 339 | `0x602614` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x1000136c, 4)` | Type cast without changing bit representation |
| 340 | `0x602618` | **FLOAT_MULT** | `(unique, 0x100007c7, 4)` | `(unique, 0x100007c3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 341 | `0x60261c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000347, 4)` | Floating-point multiplication |
| 342 | `0x60261c` | **FLOAT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x100007c7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x602620` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000034b, 4)` | P-code operation |
| 344 | `0x602624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 345 | `0x602624` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x602624` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x602624` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x602624` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x602624` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x602624` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x602628` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 352 | `0x602628` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x60262c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 354 | `0x60262c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x602630` | **CALLOTHER** | `(unique, 0x10001370, 4)` | `(const, 0x10a, 4), (unique, 0x1000063f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 356 | `0x602630` | **INT_ZEXT** | `(unique, 0x1000063f, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 357 | `0x602630` | **CAST** | `(unique, 0x100007cb, 4)` | `(unique, 0x10001370, 4)` | Type cast without changing bit representation |
| 358 | `0x602634` | **CALLOTHER** | `(unique, 0x10001374, 4)` | `(const, 0x10a, 4), (unique, 0x100000e7, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 359 | `0x602634` | **INT_ZEXT** | `(unique, 0x100000e7, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 360 | `0x602634` | **CAST** | `(unique, 0x1000034f, 4)` | `(unique, 0x10001374, 4)` | Type cast without changing bit representation |
| 361 | `0x602638` | **FLOAT_MULT** | `(unique, 0x100007cf, 4)` | `(unique, 0x100007cb, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 362 | `0x60263c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000034f, 4)` | Floating-point multiplication |
| 363 | `0x60263c` | **FLOAT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x100007cf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x602640` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000353, 4)` | P-code operation |
| 365 | `0x602644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 366 | `0x602644` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x602644` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x602644` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x602644` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x602644` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x602644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x602648` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 373 | `0x602648` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x60264c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 375 | `0x60264c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x602650` | **CALLOTHER** | `(unique, 0x10001378, 4)` | `(const, 0x10a, 4), (unique, 0x1000064b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 377 | `0x602650` | **INT_ZEXT** | `(unique, 0x1000064b, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 378 | `0x602650` | **CAST** | `(unique, 0x100007d3, 4)` | `(unique, 0x10001378, 4)` | Type cast without changing bit representation |
| 379 | `0x602654` | **CALLOTHER** | `(unique, 0x1000137c, 4)` | `(const, 0x10a, 4), (unique, 0x100000f3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 380 | `0x602654` | **INT_ZEXT** | `(unique, 0x100000f3, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 381 | `0x602654` | **CAST** | `(unique, 0x10000357, 4)` | `(unique, 0x1000137c, 4)` | Type cast without changing bit representation |
| 382 | `0x602658` | **FLOAT_MULT** | `(unique, 0x100007d7, 4)` | `(unique, 0x100007d3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 383 | `0x60265c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000357, 4)` | Floating-point multiplication |
| 384 | `0x60265c` | **FLOAT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x100007d7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 385 | `0x602660` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000035b, 4)` | P-code operation |
| 386 | `0x602664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 387 | `0x602664` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x602664` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x602664` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x602664` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x602664` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x602664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x602668` | **LOAD** | `(unique, 0x1000035f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b1c, 8)` | Load value from memory address |
| 394 | `0x602668` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x602668` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x602668` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x602668` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x602668` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x60266c` | **LOAD** | `(unique, 0x100007db, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8)` | Load value from memory address |
| 400 | `0x60266c` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x602678` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x1000035f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 402 | `0x60267c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007db, 4)` | Floating-point multiplication |
| 403 | `0x60267c` | **FLOAT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x602680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (unique, 0x10000367, 4)` | Store value to memory address |
| 405 | `0x602680` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x602680` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x602680` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x602680` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x602680` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x602684` | **LOAD** | `(unique, 0x1000036b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x602684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x602688` | **LOAD** | `(unique, 0x100007df, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x602688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x60268c` | **FLOAT_MULT** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 415 | `0x602690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007df, 4)` | Floating-point multiplication |
| 416 | `0x602690` | **FLOAT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x1000036f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 417 | `0x602694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000373, 4)` | Store value to memory address |
| 418 | `0x602694` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x602694` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x602694` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x602694` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x602694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x602698` | **LOAD** | `(unique, 0x10000377, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x602698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x60269c` | **LOAD** | `(unique, 0x100007e3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x60269c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6026a0` | **FLOAT_MULT** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000377, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 428 | `0x6026a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007e3, 4)` | Floating-point multiplication |
| 429 | `0x6026a4` | **FLOAT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 430 | `0x6026a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000037f, 4)` | Store value to memory address |
| 431 | `0x6026a8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6026a8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6026a8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6026a8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6026a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6026ac` | **LOAD** | `(unique, 0x10000383, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x6026ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6026b0` | **LOAD** | `(unique, 0x100007e7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x6026b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6026b4` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 441 | `0x6026b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007e7, 4)` | Floating-point multiplication |
| 442 | `0x6026b8` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000387, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 443 | `0x6026bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000038b, 4)` | Store value to memory address |
| 444 | `0x6026bc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6026bc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6026bc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6026bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6026bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6026c0` | **LOAD** | `(unique, 0x1000038f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x6026c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6026c4` | **LOAD** | `(unique, 0x100007eb, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x6026c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6026c8` | **FLOAT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 454 | `0x6026cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007eb, 4)` | Floating-point multiplication |
| 455 | `0x6026cc` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x6026d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000397, 4)` | Store value to memory address |
| 457 | `0x6026d0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6026d0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6026d0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6026d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6026d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6026d4` | **LOAD** | `(unique, 0x1000039b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x6026d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6026d8` | **LOAD** | `(unique, 0x100007ef, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x6026d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6026dc` | **FLOAT_MULT** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000039b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 467 | `0x6026e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007ef, 4)` | Floating-point multiplication |
| 468 | `0x6026e0` | **FLOAT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000039f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x6026e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a3, 4)` | Store value to memory address |
| 470 | `0x6026e4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6026e4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6026e4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6026e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6026e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6026e8` | **LOAD** | `(unique, 0x100003a7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x6026e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6026ec` | **LOAD** | `(unique, 0x100007f3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x6026ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6026f0` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x100003a7, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 480 | `0x6026f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007f3, 4)` | Floating-point multiplication |
| 481 | `0x6026f4` | **FLOAT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 482 | `0x6026f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003af, 4)` | Store value to memory address |
| 483 | `0x6026f8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6026f8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6026f8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6026f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6026f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6026fc` | **LOAD** | `(unique, 0x100003b3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x6026fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x602700` | **LOAD** | `(unique, 0x100007f7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x602700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x602704` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003b3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 493 | `0x602708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100007f7, 4)` | Floating-point multiplication |
| 494 | `0x602708` | **FLOAT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 495 | `0x60270c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003bb, 4)` | Store value to memory address |
| 496 | `0x60270c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x60270c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x60270c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x60270c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x60270c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x602710` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 502 | `0x602710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x602714` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 504 | `0x602714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x602720` | **INT2FLOAT** | `(unique, 0x100007ff, 4)` | `(unique, 0x10000677, 4)` | P-code operation |
| 506 | `0x602720` | **INT_SEXT** | `(unique, 0x10000677, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 507 | `0x602724` | **INT2FLOAT** | `(unique, 0x100003c3, 4)` | `(unique, 0x1000015f, 4)` | P-code operation |
| 508 | `0x602724` | **INT_SEXT** | `(unique, 0x1000015f, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 509 | `0x602728` | **FLOAT_MULT** | `(unique, 0x10000803, 4)` | `(unique, 0x100007ff, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 510 | `0x60272c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100003c3, 4)` | Floating-point multiplication |
| 511 | `0x60272c` | **FLOAT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x10000803, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 512 | `0x602730` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100003c7, 4)` | P-code operation |
| 513 | `0x602734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 514 | `0x602734` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x602734` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x602734` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x602734` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x602734` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x602734` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x602738` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 521 | `0x602738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x60273c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 523 | `0x60273c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x602748` | **INT2FLOAT** | `(unique, 0x1000080b, 4)` | `(unique, 0x10000683, 4)` | P-code operation |
| 525 | `0x602748` | **INT_SEXT** | `(unique, 0x10000683, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 526 | `0x60274c` | **INT2FLOAT** | `(unique, 0x100003cf, 4)` | `(unique, 0x1000016b, 4)` | P-code operation |
| 527 | `0x60274c` | **INT_SEXT** | `(unique, 0x1000016b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 528 | `0x602750` | **FLOAT_MULT** | `(unique, 0x1000080f, 4)` | `(unique, 0x1000080b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 529 | `0x602754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100003cf, 4)` | Floating-point multiplication |
| 530 | `0x602754` | **FLOAT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x1000080f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 531 | `0x602758` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100003d3, 4)` | P-code operation |
| 532 | `0x60275c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 533 | `0x60275c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x60275c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x60275c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x60275c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x60275c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x60275c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x602760` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 540 | `0x602760` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x602764` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 542 | `0x602764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x602770` | **INT2FLOAT** | `(unique, 0x10000817, 4)` | `(unique, 0x1000068f, 4)` | P-code operation |
| 544 | `0x602770` | **INT_SEXT** | `(unique, 0x1000068f, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 545 | `0x602774` | **INT2FLOAT** | `(unique, 0x100003db, 4)` | `(unique, 0x10000177, 4)` | P-code operation |
| 546 | `0x602774` | **INT_SEXT** | `(unique, 0x10000177, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 547 | `0x602778` | **FLOAT_MULT** | `(unique, 0x1000081b, 4)` | `(unique, 0x10000817, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 548 | `0x60277c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100003db, 4)` | Floating-point multiplication |
| 549 | `0x60277c` | **FLOAT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x1000081b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 550 | `0x602780` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x100003df, 4)` | P-code operation |
| 551 | `0x602784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 552 | `0x602784` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x602784` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x602784` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x602784` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x602784` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x602784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x602788` | **LOAD** | `(unique, 0x100003e3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x602788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x60278c` | **LOAD** | `(unique, 0x1000081f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 561 | `0x60278c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x602790` | **FLOAT_MULT** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003e3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 563 | `0x602794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000081f, 4)` | Floating-point multiplication |
| 564 | `0x602794` | **FLOAT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003e7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x602798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003eb, 4)` | Store value to memory address |
| 566 | `0x602798` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x602798` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x602798` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x602798` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x602798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x60279c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 572 | `0x60279c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x60279c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x60279c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x60279c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6027a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 577 | `0x6027a0` | **CBRANCH** | `` | `(ram, 0x6027c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 578 | `0x6027ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 579 | `0x6027ac` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6027ac` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6027ac` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6027ac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6027b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x6027b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6027b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 586 | `0x6027b8` | **CBRANCH** | `` | `(ram, 0x6027cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6027bc` | **COPY** | `(unique, 0x10000953, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 588 | `0x6027c0` | **BRANCH** | `` | `(ram, 0x6027e4, 1)` | Unconditional jump to target address |
| 589 | `0x6027c4` | **COPY** | `(unique, 0x10000952, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 590 | `0x6027c8` | **BRANCH** | `` | `(ram, 0x6027e4, 1)` | Unconditional jump to target address |
| 591 | `0x6027d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 592 | `0x6027d4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6027d4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6027d4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6027d4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6027d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x6027d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6027dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 599 | `0x6027e4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6027e4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6027e4` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6027e4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6027e4` | **MULTIEQUAL** | `(unique, 0x1000094f, 1)` | `(unique, 0x10000953, 1), (register, 0x108, 1), (unique, 0x10000952, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x602810` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000947, 1), (unique, 0x10000948, 1)` | Boolean AND |
| 605 | `0x602810` | **CBRANCH** | `` | `(ram, 0x60283c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 606 | `0x602810` | **BOOL_AND** | `(unique, 0x10000947, 1)` | `(unique, 0x10000949, 1), (unique, 0x1000094a, 1)` | Boolean AND |
| 607 | `0x602810` | **INT_EQUAL** | `(unique, 0x10000948, 1)` | `(ram, 0x99613e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 608 | `0x602810` | **INT_EQUAL** | `(unique, 0x10000949, 1)` | `(ram, 0x996135, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 609 | `0x602810` | **INT_EQUAL** | `(unique, 0x1000094a, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 610 | `0x602818` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 611 | `0x60281c` | **INT_OR** | `(unique, 0x1000094d, 1)` | `(unique, 0x1000094f, 1), (unique, 0x5a00, 1)` | Bitwise OR |
| 612 | `0x602820` | **BOOL_NEGATE** | `(unique, 0x1000094e, 1)` | `(unique, 0x10001381, 1)` | Boolean NOT (logical negation) |
| 613 | `0x602820` | **CAST** | `(unique, 0x10001381, 1)` | `(unique, 0x1000094d, 1)` | Type cast without changing bit representation |
| 614 | `0x602824` | **CBRANCH** | `` | `(ram, 0x602864, 1), (unique, 0x1000094e, 1)` | Conditional branch based on boolean condition |
| 615 | `0x602830` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(ram, 0x9beb48, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 616 | `0x602830` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000943, 1)` | Zero-extend integer to a larger bit-width |
| 617 | `0x602834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x85285c, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x602838` | **BRANCH** | `` | `(ram, 0x60287c, 1)` | Unconditional jump to target address |
| 619 | `0x602840` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 620 | `0x602844` | **INT_OR** | `(unique, 0x10000950, 1)` | `(unique, 0x1000094f, 1), (unique, 0x5a00, 1)` | Bitwise OR |
| 621 | `0x602848` | **BOOL_NEGATE** | `(unique, 0x10000951, 1)` | `(unique, 0x10001380, 1)` | Boolean NOT (logical negation) |
| 622 | `0x602848` | **CAST** | `(unique, 0x10001380, 1)` | `(unique, 0x10000950, 1)` | Type cast without changing bit representation |
| 623 | `0x60284c` | **CBRANCH** | `` | `(ram, 0x602864, 1), (unique, 0x10000951, 1)` | Conditional branch based on boolean condition |
| 624 | `0x602850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 625 | `0x602854` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9beb48, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 626 | `0x602854` | **CBRANCH** | `` | `(ram, 0x602870, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 627 | `0x60285c` | **COPY** | `(register, 0x5000, 2)` | `(const, 0x4000, 2)` | Direct copy/assignment of a value |
| 628 | `0x60285c` | **COPY** | `(register, 0x5002, 2)` | `(const, 0x441c, 2)` | Direct copy/assignment of a value |
| 629 | `0x602860` | **BRANCH** | `` | `(ram, 0x602880, 1)` | Unconditional jump to target address |
| 630 | `0x602868` | **COPY** | `(register, 0x5000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 631 | `0x602868` | **COPY** | `(register, 0x5002, 2)` | `(const, 0x43e1, 2)` | Direct copy/assignment of a value |
| 632 | `0x60286c` | **BRANCH** | `` | `(ram, 0x602880, 1)` | Unconditional jump to target address |
| 633 | `0x602878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x852864, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x60287c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 635 | `0x60287c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x60287c` | **LOAD** | `(unique, 0x100003f7, 4)` | `(const, 0x1b1, 4), (unique, 0x10001382, 8)` | Load value from memory address |
| 637 | `0x60287c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x60287c` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x100003f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x60287c` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x100012ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x60287c` | **MULTIEQUAL** | `(unique, 0x10000943, 1)` | `(unique, 0x5600, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x60287c` | **INT_RIGHT** | `(unique, 0x100012ec, 4)` | `(unique, 0x1000138a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 642 | `0x60287c` | **CAST** | `(unique, 0x10001382, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 643 | `0x60287c` | **CAST** | `(unique, 0x1000138a, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| 644 | `0x602880` | **LOAD** | `(unique, 0x10000823, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 645 | `0x602880` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x602880` | **MULTIEQUAL** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5002, 2), (register, 0x5002, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x602880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x602884` | **CALLOTHER** | `(unique, 0x1000138e, 4)` | `(const, 0xa9, 4), (unique, 0x10000823, 4), (unique, 0x1000018f, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 649 | `0x602884` | **PIECE** | `(unique, 0x1000018f, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 650 | `0x602884` | **CAST** | `(unique, 0x100003fb, 4)` | `(unique, 0x1000138e, 4)` | Type cast without changing bit representation |
| 651 | `0x602888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003fb, 4)` | Store value to memory address |
| 652 | `0x602888` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x602888` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x602888` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x602888` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x602888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x60288c` | **LOAD** | `(unique, 0x100003ff, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x60288c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x602890` | **LOAD** | `(unique, 0x10000827, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 660 | `0x602890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x602894` | **FLOAT_MULT** | `(unique, 0x10000403, 4)` | `(unique, 0x100003ff, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 662 | `0x602898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000827, 4)` | Floating-point multiplication |
| 663 | `0x602898` | **FLOAT_ADD** | `(unique, 0x10000407, 4)` | `(unique, 0x10000403, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 664 | `0x60289c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000407, 4)` | Store value to memory address |
| 665 | `0x60289c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x60289c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x60289c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x60289c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x60289c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6028a0` | **LOAD** | `(unique, 0x1000040b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 671 | `0x6028a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6028a4` | **LOAD** | `(unique, 0x1000082b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 673 | `0x6028a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6028a8` | **FLOAT_MULT** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000040b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 675 | `0x6028ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000082b, 4)` | Floating-point multiplication |
| 676 | `0x6028ac` | **FLOAT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x1000040f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 677 | `0x6028b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000413, 4)` | Store value to memory address |
| 678 | `0x6028b0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6028b0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6028b0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6028b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6028b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6028b4` | **LOAD** | `(unique, 0x10000417, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x6028b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6028b8` | **LOAD** | `(unique, 0x1000082f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x6028b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6028bc` | **FLOAT_MULT** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000417, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 688 | `0x6028c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000082f, 4)` | Floating-point multiplication |
| 689 | `0x6028c0` | **FLOAT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 690 | `0x6028c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000041f, 4)` | Store value to memory address |
| 691 | `0x6028c4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6028c4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6028c4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6028c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6028c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6028c8` | **LOAD** | `(unique, 0x10000423, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 697 | `0x6028c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6028cc` | **LOAD** | `(unique, 0x10000833, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 699 | `0x6028cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6028d0` | **FLOAT_MULT** | `(unique, 0x10000427, 4)` | `(unique, 0x10000423, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 701 | `0x6028d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000833, 4)` | Floating-point multiplication |
| 702 | `0x6028d4` | **FLOAT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000427, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 703 | `0x6028d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000042b, 4)` | Store value to memory address |
| 704 | `0x6028d8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6028d8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6028d8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6028d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6028d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6028dc` | **LOAD** | `(unique, 0x1000042f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x6028dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6028e0` | **LOAD** | `(unique, 0x10000837, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 712 | `0x6028e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x6028e4` | **FLOAT_MULT** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 714 | `0x6028e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000837, 4)` | Floating-point multiplication |
| 715 | `0x6028e8` | **FLOAT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x10000433, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 716 | `0x6028ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000437, 4)` | Store value to memory address |
| 717 | `0x6028ec` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6028ec` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6028ec` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6028ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6028ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6028f0` | **LOAD** | `(unique, 0x1000043b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 723 | `0x6028f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6028f4` | **LOAD** | `(unique, 0x1000083b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 725 | `0x6028f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6028f8` | **FLOAT_MULT** | `(unique, 0x1000043f, 4)` | `(unique, 0x1000043b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 727 | `0x6028fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000083b, 4)` | Floating-point multiplication |
| 728 | `0x6028fc` | **FLOAT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 729 | `0x602900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000443, 4)` | Store value to memory address |
| 730 | `0x602900` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x602900` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x602900` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x602900` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x602900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x602904` | **LOAD** | `(unique, 0x10000447, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x602904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x602908` | **LOAD** | `(unique, 0x1000083f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x602908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x60290c` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 740 | `0x602910` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000083f, 4)` | Floating-point multiplication |
| 741 | `0x602910` | **FLOAT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000044b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 742 | `0x602914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044f, 4)` | Store value to memory address |
| 743 | `0x602914` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x602914` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x602914` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x602914` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x602914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x602918` | **LOAD** | `(unique, 0x10000453, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 749 | `0x602918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x60291c` | **LOAD** | `(unique, 0x10000843, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x60291c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x602920` | **FLOAT_MULT** | `(unique, 0x10000457, 4)` | `(unique, 0x10000453, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 753 | `0x602924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000843, 4)` | Floating-point multiplication |
| 754 | `0x602924` | **FLOAT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000457, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 755 | `0x602928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000045b, 4)` | Store value to memory address |
| 756 | `0x602928` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x602928` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x602928` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x602928` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x602928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x60292c` | **LOAD** | `(unique, 0x1000045f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 762 | `0x60292c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x602930` | **LOAD** | `(unique, 0x10000847, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 764 | `0x602930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x602934` | **FLOAT_MULT** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 766 | `0x602938` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000847, 4)` | Floating-point multiplication |
| 767 | `0x602938` | **FLOAT_ADD** | `(unique, 0x10000467, 4)` | `(unique, 0x10000463, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 768 | `0x60293c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000467, 4)` | Store value to memory address |
| 769 | `0x60293c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x60293c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x60293c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x60293c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x60293c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x602940` | **LOAD** | `(unique, 0x1000046b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 775 | `0x602940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x602944` | **LOAD** | `(unique, 0x1000084b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x602944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x602948` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 779 | `0x60294c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000084b, 4)` | Floating-point multiplication |
| 780 | `0x60294c` | **FLOAT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x1000046f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 781 | `0x602950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000473, 4)` | Store value to memory address |
| 782 | `0x602950` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x602950` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x602950` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x602950` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x602950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x602954` | **LOAD** | `(unique, 0x10000477, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x602954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x602958` | **LOAD** | `(unique, 0x1000084f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 790 | `0x602958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x60295c` | **FLOAT_MULT** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 792 | `0x602960` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000084f, 4)` | Floating-point multiplication |
| 793 | `0x602960` | **FLOAT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000047b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 794 | `0x602964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047f, 4)` | Store value to memory address |
| 795 | `0x602964` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x602964` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x602964` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x602964` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x602964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x602968` | **LOAD** | `(unique, 0x10000853, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 801 | `0x602968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x60296c` | **LOAD** | `(unique, 0x10000483, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 803 | `0x60296c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x602970` | **INT2FLOAT** | `(unique, 0x10000857, 4)` | `(unique, 0x10000853, 4)` | P-code operation |
| 805 | `0x602974` | **INT2FLOAT** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4)` | P-code operation |
| 806 | `0x602978` | **FLOAT_MULT** | `(unique, 0x1000085b, 4)` | `(unique, 0x10000857, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 807 | `0x60297c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000487, 4)` | Floating-point multiplication |
| 808 | `0x60297c` | **FLOAT_ADD** | `(unique, 0x1000048b, 4)` | `(unique, 0x1000085b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 809 | `0x602980` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000048b, 4)` | P-code operation |
| 810 | `0x602984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 811 | `0x602984` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x602984` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x602984` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x602984` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x602984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x602988` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 817 | `0x602988` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x60298c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 819 | `0x60298c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x602990` | **CALLOTHER** | `(unique, 0x10001392, 4)` | `(const, 0x10a, 4), (unique, 0x100006db, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 821 | `0x602990` | **INT_ZEXT** | `(unique, 0x100006db, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 822 | `0x602990` | **CAST** | `(unique, 0x1000085f, 4)` | `(unique, 0x10001392, 4)` | Type cast without changing bit representation |
| 823 | `0x602994` | **CALLOTHER** | `(unique, 0x10001396, 4)` | `(const, 0x10a, 4), (unique, 0x10000227, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 824 | `0x602994` | **INT_ZEXT** | `(unique, 0x10000227, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 825 | `0x602994` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x10001396, 4)` | Type cast without changing bit representation |
| 826 | `0x602998` | **FLOAT_MULT** | `(unique, 0x10000863, 4)` | `(unique, 0x1000085f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 827 | `0x60299c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000048f, 4)` | Floating-point multiplication |
| 828 | `0x60299c` | **FLOAT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x10000863, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 829 | `0x6029a0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000493, 4)` | P-code operation |
| 830 | `0x6029a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 831 | `0x6029a4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x6029a4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6029a4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6029a4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6029a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6029a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6029a8` | **LOAD** | `(unique, 0x10000497, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 838 | `0x6029a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x6029ac` | **LOAD** | `(unique, 0x10000867, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 840 | `0x6029ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6029b0` | **FLOAT_MULT** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000497, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 842 | `0x6029b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000867, 4)` | Floating-point multiplication |
| 843 | `0x6029b4` | **FLOAT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x1000049b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 844 | `0x6029b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000049f, 4)` | Store value to memory address |
| 845 | `0x6029b8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6029b8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6029b8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6029b8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6029b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x6029bc` | **LOAD** | `(unique, 0x100004a3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 851 | `0x6029bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x6029c0` | **LOAD** | `(unique, 0x1000086b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 853 | `0x6029c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x6029c4` | **FLOAT_MULT** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004a3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 855 | `0x6029c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000086b, 4)` | Floating-point multiplication |
| 856 | `0x6029c8` | **FLOAT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 857 | `0x6029cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004ab, 4)` | Store value to memory address |
| 858 | `0x6029cc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6029cc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6029cc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6029cc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6029cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6029d0` | **LOAD** | `(unique, 0x100004af, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x6029d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6029d4` | **LOAD** | `(unique, 0x1000086f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 866 | `0x6029d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x6029d8` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 868 | `0x6029dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000086f, 4)` | Floating-point multiplication |
| 869 | `0x6029dc` | **FLOAT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 870 | `0x6029e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004b7, 4)` | Store value to memory address |
| 871 | `0x6029e0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6029e0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6029e0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6029e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6029e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6029e4` | **LOAD** | `(unique, 0x100004bb, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 877 | `0x6029e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6029e8` | **LOAD** | `(unique, 0x10000873, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 879 | `0x6029e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x6029ec` | **FLOAT_MULT** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 881 | `0x6029f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000873, 4)` | Floating-point multiplication |
| 882 | `0x6029f0` | **FLOAT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004bf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 883 | `0x6029f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c3, 4)` | Store value to memory address |
| 884 | `0x6029f4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6029f4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6029f4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6029f4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6029f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x6029f8` | **LOAD** | `(unique, 0x100004c7, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 890 | `0x6029f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x6029fc` | **LOAD** | `(unique, 0x10000877, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 892 | `0x6029fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x602a00` | **FLOAT_MULT** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 894 | `0x602a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000877, 4)` | Floating-point multiplication |
| 895 | `0x602a04` | **FLOAT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 896 | `0x602a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004cf, 4)` | Store value to memory address |
| 897 | `0x602a08` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x602a08` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x602a08` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x602a08` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x602a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x602a0c` | **LOAD** | `(unique, 0x100004d3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 903 | `0x602a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x602a10` | **LOAD** | `(unique, 0x1000087b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 905 | `0x602a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x602a14` | **FLOAT_MULT** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004d3, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 907 | `0x602a18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000087b, 4)` | Floating-point multiplication |
| 908 | `0x602a18` | **FLOAT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 909 | `0x602a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004db, 4)` | Store value to memory address |
| 910 | `0x602a1c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x602a1c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x602a1c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x602a1c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x602a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x602a20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000139a, 8)` | Load value from memory address |
| 916 | `0x602a20` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 917 | `0x602a20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x602a20` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x602a20` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(register, 0x4010, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x602a20` | **PTRSUB** | `(unique, 0x10001064, 8)` | `(unique, 0x10000e34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x602a20` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013a2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x602a20` | **PTRSUB** | `(unique, 0x1000139a, 8)` | `(unique, 0x10000e2c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 923 | `0x602a20` | **PTRSUB** | `(unique, 0x100013a2, 8)` | `(unique, 0x10001064, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 924 | `0x602a24` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 925 | `0x602a24` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 926 | `0x602a24` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(register, 0x4010, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x602a24` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(register, 0x4010, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x602a24` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(unique, 0x10000e44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x602a24` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x602a24` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100013aa, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x602a24` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x602a24` | **PTRSUB** | `(unique, 0x100013aa, 8)` | `(unique, 0x10001074, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 933 | `0x602a24` | **PTRSUB** | `(unique, 0x100013b2, 8)` | `(unique, 0x10001084, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 934 | `0x602a28` | **LOAD** | `(unique, 0x100004df, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ba, 8)` | Load value from memory address |
| 935 | `0x602a28` | **LOAD** | `(unique, 0x1000087f, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 936 | `0x602a28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x602a28` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x602a28` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(register, 0x4008, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x602a28` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x602a28` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013c2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x602a28` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0x10000e6c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 942 | `0x602a28` | **PTRSUB** | `(unique, 0x100013c2, 8)` | `(unique, 0x10001094, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 943 | `0x602a2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 944 | `0x602a2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 945 | `0x602a2c` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(register, 0x4008, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x602a2c` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(register, 0x4008, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x602a2c` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x10000e84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x602a2c` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x602a2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100013ca, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x602a2c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013d2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x602a2c` | **PTRSUB** | `(unique, 0x100013ca, 8)` | `(unique, 0x100010a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 952 | `0x602a2c` | **PTRSUB** | `(unique, 0x100013d2, 8)` | `(unique, 0x100010b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 953 | `0x602a30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 954 | `0x602a34` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 955 | `0x602a38` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 956 | `0x602a3c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 957 | `0x602a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100004df, 4)` | Floating-point multiplication |
| 958 | `0x602a40` | **FLOAT_ADD** | `(unique, 0x100004e3, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 959 | `0x602a44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000087f, 4)` | Floating-point multiplication |
| 960 | `0x602a44` | **FLOAT_ADD** | `(unique, 0x10000883, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 961 | `0x602a48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 962 | `0x602a48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 963 | `0x602a4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 964 | `0x602a4c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 965 | `0x602a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013da, 8), (unique, 0x100004e3, 4)` | Store value to memory address |
| 966 | `0x602a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000883, 4)` | Store value to memory address |
| 967 | `0x602a50` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x602a50` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x602a50` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x602a50` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x602a50` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x602a50` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x602a50` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x602a50` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x602a50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x602a50` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x602a50` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x602a50` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(unique, 0x10000eb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x602a50` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100013e2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x602a50` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(unique, 0x10000eac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 981 | `0x602a50` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(unique, 0x100010c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 982 | `0x602a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 983 | `0x602a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 984 | `0x602a54` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x602a54` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x602a54` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x602a54` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x602a54` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x602a54` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x602a54` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x602a54` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x602a54` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x602a54` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x602a54` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x602a54` | **PTRSUB** | `(unique, 0x100010e4, 8)` | `(unique, 0x10000ed4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x602a54` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100013ea, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x602a54` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100013f2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x602a54` | **PTRSUB** | `(unique, 0x100013ea, 8)` | `(unique, 0x100010d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 999 | `0x602a54` | **PTRSUB** | `(unique, 0x100013f2, 8)` | `(unique, 0x100010e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1000 | `0x602a58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100013fa, 8)` | Load value from memory address |
| 1001 | `0x602a58` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1002 | `0x602a58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x602a58` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x602a58` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(register, 0x4010, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x602a58` | **PTRSUB** | `(unique, 0x100010f4, 8)` | `(unique, 0x10000ef4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x602a58` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001402, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x602a58` | **PTRSUB** | `(unique, 0x100013fa, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1008 | `0x602a58` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x100010f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x602a5c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1010 | `0x602a5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1011 | `0x602a5c` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(register, 0x4010, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x602a5c` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(register, 0x4010, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x602a5c` | **PTRSUB** | `(unique, 0x10001104, 8)` | `(unique, 0x10000f04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x602a5c` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(unique, 0x10000f14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x602a5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000140a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x602a5c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001412, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x602a5c` | **PTRSUB** | `(unique, 0x1000140a, 8)` | `(unique, 0x10001104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1018 | `0x602a5c` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x10001114, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1019 | `0x602a60` | **LOAD** | `(unique, 0x100004e7, 4)` | `(const, 0x1b1, 4), (unique, 0x1000141a, 8)` | Load value from memory address |
| 1020 | `0x602a60` | **LOAD** | `(unique, 0x10000887, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1021 | `0x602a60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x602a60` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x602a60` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(register, 0x4008, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x602a60` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0x10000f34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x602a60` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001422, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x602a60` | **PTRSUB** | `(unique, 0x1000141a, 8)` | `(unique, 0x10000f2c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1027 | `0x602a60` | **PTRSUB** | `(unique, 0x10001422, 8)` | `(unique, 0x10001124, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1028 | `0x602a64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1029 | `0x602a64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1030 | `0x602a64` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(register, 0x4008, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x602a64` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(register, 0x4008, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x602a64` | **PTRSUB** | `(unique, 0x10001134, 8)` | `(unique, 0x10000f44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x602a64` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(unique, 0x10000f54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x602a64` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000142a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x602a64` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001432, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x602a64` | **PTRSUB** | `(unique, 0x1000142a, 8)` | `(unique, 0x10001134, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1037 | `0x602a64` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(unique, 0x10001144, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1038 | `0x602a68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1039 | `0x602a6c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1040 | `0x602a70` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1041 | `0x602a74` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1042 | `0x602a78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100004e7, 4)` | Floating-point multiplication |
| 1043 | `0x602a78` | **FLOAT_ADD** | `(unique, 0x100004eb, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1044 | `0x602a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000887, 4)` | Floating-point multiplication |
| 1045 | `0x602a7c` | **FLOAT_ADD** | `(unique, 0x1000088b, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1046 | `0x602a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1047 | `0x602a80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1048 | `0x602a84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1049 | `0x602a84` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1050 | `0x602a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000143a, 8), (unique, 0x100004eb, 4)` | Store value to memory address |
| 1051 | `0x602a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000088b, 4)` | Store value to memory address |
| 1052 | `0x602a88` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x602a88` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x602a88` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x602a88` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x602a88` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x602a88` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x602a88` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x602a88` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x602a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x602a88` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x602a88` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x602a88` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(unique, 0x10000f74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x602a88` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10001442, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x602a88` | **PTRSUB** | `(unique, 0x1000143a, 8)` | `(unique, 0x10000f6c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1066 | `0x602a88` | **PTRSUB** | `(unique, 0x10001442, 8)` | `(unique, 0x10001154, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1067 | `0x602a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1068 | `0x602a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1069 | `0x602a8c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x602a8c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x602a8c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x602a8c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x602a8c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x602a8c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x602a8c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x602a8c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x602a8c` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x602a8c` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x602a8c` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x10000f84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x602a8c` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(unique, 0x10000f94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x602a8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000144a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x602a8c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10001452, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x602a8c` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10001164, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1084 | `0x602a8c` | **PTRSUB** | `(unique, 0x10001452, 8)` | `(unique, 0x10001174, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x602a90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000145a, 8)` | Load value from memory address |
| 1086 | `0x602a90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1087 | `0x602a90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x602a90` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x602a90` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(register, 0x4010, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x602a90` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0x10000fb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x602a90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001462, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x602a90` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(unique, 0x10000fac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1093 | `0x602a90` | **PTRSUB** | `(unique, 0x10001462, 8)` | `(unique, 0x10001184, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1094 | `0x602a94` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1095 | `0x602a94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1096 | `0x602a94` | **PTRSUB** | `(unique, 0x10000fc4, 8)` | `(register, 0x4010, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x602a94` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(register, 0x4010, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x602a94` | **PTRSUB** | `(unique, 0x10001194, 8)` | `(unique, 0x10000fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x602a94` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(unique, 0x10000fd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x602a94` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000146a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x602a94` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001472, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x602a94` | **PTRSUB** | `(unique, 0x1000146a, 8)` | `(unique, 0x10001194, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1103 | `0x602a94` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(unique, 0x100011a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1104 | `0x602a98` | **LOAD** | `(unique, 0x100004ef, 4)` | `(const, 0x1b1, 4), (unique, 0x1000147a, 8)` | Load value from memory address |
| 1105 | `0x602a98` | **LOAD** | `(unique, 0x1000088f, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1106 | `0x602a98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x602a98` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x602a98` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(register, 0x4008, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x602a98` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(unique, 0x10000ff4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x602a98` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001482, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x602a98` | **PTRSUB** | `(unique, 0x1000147a, 8)` | `(unique, 0x10000fec, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1112 | `0x602a98` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x100011b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1113 | `0x602a9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1114 | `0x602a9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1115 | `0x602a9c` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(register, 0x4008, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x602a9c` | **PTRSUB** | `(unique, 0x10001014, 8)` | `(register, 0x4008, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x602a9c` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(unique, 0x10001004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x602a9c` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(unique, 0x10001014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x602a9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000148a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x602a9c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001492, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1121 | `0x602a9c` | **PTRSUB** | `(unique, 0x1000148a, 8)` | `(unique, 0x100011c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1122 | `0x602a9c` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0x100011d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1123 | `0x602aa0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1124 | `0x602aa4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1125 | `0x602aa8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1126 | `0x602aac` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1127 | `0x602ab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100004ef, 4)` | Floating-point multiplication |
| 1128 | `0x602ab0` | **FLOAT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1129 | `0x602ab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000088f, 4)` | Floating-point multiplication |
| 1130 | `0x602ab4` | **FLOAT_ADD** | `(unique, 0x10000893, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1131 | `0x602ab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1132 | `0x602ab8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1133 | `0x602abc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1134 | `0x602abc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1135 | `0x602ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000149a, 8), (unique, 0x100004f3, 4)` | Store value to memory address |
| 1136 | `0x602ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000893, 4)` | Store value to memory address |
| 1137 | `0x602ac0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x602ac0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x602ac0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x602ac0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x602ac0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x602ac0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x602ac0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x602ac0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x602ac0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x602ac0` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x602ac0` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x602ac0` | **PTRSUB** | `(unique, 0x100011e4, 8)` | `(unique, 0x10001034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x602ac0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100014a2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x602ac0` | **PTRSUB** | `(unique, 0x1000149a, 8)` | `(unique, 0x1000102c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1151 | `0x602ac0` | **PTRSUB** | `(unique, 0x100014a2, 8)` | `(unique, 0x100011e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1152 | `0x602ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1153 | `0x602ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1154 | `0x602ac4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x602ac4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x602ac4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x602ac4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x602ac4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x602ac4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x602ac4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x602ac4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x602ac4` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x602ac4` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x602ac4` | **PTRSUB** | `(unique, 0x100011f4, 8)` | `(unique, 0x10001044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x602ac4` | **PTRSUB** | `(unique, 0x10001204, 8)` | `(unique, 0x10001054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x602ac4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100014aa, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x602ac4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100014b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x602ac4` | **PTRSUB** | `(unique, 0x100014aa, 8)` | `(unique, 0x100011f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1169 | `0x602ac4` | **PTRSUB** | `(unique, 0x100014b2, 8)` | `(unique, 0x10001204, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1170 | `0x602ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1171 | `0x602ad8` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 1172 | `0x602ad8` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 1173 | `0x602ad8` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 1174 | `0x602ad8` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3728 | 3950 | 222 |
| uVar5 | (register, 0x5000, 2) | ? | — | 2222 | 2626 | 404 |
| uVar5 | (register, 0x5000, 2) | ? | — | 2449 | 2626 | 177 |
| uVar5 | (register, 0x5000, 2) | ? | — | 2447 | 2626 | 179 |
| uVar5 | (register, 0x5000, 2) | ? | — | 2445 | 2626 | 181 |
| uVar6 | (register, 0x5002, 2) | ? | — | 2222 | 2632 | 410 |
| uVar6 | (register, 0x5002, 2) | ? | — | 2450 | 2632 | 182 |
| uVar6 | (register, 0x5002, 2) | ? | — | 2448 | 2632 | 184 |
| uVar6 | (register, 0x5002, 2) | ? | — | 2446 | 2632 | 186 |
| fVar7 | (unique, 0x10000747, 4) | ? | — | 53 | 4034 | 3981 |
| fVar7 | (unique, 0x1000074f, 4) | ? | — | 79 | 4036 | 3957 |
| fVar7 | (unique, 0x10000757, 4) | ? | — | 105 | 4038 | 3933 |
| fVar7 | (unique, 0x1000075f, 4) | ? | — | 131 | 4040 | 3909 |
| fVar7 | (unique, 0x10000767, 4) | ? | — | 157 | 4042 | 3885 |
| fVar7 | (unique, 0x1000076f, 4) | ? | — | 183 | 4044 | 3861 |
| fVar7 | (unique, 0x10000777, 4) | ? | — | 209 | 4046 | 3837 |
| fVar7 | (unique, 0x1000077f, 4) | ? | — | 235 | 4048 | 3813 |
| fVar7 | (unique, 0x10000787, 4) | ? | — | 261 | 4050 | 3789 |
| fVar7 | (unique, 0x1000078f, 4) | ? | — | 287 | 4052 | 3765 |
| fVar7 | (unique, 0x10000797, 4) | ? | — | 313 | 4054 | 3741 |
| fVar7 | (unique, 0x1000079f, 4) | ? | — | 339 | 4056 | 3717 |
| fVar7 | (unique, 0x100007ab, 4) | ? | — | 386 | 4058 | 3672 |
| fVar7 | (unique, 0x100007b3, 4) | ? | — | 412 | 4060 | 3648 |
| fVar7 | (unique, 0x100007bb, 4) | ? | — | 438 | 4062 | 3624 |
| fVar7 | (unique, 0x100007c3, 4) | ? | — | 464 | 4064 | 3600 |
| fVar7 | (unique, 0x100007cb, 4) | ? | — | 490 | 4066 | 3576 |
| fVar7 | (unique, 0x100007d3, 4) | ? | — | 516 | 4068 | 3552 |
| fVar7 | (unique, 0x1000085f, 4) | ? | — | 1260 | 4075 | 2815 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1435 | 1470 | 35 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1519 | 1554 | 35 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1603 | 1638 | 35 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1441 | 1472 | 31 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1525 | 1556 | 31 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1609 | 1640 | 31 |
| fVar1 | (unique, 0x100002c3, 4) | ? | — | 58 | 4035 | 3977 |
| fVar1 | (unique, 0x100002cb, 4) | ? | — | 84 | 4037 | 3953 |
| fVar1 | (unique, 0x100002d3, 4) | ? | — | 110 | 4039 | 3929 |
| fVar1 | (unique, 0x100002db, 4) | ? | — | 136 | 4041 | 3905 |
| fVar1 | (unique, 0x100002e3, 4) | ? | — | 162 | 4043 | 3881 |
| fVar1 | (unique, 0x100002eb, 4) | ? | — | 188 | 4045 | 3857 |
| fVar1 | (unique, 0x100002f3, 4) | ? | — | 214 | 4047 | 3833 |
| fVar1 | (unique, 0x100002fb, 4) | ? | — | 240 | 4049 | 3809 |
| fVar1 | (unique, 0x10000303, 4) | ? | — | 266 | 4051 | 3785 |
| fVar1 | (unique, 0x1000030b, 4) | ? | — | 292 | 4053 | 3761 |
| fVar1 | (unique, 0x10000313, 4) | ? | — | 318 | 4055 | 3737 |
| fVar1 | (unique, 0x1000031b, 4) | ? | — | 344 | 4057 | 3713 |
| fVar1 | (unique, 0x1000032f, 4) | ? | — | 391 | 4059 | 3668 |
| fVar1 | (unique, 0x10000337, 4) | ? | — | 417 | 4061 | 3644 |
| fVar1 | (unique, 0x1000033f, 4) | ? | — | 443 | 4063 | 3620 |
| fVar1 | (unique, 0x10000347, 4) | ? | — | 469 | 4065 | 3596 |
| fVar1 | (unique, 0x1000034f, 4) | ? | — | 495 | 4067 | 3572 |
| fVar1 | (unique, 0x10000357, 4) | ? | — | 521 | 4069 | 3548 |
| fVar1 | (unique, 0x100003fb, 4) | ? | — | 981 | 4074 | 3093 |
| fVar1 | (unique, 0x1000048f, 4) | ? | — | 1265 | 4076 | 2811 |
| fVar1 | (unique, 0x1000087f, 4) | ? | — | 1429 | 1468 | 39 |
| fVar1 | (unique, 0x10000887, 4) | ? | — | 1513 | 1552 | 39 |
| fVar1 | (unique, 0x1000088f, 4) | ? | — | 1597 | 1636 | 39 |
| bVar2 | (unique, 0x5600, 1) | ? | — | 955 | 3393 | 2438 |
| bVar2 | (unique, 0x10000943, 1) | ? | — | 956 | 3393 | 2437 |
| bVar2 | (unique, 0x1000094f, 1) | ? | — | 3719 | 3722 | 3 |
| bVar2 | (unique, 0x10000952, 1) | ? | — | 3721 | 3724 | 3 |
| bVar2 | (unique, 0x10000953, 1) | ? | — | 3721 | 3725 | 4 |
| bVar2 | (register, 0x108, 1) | ? | — | 1755 | 3721 | 1966 |
| bVar2 | (register, 0x108, 1) | ? | — | 1718 | 3393 | 1675 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 865 | 866 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 872 | 3819 | 2947 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1746 | 3820 | 2074 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 960 | 2074 | 1114 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 1738 | 2074 | 336 |
| puVar4 | (register, 0x4048, 8) | ? | — | 967 | 2074 | 1107 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 1405 | 1451 | 46 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 1489 | 1535 | 46 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 1573 | 1619 | 46 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1411 | 1456 | 45 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1495 | 1540 | 45 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1579 | 1624 | 45 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1417 | 1461 | 44 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1501 | 1545 | 44 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1585 | 1629 | 44 |
| pSet2 | (register, 0x4010, 8) | ? | — | 3726 | 3934 | 208 |
| pSet1 | (register, 0x4008, 8) | ? | — | 3727 | 3942 | 215 |
| Mult2 | (register, 0x5020, 4) | ? | — | 53 | 1629 | 1576 |
| Mult1 | (register, 0x5000, 4) | ? | — | 58 | 1640 | 1582 |
| bSkipSky | (register, 0x4018, 1) | ? | — | 3433 | 3433 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColourSet * | 1 |
| pSet2 | CColourSet * | 1 |
| pSet1 | CColourSet * | 1 |
| Mult2 | float | 1 |
| Mult1 | float | 1 |
| bSkipSky | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x5000, 2) | 0x602880 | PIECE@0x602884 |
| uVar6 | (register, 0x5002, 2) | 0x602880 | PIECE@0x602884 |
| bVar2 | (unique, 0x10000943, 1) | 0x60287c | INT_ZEXT@0x602830 |
| bVar2 | (unique, 0x1000094f, 1) | 0x6027e4 | INT_OR@0x602844, INT_OR@0x60281c |
| puVar4 | (register, 0x4048, 8) | 0x60287c | PTRADD@0x60287c |

### SSA Def-Use Graph

Nodes: 84 | Edges: 470

## Decompiler AST

Nodes: 2368 | Edges: 2367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6023e8 | — |
| block_1 | BlockNode | B1 | 0x602414 | — |
| block_2 | BlockNode | B2 | 0x602668 | — |
| block_3 | BlockNode | B3 | 0x6027c4 | — |
| block_4 | BlockNode | B4 | 0x6027a4 | — |
| block_5 | BlockNode | B5 | 0x6027cc | — |
| block_6 | BlockNode | B6 | 0x6027bc | — |
| block_7 | BlockNode | B7 | 0x6027e4 | — |
| block_8 | BlockNode | B8 | 0x60283c | — |
| block_9 | BlockNode | B9 | 0x602850 | — |
| block_10 | BlockNode | B10 | 0x602870 | — |
| block_11 | BlockNode | B11 | 0x602858 | — |
| block_12 | BlockNode | B12 | 0x602814 | — |
| block_13 | BlockNode | B13 | 0x602864 | — |
| block_14 | BlockNode | B14 | 0x602828 | — |
| block_15 | BlockNode | B15 | 0x60287c | — |
| block_16 | BlockNode | B16 | 0x602880 | — |
| stmt_0 | StmtNode | branch | 0x602410 | 0 |
| expr_1 | ExprNode | None (ram, 0x602668, 1), (unique, 0x1000094b, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x602410 | 1 |
| expr_3 | ExprNode | (unique, 0x1000094b, 1) (register, 0x4018, 1) | — | — |
| stmt_4 | StmtNode | load | 0x602414 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x602414 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | load | 0x602418 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x602418 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | call | 0x60241c | 6 |
| expr_13 | ExprNode | (unique, 0x100012f0, 4) (const, 0x10a, 4), (unique, 0x1000057b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60241c | 7 |
| expr_15 | ExprNode | (unique, 0x1000057b, 4) (register, 0x5020, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x60241c | 8 |
| expr_17 | ExprNode | (unique, 0x10000747, 4) (unique, 0x100012f0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x602420 | 9 |
| expr_19 | ExprNode | (unique, 0x100012f4, 4) (const, 0x10a, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x602420 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x602420 | 11 |
| expr_23 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x100012f4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x602424 | 12 |
| expr_25 | ExprNode | (unique, 0x1000074b, 4) (unique, 0x10000747, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x602428 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002c3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x602428 | 14 |
| expr_29 | ExprNode | (unique, 0x100002c7, 4) (unique, 0x1000074b, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60242c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x100002c7, 4) | — | — |
| stmt_32 | StmtNode | store | 0x602430 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x602430 | 17 |
| expr_35 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x602430 | 18 |
| expr_37 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x602430 | 19 |
| expr_39 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x602430 | 20 |
| expr_41 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x602430 | 21 |
| expr_43 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x602430 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | load | 0x602434 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x602434 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x26, 8) | — | — |
| stmt_50 | StmtNode | load | 0x602438 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x602438 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_54 | StmtNode | call | 0x60243c | 27 |
| expr_55 | ExprNode | (unique, 0x100012f8, 4) (const, 0x10a, 4), (unique, 0x10000587, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60243c | 28 |
| expr_57 | ExprNode | (unique, 0x10000587, 4) (register, 0x5020, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x60243c | 29 |
| expr_59 | ExprNode | (unique, 0x1000074f, 4) (unique, 0x100012f8, 4) | — | — |
| stmt_60 | StmtNode | call | 0x602440 | 30 |
| expr_61 | ExprNode | (unique, 0x100012fc, 4) (const, 0x10a, 4), (unique, 0x10000027, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x602440 | 31 |
| expr_63 | ExprNode | (unique, 0x10000027, 4) (register, 0x5000, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x602440 | 32 |
| expr_65 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x100012fc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x602444 | 33 |
| expr_67 | ExprNode | (unique, 0x10000753, 4) (unique, 0x1000074f, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x602448 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002cb, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x602448 | 35 |
| expr_71 | ExprNode | (unique, 0x100002cf, 4) (unique, 0x10000753, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60244c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x100002cf, 4) | — | — |
| stmt_74 | StmtNode | store | 0x602450 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x602450 | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x602450 | 39 |
| expr_79 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x602450 | 40 |
| expr_81 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x602450 | 41 |
| expr_83 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x602450 | 42 |
| expr_85 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x602450 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_88 | StmtNode | load | 0x602454 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x602454 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | load | 0x602458 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x602458 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | call | 0x60245c | 48 |
| expr_97 | ExprNode | (unique, 0x10001300, 4) (const, 0x10a, 4), (unique, 0x10000593, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60245c | 49 |
| expr_99 | ExprNode | (unique, 0x10000593, 4) (register, 0x5020, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x60245c | 50 |
| expr_101 | ExprNode | (unique, 0x10000757, 4) (unique, 0x10001300, 4) | — | — |
| stmt_102 | StmtNode | call | 0x602460 | 51 |
| expr_103 | ExprNode | (unique, 0x10001304, 4) (const, 0x10a, 4), (unique, 0x10000033, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x602460 | 52 |
| expr_105 | ExprNode | (unique, 0x10000033, 4) (register, 0x5000, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x602460 | 53 |
| expr_107 | ExprNode | (unique, 0x100002d3, 4) (unique, 0x10001304, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x602464 | 54 |
| expr_109 | ExprNode | (unique, 0x1000075b, 4) (unique, 0x10000757, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x602468 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002d3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x602468 | 56 |
| expr_113 | ExprNode | (unique, 0x100002d7, 4) (unique, 0x1000075b, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60246c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x100002d7, 4) | — | — |
| stmt_116 | StmtNode | store | 0x602470 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x602470 | 59 |
| expr_119 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x602470 | 60 |
| expr_121 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x602470 | 61 |
| expr_123 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x602470 | 62 |
| expr_125 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x602470 | 63 |
| expr_127 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x602470 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x602474 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x602474 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2a, 8) | — | — |
| stmt_134 | StmtNode | load | 0x602478 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x602478 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_138 | StmtNode | call | 0x60247c | 69 |
| expr_139 | ExprNode | (unique, 0x10001308, 4) (const, 0x10a, 4), (unique, 0x1000059f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60247c | 70 |
| expr_141 | ExprNode | (unique, 0x1000059f, 4) (register, 0x5020, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x60247c | 71 |
| expr_143 | ExprNode | (unique, 0x1000075f, 4) (unique, 0x10001308, 4) | — | — |
| stmt_144 | StmtNode | call | 0x602480 | 72 |
| expr_145 | ExprNode | (unique, 0x1000130c, 4) (const, 0x10a, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x602480 | 73 |
| expr_147 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5000, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x602480 | 74 |
| expr_149 | ExprNode | (unique, 0x100002db, 4) (unique, 0x1000130c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x602484 | 75 |
| expr_151 | ExprNode | (unique, 0x10000763, 4) (unique, 0x1000075f, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x602488 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002db, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x602488 | 77 |
| expr_155 | ExprNode | (unique, 0x100002df, 4) (unique, 0x10000763, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60248c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x100002df, 4) | — | — |
| stmt_158 | StmtNode | store | 0x602490 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x602490 | 80 |
| expr_161 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x602490 | 81 |
| expr_163 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x8e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x602490 | 82 |
| expr_165 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x602490 | 83 |
| expr_167 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x602490 | 84 |
| expr_169 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x602490 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_172 | StmtNode | load | 0x602494 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x602494 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x602498 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x602498 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_180 | StmtNode | call | 0x60249c | 90 |
| expr_181 | ExprNode | (unique, 0x10001310, 4) (const, 0x10a, 4), (unique, 0x100005ab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60249c | 91 |
| expr_183 | ExprNode | (unique, 0x100005ab, 4) (register, 0x5020, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x60249c | 92 |
| expr_185 | ExprNode | (unique, 0x10000767, 4) (unique, 0x10001310, 4) | — | — |
| stmt_186 | StmtNode | call | 0x6024a0 | 93 |
| expr_187 | ExprNode | (unique, 0x10001314, 4) (const, 0x10a, 4), (unique, 0x1000004b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6024a0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000004b, 4) (register, 0x5000, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x6024a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e3, 4) (unique, 0x10001314, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6024a4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000076b, 4) (unique, 0x10000767, 4), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6024a8 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002e3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6024a8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002e7, 4) (unique, 0x1000076b, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6024ac | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (unique, 0x100002e7, 4) | — | — |
| stmt_200 | StmtNode | store | 0x6024b0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x6024b0 | 101 |
| expr_203 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6024b0 | 102 |
| expr_205 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6024b0 | 103 |
| expr_207 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6024b0 | 104 |
| expr_209 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6024b0 | 105 |
| expr_211 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6024b0 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6024b4 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6024b4 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2e, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6024b8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6024b8 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2e, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6024bc | 111 |
| expr_223 | ExprNode | (unique, 0x10001318, 4) (const, 0x10a, 4), (unique, 0x100005b7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6024bc | 112 |
| expr_225 | ExprNode | (unique, 0x100005b7, 4) (register, 0x5020, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6024bc | 113 |
| expr_227 | ExprNode | (unique, 0x1000076f, 4) (unique, 0x10001318, 4) | — | — |
| stmt_228 | StmtNode | call | 0x6024c0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000131c, 4) (const, 0x10a, 4), (unique, 0x10000057, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6024c0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000057, 4) (register, 0x5000, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x6024c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100002eb, 4) (unique, 0x1000131c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6024c4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000773, 4) (unique, 0x1000076f, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6024c8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002eb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6024c8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ef, 4) (unique, 0x10000773, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6024cc | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x100002ef, 4) | — | — |
| stmt_242 | StmtNode | store | 0x6024d0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x6024d0 | 122 |
| expr_245 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6024d0 | 123 |
| expr_247 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xc2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6024d0 | 124 |
| expr_249 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xc2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6024d0 | 125 |
| expr_251 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xc2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6024d0 | 126 |
| expr_253 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xc2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6024d0 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6024d4 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6024d4 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6024d8 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6024d8 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6024dc | 132 |
| expr_265 | ExprNode | (unique, 0x10001320, 4) (const, 0x10a, 4), (unique, 0x100005c3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6024dc | 133 |
| expr_267 | ExprNode | (unique, 0x100005c3, 4) (register, 0x5020, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x6024dc | 134 |
| expr_269 | ExprNode | (unique, 0x10000777, 4) (unique, 0x10001320, 4) | — | — |
| stmt_270 | StmtNode | call | 0x6024e0 | 135 |
| expr_271 | ExprNode | (unique, 0x10001324, 4) (const, 0x10a, 4), (unique, 0x10000063, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6024e0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000063, 4) (register, 0x5000, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x6024e0 | 137 |
| expr_275 | ExprNode | (unique, 0x100002f3, 4) (unique, 0x10001324, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6024e4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000077b, 4) (unique, 0x10000777, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6024e8 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002f3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6024e8 | 140 |
| expr_281 | ExprNode | (unique, 0x100002f7, 4) (unique, 0x1000077b, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6024ec | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (unique, 0x100002f7, 4) | — | — |
| stmt_284 | StmtNode | store | 0x6024f0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x6024f0 | 143 |
| expr_287 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6024f0 | 144 |
| expr_289 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xdc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6024f0 | 145 |
| expr_291 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xdc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6024f0 | 146 |
| expr_293 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xdc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6024f0 | 147 |
| expr_295 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xdc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6024f0 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6024f4 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6024f4 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x32, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6024f8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6024f8 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_306 | StmtNode | call | 0x6024fc | 153 |
| expr_307 | ExprNode | (unique, 0x10001328, 4) (const, 0x10a, 4), (unique, 0x100005cf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6024fc | 154 |
| expr_309 | ExprNode | (unique, 0x100005cf, 4) (register, 0x5020, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x6024fc | 155 |
| expr_311 | ExprNode | (unique, 0x1000077f, 4) (unique, 0x10001328, 4) | — | — |
| stmt_312 | StmtNode | call | 0x602500 | 156 |
| expr_313 | ExprNode | (unique, 0x1000132c, 4) (const, 0x10a, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x602500 | 157 |
| expr_315 | ExprNode | (unique, 0x1000006f, 4) (register, 0x5000, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x602500 | 158 |
| expr_317 | ExprNode | (unique, 0x100002fb, 4) (unique, 0x1000132c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x602504 | 159 |
| expr_319 | ExprNode | (unique, 0x10000783, 4) (unique, 0x1000077f, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x602508 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002fb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x602508 | 161 |
| expr_323 | ExprNode | (unique, 0x100002ff, 4) (unique, 0x10000783, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x60250c | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (unique, 0x100002ff, 4) | — | — |
| stmt_326 | StmtNode | store | 0x602510 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x602510 | 164 |
| expr_329 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x602510 | 165 |
| expr_331 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xf6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x602510 | 166 |
| expr_333 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xf6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x602510 | 167 |
| expr_335 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xf6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x602510 | 168 |
| expr_337 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xf6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x602510 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_340 | StmtNode | load | 0x602514 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x602514 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x34, 8) | — | — |
| stmt_344 | StmtNode | load | 0x602518 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x602518 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_348 | StmtNode | call | 0x60251c | 174 |
| expr_349 | ExprNode | (unique, 0x10001330, 4) (const, 0x10a, 4), (unique, 0x100005db, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x60251c | 175 |
| expr_351 | ExprNode | (unique, 0x100005db, 4) (register, 0x5020, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x60251c | 176 |
| expr_353 | ExprNode | (unique, 0x10000787, 4) (unique, 0x10001330, 4) | — | — |
| stmt_354 | StmtNode | call | 0x602520 | 177 |
| expr_355 | ExprNode | (unique, 0x10001334, 4) (const, 0x10a, 4), (unique, 0x1000007b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x602520 | 178 |
| expr_357 | ExprNode | (unique, 0x1000007b, 4) (register, 0x5000, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x602520 | 179 |
| expr_359 | ExprNode | (unique, 0x10000303, 4) (unique, 0x10001334, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x602524 | 180 |
| expr_361 | ExprNode | (unique, 0x1000078b, 4) (unique, 0x10000787, 4), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x602528 | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x10000303, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x602528 | 182 |
| expr_365 | ExprNode | (unique, 0x10000307, 4) (unique, 0x1000078b, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x60252c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (unique, 0x10000307, 4) | — | — |
| stmt_368 | StmtNode | store | 0x602530 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x602530 | 185 |
| expr_371 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x602530 | 186 |
| expr_373 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x110, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x602530 | 187 |
| expr_375 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x110, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x602530 | 188 |
| expr_377 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x110, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x602530 | 189 |
| expr_379 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x110, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x602530 | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_382 | StmtNode | load | 0x602534 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x602534 | 192 |
| expr_385 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x36, 8) | — | — |
| stmt_386 | StmtNode | load | 0x602538 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x602538 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x36, 8) | — | — |
| stmt_390 | StmtNode | call | 0x60253c | 195 |
| expr_391 | ExprNode | (unique, 0x10001338, 4) (const, 0x10a, 4), (unique, 0x100005e7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x60253c | 196 |
| expr_393 | ExprNode | (unique, 0x100005e7, 4) (register, 0x5020, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x60253c | 197 |
| expr_395 | ExprNode | (unique, 0x1000078f, 4) (unique, 0x10001338, 4) | — | — |
| stmt_396 | StmtNode | call | 0x602540 | 198 |
| expr_397 | ExprNode | (unique, 0x1000133c, 4) (const, 0x10a, 4), (unique, 0x10000087, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x602540 | 199 |
| expr_399 | ExprNode | (unique, 0x10000087, 4) (register, 0x5000, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x602540 | 200 |
| expr_401 | ExprNode | (unique, 0x1000030b, 4) (unique, 0x1000133c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x602544 | 201 |
| expr_403 | ExprNode | (unique, 0x10000793, 4) (unique, 0x1000078f, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x602548 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x1000030b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x602548 | 203 |
| expr_407 | ExprNode | (unique, 0x1000030f, 4) (unique, 0x10000793, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x60254c | 204 |
| expr_409 | ExprNode | (register, 0x4040, 4) (unique, 0x1000030f, 4) | — | — |
| stmt_410 | StmtNode | store | 0x602550 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x602550 | 206 |
| expr_413 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x602550 | 207 |
| expr_415 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x12a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x602550 | 208 |
| expr_417 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x12a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x602550 | 209 |
| expr_419 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x12a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x602550 | 210 |
| expr_421 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x12a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x602550 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_424 | StmtNode | load | 0x602554 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x602554 | 213 |
| expr_427 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x38, 8) | — | — |
| stmt_428 | StmtNode | load | 0x602558 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x602558 | 215 |
| expr_431 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_432 | StmtNode | call | 0x60255c | 216 |
| expr_433 | ExprNode | (unique, 0x10001340, 4) (const, 0x10a, 4), (unique, 0x100005f3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x60255c | 217 |
| expr_435 | ExprNode | (unique, 0x100005f3, 4) (register, 0x5020, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x60255c | 218 |
| expr_437 | ExprNode | (unique, 0x10000797, 4) (unique, 0x10001340, 4) | — | — |
| stmt_438 | StmtNode | call | 0x602560 | 219 |
| expr_439 | ExprNode | (unique, 0x10001344, 4) (const, 0x10a, 4), (unique, 0x10000093, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x602560 | 220 |
| expr_441 | ExprNode | (unique, 0x10000093, 4) (register, 0x5000, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x602560 | 221 |
| expr_443 | ExprNode | (unique, 0x10000313, 4) (unique, 0x10001344, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x602564 | 222 |
| expr_445 | ExprNode | (unique, 0x1000079b, 4) (unique, 0x10000797, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x602568 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x10000313, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x602568 | 224 |
| expr_449 | ExprNode | (unique, 0x10000317, 4) (unique, 0x1000079b, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x60256c | 225 |
| expr_451 | ExprNode | (register, 0x4040, 4) (unique, 0x10000317, 4) | — | — |
| stmt_452 | StmtNode | store | 0x602570 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x602570 | 227 |
| expr_455 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x602570 | 228 |
| expr_457 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x144, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x602570 | 229 |
| expr_459 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x144, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x602570 | 230 |
| expr_461 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x144, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x602570 | 231 |
| expr_463 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x144, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x602570 | 232 |
| expr_465 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_466 | StmtNode | load | 0x602574 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x602574 | 234 |
| expr_469 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x3a, 8) | — | — |
| stmt_470 | StmtNode | load | 0x602578 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x602578 | 236 |
| expr_473 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x3a, 8) | — | — |
| stmt_474 | StmtNode | call | 0x60257c | 237 |
| expr_475 | ExprNode | (unique, 0x10001348, 4) (const, 0x10a, 4), (unique, 0x100005ff, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x60257c | 238 |
| expr_477 | ExprNode | (unique, 0x100005ff, 4) (register, 0x5020, 2) | — | — |
| stmt_478 | StmtNode | assignment | 0x60257c | 239 |
| expr_479 | ExprNode | (unique, 0x1000079f, 4) (unique, 0x10001348, 4) | — | — |
| stmt_480 | StmtNode | call | 0x602580 | 240 |
| expr_481 | ExprNode | (unique, 0x1000134c, 4) (const, 0x10a, 4), (unique, 0x1000009f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x602410 | if ((unique, 0x1000094b, 1)) goto (ram, 0x602668, 1) |  | (ram, 0x602668, 1), (unique, 0x1000094b, 1) | inferred |
| 1 | 0x602410 | (unique, 0x1000094b, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x1000094b, 1) | (register, 0x4018, 1) | inferred |
| 2 | 0x602414 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x602414 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 4 | 0x602418 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x602418 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 6 | 0x60241c | (unique, 0x100012f0, 4) = (const, 0x10a, 4)((unique, 0x1000057b, 4)) | (unique, 0x100012f0, 4) | (const, 0x10a, 4), (unique, 0x1000057b, 4) | inferred |
| 7 | 0x60241c | (unique, 0x1000057b, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000057b, 4) | (register, 0x5020, 2) | inferred |
| 8 | 0x60241c | (unique, 0x10000747, 4) = cast((unique, 0x100012f0, 4)) | (unique, 0x10000747, 4) | (unique, 0x100012f0, 4) | inferred |
| 9 | 0x602420 | (unique, 0x100012f4, 4) = (const, 0x10a, 4)((unique, 0x1000001b, 4)) | (unique, 0x100012f4, 4) | (const, 0x10a, 4), (unique, 0x1000001b, 4) | inferred |
| 10 | 0x602420 | (unique, 0x1000001b, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x1000001b, 4) | (register, 0x5000, 2) | inferred |
| 11 | 0x602420 | (unique, 0x100002c3, 4) = cast((unique, 0x100012f4, 4)) | (unique, 0x100002c3, 4) | (unique, 0x100012f4, 4) | inferred |
| 12 | 0x602424 | (unique, 0x1000074b, 4) = float_mult((unique, 0x10000747, 4), (register, 0x5020, 4)) | (unique, 0x1000074b, 4) | (unique, 0x10000747, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x602428 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002c3, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002c3, 4) | inferred |
| 14 | 0x602428 | (unique, 0x100002c7, 4) = float_add((unique, 0x1000074b, 4), (unique, 0x176400, 4)) | (unique, 0x100002c7, 4) | (unique, 0x1000074b, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x60242c | (register, 0x4040, 4) = trunc((unique, 0x100002c7, 4)) | (register, 0x4040, 4) | (unique, 0x100002c7, 4) | inferred |
| 16 | 0x602430 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 17 | 0x602430 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 18 | 0x602430 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x40, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x40, 4) | inferred |
| 19 | 0x602430 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x40, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x40, 4) | inferred |
| 20 | 0x602430 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x40, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x40, 4) | inferred |
| 21 | 0x602430 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x40, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x40, 4) | inferred |
| 22 | 0x602430 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x602434 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x602434 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x26, 8) | inferred |
| 25 | 0x602438 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x602438 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 27 | 0x60243c | (unique, 0x100012f8, 4) = (const, 0x10a, 4)((unique, 0x10000587, 4)) | (unique, 0x100012f8, 4) | (const, 0x10a, 4), (unique, 0x10000587, 4) | inferred |
| 28 | 0x60243c | (unique, 0x10000587, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000587, 4) | (register, 0x5020, 2) | inferred |
| 29 | 0x60243c | (unique, 0x1000074f, 4) = cast((unique, 0x100012f8, 4)) | (unique, 0x1000074f, 4) | (unique, 0x100012f8, 4) | inferred |
| 30 | 0x602440 | (unique, 0x100012fc, 4) = (const, 0x10a, 4)((unique, 0x10000027, 4)) | (unique, 0x100012fc, 4) | (const, 0x10a, 4), (unique, 0x10000027, 4) | inferred |
| 31 | 0x602440 | (unique, 0x10000027, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000027, 4) | (register, 0x5000, 2) | inferred |
| 32 | 0x602440 | (unique, 0x100002cb, 4) = cast((unique, 0x100012fc, 4)) | (unique, 0x100002cb, 4) | (unique, 0x100012fc, 4) | inferred |
| 33 | 0x602444 | (unique, 0x10000753, 4) = float_mult((unique, 0x1000074f, 4), (register, 0x5020, 4)) | (unique, 0x10000753, 4) | (unique, 0x1000074f, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x602448 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002cb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002cb, 4) | inferred |
| 35 | 0x602448 | (unique, 0x100002cf, 4) = float_add((unique, 0x10000753, 4), (unique, 0x176400, 4)) | (unique, 0x100002cf, 4) | (unique, 0x10000753, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x60244c | (register, 0x4040, 4) = trunc((unique, 0x100002cf, 4)) | (register, 0x4040, 4) | (unique, 0x100002cf, 4) | inferred |
| 37 | 0x602450 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 38 | 0x602450 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 39 | 0x602450 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x5a, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x5a, 4) | inferred |
| 40 | 0x602450 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x5a, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x5a, 4) | inferred |
| 41 | 0x602450 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x5a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x5a, 4) | inferred |
| 42 | 0x602450 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x602450 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 44 | 0x602454 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x602454 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 46 | 0x602458 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x602458 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 48 | 0x60245c | (unique, 0x10001300, 4) = (const, 0x10a, 4)((unique, 0x10000593, 4)) | (unique, 0x10001300, 4) | (const, 0x10a, 4), (unique, 0x10000593, 4) | inferred |
| 49 | 0x60245c | (unique, 0x10000593, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000593, 4) | (register, 0x5020, 2) | inferred |
| 50 | 0x60245c | (unique, 0x10000757, 4) = cast((unique, 0x10001300, 4)) | (unique, 0x10000757, 4) | (unique, 0x10001300, 4) | inferred |
| 51 | 0x602460 | (unique, 0x10001304, 4) = (const, 0x10a, 4)((unique, 0x10000033, 4)) | (unique, 0x10001304, 4) | (const, 0x10a, 4), (unique, 0x10000033, 4) | inferred |
| 52 | 0x602460 | (unique, 0x10000033, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000033, 4) | (register, 0x5000, 2) | inferred |
| 53 | 0x602460 | (unique, 0x100002d3, 4) = cast((unique, 0x10001304, 4)) | (unique, 0x100002d3, 4) | (unique, 0x10001304, 4) | inferred |
| 54 | 0x602464 | (unique, 0x1000075b, 4) = float_mult((unique, 0x10000757, 4), (register, 0x5020, 4)) | (unique, 0x1000075b, 4) | (unique, 0x10000757, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x602468 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002d3, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002d3, 4) | inferred |
| 56 | 0x602468 | (unique, 0x100002d7, 4) = float_add((unique, 0x1000075b, 4), (unique, 0x176400, 4)) | (unique, 0x100002d7, 4) | (unique, 0x1000075b, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x60246c | (register, 0x4040, 4) = trunc((unique, 0x100002d7, 4)) | (register, 0x4040, 4) | (unique, 0x100002d7, 4) | inferred |
| 58 | 0x602470 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 59 | 0x602470 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 60 | 0x602470 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x74, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x74, 4) | inferred |
| 61 | 0x602470 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x74, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x74, 4) | inferred |
| 62 | 0x602470 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x74, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x74, 4) | inferred |
| 63 | 0x602470 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x74, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x74, 4) | inferred |
| 64 | 0x602470 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x602474 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x602474 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2a, 8) | inferred |
| 67 | 0x602478 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x602478 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 69 | 0x60247c | (unique, 0x10001308, 4) = (const, 0x10a, 4)((unique, 0x1000059f, 4)) | (unique, 0x10001308, 4) | (const, 0x10a, 4), (unique, 0x1000059f, 4) | inferred |
| 70 | 0x60247c | (unique, 0x1000059f, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000059f, 4) | (register, 0x5020, 2) | inferred |
| 71 | 0x60247c | (unique, 0x1000075f, 4) = cast((unique, 0x10001308, 4)) | (unique, 0x1000075f, 4) | (unique, 0x10001308, 4) | inferred |
| 72 | 0x602480 | (unique, 0x1000130c, 4) = (const, 0x10a, 4)((unique, 0x1000003f, 4)) | (unique, 0x1000130c, 4) | (const, 0x10a, 4), (unique, 0x1000003f, 4) | inferred |
| 73 | 0x602480 | (unique, 0x1000003f, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x1000003f, 4) | (register, 0x5000, 2) | inferred |
| 74 | 0x602480 | (unique, 0x100002db, 4) = cast((unique, 0x1000130c, 4)) | (unique, 0x100002db, 4) | (unique, 0x1000130c, 4) | inferred |
| 75 | 0x602484 | (unique, 0x10000763, 4) = float_mult((unique, 0x1000075f, 4), (register, 0x5020, 4)) | (unique, 0x10000763, 4) | (unique, 0x1000075f, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x602488 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002db, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002db, 4) | inferred |
| 77 | 0x602488 | (unique, 0x100002df, 4) = float_add((unique, 0x10000763, 4), (unique, 0x176400, 4)) | (unique, 0x100002df, 4) | (unique, 0x10000763, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x60248c | (register, 0x4040, 4) = trunc((unique, 0x100002df, 4)) | (register, 0x4040, 4) | (unique, 0x100002df, 4) | inferred |
| 79 | 0x602490 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 80 | 0x602490 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 81 | 0x602490 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x8e, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x8e, 4) | inferred |
| 82 | 0x602490 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x8e, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x8e, 4) | inferred |
| 83 | 0x602490 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x8e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x8e, 4) | inferred |
| 84 | 0x602490 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x602490 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 86 | 0x602494 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x602494 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2c, 8) | inferred |
| 88 | 0x602498 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x602498 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 90 | 0x60249c | (unique, 0x10001310, 4) = (const, 0x10a, 4)((unique, 0x100005ab, 4)) | (unique, 0x10001310, 4) | (const, 0x10a, 4), (unique, 0x100005ab, 4) | inferred |
| 91 | 0x60249c | (unique, 0x100005ab, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005ab, 4) | (register, 0x5020, 2) | inferred |
| 92 | 0x60249c | (unique, 0x10000767, 4) = cast((unique, 0x10001310, 4)) | (unique, 0x10000767, 4) | (unique, 0x10001310, 4) | inferred |
| 93 | 0x6024a0 | (unique, 0x10001314, 4) = (const, 0x10a, 4)((unique, 0x1000004b, 4)) | (unique, 0x10001314, 4) | (const, 0x10a, 4), (unique, 0x1000004b, 4) | inferred |
| 94 | 0x6024a0 | (unique, 0x1000004b, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x1000004b, 4) | (register, 0x5000, 2) | inferred |
| 95 | 0x6024a0 | (unique, 0x100002e3, 4) = cast((unique, 0x10001314, 4)) | (unique, 0x100002e3, 4) | (unique, 0x10001314, 4) | inferred |
| 96 | 0x6024a4 | (unique, 0x1000076b, 4) = float_mult((unique, 0x10000767, 4), (register, 0x5020, 4)) | (unique, 0x1000076b, 4) | (unique, 0x10000767, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x6024a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002e3, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002e3, 4) | inferred |
| 98 | 0x6024a8 | (unique, 0x100002e7, 4) = float_add((unique, 0x1000076b, 4), (unique, 0x176400, 4)) | (unique, 0x100002e7, 4) | (unique, 0x1000076b, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x6024ac | (register, 0x4040, 4) = trunc((unique, 0x100002e7, 4)) | (register, 0x4040, 4) | (unique, 0x100002e7, 4) | inferred |
| 100 | 0x6024b0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 101 | 0x6024b0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 102 | 0x6024b0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xa8, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xa8, 4) | inferred |
| 103 | 0x6024b0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xa8, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xa8, 4) | inferred |
| 104 | 0x6024b0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xa8, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xa8, 4) | inferred |
| 105 | 0x6024b0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xa8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xa8, 4) | inferred |
| 106 | 0x6024b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 107 | 0x6024b4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x6024b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2e, 8) | inferred |
| 109 | 0x6024b8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x6024b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2e, 8) | inferred |
| 111 | 0x6024bc | (unique, 0x10001318, 4) = (const, 0x10a, 4)((unique, 0x100005b7, 4)) | (unique, 0x10001318, 4) | (const, 0x10a, 4), (unique, 0x100005b7, 4) | inferred |
| 112 | 0x6024bc | (unique, 0x100005b7, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005b7, 4) | (register, 0x5020, 2) | inferred |
| 113 | 0x6024bc | (unique, 0x1000076f, 4) = cast((unique, 0x10001318, 4)) | (unique, 0x1000076f, 4) | (unique, 0x10001318, 4) | inferred |
| 114 | 0x6024c0 | (unique, 0x1000131c, 4) = (const, 0x10a, 4)((unique, 0x10000057, 4)) | (unique, 0x1000131c, 4) | (const, 0x10a, 4), (unique, 0x10000057, 4) | inferred |
| 115 | 0x6024c0 | (unique, 0x10000057, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000057, 4) | (register, 0x5000, 2) | inferred |
| 116 | 0x6024c0 | (unique, 0x100002eb, 4) = cast((unique, 0x1000131c, 4)) | (unique, 0x100002eb, 4) | (unique, 0x1000131c, 4) | inferred |
| 117 | 0x6024c4 | (unique, 0x10000773, 4) = float_mult((unique, 0x1000076f, 4), (register, 0x5020, 4)) | (unique, 0x10000773, 4) | (unique, 0x1000076f, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x6024c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002eb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002eb, 4) | inferred |
| 119 | 0x6024c8 | (unique, 0x100002ef, 4) = float_add((unique, 0x10000773, 4), (unique, 0x176400, 4)) | (unique, 0x100002ef, 4) | (unique, 0x10000773, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x6024cc | (register, 0x4040, 4) = trunc((unique, 0x100002ef, 4)) | (register, 0x4040, 4) | (unique, 0x100002ef, 4) | inferred |
| 121 | 0x6024d0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 122 | 0x6024d0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 123 | 0x6024d0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xc2, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xc2, 4) | inferred |
| 124 | 0x6024d0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xc2, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xc2, 4) | inferred |
| 125 | 0x6024d0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xc2, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xc2, 4) | inferred |
| 126 | 0x6024d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xc2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xc2, 4) | inferred |
| 127 | 0x6024d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 128 | 0x6024d4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x6024d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 130 | 0x6024d8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x6024d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 132 | 0x6024dc | (unique, 0x10001320, 4) = (const, 0x10a, 4)((unique, 0x100005c3, 4)) | (unique, 0x10001320, 4) | (const, 0x10a, 4), (unique, 0x100005c3, 4) | inferred |
| 133 | 0x6024dc | (unique, 0x100005c3, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005c3, 4) | (register, 0x5020, 2) | inferred |
| 134 | 0x6024dc | (unique, 0x10000777, 4) = cast((unique, 0x10001320, 4)) | (unique, 0x10000777, 4) | (unique, 0x10001320, 4) | inferred |
| 135 | 0x6024e0 | (unique, 0x10001324, 4) = (const, 0x10a, 4)((unique, 0x10000063, 4)) | (unique, 0x10001324, 4) | (const, 0x10a, 4), (unique, 0x10000063, 4) | inferred |
| 136 | 0x6024e0 | (unique, 0x10000063, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000063, 4) | (register, 0x5000, 2) | inferred |
| 137 | 0x6024e0 | (unique, 0x100002f3, 4) = cast((unique, 0x10001324, 4)) | (unique, 0x100002f3, 4) | (unique, 0x10001324, 4) | inferred |
| 138 | 0x6024e4 | (unique, 0x1000077b, 4) = float_mult((unique, 0x10000777, 4), (register, 0x5020, 4)) | (unique, 0x1000077b, 4) | (unique, 0x10000777, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x6024e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002f3, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002f3, 4) | inferred |
| 140 | 0x6024e8 | (unique, 0x100002f7, 4) = float_add((unique, 0x1000077b, 4), (unique, 0x176400, 4)) | (unique, 0x100002f7, 4) | (unique, 0x1000077b, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x6024ec | (register, 0x4040, 4) = trunc((unique, 0x100002f7, 4)) | (register, 0x4040, 4) | (unique, 0x100002f7, 4) | inferred |
| 142 | 0x6024f0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 143 | 0x6024f0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 144 | 0x6024f0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xdc, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xdc, 4) | inferred |
| 145 | 0x6024f0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xdc, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xdc, 4) | inferred |
| 146 | 0x6024f0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xdc, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xdc, 4) | inferred |
| 147 | 0x6024f0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xdc, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xdc, 4) | inferred |
| 148 | 0x6024f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 149 | 0x6024f4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x6024f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x32, 8) | inferred |
| 151 | 0x6024f8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x6024f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 153 | 0x6024fc | (unique, 0x10001328, 4) = (const, 0x10a, 4)((unique, 0x100005cf, 4)) | (unique, 0x10001328, 4) | (const, 0x10a, 4), (unique, 0x100005cf, 4) | inferred |
| 154 | 0x6024fc | (unique, 0x100005cf, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005cf, 4) | (register, 0x5020, 2) | inferred |
| 155 | 0x6024fc | (unique, 0x1000077f, 4) = cast((unique, 0x10001328, 4)) | (unique, 0x1000077f, 4) | (unique, 0x10001328, 4) | inferred |
| 156 | 0x602500 | (unique, 0x1000132c, 4) = (const, 0x10a, 4)((unique, 0x1000006f, 4)) | (unique, 0x1000132c, 4) | (const, 0x10a, 4), (unique, 0x1000006f, 4) | inferred |
| 157 | 0x602500 | (unique, 0x1000006f, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x1000006f, 4) | (register, 0x5000, 2) | inferred |
| 158 | 0x602500 | (unique, 0x100002fb, 4) = cast((unique, 0x1000132c, 4)) | (unique, 0x100002fb, 4) | (unique, 0x1000132c, 4) | inferred |
| 159 | 0x602504 | (unique, 0x10000783, 4) = float_mult((unique, 0x1000077f, 4), (register, 0x5020, 4)) | (unique, 0x10000783, 4) | (unique, 0x1000077f, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x602508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002fb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002fb, 4) | inferred |
| 161 | 0x602508 | (unique, 0x100002ff, 4) = float_add((unique, 0x10000783, 4), (unique, 0x176400, 4)) | (unique, 0x100002ff, 4) | (unique, 0x10000783, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x60250c | (register, 0x4040, 4) = trunc((unique, 0x100002ff, 4)) | (register, 0x4040, 4) | (unique, 0x100002ff, 4) | inferred |
| 163 | 0x602510 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 164 | 0x602510 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 165 | 0x602510 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xf6, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xf6, 4) | inferred |
| 166 | 0x602510 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xf6, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xf6, 4) | inferred |
| 167 | 0x602510 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xf6, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xf6, 4) | inferred |
| 168 | 0x602510 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xf6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xf6, 4) | inferred |
| 169 | 0x602510 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 170 | 0x602514 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x602514 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x34, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x34, 8) | inferred |
| 172 | 0x602518 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x602518 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 174 | 0x60251c | (unique, 0x10001330, 4) = (const, 0x10a, 4)((unique, 0x100005db, 4)) | (unique, 0x10001330, 4) | (const, 0x10a, 4), (unique, 0x100005db, 4) | inferred |
| 175 | 0x60251c | (unique, 0x100005db, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005db, 4) | (register, 0x5020, 2) | inferred |
| 176 | 0x60251c | (unique, 0x10000787, 4) = cast((unique, 0x10001330, 4)) | (unique, 0x10000787, 4) | (unique, 0x10001330, 4) | inferred |
| 177 | 0x602520 | (unique, 0x10001334, 4) = (const, 0x10a, 4)((unique, 0x1000007b, 4)) | (unique, 0x10001334, 4) | (const, 0x10a, 4), (unique, 0x1000007b, 4) | inferred |
| 178 | 0x602520 | (unique, 0x1000007b, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x1000007b, 4) | (register, 0x5000, 2) | inferred |
| 179 | 0x602520 | (unique, 0x10000303, 4) = cast((unique, 0x10001334, 4)) | (unique, 0x10000303, 4) | (unique, 0x10001334, 4) | inferred |
| 180 | 0x602524 | (unique, 0x1000078b, 4) = float_mult((unique, 0x10000787, 4), (register, 0x5020, 4)) | (unique, 0x1000078b, 4) | (unique, 0x10000787, 4), (register, 0x5020, 4) | inferred |
| 181 | 0x602528 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000303, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000303, 4) | inferred |
| 182 | 0x602528 | (unique, 0x10000307, 4) = float_add((unique, 0x1000078b, 4), (unique, 0x176400, 4)) | (unique, 0x10000307, 4) | (unique, 0x1000078b, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x60252c | (register, 0x4040, 4) = trunc((unique, 0x10000307, 4)) | (register, 0x4040, 4) | (unique, 0x10000307, 4) | inferred |
| 184 | 0x602530 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 185 | 0x602530 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 186 | 0x602530 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x110, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x110, 4) | inferred |
| 187 | 0x602530 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x110, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x110, 4) | inferred |
| 188 | 0x602530 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x110, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x110, 4) | inferred |
| 189 | 0x602530 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x110, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x110, 4) | inferred |
| 190 | 0x602530 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 191 | 0x602534 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 192 | 0x602534 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x36, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x36, 8) | inferred |
| 193 | 0x602538 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x602538 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x36, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x36, 8) | inferred |
| 195 | 0x60253c | (unique, 0x10001338, 4) = (const, 0x10a, 4)((unique, 0x100005e7, 4)) | (unique, 0x10001338, 4) | (const, 0x10a, 4), (unique, 0x100005e7, 4) | inferred |
| 196 | 0x60253c | (unique, 0x100005e7, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005e7, 4) | (register, 0x5020, 2) | inferred |
| 197 | 0x60253c | (unique, 0x1000078f, 4) = cast((unique, 0x10001338, 4)) | (unique, 0x1000078f, 4) | (unique, 0x10001338, 4) | inferred |
| 198 | 0x602540 | (unique, 0x1000133c, 4) = (const, 0x10a, 4)((unique, 0x10000087, 4)) | (unique, 0x1000133c, 4) | (const, 0x10a, 4), (unique, 0x10000087, 4) | inferred |
| 199 | 0x602540 | (unique, 0x10000087, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000087, 4) | (register, 0x5000, 2) | inferred |
| 200 | 0x602540 | (unique, 0x1000030b, 4) = cast((unique, 0x1000133c, 4)) | (unique, 0x1000030b, 4) | (unique, 0x1000133c, 4) | inferred |
| 201 | 0x602544 | (unique, 0x10000793, 4) = float_mult((unique, 0x1000078f, 4), (register, 0x5020, 4)) | (unique, 0x10000793, 4) | (unique, 0x1000078f, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x602548 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000030b, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000030b, 4) | inferred |
| 203 | 0x602548 | (unique, 0x1000030f, 4) = float_add((unique, 0x10000793, 4), (unique, 0x176400, 4)) | (unique, 0x1000030f, 4) | (unique, 0x10000793, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x60254c | (register, 0x4040, 4) = trunc((unique, 0x1000030f, 4)) | (register, 0x4040, 4) | (unique, 0x1000030f, 4) | inferred |
| 205 | 0x602550 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 206 | 0x602550 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 207 | 0x602550 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x12a, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x12a, 4) | inferred |
| 208 | 0x602550 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x12a, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x12a, 4) | inferred |
| 209 | 0x602550 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x12a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x12a, 4) | inferred |
| 210 | 0x602550 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x12a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x12a, 4) | inferred |
| 211 | 0x602550 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 212 | 0x602554 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 213 | 0x602554 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x38, 8) | inferred |
| 214 | 0x602558 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 215 | 0x602558 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 216 | 0x60255c | (unique, 0x10001340, 4) = (const, 0x10a, 4)((unique, 0x100005f3, 4)) | (unique, 0x10001340, 4) | (const, 0x10a, 4), (unique, 0x100005f3, 4) | inferred |
| 217 | 0x60255c | (unique, 0x100005f3, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005f3, 4) | (register, 0x5020, 2) | inferred |
| 218 | 0x60255c | (unique, 0x10000797, 4) = cast((unique, 0x10001340, 4)) | (unique, 0x10000797, 4) | (unique, 0x10001340, 4) | inferred |
| 219 | 0x602560 | (unique, 0x10001344, 4) = (const, 0x10a, 4)((unique, 0x10000093, 4)) | (unique, 0x10001344, 4) | (const, 0x10a, 4), (unique, 0x10000093, 4) | inferred |
| 220 | 0x602560 | (unique, 0x10000093, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x10000093, 4) | (register, 0x5000, 2) | inferred |
| 221 | 0x602560 | (unique, 0x10000313, 4) = cast((unique, 0x10001344, 4)) | (unique, 0x10000313, 4) | (unique, 0x10001344, 4) | inferred |
| 222 | 0x602564 | (unique, 0x1000079b, 4) = float_mult((unique, 0x10000797, 4), (register, 0x5020, 4)) | (unique, 0x1000079b, 4) | (unique, 0x10000797, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x602568 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000313, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000313, 4) | inferred |
| 224 | 0x602568 | (unique, 0x10000317, 4) = float_add((unique, 0x1000079b, 4), (unique, 0x176400, 4)) | (unique, 0x10000317, 4) | (unique, 0x1000079b, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x60256c | (register, 0x4040, 4) = trunc((unique, 0x10000317, 4)) | (register, 0x4040, 4) | (unique, 0x10000317, 4) | inferred |
| 226 | 0x602570 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 227 | 0x602570 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 228 | 0x602570 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x144, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x144, 4) | inferred |
| 229 | 0x602570 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x144, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x144, 4) | inferred |
| 230 | 0x602570 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x144, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x144, 4) | inferred |
| 231 | 0x602570 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x144, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x144, 4) | inferred |
| 232 | 0x602570 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 233 | 0x602574 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 234 | 0x602574 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x3a, 8) | inferred |
| 235 | 0x602578 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 236 | 0x602578 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x3a, 8) | inferred |
| 237 | 0x60257c | (unique, 0x10001348, 4) = (const, 0x10a, 4)((unique, 0x100005ff, 4)) | (unique, 0x10001348, 4) | (const, 0x10a, 4), (unique, 0x100005ff, 4) | inferred |
| 238 | 0x60257c | (unique, 0x100005ff, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100005ff, 4) | (register, 0x5020, 2) | inferred |
| 239 | 0x60257c | (unique, 0x1000079f, 4) = cast((unique, 0x10001348, 4)) | (unique, 0x1000079f, 4) | (unique, 0x10001348, 4) | inferred |
| 240 | 0x602580 | (unique, 0x1000134c, 4) = (const, 0x10a, 4)((unique, 0x1000009f, 4)) | (unique, 0x1000134c, 4) | (const, 0x10a, 4), (unique, 0x1000009f, 4) | inferred |
| 241 | 0x602580 | (unique, 0x1000009f, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x1000009f, 4) | (register, 0x5000, 2) | inferred |
| 242 | 0x602580 | (unique, 0x1000031b, 4) = cast((unique, 0x1000134c, 4)) | (unique, 0x1000031b, 4) | (unique, 0x1000134c, 4) | inferred |
| 243 | 0x602584 | (unique, 0x100007a3, 4) = float_mult((unique, 0x1000079f, 4), (register, 0x5020, 4)) | (unique, 0x100007a3, 4) | (unique, 0x1000079f, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x602588 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000031b, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000031b, 4) | inferred |
| 245 | 0x602588 | (unique, 0x1000031f, 4) = float_add((unique, 0x100007a3, 4), (unique, 0x176400, 4)) | (unique, 0x1000031f, 4) | (unique, 0x100007a3, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x60258c | (register, 0x4040, 4) = trunc((unique, 0x1000031f, 4)) | (register, 0x4040, 4) | (unique, 0x1000031f, 4) | inferred |
| 247 | 0x602590 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 248 | 0x602590 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 249 | 0x602590 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x15e, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x15e, 4) | inferred |
| 250 | 0x602590 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x15e, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x15e, 4) | inferred |
| 251 | 0x602590 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x15e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x15e, 4) | inferred |
| 252 | 0x602590 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x15e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x15e, 4) | inferred |
| 253 | 0x602590 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 254 | 0x602594 | (unique, 0x10000323, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000323, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x602594 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3c, 8) | inferred |
| 256 | 0x602598 | (unique, 0x100007a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007a7, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x602598 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 258 | 0x60259c | (unique, 0x10000327, 4) = float_mult((unique, 0x10000323, 4), (register, 0x5020, 4)) | (unique, 0x10000327, 4) | (unique, 0x10000323, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x6025a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007a7, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007a7, 4) | inferred |
| 260 | 0x6025a0 | (unique, 0x1000032b, 4) = float_add((unique, 0x10000327, 4), (unique, 0x176400, 4)) | (unique, 0x1000032b, 4) | (unique, 0x10000327, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x6025a4 | *((unique, 0xc000, 8)) = (unique, 0x1000032b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000032b, 4) | exact |
| 262 | 0x6025a4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x173, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x173, 4) | inferred |
| 263 | 0x6025a4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x173, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x173, 4) | inferred |
| 264 | 0x6025a4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x173, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x173, 4) | inferred |
| 265 | 0x6025a4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x173, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x173, 4) | inferred |
| 266 | 0x6025a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 267 | 0x6025a8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 268 | 0x6025a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x5c, 8) | inferred |
| 269 | 0x6025ac | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 270 | 0x6025ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x5c, 8) | inferred |
| 271 | 0x6025b0 | (unique, 0x10001350, 4) = (const, 0x10a, 4)((unique, 0x1000060f, 4)) | (unique, 0x10001350, 4) | (const, 0x10a, 4), (unique, 0x1000060f, 4) | inferred |
| 272 | 0x6025b0 | (unique, 0x1000060f, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000060f, 4) | (register, 0x5020, 2) | inferred |
| 273 | 0x6025b0 | (unique, 0x100007ab, 4) = cast((unique, 0x10001350, 4)) | (unique, 0x100007ab, 4) | (unique, 0x10001350, 4) | inferred |
| 274 | 0x6025b4 | (unique, 0x10001354, 4) = (const, 0x10a, 4)((unique, 0x100000b7, 4)) | (unique, 0x10001354, 4) | (const, 0x10a, 4), (unique, 0x100000b7, 4) | inferred |
| 275 | 0x6025b4 | (unique, 0x100000b7, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000b7, 4) | (register, 0x5000, 2) | inferred |
| 276 | 0x6025b4 | (unique, 0x1000032f, 4) = cast((unique, 0x10001354, 4)) | (unique, 0x1000032f, 4) | (unique, 0x10001354, 4) | inferred |
| 277 | 0x6025b8 | (unique, 0x100007af, 4) = float_mult((unique, 0x100007ab, 4), (register, 0x5020, 4)) | (unique, 0x100007af, 4) | (unique, 0x100007ab, 4), (register, 0x5020, 4) | inferred |
| 278 | 0x6025bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000032f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000032f, 4) | inferred |
| 279 | 0x6025bc | (unique, 0x10000333, 4) = float_add((unique, 0x100007af, 4), (unique, 0x176400, 4)) | (unique, 0x10000333, 4) | (unique, 0x100007af, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x6025c0 | (register, 0x4040, 4) = trunc((unique, 0x10000333, 4)) | (register, 0x4040, 4) | (unique, 0x10000333, 4) | inferred |
| 281 | 0x6025c4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 282 | 0x6025c4 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 283 | 0x6025c4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x18d, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x18d, 4) | inferred |
| 284 | 0x6025c4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x18d, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x18d, 4) | inferred |
| 285 | 0x6025c4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x18d, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x18d, 4) | inferred |
| 286 | 0x6025c4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x18d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x18d, 4) | inferred |
| 287 | 0x6025c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 288 | 0x6025c8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 289 | 0x6025c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x5e, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x5e, 8) | inferred |
| 290 | 0x6025cc | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 291 | 0x6025cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5e, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x5e, 8) | inferred |
| 292 | 0x6025d0 | (unique, 0x10001358, 4) = (const, 0x10a, 4)((unique, 0x1000061b, 4)) | (unique, 0x10001358, 4) | (const, 0x10a, 4), (unique, 0x1000061b, 4) | inferred |
| 293 | 0x6025d0 | (unique, 0x1000061b, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000061b, 4) | (register, 0x5020, 2) | inferred |
| 294 | 0x6025d0 | (unique, 0x100007b3, 4) = cast((unique, 0x10001358, 4)) | (unique, 0x100007b3, 4) | (unique, 0x10001358, 4) | inferred |
| 295 | 0x6025d4 | (unique, 0x1000135c, 4) = (const, 0x10a, 4)((unique, 0x100000c3, 4)) | (unique, 0x1000135c, 4) | (const, 0x10a, 4), (unique, 0x100000c3, 4) | inferred |
| 296 | 0x6025d4 | (unique, 0x100000c3, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000c3, 4) | (register, 0x5000, 2) | inferred |
| 297 | 0x6025d4 | (unique, 0x10000337, 4) = cast((unique, 0x1000135c, 4)) | (unique, 0x10000337, 4) | (unique, 0x1000135c, 4) | inferred |
| 298 | 0x6025d8 | (unique, 0x100007b7, 4) = float_mult((unique, 0x100007b3, 4), (register, 0x5020, 4)) | (unique, 0x100007b7, 4) | (unique, 0x100007b3, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x6025dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000337, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000337, 4) | inferred |
| 300 | 0x6025dc | (unique, 0x1000033b, 4) = float_add((unique, 0x100007b7, 4), (unique, 0x176400, 4)) | (unique, 0x1000033b, 4) | (unique, 0x100007b7, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x6025e0 | (register, 0x4040, 4) = trunc((unique, 0x1000033b, 4)) | (register, 0x4040, 4) | (unique, 0x1000033b, 4) | inferred |
| 302 | 0x6025e4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 303 | 0x6025e4 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 304 | 0x6025e4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1a7, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1a7, 4) | inferred |
| 305 | 0x6025e4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1a7, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1a7, 4) | inferred |
| 306 | 0x6025e4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1a7, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1a7, 4) | inferred |
| 307 | 0x6025e4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1a7, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1a7, 4) | inferred |
| 308 | 0x6025e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5e, 8) | inferred |
| 309 | 0x6025e8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 310 | 0x6025e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x60, 8) | inferred |
| 311 | 0x6025ec | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 312 | 0x6025ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 313 | 0x6025f0 | (unique, 0x10001360, 4) = (const, 0x10a, 4)((unique, 0x10000627, 4)) | (unique, 0x10001360, 4) | (const, 0x10a, 4), (unique, 0x10000627, 4) | inferred |
| 314 | 0x6025f0 | (unique, 0x10000627, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000627, 4) | (register, 0x5020, 2) | inferred |
| 315 | 0x6025f0 | (unique, 0x100007bb, 4) = cast((unique, 0x10001360, 4)) | (unique, 0x100007bb, 4) | (unique, 0x10001360, 4) | inferred |
| 316 | 0x6025f4 | (unique, 0x10001364, 4) = (const, 0x10a, 4)((unique, 0x100000cf, 4)) | (unique, 0x10001364, 4) | (const, 0x10a, 4), (unique, 0x100000cf, 4) | inferred |
| 317 | 0x6025f4 | (unique, 0x100000cf, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000cf, 4) | (register, 0x5000, 2) | inferred |
| 318 | 0x6025f4 | (unique, 0x1000033f, 4) = cast((unique, 0x10001364, 4)) | (unique, 0x1000033f, 4) | (unique, 0x10001364, 4) | inferred |
| 319 | 0x6025f8 | (unique, 0x100007bf, 4) = float_mult((unique, 0x100007bb, 4), (register, 0x5020, 4)) | (unique, 0x100007bf, 4) | (unique, 0x100007bb, 4), (register, 0x5020, 4) | inferred |
| 320 | 0x6025fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000033f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000033f, 4) | inferred |
| 321 | 0x6025fc | (unique, 0x10000343, 4) = float_add((unique, 0x100007bf, 4), (unique, 0x176400, 4)) | (unique, 0x10000343, 4) | (unique, 0x100007bf, 4), (unique, 0x176400, 4) | inferred |
| 322 | 0x602600 | (register, 0x4040, 4) = trunc((unique, 0x10000343, 4)) | (register, 0x4040, 4) | (unique, 0x10000343, 4) | inferred |
| 323 | 0x602604 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 324 | 0x602604 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 325 | 0x602604 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1c1, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1c1, 4) | inferred |
| 326 | 0x602604 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1c1, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1c1, 4) | inferred |
| 327 | 0x602604 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1c1, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1c1, 4) | inferred |
| 328 | 0x602604 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1c1, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1c1, 4) | inferred |
| 329 | 0x602604 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 330 | 0x602608 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 331 | 0x602608 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x62, 8) | inferred |
| 332 | 0x60260c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 333 | 0x60260c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x62, 8) | inferred |
| 334 | 0x602610 | (unique, 0x10001368, 4) = (const, 0x10a, 4)((unique, 0x10000633, 4)) | (unique, 0x10001368, 4) | (const, 0x10a, 4), (unique, 0x10000633, 4) | inferred |
| 335 | 0x602610 | (unique, 0x10000633, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000633, 4) | (register, 0x5020, 2) | inferred |
| 336 | 0x602610 | (unique, 0x100007c3, 4) = cast((unique, 0x10001368, 4)) | (unique, 0x100007c3, 4) | (unique, 0x10001368, 4) | inferred |
| 337 | 0x602614 | (unique, 0x1000136c, 4) = (const, 0x10a, 4)((unique, 0x100000db, 4)) | (unique, 0x1000136c, 4) | (const, 0x10a, 4), (unique, 0x100000db, 4) | inferred |
| 338 | 0x602614 | (unique, 0x100000db, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000db, 4) | (register, 0x5000, 2) | inferred |
| 339 | 0x602614 | (unique, 0x10000347, 4) = cast((unique, 0x1000136c, 4)) | (unique, 0x10000347, 4) | (unique, 0x1000136c, 4) | inferred |
| 340 | 0x602618 | (unique, 0x100007c7, 4) = float_mult((unique, 0x100007c3, 4), (register, 0x5020, 4)) | (unique, 0x100007c7, 4) | (unique, 0x100007c3, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x60261c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000347, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000347, 4) | inferred |
| 342 | 0x60261c | (unique, 0x1000034b, 4) = float_add((unique, 0x100007c7, 4), (unique, 0x176400, 4)) | (unique, 0x1000034b, 4) | (unique, 0x100007c7, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x602620 | (register, 0x4040, 4) = trunc((unique, 0x1000034b, 4)) | (register, 0x4040, 4) | (unique, 0x1000034b, 4) | inferred |
| 344 | 0x602624 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 345 | 0x602624 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 346 | 0x602624 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1db, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1db, 4) | inferred |
| 347 | 0x602624 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1db, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1db, 4) | inferred |
| 348 | 0x602624 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1db, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1db, 4) | inferred |
| 349 | 0x602624 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1db, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1db, 4) | inferred |
| 350 | 0x602624 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 351 | 0x602628 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 352 | 0x602628 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x64, 8) | inferred |
| 353 | 0x60262c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 354 | 0x60262c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 355 | 0x602630 | (unique, 0x10001370, 4) = (const, 0x10a, 4)((unique, 0x1000063f, 4)) | (unique, 0x10001370, 4) | (const, 0x10a, 4), (unique, 0x1000063f, 4) | inferred |
| 356 | 0x602630 | (unique, 0x1000063f, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000063f, 4) | (register, 0x5020, 2) | inferred |
| 357 | 0x602630 | (unique, 0x100007cb, 4) = cast((unique, 0x10001370, 4)) | (unique, 0x100007cb, 4) | (unique, 0x10001370, 4) | inferred |
| 358 | 0x602634 | (unique, 0x10001374, 4) = (const, 0x10a, 4)((unique, 0x100000e7, 4)) | (unique, 0x10001374, 4) | (const, 0x10a, 4), (unique, 0x100000e7, 4) | inferred |
| 359 | 0x602634 | (unique, 0x100000e7, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000e7, 4) | (register, 0x5000, 2) | inferred |
| 360 | 0x602634 | (unique, 0x1000034f, 4) = cast((unique, 0x10001374, 4)) | (unique, 0x1000034f, 4) | (unique, 0x10001374, 4) | inferred |
| 361 | 0x602638 | (unique, 0x100007cf, 4) = float_mult((unique, 0x100007cb, 4), (register, 0x5020, 4)) | (unique, 0x100007cf, 4) | (unique, 0x100007cb, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x60263c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000034f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x1000034f, 4) | inferred |
| 363 | 0x60263c | (unique, 0x10000353, 4) = float_add((unique, 0x100007cf, 4), (unique, 0x176400, 4)) | (unique, 0x10000353, 4) | (unique, 0x100007cf, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x602640 | (register, 0x4040, 4) = trunc((unique, 0x10000353, 4)) | (register, 0x4040, 4) | (unique, 0x10000353, 4) | inferred |
| 365 | 0x602644 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 366 | 0x602644 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 367 | 0x602644 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1f5, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1f5, 4) | inferred |
| 368 | 0x602644 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1f5, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1f5, 4) | inferred |
| 369 | 0x602644 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1f5, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1f5, 4) | inferred |
| 370 | 0x602644 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1f5, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1f5, 4) | inferred |
| 371 | 0x602644 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 372 | 0x602648 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 373 | 0x602648 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x66, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x66, 8) | inferred |
| 374 | 0x60264c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 375 | 0x60264c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x66, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x66, 8) | inferred |
| 376 | 0x602650 | (unique, 0x10001378, 4) = (const, 0x10a, 4)((unique, 0x1000064b, 4)) | (unique, 0x10001378, 4) | (const, 0x10a, 4), (unique, 0x1000064b, 4) | inferred |
| 377 | 0x602650 | (unique, 0x1000064b, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000064b, 4) | (register, 0x5020, 2) | inferred |
| 378 | 0x602650 | (unique, 0x100007d3, 4) = cast((unique, 0x10001378, 4)) | (unique, 0x100007d3, 4) | (unique, 0x10001378, 4) | inferred |
| 379 | 0x602654 | (unique, 0x1000137c, 4) = (const, 0x10a, 4)((unique, 0x100000f3, 4)) | (unique, 0x1000137c, 4) | (const, 0x10a, 4), (unique, 0x100000f3, 4) | inferred |
| 380 | 0x602654 | (unique, 0x100000f3, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000f3, 4) | (register, 0x5000, 2) | inferred |
| 381 | 0x602654 | (unique, 0x10000357, 4) = cast((unique, 0x1000137c, 4)) | (unique, 0x10000357, 4) | (unique, 0x1000137c, 4) | inferred |
| 382 | 0x602658 | (unique, 0x100007d7, 4) = float_mult((unique, 0x100007d3, 4), (register, 0x5020, 4)) | (unique, 0x100007d7, 4) | (unique, 0x100007d3, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x60265c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000357, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000357, 4) | inferred |
| 384 | 0x60265c | (unique, 0x1000035b, 4) = float_add((unique, 0x100007d7, 4), (unique, 0x176400, 4)) | (unique, 0x1000035b, 4) | (unique, 0x100007d7, 4), (unique, 0x176400, 4) | inferred |
| 385 | 0x602660 | (register, 0x4040, 4) = trunc((unique, 0x1000035b, 4)) | (register, 0x4040, 4) | (unique, 0x1000035b, 4) | inferred |
| 386 | 0x602664 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 387 | 0x602664 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 388 | 0x602664 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x20f, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x20f, 4) | inferred |
| 389 | 0x602664 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x20f, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x20f, 4) | inferred |
| 390 | 0x602664 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x20f, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x20f, 4) | inferred |
| 391 | 0x602664 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x20f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x20f, 4) | inferred |
| 392 | 0x602664 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 393 | 0x602668 | (unique, 0x1000035f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000035f, 4) | (const, 0x1b1, 4), (unique, 0x10000b1c, 8) | exact |
| 394 | 0x602668 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 395 | 0x602668 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 396 | 0x602668 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 397 | 0x602668 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 398 | 0x602668 | (unique, 0x10000b1c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 399 | 0x60266c | (unique, 0x100007db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007db, 4) | (const, 0x1b1, 4), (unique, 0x10000b24, 8) | exact |
| 400 | 0x60266c | (unique, 0x10000b24, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x602678 | (unique, 0x10000363, 4) = float_mult((unique, 0x1000035f, 4), (register, 0x5020, 4)) | (unique, 0x10000363, 4) | (unique, 0x1000035f, 4), (register, 0x5020, 4) | inferred |
| 402 | 0x60267c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007db, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007db, 4) | inferred |
| 403 | 0x60267c | (unique, 0x10000367, 4) = float_add((unique, 0x10000363, 4), (unique, 0x176400, 4)) | (unique, 0x10000367, 4) | (unique, 0x10000363, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x602680 | *((unique, 0x10000b2c, 8)) = (unique, 0x10000367, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b2c, 8), (unique, 0x10000367, 4) | exact |
| 405 | 0x602680 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x227, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x227, 4) | inferred |
| 406 | 0x602680 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x227, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x227, 4) | inferred |
| 407 | 0x602680 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x227, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x227, 4) | inferred |
| 408 | 0x602680 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x227, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x227, 4) | inferred |
| 409 | 0x602680 | (unique, 0x10000b2c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x602684 | (unique, 0x1000036b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000036b, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x602684 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 412 | 0x602688 | (unique, 0x100007df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007df, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x602688 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 414 | 0x60268c | (unique, 0x1000036f, 4) = float_mult((unique, 0x1000036b, 4), (register, 0x5020, 4)) | (unique, 0x1000036f, 4) | (unique, 0x1000036b, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x602690 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007df, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007df, 4) | inferred |
| 416 | 0x602690 | (unique, 0x10000373, 4) = float_add((unique, 0x1000036f, 4), (unique, 0x176400, 4)) | (unique, 0x10000373, 4) | (unique, 0x1000036f, 4), (unique, 0x176400, 4) | inferred |
| 417 | 0x602694 | *((unique, 0xc000, 8)) = (unique, 0x10000373, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000373, 4) | exact |
| 418 | 0x602694 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x23c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x23c, 4) | inferred |
| 419 | 0x602694 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x23c, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x23c, 4) | inferred |
| 420 | 0x602694 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x23c, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x23c, 4) | inferred |
| 421 | 0x602694 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x23c, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x23c, 4) | inferred |
| 422 | 0x602694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 423 | 0x602698 | (unique, 0x10000377, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000377, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x602698 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 425 | 0x60269c | (unique, 0x100007e3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007e3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x60269c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 427 | 0x6026a0 | (unique, 0x1000037b, 4) = float_mult((unique, 0x10000377, 4), (register, 0x5020, 4)) | (unique, 0x1000037b, 4) | (unique, 0x10000377, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x6026a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007e3, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007e3, 4) | inferred |
| 429 | 0x6026a4 | (unique, 0x1000037f, 4) = float_add((unique, 0x1000037b, 4), (unique, 0x176400, 4)) | (unique, 0x1000037f, 4) | (unique, 0x1000037b, 4), (unique, 0x176400, 4) | inferred |
| 430 | 0x6026a8 | *((unique, 0xc000, 8)) = (unique, 0x1000037f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000037f, 4) | exact |
| 431 | 0x6026a8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x251, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x251, 4) | inferred |
| 432 | 0x6026a8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x251, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x251, 4) | inferred |
| 433 | 0x6026a8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x251, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x251, 4) | inferred |
| 434 | 0x6026a8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x251, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x251, 4) | inferred |
| 435 | 0x6026a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 436 | 0x6026ac | (unique, 0x10000383, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000383, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x6026ac | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 438 | 0x6026b0 | (unique, 0x100007e7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007e7, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x6026b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 440 | 0x6026b4 | (unique, 0x10000387, 4) = float_mult((unique, 0x10000383, 4), (register, 0x5020, 4)) | (unique, 0x10000387, 4) | (unique, 0x10000383, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x6026b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007e7, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007e7, 4) | inferred |
| 442 | 0x6026b8 | (unique, 0x1000038b, 4) = float_add((unique, 0x10000387, 4), (unique, 0x176400, 4)) | (unique, 0x1000038b, 4) | (unique, 0x10000387, 4), (unique, 0x176400, 4) | inferred |
| 443 | 0x6026bc | *((unique, 0xc000, 8)) = (unique, 0x1000038b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000038b, 4) | exact |
| 444 | 0x6026bc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x266, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x266, 4) | inferred |
| 445 | 0x6026bc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x266, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x266, 4) | inferred |
| 446 | 0x6026bc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x266, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x266, 4) | inferred |
| 447 | 0x6026bc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x266, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x266, 4) | inferred |
| 448 | 0x6026bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 449 | 0x6026c0 | (unique, 0x1000038f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000038f, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x6026c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 451 | 0x6026c4 | (unique, 0x100007eb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007eb, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x6026c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 453 | 0x6026c8 | (unique, 0x10000393, 4) = float_mult((unique, 0x1000038f, 4), (register, 0x5020, 4)) | (unique, 0x10000393, 4) | (unique, 0x1000038f, 4), (register, 0x5020, 4) | inferred |
| 454 | 0x6026cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007eb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007eb, 4) | inferred |
| 455 | 0x6026cc | (unique, 0x10000397, 4) = float_add((unique, 0x10000393, 4), (unique, 0x176400, 4)) | (unique, 0x10000397, 4) | (unique, 0x10000393, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x6026d0 | *((unique, 0xc000, 8)) = (unique, 0x10000397, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000397, 4) | exact |
| 457 | 0x6026d0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x27b, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x27b, 4) | inferred |
| 458 | 0x6026d0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x27b, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x27b, 4) | inferred |
| 459 | 0x6026d0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x27b, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x27b, 4) | inferred |
| 460 | 0x6026d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x27b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x27b, 4) | inferred |
| 461 | 0x6026d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 462 | 0x6026d4 | (unique, 0x1000039b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000039b, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x6026d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 464 | 0x6026d8 | (unique, 0x100007ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007ef, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x6026d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 466 | 0x6026dc | (unique, 0x1000039f, 4) = float_mult((unique, 0x1000039b, 4), (register, 0x5020, 4)) | (unique, 0x1000039f, 4) | (unique, 0x1000039b, 4), (register, 0x5020, 4) | inferred |
| 467 | 0x6026e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007ef, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007ef, 4) | inferred |
| 468 | 0x6026e0 | (unique, 0x100003a3, 4) = float_add((unique, 0x1000039f, 4), (unique, 0x176400, 4)) | (unique, 0x100003a3, 4) | (unique, 0x1000039f, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x6026e4 | *((unique, 0xc000, 8)) = (unique, 0x100003a3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003a3, 4) | exact |
| 470 | 0x6026e4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x290, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x290, 4) | inferred |
| 471 | 0x6026e4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x290, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x290, 4) | inferred |
| 472 | 0x6026e4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x290, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x290, 4) | inferred |
| 473 | 0x6026e4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x290, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x290, 4) | inferred |
| 474 | 0x6026e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 475 | 0x6026e8 | (unique, 0x100003a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a7, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x6026e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x40, 8) | inferred |
| 477 | 0x6026ec | (unique, 0x100007f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007f3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x6026ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 479 | 0x6026f0 | (unique, 0x100003ab, 4) = float_mult((unique, 0x100003a7, 4), (register, 0x5020, 4)) | (unique, 0x100003ab, 4) | (unique, 0x100003a7, 4), (register, 0x5020, 4) | inferred |
| 480 | 0x6026f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007f3, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007f3, 4) | inferred |
| 481 | 0x6026f4 | (unique, 0x100003af, 4) = float_add((unique, 0x100003ab, 4), (unique, 0x176400, 4)) | (unique, 0x100003af, 4) | (unique, 0x100003ab, 4), (unique, 0x176400, 4) | inferred |
| 482 | 0x6026f8 | *((unique, 0xc000, 8)) = (unique, 0x100003af, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003af, 4) | exact |
| 483 | 0x6026f8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2a5, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2a5, 4) | inferred |
| 484 | 0x6026f8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2a5, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2a5, 4) | inferred |
| 485 | 0x6026f8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2a5, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2a5, 4) | inferred |
| 486 | 0x6026f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2a5, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2a5, 4) | inferred |
| 487 | 0x6026f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 488 | 0x6026fc | (unique, 0x100003b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003b3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x6026fc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 490 | 0x602700 | (unique, 0x100007f7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007f7, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x602700 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 492 | 0x602704 | (unique, 0x100003b7, 4) = float_mult((unique, 0x100003b3, 4), (register, 0x5020, 4)) | (unique, 0x100003b7, 4) | (unique, 0x100003b3, 4), (register, 0x5020, 4) | inferred |
| 493 | 0x602708 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100007f7, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100007f7, 4) | inferred |
| 494 | 0x602708 | (unique, 0x100003bb, 4) = float_add((unique, 0x100003b7, 4), (unique, 0x176400, 4)) | (unique, 0x100003bb, 4) | (unique, 0x100003b7, 4), (unique, 0x176400, 4) | inferred |
| 495 | 0x60270c | *((unique, 0xc000, 8)) = (unique, 0x100003bb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003bb, 4) | exact |
| 496 | 0x60270c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2ba, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2ba, 4) | inferred |
| 497 | 0x60270c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2ba, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2ba, 4) | inferred |
| 498 | 0x60270c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2ba, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2ba, 4) | inferred |
| 499 | 0x60270c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2ba, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2ba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6023e8\n0x602410"]
    BB1["Block 1\n0x602414\n0x602664"]
    BB2["Block 2\n0x602668\n0x6027a0"]
    BB3["Block 3\n0x6027c4\n0x6027c8"]
    BB4["Block 4\n0x6027a4\n0x6027b8"]
    BB5["Block 5\n0x6027cc\n0x6027e0"]
    BB6["Block 6\n0x6027bc\n0x6027c0"]
    BB7["Block 7\n0x6027e4\n0x602810"]
    BB8["Block 8\n0x60283c\n0x60284c"]
    BB9["Block 9\n0x602850\n0x602854"]
    BB10["Block 10\n0x602870\n0x602878"]
    BB11["Block 11\n0x602858\n0x602860"]
    BB12["Block 12\n0x602814\n0x602824"]
    BB13["Block 13\n0x602864\n0x60286c"]
    BB14["Block 14\n0x602828\n0x602838"]
    BB15["Block 15\n0x60287c\n0x60287c"]
    BB16["Block 16\n0x602880\n0x602ad8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6023e8 | 0x602410 | 0 | 2 |
| 1 | 0x602414 | 0x602664 | 1 | 1 |
| 2 | 0x602668 | 0x6027a0 | 2 | 2 |
| 3 | 0x6027c4 | 0x6027c8 | 1 | 1 |
| 4 | 0x6027a4 | 0x6027b8 | 1 | 2 |
| 5 | 0x6027cc | 0x6027e0 | 1 | 1 |
| 6 | 0x6027bc | 0x6027c0 | 1 | 1 |
| 7 | 0x6027e4 | 0x602810 | 3 | 2 |
| 8 | 0x60283c | 0x60284c | 1 | 2 |
| 9 | 0x602850 | 0x602854 | 1 | 2 |
| 10 | 0x602870 | 0x602878 | 1 | 1 |
| 11 | 0x602858 | 0x602860 | 1 | 1 |
| 12 | 0x602814 | 0x602824 | 1 | 2 |
| 13 | 0x602864 | 0x60286c | 2 | 1 |
| 14 | 0x602828 | 0x602838 | 1 | 1 |
| 15 | 0x60287c | 0x60287c | 2 | 1 |
| 16 | 0x602880 | 0x602ad8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6023e8\n0x602413"]
    BB1["Block 1\n0x602414\n0x602667"]
    BB2["Block 2\n0x602668\n0x6027a3"]
    BB3["Block 3\n0x6027a4\n0x6027bb"]
    BB4["Block 4\n0x6027bc\n0x6027c3"]
    BB5["Block 5\n0x6027c4\n0x6027cb"]
    BB6["Block 6\n0x6027cc\n0x6027e3"]
    BB7["Block 7\n0x6027e4\n0x602813"]
    BB8["Block 8\n0x602814\n0x602827"]
    BB9["Block 9\n0x602828\n0x60283b"]
    BB10["Block 10\n0x60283c\n0x60284f"]
    BB11["Block 11\n0x602850\n0x602857"]
    BB12["Block 12\n0x602858\n0x602863"]
    BB13["Block 13\n0x602864\n0x60286f"]
    BB14["Block 14\n0x602870\n0x60287b"]
    BB15["Block 15\n0x60287c\n0x60287f"]
    BB16["Block 16\n0x602880\n0x602adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6023e8 | 0x602413 | 11 |
| 1 | 0x602414 | 0x602667 | 149 |
| 2 | 0x602668 | 0x6027a3 | 79 |
| 3 | 0x6027a4 | 0x6027bb | 6 |
| 4 | 0x6027bc | 0x6027c3 | 2 |
| 5 | 0x6027c4 | 0x6027cb | 2 |
| 6 | 0x6027cc | 0x6027e3 | 6 |
| 7 | 0x6027e4 | 0x602813 | 12 |
| 8 | 0x602814 | 0x602827 | 5 |
| 9 | 0x602828 | 0x60283b | 5 |
| 10 | 0x60283c | 0x60284f | 5 |
| 11 | 0x602850 | 0x602857 | 2 |
| 12 | 0x602858 | 0x602863 | 3 |
| 13 | 0x602864 | 0x60286f | 3 |
| 14 | 0x602870 | 0x60287b | 3 |
| 15 | 0x60287c | 0x60287f | 1 |
| 16 | 0x602880 | 0x602adb | 151 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 7 | 13 |
| 12 | 14 |
| 7 | 15 |
| 7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColourSet * |
| parameter | pSet2 | CColourSet * |
| parameter | pSet1 | CColourSet * |
| parameter | Mult2 | float |
| parameter | Mult1 | float |
| parameter | bSkipSky | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    Interpolate["Interpolate"]
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> Interpolate
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Interpolate -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Interpolate -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Interpolate -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
    None_callee[""]
    Interpolate -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60241c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602420` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60243c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602440` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60245c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602460` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60247c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602480` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60249c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6024a0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6024bc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6024c0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6024dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6024e0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6024fc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602500` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60251c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602520` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60253c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602540` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60255c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602560` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60257c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602580` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6025b0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6025b4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6025d0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6025d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6025f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6025f4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602610` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602614` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602630` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602634` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602650` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602654` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x60279c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6027ac` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6027d4` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x602884` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602990` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602994` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879910` | — | — | INDIRECTION | No | Yes |
| `0x8d4580` | — | — | DATA | No | Yes |
| `0x602e4c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602e88` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602eb4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602ef4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f30` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f5c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f7c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f98` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602fb4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603850` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6038b4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6038d4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60394c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CColourSet::Interpolate | CColourSet | WRITE | Yes | Yes |

## Class Context: `CColourSet`

```mermaid
classDiagram
    class CColourSet {
        float m_fAmbientRed
        float m_fAmbientGreen
        float m_fAmbientBlue
        float m_fAmbientRed_Obj
        float m_fAmbientGreen_Obj
        CColourSet()
        Interpolate()
    }
    note "No inheritance relations found"
```

