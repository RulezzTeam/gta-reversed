# Function: `CColourSet`

> **Qualified Name:** `CColourSet::CColourSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601e6c` |
| **Signature** | `void CColourSet(CColourSet * this, Int32 Time, Int32 Weather)` |
| **Return Type** | `void` |
| **Namespace** | `CColourSet` |
| **Class** | `CColourSet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 351 |
| **Body Range** | `0x601e6c` .. `0x6023e7` |

## Function Metadata

**Comment:**

TimeCycle.cpp:266
DWARF DIE: aaa628
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CColourSet(CColourSet * this, Int32 Time, Int32 Weather)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601e6c
 * Qualified namespace: CColourSet
 * Class / struct (namespace): CColourSet
 * Signature: void CColourSet(CColourSet * this, Int32 Time, Int32 Weather)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: byte | byte
 * TYPE: CColourSet * | CColourSet
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* TimeCycle.cpp:266
   DWARF DIE: aaa628
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CColourSet(CColourSet * this, Int32 Time, Int32 Weather) */

void __thiscall CColourSet::CColourSet(CColourSet *this,Int32 Time,Int32 Weather)

{
  byte bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  undefined8 uVar6;
  
  *(undefined8 *)((long)&(this->m_vRedGrade).field_0 + 8) = 0x3f80000000000000;
  *(undefined8 *)&(this->m_vRedGrade).field_0 = 0;
  *(undefined8 *)((long)&(this->m_vGreenGrade).field_0 + 8) = 0x3f80000000000000;
  *(undefined8 *)&(this->m_vGreenGrade).field_0 = 0;
  *(undefined8 *)((long)&(this->m_vBlueGrade).field_0 + 8) = 0x3f80000000000000;
  *(undefined8 *)&(this->m_vBlueGrade).field_0 = 0;
                    /* Begin: inline void RQVector(RQVector * this) */
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_nAmbientRed[Time][Weather]);
  this->m_fAmbientRed = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_nAmbientGreen[Time][Weather]);
  this->m_fAmbientGreen = fVar5;
  uVar4 = -(ulong)((uint)Weather >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)Weather << 4;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_nAmbientBlue[Time][Weather]);
  this->m_fAmbientBlue = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_nAmbientRed_Obj[Time][Weather]);
  this->m_fAmbientRed_Obj = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_nAmbientGreen_Obj[Time][Weather]);
  this->m_fAmbientGreen_Obj = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_nAmbientBlue_Obj[Time][Weather]);
  this->m_fAmbientBlue_Obj = fVar5;
  this->m_nSkyTopRed = (ushort)CTimeCycle::m_nSkyTopRed[Time][Weather];
  this->m_nSkyTopGreen = (ushort)CTimeCycle::m_nSkyTopGreen[Time][Weather];
  this->m_nSkyTopBlue = (ushort)CTimeCycle::m_nSkyTopBlue[Time][Weather];
  this->m_nSkyBottomRed = (ushort)CTimeCycle::m_nSkyBottomRed[Time][Weather];
  this->m_nSkyBottomGreen = (ushort)CTimeCycle::m_nSkyBottomGreen[Time][Weather];
  this->m_nSkyBottomBlue = (ushort)CTimeCycle::m_nSkyBottomBlue[Time][Weather];
  this->m_nSunCoreRed = (ushort)CTimeCycle::m_nSunCoreRed[Time][Weather];
  this->m_nSunCoreGreen = (ushort)CTimeCycle::m_nSunCoreGreen[Time][Weather];
  this->m_nSunCoreBlue = (ushort)CTimeCycle::m_nSunCoreBlue[Time][Weather];
  this->m_nSunCoronaRed = (ushort)CTimeCycle::m_nSunCoronaRed[Time][Weather];
  this->m_nSunCoronaGreen = (ushort)CTimeCycle::m_nSunCoronaGreen[Time][Weather];
  this->m_nSunCoronaBlue = (ushort)CTimeCycle::m_nSunCoronaBlue[Time][Weather];
  this->m_fSunSize = (float)(int)CTimeCycle::m_fSunSize[Time][Weather];
  this->m_fSpriteSize = (float)(int)CTimeCycle::m_fSpriteSize[Time][Weather];
  this->m_fSpriteBrightness = (float)(int)CTimeCycle::m_fSpriteBrightness[Time][Weather];
  this->m_nShadowStrength = (ushort)CTimeCycle::m_nShadowStrength[Time][Weather];
  this->m_nLightShadowStrength = (ushort)CTimeCycle::m_nLightShadowStrength[Time][Weather];
  this->m_nPoleShadowStrength = (ushort)CTimeCycle::m_nPoleShadowStrength[Time][Weather];
  uVar3 = -(ulong)((uint)Weather >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)Weather << 1;
  this->m_fFarClip = (float)(int)*(short *)((long)CTimeCycle::m_fFarClip[Time] + uVar3);
  this->m_fFogStart = (float)(int)*(short *)((long)CTimeCycle::m_fFogStart[Time] + uVar3);
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fLightsOnGroundBrightness[Time][Weather]);
  this->m_fLightsOnGroundBrightness = fVar5;
  this->m_nLowCloudsRed = (ushort)CTimeCycle::m_nLowCloudsRed[Time][Weather];
  this->m_nLowCloudsGreen = (ushort)CTimeCycle::m_nLowCloudsGreen[Time][Weather];
  this->m_nLowCloudsBlue = (ushort)CTimeCycle::m_nLowCloudsBlue[Time][Weather];
  this->m_nFluffyCloudsBottomRed = (ushort)CTimeCycle::m_nFluffyCloudsBottomRed[Time][Weather];
  this->m_nFluffyCloudsBottomGreen = (ushort)CTimeCycle::m_nFluffyCloudsBottomGreen[Time][Weather];
  this->m_nFluffyCloudsBottomBlue = (ushort)CTimeCycle::m_nFluffyCloudsBottomBlue[Time][Weather];
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fWaterRed[Time][Weather]);
  this->m_fWaterRed = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fWaterGreen[Time][Weather]);
  this->m_fWaterGreen = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fWaterBlue[Time][Weather]);
  this->m_fWaterBlue = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fWaterAlpha[Time][Weather]);
  this->m_fWaterAlpha = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx1Red[Time][Weather]);
  this->m_fPostFx1Red = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx1Green[Time][Weather]);
  this->m_fPostFx1Green = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx1Blue[Time][Weather]);
  this->m_fPostFx1Blue = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx1Alpha[Time][Weather]);
  this->m_fPostFx1Alpha = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx2Red[Time][Weather]);
  this->m_fPostFx2Red = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx2Green[Time][Weather]);
  this->m_fPostFx2Green = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx2Blue[Time][Weather]);
  this->m_fPostFx2Blue = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fPostFx2Alpha[Time][Weather]);
  this->m_fPostFx2Alpha = fVar5;
  fVar5 = (float)NEON_ucvtf((uint)CTimeCycle::m_fCloudAlpha[Time][Weather]);
  this->m_fCloudAlpha = fVar5;
  this->m_nHighLightMinIntensity = (uint)CTimeCycle::m_nHighLightMinIntensity[Time][Weather];
  this->m_nWaterFogAlpha = (ushort)CTimeCycle::m_nWaterFogAlpha[Time][Weather];
  bVar1 = CTimeCycle::m_nDirectionalMult[Time][Weather];
  this->m_fLODMultiplier = 1.0;
  this->m_fDirectionalLightMultiplier = (float)bVar1 / 100.0;
  puVar2 = (undefined8 *)((long)&CTimeCycle::m_vRedGrade[Time][0].field_0 + uVar4);
  uVar6 = *puVar2;
  *(undefined8 *)((long)&(this->m_vRedGrade).field_0 + 8) = puVar2[1];
  *(undefined8 *)&(this->m_vRedGrade).field_0 = uVar6;
  puVar2 = (undefined8 *)((long)&CTimeCycle::m_vBlueGrade[Time][0].field_0 + uVar4);
  uVar6 = *puVar2;
  *(undefined8 *)((long)&(this->m_vBlueGrade).field_0 + 8) = puVar2[1];
  *(undefined8 *)&(this->m_vBlueGrade).field_0 = uVar6;
  puVar2 = (undefined8 *)((long)&CTimeCycle::m_vGreenGrade[Time][0].field_0 + uVar4);
  uVar6 = *puVar2;
  *(undefined8 *)((long)&(this->m_vGreenGrade).field_0 + 8) = puVar2[1];
  *(undefined8 *)&(this->m_vGreenGrade).field_0 = uVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601e6c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000bac, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x601e6c` | **CAST** | `(unique, 0x10000bac, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x601e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x601e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 50 | `0x601e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x601e84` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x601e84` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x601e84` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x601e84` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x601e84` | **INT_ADD** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000bb0, 8), (const, 0x8, 8)` | Integer addition |
| 56 | `0x601e84` | **CAST** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000b1c, 8)` | Type cast without changing bit representation |
| 57 | `0x601e84` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10000bb8, 8)` | Type cast without changing bit representation |
| 58 | `0x601e84` | **CAST** | `(unique, 0x10000bc0, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 59 | `0x601e8c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x601e8c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xcd76a4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x601e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 62 | `0x601e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x601e90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x601e90` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x601e90` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x601e90` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x601e90` | **INT_ADD** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc8, 8), (const, 0x8, 8)` | Integer addition |
| 68 | `0x601e90` | **CAST** | `(unique, 0x10000bc8, 8)` | `(unique, 0x10000b2c, 8)` | Type cast without changing bit representation |
| 69 | `0x601e90` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000bd0, 8)` | Type cast without changing bit representation |
| 70 | `0x601e90` | **CAST** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 71 | `0x601e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 72 | `0x601e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf0, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x601e94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x601e94` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x601e94` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x601e94` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x601e94` | **INT_ADD** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000be0, 8), (const, 0x8, 8)` | Integer addition |
| 78 | `0x601e94` | **CAST** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000b3c, 8)` | Type cast without changing bit representation |
| 79 | `0x601e94` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000be8, 8)` | Type cast without changing bit representation |
| 80 | `0x601e94` | **CAST** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 81 | `0x601e98` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 82 | `0x601e98` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000094, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x601e98` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x601e98` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100002a4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x601ea8` | **CALLOTHER** | `(unique, 0x10000bf8, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x601ea8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x601ea8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bf8, 4)` | Type cast without changing bit representation |
| 88 | `0x601eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x601eac` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x601eb4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x601eb4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcd775c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x601eb8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 93 | `0x601eb8` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000009c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x601eb8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x601eb8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x601ec8` | **CALLOTHER** | `(unique, 0x10000bfc, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x601ec8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x601ec8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| 99 | `0x601ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x601ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x601ed4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x601ed4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xcd7814, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x601ed8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 104 | `0x601ed8` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100000a4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x601ed8` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x601ed8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100002f4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x601ee4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Left bit shift |
| 108 | `0x601ee4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000005c, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x601ee4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 110 | `0x601ee4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 111 | `0x601ee4` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 112 | `0x601ee4` | **INT_RIGHT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 113 | `0x601ee4` | **CAST** | `(unique, 0x10000c00, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 114 | `0x601ee8` | **CALLOTHER** | `(unique, 0x10000c04, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x601ee8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x601ee8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c04, 4)` | Type cast without changing bit representation |
| 117 | `0x601eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x601eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x601ef4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x601ef4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcd78cc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x601ef8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 122 | `0x601ef8` | **PTRADD** | `(unique, 0x10000314, 8)` | `(unique, 0x100000ac, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x601ef8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x601ef8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000031c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x601f04` | **CALLOTHER** | `(unique, 0x10000c08, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x601f04` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x601f04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| 128 | `0x601f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x601f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x601f10` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x601f10` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xcd7984, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x601f14` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 133 | `0x601f14` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x100000b4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x601f14` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x601f14` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000344, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x601f20` | **CALLOTHER** | `(unique, 0x10000c0c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x601f20` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x601f20` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c0c, 4)` | Type cast without changing bit representation |
| 139 | `0x601f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x601f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x601f2c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x601f2c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xcd7a3c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x601f30` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 144 | `0x601f30` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x100000bc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x601f30` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x601f30` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x601f3c` | **CALLOTHER** | `(unique, 0x10000c10, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x601f3c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x601f3c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c10, 4)` | Type cast without changing bit representation |
| 150 | `0x601f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x601f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x601f48` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x601f48` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xcd7af4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x601f4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x601f4c` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x601f4c` | **PTRADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x601f4c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x601f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x601f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 160 | `0x601f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x601f5c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x601f5c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xcd7bac, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x601f60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x601f60` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x601f60` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x601f60` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x601f60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003bc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x601f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 169 | `0x601f6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x601f74` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x601f74` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xcd7c64, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x601f78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x601f78` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x601f78` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x601f78` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x601f78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x601f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 178 | `0x601f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x601f8c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x601f8c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xcd7d1c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x601f90` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x601f90` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x601f90` | **PTRADD** | `(unique, 0x10000404, 8)` | `(unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x601f90` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x601f90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x601f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 187 | `0x601f9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x601fa4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x601fa4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xcd7dd4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x601fa8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x601fa8` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x601fa8` | **PTRADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x601fa8` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x601fa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000434, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x601fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 196 | `0x601fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x601fbc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x601fbc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xcd7e8c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x601fc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 200 | `0x601fc0` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x601fc0` | **PTRADD** | `(unique, 0x10000454, 8)` | `(unique, 0x100000ec, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x601fc0` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x601fc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x601fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 205 | `0x601fcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x601fd4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x601fd4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xcd7f44, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x601fd8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 209 | `0x601fd8` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x601fd8` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x100000f4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x601fd8` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x601fd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x601fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 214 | `0x601fe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x601fec` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x601fec` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xcd7ffc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x601ff0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x601ff0` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x601ff0` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x100000fc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x601ff0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x601ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ac, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x601ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 223 | `0x601ffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x602004` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x602004` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xcd80b4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x602008` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x602008` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x602008` | **PTRADD** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000104, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x602008` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x602008` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x602014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 232 | `0x602014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x60201c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 234 | `0x60201c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xcd816c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x602020` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 236 | `0x602020` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x602020` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000010c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x602020` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x602020` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004fc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x60202c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 241 | `0x60202c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x602034` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 243 | `0x602034` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcd8224, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x602038` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x602038` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x602038` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000114, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x602038` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x602038` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000524, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x602044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 250 | `0x602044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x60204c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 252 | `0x60204c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcd82dc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x602050` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 254 | `0x602050` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x602050` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x1000011c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x602050` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x602050` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x60205c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 259 | `0x60205c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x602064` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 261 | `0x602064` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcd8394, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x602068` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 263 | `0x602068` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000124, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x602068` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x602068` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000574, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x602074` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 267 | `0x602074` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 268 | `0x602078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 269 | `0x602078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x602080` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 271 | `0x602080` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xcd844c, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x602084` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 273 | `0x602084` | **PTRADD** | `(unique, 0x10000594, 8)` | `(unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x602084` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x602084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000059c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x602090` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 277 | `0x602090` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 278 | `0x602094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 279 | `0x602094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x60209c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x60209c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xcd8504, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6020a0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 283 | `0x6020a0` | **PTRADD** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000134, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x6020a0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6020a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005c4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6020ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 287 | `0x6020ac` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 288 | `0x6020b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 289 | `0x6020b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6020b8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x6020b8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xcd85bc, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6020bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x6020bc` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x6020bc` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(unique, 0x1000013c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6020bc` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6020bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ec, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x6020c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 298 | `0x6020c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6020d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 300 | `0x6020d0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xcd8674, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6020d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x6020d4` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x6020d4` | **PTRADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000144, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6020d4` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6020d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000614, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6020e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 307 | `0x6020e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6020e8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x6020e8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xcd872c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6020ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 311 | `0x6020ec` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x6020ec` | **PTRADD** | `(unique, 0x10000634, 8)` | `(unique, 0x1000014c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x6020ec` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6020ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000063c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x6020f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 316 | `0x6020f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6020fc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Left bit shift |
| 318 | `0x6020fc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000006c, 4)` | Zero-extend integer to a larger bit-width |
| 319 | `0x6020fc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 320 | `0x6020fc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 321 | `0x6020fc` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 322 | `0x6020fc` | **INT_RIGHT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000c14, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 323 | `0x6020fc` | **CAST** | `(unique, 0x10000c14, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 324 | `0x602100` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x602100` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xcd87e4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x602104` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 327 | `0x602104` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000154, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x602104` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x602104` | **INT_ADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (register, 0x4050, 8)` | Integer addition |
| 330 | `0x602104` | **CAST** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 331 | `0x602104` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000c20, 8)` | Type cast without changing bit representation |
| 332 | `0x602110` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x602114` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 334 | `0x602118` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 335 | `0x602118` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xcd8954, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x60211c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 337 | `0x60211c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x602120` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 339 | `0x602120` | **PTRADD** | `(unique, 0x10000684, 8)` | `(unique, 0x1000015c, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x602120` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x602120` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (register, 0x4050, 8)` | Integer addition |
| 342 | `0x602120` | **CAST** | `(unique, 0x10000c28, 8)` | `(unique, 0x1000068c, 8)` | Type cast without changing bit representation |
| 343 | `0x602120` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 344 | `0x602130` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x602134` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 346 | `0x602138` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x602138` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xcd8ac4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x60213c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 349 | `0x60213c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x602140` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 351 | `0x602140` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(unique, 0x10000164, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x602140` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x602140` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100006b4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x602150` | **CALLOTHER** | `(unique, 0x10000c38, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x602150` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x602150` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| 357 | `0x602154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 358 | `0x602154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x60215c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x60215c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xcd8b7c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x602160` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 362 | `0x602160` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x602160` | **PTRADD** | `(unique, 0x100006d4, 8)` | `(unique, 0x1000016c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x602160` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x602160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006dc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x602168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 367 | `0x602168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x602170` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 369 | `0x602170` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xcd8c34, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x602174` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 371 | `0x602174` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x602174` | **PTRADD** | `(unique, 0x100006fc, 8)` | `(unique, 0x10000174, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x602174` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x602174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000704, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x602180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 376 | `0x602180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x602188` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 378 | `0x602188` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xcd8cec, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x60218c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 380 | `0x60218c` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x60218c` | **PTRADD** | `(unique, 0x10000724, 8)` | `(unique, 0x1000017c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x60218c` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x60218c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000072c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x602198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 385 | `0x602198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6021a0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 387 | `0x6021a0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xcd8da4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6021a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 389 | `0x6021a4` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x6021a4` | **PTRADD** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000184, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6021a4` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6021a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000754, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6021b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 394 | `0x6021b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6021b8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 396 | `0x6021b8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xcd8e5c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6021bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 398 | `0x6021bc` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x6021bc` | **PTRADD** | `(unique, 0x10000774, 8)` | `(unique, 0x1000018c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x6021bc` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6021bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000077c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x6021c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 403 | `0x6021c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6021d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 405 | `0x6021d0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xcd8f14, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6021d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x6021d4` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 408 | `0x6021d4` | **PTRADD** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000194, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x6021d4` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6021d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x6021e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 412 | `0x6021e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6021e8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 414 | `0x6021e8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xcd8fcc, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6021ec` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 416 | `0x6021ec` | **PTRADD** | `(unique, 0x100007c4, 8)` | `(unique, 0x1000019c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x6021ec` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6021ec` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100007cc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x6021f8` | **CALLOTHER** | `(unique, 0x10000c3c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 420 | `0x6021f8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 421 | `0x6021f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| 422 | `0x6021fc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x6021fc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xcd9084, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x602200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 425 | `0x602200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x602204` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 427 | `0x602204` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x602204` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x602204` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100007f4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x602210` | **CALLOTHER** | `(unique, 0x10000c40, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 431 | `0x602210` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 432 | `0x602210` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| 433 | `0x602214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 434 | `0x602214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x60221c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 436 | `0x60221c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xcd913c, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x602220` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 438 | `0x602220` | **PTRADD** | `(unique, 0x10000814, 8)` | `(unique, 0x100001ac, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x602220` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x602220` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000081c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x60222c` | **CALLOTHER** | `(unique, 0x10000c44, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 442 | `0x60222c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 443 | `0x60222c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| 444 | `0x602230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 445 | `0x602230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x602238` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 447 | `0x602238` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xcd91f4, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x60223c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 449 | `0x60223c` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(unique, 0x100001b4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x60223c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x60223c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000844, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x602248` | **CALLOTHER** | `(unique, 0x10000c48, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 453 | `0x602248` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 454 | `0x602248` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| 455 | `0x60224c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 456 | `0x60224c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x602254` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x602254` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcd92ac, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x602258` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 460 | `0x602258` | **PTRADD** | `(unique, 0x10000864, 8)` | `(unique, 0x100001bc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x602258` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x602258` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000086c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x602264` | **CALLOTHER** | `(unique, 0x10000c4c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 464 | `0x602264` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x602264` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| 466 | `0x602268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 467 | `0x602268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x602270` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 469 | `0x602270` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xcd9364, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x602274` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 471 | `0x602274` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(unique, 0x100001c4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x602274` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x602274` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000894, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x602280` | **CALLOTHER** | `(unique, 0x10000c50, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 475 | `0x602280` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 476 | `0x602280` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| 477 | `0x602284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 478 | `0x602284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x60228c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 480 | `0x60228c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcd941c, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x602290` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 482 | `0x602290` | **PTRADD** | `(unique, 0x100008b4, 8)` | `(unique, 0x100001cc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x602290` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x100008b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x602290` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100008bc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x60229c` | **CALLOTHER** | `(unique, 0x10000c54, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 486 | `0x60229c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 487 | `0x60229c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| 488 | `0x6022a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 489 | `0x6022a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6022a8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 491 | `0x6022a8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xcd94d4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6022ac` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 493 | `0x6022ac` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(unique, 0x100001d4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6022ac` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6022ac` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100008e4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6022b8` | **CALLOTHER** | `(unique, 0x10000c58, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 497 | `0x6022b8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 498 | `0x6022b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| 499 | `0x6022bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 500 | `0x6022bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6022c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 502 | `0x6022c4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xcd958c, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6022c8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 504 | `0x6022c8` | **PTRADD** | `(unique, 0x10000904, 8)` | `(unique, 0x100001dc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x6022c8` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6022c8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000090c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x6022d4` | **CALLOTHER** | `(unique, 0x10000c5c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 508 | `0x6022d4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 509 | `0x6022d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| 510 | `0x6022d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 511 | `0x6022d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6022e0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 513 | `0x6022e0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcd9644, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6022e4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 515 | `0x6022e4` | **PTRADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x100001e4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x6022e4` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6022e4` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000934, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x6022f0` | **CALLOTHER** | `(unique, 0x10000c60, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 519 | `0x6022f0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 520 | `0x6022f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| 521 | `0x6022f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 522 | `0x6022f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6022fc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 524 | `0x6022fc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xcd96fc, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x602300` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 526 | `0x602300` | **PTRADD** | `(unique, 0x10000954, 8)` | `(unique, 0x100001ec, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x602300` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x602300` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000095c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x60230c` | **CALLOTHER** | `(unique, 0x10000c64, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 530 | `0x60230c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 531 | `0x60230c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| 532 | `0x602310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 533 | `0x602310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x602318` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 535 | `0x602318` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xcd97b4, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x60231c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 537 | `0x60231c` | **PTRADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x100001f4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x60231c` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x60231c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000984, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x602328` | **CALLOTHER** | `(unique, 0x10000c68, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 541 | `0x602328` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 542 | `0x602328` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c68, 4)` | Type cast without changing bit representation |
| 543 | `0x60232c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 544 | `0x60232c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x602334` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 546 | `0x602334` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xcd986c, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x602338` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 548 | `0x602338` | **PTRADD** | `(unique, 0x100009a4, 8)` | `(unique, 0x100001fc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x602338` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x602338` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100009ac, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x602344` | **CALLOTHER** | `(unique, 0x10000c6c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 552 | `0x602344` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 553 | `0x602344` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c6c, 4)` | Type cast without changing bit representation |
| 554 | `0x602348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 555 | `0x602348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x602350` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 557 | `0x602350` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xcd9924, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x602354` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 559 | `0x602354` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(unique, 0x10000204, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x602354` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x602354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009d4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x602360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 563 | `0x602360` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x602360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x602368` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 566 | `0x602368` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xcd99dc, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x60236c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 568 | `0x60236c` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 569 | `0x60236c` | **PTRADD** | `(unique, 0x100009f4, 8)` | `(unique, 0x1000020c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x60236c` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x60236c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009fc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x602374` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 573 | `0x602374` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xcd9a94, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x602380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 575 | `0x602380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x60238c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 577 | `0x60238c` | **PTRADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000214, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x60238c` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x60238c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a24, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x602398` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 581 | `0x602398` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcda050, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x60239c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 583 | `0x60239c` | **INT_ZEXT** | `(unique, 0x10000090, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 584 | `0x6023a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 585 | `0x6023a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 586 | `0x6023a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6023a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 588 | `0x6023a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6023b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 590 | `0x6023b0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 591 | `0x6023b0` | **PTRADD** | `(unique, 0x10000a4c, 8)` | `(unique, 0x1000021c, 8), (unique, 0x6db00, 8), (const, 0x170, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x6023b0` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6023b0` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x6023b0` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6023b0` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (register, 0x4068, 8)` | Integer addition |
| 596 | `0x6023b0` | **CAST** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000b4c, 8)` | Type cast without changing bit representation |
| 597 | `0x6023b0` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000c78, 8)` | Type cast without changing bit representation |
| 598 | `0x6023b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8)` | Store value to memory address |
| 599 | `0x6023b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c90, 8), (register, 0x5000, 8)` | Store value to memory address |
| 600 | `0x6023b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6023b8` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6023b8` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6023b8` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6023b8` | **INT_ADD** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000c80, 8), (const, 0x8, 8)` | Integer addition |
| 605 | `0x6023b8` | **CAST** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000b5c, 8)` | Type cast without changing bit representation |
| 606 | `0x6023b8` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10000c88, 8)` | Type cast without changing bit representation |
| 607 | `0x6023b8` | **CAST** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000a74, 8)` | Type cast without changing bit representation |
| 608 | `0x6023c0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 609 | `0x6023c0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xcdb750, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6023c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 611 | `0x6023c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 612 | `0x6023c4` | **PTRADD** | `(unique, 0x10000a94, 8)` | `(unique, 0x1000022c, 8), (unique, 0x6db00, 8), (const, 0x170, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x6023c4` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6023c4` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x6023c4` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6023c4` | **INT_ADD** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000c98, 8), (register, 0x4068, 8)` | Integer addition |
| 617 | `0x6023c4` | **CAST** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000b6c, 8)` | Type cast without changing bit representation |
| 618 | `0x6023c4` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000ca0, 8)` | Type cast without changing bit representation |
| 619 | `0x6023d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8)` | Store value to memory address |
| 620 | `0x6023d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 621 | `0x6023d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6023d0` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6023d0` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6023d0` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000ac4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6023d0` | **INT_ADD** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca8, 8), (const, 0x8, 8)` | Integer addition |
| 626 | `0x6023d0` | **CAST** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000b7c, 8)` | Type cast without changing bit representation |
| 627 | `0x6023d0` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0x10000cb0, 8)` | Type cast without changing bit representation |
| 628 | `0x6023d0` | **CAST** | `(unique, 0x10000cb8, 8)` | `(unique, 0x10000abc, 8)` | Type cast without changing bit representation |
| 629 | `0x6023d8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 630 | `0x6023d8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(const, 0x0, 8), (const, 0xcdabd0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6023dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 632 | `0x6023dc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6f00, 8)` | Load value from memory address |
| 633 | `0x6023dc` | **PTRADD** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000224, 8), (unique, 0x6db00, 8), (const, 0x170, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x6023dc` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6023dc` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x1a6f00, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x6023dc` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6023dc` | **INT_ADD** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000cc0, 8), (register, 0x4068, 8)` | Integer addition |
| 638 | `0x6023dc` | **CAST** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000b8c, 8)` | Type cast without changing bit representation |
| 639 | `0x6023dc` | **CAST** | `(unique, 0x1a6f00, 8)` | `(unique, 0x10000cc8, 8)` | Type cast without changing bit representation |
| 640 | `0x6023e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 8)` | Store value to memory address |
| 641 | `0x6023e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 642 | `0x6023e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6023e0` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6023e0` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6023e0` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6023e0` | **INT_ADD** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000cd0, 8), (const, 0x8, 8)` | Integer addition |
| 647 | `0x6023e0` | **CAST** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000b9c, 8)` | Type cast without changing bit representation |
| 648 | `0x6023e0` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0x10000cd8, 8)` | Type cast without changing bit representation |
| 649 | `0x6023e0` | **CAST** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000b04, 8)` | Type cast without changing bit representation |
| 650 | `0x6023e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 888 | 1511 | 623 |
| this | (register, 0x4000, 8) | ? | — | 1564 | 1847 | 283 |
| uVar3 | (register, 0x4050, 8) | ? | — | 448 | 1704 | 1256 |
| puVar2 | (unique, 0x1a6f00, 8) | ? | — | 956 | 1951 | 995 |
| puVar2 | (unique, 0x1a6f00, 8) | ? | — | 959 | 1956 | 997 |
| puVar2 | (unique, 0x1a6f00, 8) | ? | — | 962 | 1961 | 999 |
| fVar5 | (register, 0x5000, 4) | ? | — | 33 | 1924 | 1891 |
| fVar5 | (register, 0x5000, 4) | ? | — | 51 | 1925 | 1874 |
| fVar5 | (register, 0x5000, 4) | ? | — | 83 | 1927 | 1844 |
| fVar5 | (register, 0x5000, 4) | ? | — | 100 | 1928 | 1828 |
| fVar5 | (register, 0x5000, 4) | ? | — | 117 | 1929 | 1812 |
| fVar5 | (register, 0x5000, 4) | ? | — | 134 | 1930 | 1796 |
| fVar5 | (register, 0x5000, 4) | ? | — | 523 | 1936 | 1413 |
| fVar5 | (register, 0x5000, 4) | ? | — | 640 | 1937 | 1297 |
| fVar5 | (register, 0x5000, 4) | ? | — | 653 | 1938 | 1285 |
| fVar5 | (register, 0x5000, 4) | ? | — | 670 | 1939 | 1269 |
| fVar5 | (register, 0x5000, 4) | ? | — | 687 | 1940 | 1253 |
| fVar5 | (register, 0x5000, 4) | ? | — | 704 | 1941 | 1237 |
| fVar5 | (register, 0x5000, 4) | ? | — | 721 | 1942 | 1221 |
| fVar5 | (register, 0x5000, 4) | ? | — | 738 | 1943 | 1205 |
| fVar5 | (register, 0x5000, 4) | ? | — | 755 | 1944 | 1189 |
| fVar5 | (register, 0x5000, 4) | ? | — | 772 | 1945 | 1173 |
| fVar5 | (register, 0x5000, 4) | ? | — | 789 | 1946 | 1157 |
| fVar5 | (register, 0x5000, 4) | ? | — | 806 | 1947 | 1141 |
| fVar5 | (register, 0x5000, 4) | ? | — | 823 | 1948 | 1125 |
| fVar5 | (register, 0x5000, 4) | ? | — | 840 | 1949 | 1109 |
| uVar4 | (register, 0x4068, 8) | ? | — | 80 | 1864 | 1784 |
| Weather | (register, 0x4010, 4) | ? | — | 1867 | 1931 | 64 |
| Time | (register, 0x4008, 4) | ? | — | 12 | 937 | 925 |
| uVar6 | (register, 0x5000, 8) | ? | — | 956 | 974 | 18 |
| uVar6 | (register, 0x5000, 8) | ? | — | 959 | 977 | 18 |
| uVar6 | (register, 0x5000, 8) | ? | — | 962 | 980 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColourSet * | 1 |
| Weather | typedef Int32 sdword | 1 |
| Time | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 228

## Decompiler AST

Nodes: 1304 | Edges: 1303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x601e6c | — |
| stmt_0 | StmtNode | assignment | 0x601e6c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000bac, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x601e6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000bac, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x601e80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x601e80 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x601e80 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x601e80 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x601e80 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x601e80 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x601e80 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x601e80 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x601e80 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x601e80 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x601e80 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x601e80 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x601e80 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x601e80 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x601e80 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x601e80 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x601e80 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x601e80 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x601e80 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x601e80 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x601e80 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x601e80 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x601e80 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x601e80 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x601e80 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x601e80 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x601e80 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x601e80 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x601e80 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x601e80 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x601e80 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x601e80 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x601e80 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x601e80 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x601e80 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x601e80 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x601e80 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x601e80 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x601e80 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x601e80 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x601e80 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x601e80 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x601e80 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x601e80 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x601e80 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x601e80 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x601e80 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | store | 0x601e84 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x601e84 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bc0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x601e84 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x601e84 | 52 |
| expr_105 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x601e84 | 53 |
| expr_107 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x601e84 | 54 |
| expr_109 | ExprNode | (unique, 0x10000b1c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x601e84 | 55 |
| expr_111 | ExprNode | (unique, 0x10000bb8, 8) (unique, 0x10000bb0, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x601e84 | 56 |
| expr_113 | ExprNode | (unique, 0x10000bb0, 8) (unique, 0x10000b1c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x601e84 | 57 |
| expr_115 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000bb8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x601e84 | 58 |
| expr_117 | ExprNode | (unique, 0x10000bc0, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x601e8c | 59 |
| expr_119 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x601e8c | 60 |
| expr_121 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xcd76a4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x601e90 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x601e90 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x601e90 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x601e90 | 64 |
| expr_129 | ExprNode | (unique, 0x10000264, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x601e90 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x601e90 | 66 |
| expr_133 | ExprNode | (unique, 0x10000b2c, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x601e90 | 67 |
| expr_135 | ExprNode | (unique, 0x10000bd0, 8) (unique, 0x10000bc8, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x601e90 | 68 |
| expr_137 | ExprNode | (unique, 0x10000bc8, 8) (unique, 0x10000b2c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x601e90 | 69 |
| expr_139 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000bd0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x601e90 | 70 |
| expr_141 | ExprNode | (unique, 0x10000bd8, 8) (unique, 0x10000264, 8) | — | — |
| stmt_142 | StmtNode | store | 0x601e94 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x601e94 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bf0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x601e94 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x601e94 | 74 |
| expr_149 | ExprNode | (unique, 0x10000284, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x601e94 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x601e94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000b3c, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x601e94 | 77 |
| expr_155 | ExprNode | (unique, 0x10000be8, 8) (unique, 0x10000be0, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x601e94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000be0, 8) (unique, 0x10000b3c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x601e94 | 79 |
| expr_159 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000be8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x601e94 | 80 |
| expr_161 | ExprNode | (unique, 0x10000bf0, 8) (unique, 0x10000284, 8) | — | — |
| stmt_162 | StmtNode | load | 0x601e98 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x601e98 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000094, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_166 | StmtNode | assignment | 0x601e98 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x601e98 | 84 |
| expr_169 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x100002a4, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_170 | StmtNode | call | 0x601ea8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000bf8, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x601ea8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x601ea8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x10000bf8, 4) | — | — |
| stmt_176 | StmtNode | store | 0x601eac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x601eac | 89 |
| expr_179 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x601eb4 | 90 |
| expr_181 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x601eb4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcd775c, 8) | — | — |
| stmt_184 | StmtNode | load | 0x601eb8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x601eb8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000009c, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_188 | StmtNode | assignment | 0x601eb8 | 94 |
| expr_189 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x601eb8 | 95 |
| expr_191 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x100002cc, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_192 | StmtNode | call | 0x601ec8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000bfc, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x601ec8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x601ec8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x10000bfc, 4) | — | — |
| stmt_198 | StmtNode | store | 0x601ecc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x601ecc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x601ed4 | 101 |
| expr_203 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x601ed4 | 102 |
| expr_205 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xcd7814, 8) | — | — |
| stmt_206 | StmtNode | load | 0x601ed8 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x601ed8 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100000a4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_210 | StmtNode | assignment | 0x601ed8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x601ed8 | 106 |
| expr_213 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x100002f4, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x601ee4 | 107 |
| expr_215 | ExprNode | (unique, 0x67500, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x601ee4 | 108 |
| expr_217 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000005c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x601ee4 | 109 |
| expr_219 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x601ee4 | 110 |
| expr_221 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x601ee4 | 111 |
| expr_223 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x601ee4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x10000c00, 4), (const, 0x1f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x601ee4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000c00, 4) (register, 0x4010, 4) | — | — |
| stmt_228 | StmtNode | call | 0x601ee8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000c04, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x601ee8 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x601ee8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c04, 4) | — | — |
| stmt_234 | StmtNode | store | 0x601eec | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x601eec | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x601ef4 | 119 |
| expr_239 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x601ef4 | 120 |
| expr_241 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcd78cc, 8) | — | — |
| stmt_242 | StmtNode | load | 0x601ef8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x601ef8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100000ac, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_246 | StmtNode | assignment | 0x601ef8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x601ef8 | 124 |
| expr_249 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x1000031c, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_250 | StmtNode | call | 0x601f04 | 125 |
| expr_251 | ExprNode | (unique, 0x10000c08, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x601f04 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x601f04 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c08, 4) | — | — |
| stmt_256 | StmtNode | store | 0x601f08 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x601f08 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x601f10 | 130 |
| expr_261 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x601f10 | 131 |
| expr_263 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xcd7984, 8) | — | — |
| stmt_264 | StmtNode | load | 0x601f14 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x601f14 | 133 |
| expr_267 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x100000b4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_268 | StmtNode | assignment | 0x601f14 | 134 |
| expr_269 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x601f14 | 135 |
| expr_271 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x10000344, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_272 | StmtNode | call | 0x601f20 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c0c, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x601f20 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x601f20 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c0c, 4) | — | — |
| stmt_278 | StmtNode | store | 0x601f24 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x601f24 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x601f2c | 141 |
| expr_283 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x601f2c | 142 |
| expr_285 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xcd7a3c, 8) | — | — |
| stmt_286 | StmtNode | load | 0x601f30 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x601f30 | 144 |
| expr_289 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100000bc, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_290 | StmtNode | assignment | 0x601f30 | 145 |
| expr_291 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x601f30 | 146 |
| expr_293 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x1000036c, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_294 | StmtNode | call | 0x601f3c | 147 |
| expr_295 | ExprNode | (unique, 0x10000c10, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x601f3c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x601f3c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c10, 4) | — | — |
| stmt_300 | StmtNode | store | 0x601f40 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x601f40 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x601f48 | 152 |
| expr_305 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x601f48 | 153 |
| expr_307 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xcd7af4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x601f4c | 154 |
| expr_309 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x601f4c | 155 |
| expr_311 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x601f4c | 156 |
| expr_313 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_314 | StmtNode | assignment | 0x601f4c | 157 |
| expr_315 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x601f4c | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | store | 0x601f54 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x601f54 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x601f5c | 161 |
| expr_323 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x601f5c | 162 |
| expr_325 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xcd7bac, 8) | — | — |
| stmt_326 | StmtNode | load | 0x601f60 | 163 |
| expr_327 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x601f60 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x601f60 | 165 |
| expr_331 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_332 | StmtNode | assignment | 0x601f60 | 166 |
| expr_333 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x601f60 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003bc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | store | 0x601f6c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x601f6c | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x601f74 | 170 |
| expr_341 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x601f74 | 171 |
| expr_343 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xcd7c64, 8) | — | — |
| stmt_344 | StmtNode | load | 0x601f78 | 172 |
| expr_345 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x601f78 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x601f78 | 174 |
| expr_349 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_350 | StmtNode | assignment | 0x601f78 | 175 |
| expr_351 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x601f78 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | store | 0x601f84 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x601f84 | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x601f8c | 179 |
| expr_359 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x601f8c | 180 |
| expr_361 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xcd7d1c, 8) | — | — |
| stmt_362 | StmtNode | load | 0x601f90 | 181 |
| expr_363 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x601f90 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x601f90 | 183 |
| expr_367 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_368 | StmtNode | assignment | 0x601f90 | 184 |
| expr_369 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x601f90 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000040c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | store | 0x601f9c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x601f9c | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x601fa4 | 188 |
| expr_377 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x601fa4 | 189 |
| expr_379 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xcd7dd4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x601fa8 | 190 |
| expr_381 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x601fa8 | 191 |
| expr_383 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x601fa8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_386 | StmtNode | assignment | 0x601fa8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x601fa8 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000434, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | store | 0x601fb4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x601fb4 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x601fbc | 197 |
| expr_395 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x601fbc | 198 |
| expr_397 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xcd7e8c, 8) | — | — |
| stmt_398 | StmtNode | load | 0x601fc0 | 199 |
| expr_399 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x601fc0 | 200 |
| expr_401 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x601fc0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100000ec, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_404 | StmtNode | assignment | 0x601fc0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000454, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x601fc0 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000045c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | store | 0x601fcc | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x601fcc | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x601fd4 | 206 |
| expr_413 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x601fd4 | 207 |
| expr_415 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xcd7f44, 8) | — | — |
| stmt_416 | StmtNode | load | 0x601fd8 | 208 |
| expr_417 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x601fd8 | 209 |
| expr_419 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x601fd8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100000f4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_422 | StmtNode | assignment | 0x601fd8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x601fd8 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | store | 0x601fe4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x601fe4 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x601fec | 215 |
| expr_431 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x601fec | 216 |
| expr_433 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xcd7ffc, 8) | — | — |
| stmt_434 | StmtNode | load | 0x601ff0 | 217 |
| expr_435 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x601ff0 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x601ff0 | 219 |
| expr_439 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x100000fc, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_440 | StmtNode | assignment | 0x601ff0 | 220 |
| expr_441 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x601ff0 | 221 |
| expr_443 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004ac, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_444 | StmtNode | store | 0x601ffc | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x601ffc | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x602004 | 224 |
| expr_449 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x602004 | 225 |
| expr_451 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xcd80b4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x602008 | 226 |
| expr_453 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x602008 | 227 |
| expr_455 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x602008 | 228 |
| expr_457 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000104, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_458 | StmtNode | assignment | 0x602008 | 229 |
| expr_459 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x602008 | 230 |
| expr_461 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_462 | StmtNode | store | 0x602014 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x602014 | 232 |
| expr_465 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x60201c | 233 |
| expr_467 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x60201c | 234 |
| expr_469 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xcd816c, 8) | — | — |
| stmt_470 | StmtNode | load | 0x602020 | 235 |
| expr_471 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x602020 | 236 |
| expr_473 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x602020 | 237 |
| expr_475 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x1000010c, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_476 | StmtNode | assignment | 0x602020 | 238 |
| expr_477 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x602020 | 239 |
| expr_479 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004fc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_480 | StmtNode | store | 0x60202c | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | — | — |
| stmt_482 | StmtNode | assignment | 0x60202c | 241 |
| expr_483 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x602034 | 242 |
| expr_485 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x602034 | 243 |
| expr_487 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcd8224, 8) | — | — |
| stmt_488 | StmtNode | load | 0x602038 | 244 |
| expr_489 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x602038 | 245 |
| expr_491 | ExprNode | (register, 0x4050, 2) (unique, 0x4a300, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x602038 | 246 |
| expr_493 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000114, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_494 | StmtNode | assignment | 0x602038 | 247 |
| expr_495 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x602038 | 248 |
| expr_497 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000524, 8), (register, 0x4040, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601e6c | (register, 0x4010, 8) = int_zext((unique, 0x10000bac, 4)) | (register, 0x4010, 8) | (unique, 0x10000bac, 4) | inferred |
| 1 | 0x601e6c | (unique, 0x10000bac, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000bac, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 9 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 15 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 16 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 17 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 18 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 21 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 22 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 23 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 24 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 25 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 26 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 27 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 28 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 29 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 30 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 31 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 32 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 33 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 34 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 36 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 37 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 38 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 39 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 40 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 41 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 42 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 43 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 44 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 45 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 46 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 47 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 48 | 0x601e80 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 49 | 0x601e84 | *((unique, 0x10000020, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x3f80000000000... | exact |
| 50 | 0x601e84 | *((unique, 0x10000bc0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bc0, 8), (const, 0x0, 8) | exact |
| 51 | 0x601e84 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 52 | 0x601e84 | (unique, 0x1000023c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x601e84 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 54 | 0x601e84 | (unique, 0x10000b1c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 55 | 0x601e84 | (unique, 0x10000bb8, 8) = (unique, 0x10000bb0, 8) + (const, 0x8, 8) | (unique, 0x10000bb8, 8) | (unique, 0x10000bb0, 8), (const, 0x8, 8) | exact |
| 56 | 0x601e84 | (unique, 0x10000bb0, 8) = cast((unique, 0x10000b1c, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000b1c, 8) | inferred |
| 57 | 0x601e84 | (unique, 0x10000020, 8) = cast((unique, 0x10000bb8, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000bb8, 8) | inferred |
| 58 | 0x601e84 | (unique, 0x10000bc0, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x1000023c, 8) | inferred |
| 59 | 0x601e8c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 60 | 0x601e8c | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xcd76a4, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xcd76a4, 8) | inferred |
| 61 | 0x601e90 | *((unique, 0x10000028, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x3f80000000000... | exact |
| 62 | 0x601e90 | *((unique, 0x10000bd8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x0, 8) | exact |
| 63 | 0x601e90 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 64 | 0x601e90 | (unique, 0x10000264, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x601e90 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 66 | 0x601e90 | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x601e90 | (unique, 0x10000bd0, 8) = (unique, 0x10000bc8, 8) + (const, 0x8, 8) | (unique, 0x10000bd0, 8) | (unique, 0x10000bc8, 8), (const, 0x8, 8) | exact |
| 68 | 0x601e90 | (unique, 0x10000bc8, 8) = cast((unique, 0x10000b2c, 8)) | (unique, 0x10000bc8, 8) | (unique, 0x10000b2c, 8) | inferred |
| 69 | 0x601e90 | (unique, 0x10000028, 8) = cast((unique, 0x10000bd0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000bd0, 8) | inferred |
| 70 | 0x601e90 | (unique, 0x10000bd8, 8) = cast((unique, 0x10000264, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x10000264, 8) | inferred |
| 71 | 0x601e94 | *((unique, 0x10000030, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x3f80000000000... | exact |
| 72 | 0x601e94 | *((unique, 0x10000bf0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bf0, 8), (const, 0x0, 8) | exact |
| 73 | 0x601e94 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 74 | 0x601e94 | (unique, 0x10000284, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x601e94 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 76 | 0x601e94 | (unique, 0x10000b3c, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x601e94 | (unique, 0x10000be8, 8) = (unique, 0x10000be0, 8) + (const, 0x8, 8) | (unique, 0x10000be8, 8) | (unique, 0x10000be0, 8), (const, 0x8, 8) | exact |
| 78 | 0x601e94 | (unique, 0x10000be0, 8) = cast((unique, 0x10000b3c, 8)) | (unique, 0x10000be0, 8) | (unique, 0x10000b3c, 8) | inferred |
| 79 | 0x601e94 | (unique, 0x10000030, 8) = cast((unique, 0x10000be8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000be8, 8) | inferred |
| 80 | 0x601e94 | (unique, 0x10000bf0, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x10000284, 8) | inferred |
| 81 | 0x601e98 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 82 | 0x601e98 | (unique, 0x1000029c, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000094, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 83 | 0x601e98 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x601e98 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100002a4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100002a4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 85 | 0x601ea8 | (unique, 0x10000bf8, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000bf8, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x601ea8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 87 | 0x601ea8 | (register, 0x5000, 4) = cast((unique, 0x10000bf8, 4)) | (register, 0x5000, 4) | (unique, 0x10000bf8, 4) | inferred |
| 88 | 0x601eac | *((unique, 0x100002b4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5000, 4) | exact |
| 89 | 0x601eac | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x601eb4 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 91 | 0x601eb4 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd775c, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcd775c, 8) | inferred |
| 92 | 0x601eb8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 93 | 0x601eb8 | (unique, 0x100002c4, 8) = ptradd((unique, 0x1000009c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000009c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 94 | 0x601eb8 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 95 | 0x601eb8 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 96 | 0x601ec8 | (unique, 0x10000bfc, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000bfc, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x601ec8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 98 | 0x601ec8 | (register, 0x5000, 4) = cast((unique, 0x10000bfc, 4)) | (register, 0x5000, 4) | (unique, 0x10000bfc, 4) | inferred |
| 99 | 0x601ecc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 100 | 0x601ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 101 | 0x601ed4 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 102 | 0x601ed4 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7814, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xcd7814, 8) | inferred |
| 103 | 0x601ed8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 104 | 0x601ed8 | (unique, 0x100002ec, 8) = ptradd((unique, 0x100000a4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100000a4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 105 | 0x601ed8 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 106 | 0x601ed8 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100002f4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100002f4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 107 | 0x601ee4 | (unique, 0x67500, 8) = int_left((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 108 | 0x601ee4 | (unique, 0x67600, 8) = int_zext((unique, 0x1000005c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000005c, 4) | inferred |
| 109 | 0x601ee4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 110 | 0x601ee4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 111 | 0x601ee4 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 112 | 0x601ee4 | (unique, 0x1000005c, 4) = int_right((unique, 0x10000c00, 4), (const, 0x1f, 8)) | (unique, 0x1000005c, 4) | (unique, 0x10000c00, 4), (const, 0x1f, 8) | inferred |
| 113 | 0x601ee4 | (unique, 0x10000c00, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000c00, 4) | (register, 0x4010, 4) | inferred |
| 114 | 0x601ee8 | (unique, 0x10000c04, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c04, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x601ee8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 116 | 0x601ee8 | (register, 0x5000, 4) = cast((unique, 0x10000c04, 4)) | (register, 0x5000, 4) | (unique, 0x10000c04, 4) | inferred |
| 117 | 0x601eec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x601eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 119 | 0x601ef4 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 120 | 0x601ef4 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcd78cc, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcd78cc, 8) | inferred |
| 121 | 0x601ef8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 122 | 0x601ef8 | (unique, 0x10000314, 8) = ptradd((unique, 0x100000ac, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000314, 8) | (unique, 0x100000ac, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 123 | 0x601ef8 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 124 | 0x601ef8 | (unique, 0x1a4700, 8) = ptradd((unique, 0x1000031c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x1000031c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 125 | 0x601f04 | (unique, 0x10000c08, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c08, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x601f04 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 127 | 0x601f04 | (register, 0x5000, 4) = cast((unique, 0x10000c08, 4)) | (register, 0x5000, 4) | (unique, 0x10000c08, 4) | inferred |
| 128 | 0x601f08 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x601f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 130 | 0x601f10 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 131 | 0x601f10 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7984, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xcd7984, 8) | inferred |
| 132 | 0x601f14 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 133 | 0x601f14 | (unique, 0x1000033c, 8) = ptradd((unique, 0x100000b4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100000b4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 134 | 0x601f14 | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x601f14 | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000344, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000344, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 136 | 0x601f20 | (unique, 0x10000c0c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c0c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x601f20 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 138 | 0x601f20 | (register, 0x5000, 4) = cast((unique, 0x10000c0c, 4)) | (register, 0x5000, 4) | (unique, 0x10000c0c, 4) | inferred |
| 139 | 0x601f24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 140 | 0x601f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x601f2c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 142 | 0x601f2c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7a3c, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xcd7a3c, 8) | inferred |
| 143 | 0x601f30 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 144 | 0x601f30 | (unique, 0x10000364, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000364, 8) | (unique, 0x100000bc, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 145 | 0x601f30 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 146 | 0x601f30 | (unique, 0x1a4700, 8) = ptradd((unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x1000036c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 147 | 0x601f3c | (unique, 0x10000c10, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c10, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x601f3c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 149 | 0x601f3c | (register, 0x5000, 4) = cast((unique, 0x10000c10, 4)) | (register, 0x5000, 4) | (unique, 0x10000c10, 4) | inferred |
| 150 | 0x601f40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 151 | 0x601f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 152 | 0x601f48 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 153 | 0x601f48 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7af4, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xcd7af4, 8) | inferred |
| 154 | 0x601f4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x601f4c | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 156 | 0x601f4c | (unique, 0x1000038c, 8) = ptradd((unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 157 | 0x601f4c | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x601f4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 159 | 0x601f54 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 160 | 0x601f54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 161 | 0x601f5c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 162 | 0x601f5c | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7bac, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xcd7bac, 8) | inferred |
| 163 | 0x601f60 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x601f60 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 165 | 0x601f60 | (unique, 0x100003b4, 8) = ptradd((unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 166 | 0x601f60 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 167 | 0x601f60 | (unique, 0xe300, 8) = ptradd((unique, 0x100003bc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003bc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 168 | 0x601f6c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 169 | 0x601f6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 170 | 0x601f74 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 171 | 0x601f74 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7c64, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xcd7c64, 8) | inferred |
| 172 | 0x601f78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x601f78 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 174 | 0x601f78 | (unique, 0x100003dc, 8) = ptradd((unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100000d4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 175 | 0x601f78 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 176 | 0x601f78 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 177 | 0x601f84 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 178 | 0x601f84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 179 | 0x601f8c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 180 | 0x601f8c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7d1c, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xcd7d1c, 8) | inferred |
| 181 | 0x601f90 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x601f90 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 183 | 0x601f90 | (unique, 0x10000404, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000404, 8) | (unique, 0x100000dc, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 184 | 0x601f90 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 185 | 0x601f90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000040c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 186 | 0x601f9c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 187 | 0x601f9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 188 | 0x601fa4 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 189 | 0x601fa4 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7dd4, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xcd7dd4, 8) | inferred |
| 190 | 0x601fa8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x601fa8 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 192 | 0x601fa8 | (unique, 0x1000042c, 8) = ptradd((unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 193 | 0x601fa8 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 194 | 0x601fa8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000434, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000434, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 195 | 0x601fb4 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 196 | 0x601fb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 197 | 0x601fbc | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 198 | 0x601fbc | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7e8c, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xcd7e8c, 8) | inferred |
| 199 | 0x601fc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 200 | 0x601fc0 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 201 | 0x601fc0 | (unique, 0x10000454, 8) = ptradd((unique, 0x100000ec, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000454, 8) | (unique, 0x100000ec, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 202 | 0x601fc0 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 203 | 0x601fc0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000045c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 204 | 0x601fcc | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 205 | 0x601fcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 206 | 0x601fd4 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 207 | 0x601fd4 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7f44, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xcd7f44, 8) | inferred |
| 208 | 0x601fd8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 209 | 0x601fd8 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 210 | 0x601fd8 | (unique, 0x1000047c, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100000f4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 211 | 0x601fd8 | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 212 | 0x601fd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000484, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 213 | 0x601fe4 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 214 | 0x601fe4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 215 | 0x601fec | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 216 | 0x601fec | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd7ffc, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xcd7ffc, 8) | inferred |
| 217 | 0x601ff0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x601ff0 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 219 | 0x601ff0 | (unique, 0x100004a4, 8) = ptradd((unique, 0x100000fc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100000fc, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 220 | 0x601ff0 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 221 | 0x601ff0 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ac, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ac, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 222 | 0x601ffc | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 223 | 0x601ffc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 224 | 0x602004 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 225 | 0x602004 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xcd80b4, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xcd80b4, 8) | inferred |
| 226 | 0x602008 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x602008 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 228 | 0x602008 | (unique, 0x100004cc, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000104, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 229 | 0x602008 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 230 | 0x602008 | (unique, 0xe300, 8) = ptradd((unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 231 | 0x602014 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 232 | 0x602014 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 233 | 0x60201c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 234 | 0x60201c | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd816c, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xcd816c, 8) | inferred |
| 235 | 0x602020 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 236 | 0x602020 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 237 | 0x602020 | (unique, 0x100004f4, 8) = ptradd((unique, 0x1000010c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000010c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 238 | 0x602020 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 239 | 0x602020 | (unique, 0xe300, 8) = ptradd((unique, 0x100004fc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004fc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 240 | 0x60202c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 241 | 0x60202c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 242 | 0x602034 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 243 | 0x602034 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8224, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcd8224, 8) | inferred |
| 244 | 0x602038 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x602038 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 246 | 0x602038 | (unique, 0x1000051c, 8) = ptradd((unique, 0x10000114, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000114, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 247 | 0x602038 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 248 | 0x602038 | (unique, 0xe300, 8) = ptradd((unique, 0x10000524, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000524, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 249 | 0x602044 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 250 | 0x602044 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 251 | 0x60204c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 252 | 0x60204c | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd82dc, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcd82dc, 8) | inferred |
| 253 | 0x602050 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 254 | 0x602050 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 255 | 0x602050 | (unique, 0x10000544, 8) = ptradd((unique, 0x1000011c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000011c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 256 | 0x602050 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 257 | 0x602050 | (unique, 0xe300, 8) = ptradd((unique, 0x1000054c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000054c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 258 | 0x60205c | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 259 | 0x60205c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 260 | 0x602064 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 261 | 0x602064 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8394, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcd8394, 8) | inferred |
| 262 | 0x602068 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 263 | 0x602068 | (unique, 0x1000056c, 8) = ptradd((unique, 0x10000124, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000124, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 264 | 0x602068 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 265 | 0x602068 | (unique, 0xe300, 8) = ptradd((unique, 0x10000574, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000574, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 266 | 0x602074 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 267 | 0x602074 | (register, 0x4050, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4050, 4) | (unique, 0x4b700, 1) | inferred |
| 268 | 0x602078 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 269 | 0x602078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 270 | 0x602080 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 271 | 0x602080 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd844c, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xcd844c, 8) | inferred |
| 272 | 0x602084 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 273 | 0x602084 | (unique, 0x10000594, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 274 | 0x602084 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 275 | 0x602084 | (unique, 0xe300, 8) = ptradd((unique, 0x1000059c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000059c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 276 | 0x602090 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 277 | 0x602090 | (register, 0x4050, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4050, 4) | (unique, 0x4b700, 1) | inferred |
| 278 | 0x602094 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 279 | 0x602094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 280 | 0x60209c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 281 | 0x60209c | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8504, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xcd8504, 8) | inferred |
| 282 | 0x6020a0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 283 | 0x6020a0 | (unique, 0x100005bc, 8) = ptradd((unique, 0x10000134, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000134, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 284 | 0x6020a0 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6020a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005c4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005c4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 286 | 0x6020ac | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 287 | 0x6020ac | (register, 0x4050, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4050, 4) | (unique, 0x4b700, 1) | inferred |
| 288 | 0x6020b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 289 | 0x6020b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 290 | 0x6020b8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 291 | 0x6020b8 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd85bc, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xcd85bc, 8) | inferred |
| 292 | 0x6020bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x6020bc | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 294 | 0x6020bc | (unique, 0x100005e4, 8) = ptradd((unique, 0x1000013c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100005e4, 8) | (unique, 0x1000013c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 295 | 0x6020bc | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6020bc | (unique, 0xe300, 8) = ptradd((unique, 0x100005ec, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ec, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 297 | 0x6020c8 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 298 | 0x6020c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 299 | 0x6020d0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 300 | 0x6020d0 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8674, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xcd8674, 8) | inferred |
| 301 | 0x6020d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x6020d4 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 303 | 0x6020d4 | (unique, 0x1000060c, 8) = ptradd((unique, 0x10000144, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000144, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 304 | 0x6020d4 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6020d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000614, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000614, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 306 | 0x6020e0 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 307 | 0x6020e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 308 | 0x6020e8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 309 | 0x6020e8 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd872c, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xcd872c, 8) | inferred |
| 310 | 0x6020ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 311 | 0x6020ec | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 312 | 0x6020ec | (unique, 0x10000634, 8) = ptradd((unique, 0x1000014c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000014c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 313 | 0x6020ec | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6020ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000063c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000063c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 315 | 0x6020f8 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 316 | 0x6020f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 317 | 0x6020fc | (unique, 0x67500, 8) = int_left((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 318 | 0x6020fc | (unique, 0x67600, 8) = int_zext((unique, 0x1000006c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000006c, 4) | inferred |
| 319 | 0x6020fc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 320 | 0x6020fc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 321 | 0x6020fc | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 322 | 0x6020fc | (unique, 0x1000006c, 4) = int_right((unique, 0x10000c14, 4), (const, 0x1f, 8)) | (unique, 0x1000006c, 4) | (unique, 0x10000c14, 4), (const, 0x1f, 8) | inferred |
| 323 | 0x6020fc | (unique, 0x10000c14, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000c14, 4) | (register, 0x4010, 4) | inferred |
| 324 | 0x602100 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 325 | 0x602100 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xcd87e4, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xcd87e4, 8) | inferred |
| 326 | 0x602104 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 327 | 0x602104 | (unique, 0x1000065c, 8) = ptradd((unique, 0x10000154, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000154, 8), (unique, 0x6db00, 8), (const, 0x2e, 8) | inferred |
| 328 | 0x602104 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 329 | 0x602104 | (unique, 0x10000c20, 8) = (unique, 0x10000c18, 8) + (register, 0x4050, 8) | (unique, 0x10000c20, 8) | (unique, 0x10000c18, 8), (register, 0x4050, 8) | exact |
| 330 | 0x602104 | (unique, 0x10000c18, 8) = cast((unique, 0x10000664, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000664, 8) | inferred |
| 331 | 0x602104 | (unique, 0x1a5100, 8) = cast((unique, 0x10000c20, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000c20, 8) | inferred |
| 332 | 0x602110 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 333 | 0x602114 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 334 | 0x602118 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 335 | 0x602118 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8954, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xcd8954, 8) | inferred |
| 336 | 0x60211c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 337 | 0x60211c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 338 | 0x602120 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 339 | 0x602120 | (unique, 0x10000684, 8) = ptradd((unique, 0x1000015c, 8), (unique, 0x6db00, 8), (const, 0x2e, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000015c, 8), (unique, 0x6db00, 8), (const, 0x2e, 8) | inferred |
| 340 | 0x602120 | (unique, 0x1000068c, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000684, 8), (const, 0x0, 8) | inferred |
| 341 | 0x602120 | (unique, 0x10000c30, 8) = (unique, 0x10000c28, 8) + (register, 0x4050, 8) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (register, 0x4050, 8) | exact |
| 342 | 0x602120 | (unique, 0x10000c28, 8) = cast((unique, 0x1000068c, 8)) | (unique, 0x10000c28, 8) | (unique, 0x1000068c, 8) | inferred |
| 343 | 0x602120 | (unique, 0x1a5100, 8) = cast((unique, 0x10000c30, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000c30, 8) | inferred |
| 344 | 0x602130 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 345 | 0x602134 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 346 | 0x602138 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 347 | 0x602138 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8ac4, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xcd8ac4, 8) | inferred |
| 348 | 0x60213c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 349 | 0x60213c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 350 | 0x602140 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 351 | 0x602140 | (unique, 0x100006ac, 8) = ptradd((unique, 0x10000164, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100006ac, 8) | (unique, 0x10000164, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 352 | 0x602140 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 353 | 0x602140 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100006b4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100006b4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 354 | 0x602150 | (unique, 0x10000c38, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c38, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x602150 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 356 | 0x602150 | (register, 0x5000, 4) = cast((unique, 0x10000c38, 4)) | (register, 0x5000, 4) | (unique, 0x10000c38, 4) | inferred |
| 357 | 0x602154 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 358 | 0x602154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 359 | 0x60215c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 360 | 0x60215c | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8b7c, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xcd8b7c, 8) | inferred |
| 361 | 0x602160 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 362 | 0x602160 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 363 | 0x602160 | (unique, 0x100006d4, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100006d4, 8) | (unique, 0x1000016c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 364 | 0x602160 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x0, 8) | inferred |
| 365 | 0x602160 | (unique, 0xe300, 8) = ptradd((unique, 0x100006dc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100006dc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 366 | 0x602168 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 367 | 0x602168 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 368 | 0x602170 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 369 | 0x602170 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8c34, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xcd8c34, 8) | inferred |
| 370 | 0x602174 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 371 | 0x602174 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 372 | 0x602174 | (unique, 0x100006fc, 8) = ptradd((unique, 0x10000174, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100006fc, 8) | (unique, 0x10000174, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 373 | 0x602174 | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 374 | 0x602174 | (unique, 0xe300, 8) = ptradd((unique, 0x10000704, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000704, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 375 | 0x602180 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 376 | 0x602180 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5e, 8) | inferred |
| 377 | 0x602188 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 378 | 0x602188 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8cec, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xcd8cec, 8) | inferred |
| 379 | 0x60218c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 380 | 0x60218c | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 381 | 0x60218c | (unique, 0x10000724, 8) = ptradd((unique, 0x1000017c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000724, 8) | (unique, 0x1000017c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 382 | 0x60218c | (unique, 0x1000072c, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000724, 8), (const, 0x0, 8) | inferred |
| 383 | 0x60218c | (unique, 0xe300, 8) = ptradd((unique, 0x1000072c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000072c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 384 | 0x602198 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 385 | 0x602198 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 386 | 0x6021a0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 387 | 0x6021a0 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8da4, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xcd8da4, 8) | inferred |
| 388 | 0x6021a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 389 | 0x6021a4 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 390 | 0x6021a4 | (unique, 0x1000074c, 8) = ptradd((unique, 0x10000184, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000184, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 391 | 0x6021a4 | (unique, 0x10000754, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6021a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000754, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000754, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 393 | 0x6021b0 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 394 | 0x6021b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 395 | 0x6021b8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 396 | 0x6021b8 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8e5c, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xcd8e5c, 8) | inferred |
| 397 | 0x6021bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 398 | 0x6021bc | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 399 | 0x6021bc | (unique, 0x10000774, 8) = ptradd((unique, 0x1000018c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000018c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 400 | 0x6021bc | (unique, 0x1000077c, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000774, 8), (const, 0x0, 8) | inferred |
| 401 | 0x6021bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000077c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000077c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 402 | 0x6021c8 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 403 | 0x6021c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 404 | 0x6021d0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 405 | 0x6021d0 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8f14, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xcd8f14, 8) | inferred |
| 406 | 0x6021d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x6021d4 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 408 | 0x6021d4 | (unique, 0x1000079c, 8) = ptradd((unique, 0x10000194, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000194, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 409 | 0x6021d4 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x1000079c, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6021d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100007a4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 411 | 0x6021e0 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 412 | 0x6021e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 413 | 0x6021e8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 414 | 0x6021e8 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8fcc, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xcd8fcc, 8) | inferred |
| 415 | 0x6021ec | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 416 | 0x6021ec | (unique, 0x100007c4, 8) = ptradd((unique, 0x1000019c, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100007c4, 8) | (unique, 0x1000019c, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 417 | 0x6021ec | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6021ec | (unique, 0x1a4700, 8) = ptradd((unique, 0x100007cc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100007cc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 419 | 0x6021f8 | (unique, 0x10000c3c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c3c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 420 | 0x6021f8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 421 | 0x6021f8 | (register, 0x5000, 4) = cast((unique, 0x10000c3c, 4)) | (register, 0x5000, 4) | (unique, 0x10000c3c, 4) | inferred |
| 422 | 0x6021fc | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 423 | 0x6021fc | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9084, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xcd9084, 8) | inferred |
| 424 | 0x602200 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 425 | 0x602200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 426 | 0x602204 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 427 | 0x602204 | (unique, 0x100007ec, 8) = ptradd((unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100007ec, 8) | (unique, 0x100001a4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 428 | 0x602204 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100007ec, 8), (const, 0x0, 8) | inferred |
| 429 | 0x602204 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100007f4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100007f4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 430 | 0x602210 | (unique, 0x10000c40, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c40, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x602210 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 432 | 0x602210 | (register, 0x5000, 4) = cast((unique, 0x10000c40, 4)) | (register, 0x5000, 4) | (unique, 0x10000c40, 4) | inferred |
| 433 | 0x602214 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 434 | 0x602214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 435 | 0x60221c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 436 | 0x60221c | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcd913c, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xcd913c, 8) | inferred |
| 437 | 0x602220 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 438 | 0x602220 | (unique, 0x10000814, 8) = ptradd((unique, 0x100001ac, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000814, 8) | (unique, 0x100001ac, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 439 | 0x602220 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (const, 0x0, 8) | inferred |
| 440 | 0x602220 | (unique, 0x1a4700, 8) = ptradd((unique, 0x1000081c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x1000081c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 441 | 0x60222c | (unique, 0x10000c44, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c44, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 442 | 0x60222c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 443 | 0x60222c | (register, 0x5000, 4) = cast((unique, 0x10000c44, 4)) | (register, 0x5000, 4) | (unique, 0x10000c44, 4) | inferred |
| 444 | 0x602230 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 445 | 0x602230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 446 | 0x602238 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 447 | 0x602238 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd91f4, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xcd91f4, 8) | inferred |
| 448 | 0x60223c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 449 | 0x60223c | (unique, 0x1000083c, 8) = ptradd((unique, 0x100001b4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000083c, 8) | (unique, 0x100001b4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 450 | 0x60223c | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000083c, 8), (const, 0x0, 8) | inferred |
| 451 | 0x60223c | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000844, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000844, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 452 | 0x602248 | (unique, 0x10000c48, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c48, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x602248 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 454 | 0x602248 | (register, 0x5000, 4) = cast((unique, 0x10000c48, 4)) | (register, 0x5000, 4) | (unique, 0x10000c48, 4) | inferred |
| 455 | 0x60224c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 456 | 0x60224c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 457 | 0x602254 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 458 | 0x602254 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd92ac, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xcd92ac, 8) | inferred |
| 459 | 0x602258 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 460 | 0x602258 | (unique, 0x10000864, 8) = ptradd((unique, 0x100001bc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x10000864, 8) | (unique, 0x100001bc, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 461 | 0x602258 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x0, 8) | inferred |
| 462 | 0x602258 | (unique, 0x1a4700, 8) = ptradd((unique, 0x1000086c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x1000086c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 463 | 0x602264 | (unique, 0x10000c4c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c4c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 464 | 0x602264 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 465 | 0x602264 | (register, 0x5000, 4) = cast((unique, 0x10000c4c, 4)) | (register, 0x5000, 4) | (unique, 0x10000c4c, 4) | inferred |
| 466 | 0x602268 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 467 | 0x602268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 468 | 0x602270 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 469 | 0x602270 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9364, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xcd9364, 8) | inferred |
| 470 | 0x602274 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 471 | 0x602274 | (unique, 0x1000088c, 8) = ptradd((unique, 0x100001c4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x1000088c, 8) | (unique, 0x100001c4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 472 | 0x602274 | (unique, 0x10000894, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x0, 8)) | (unique, 0x10000894, 8) | (unique, 0x1000088c, 8), (const, 0x0, 8) | inferred |
| 473 | 0x602274 | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000894, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000894, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 474 | 0x602280 | (unique, 0x10000c50, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c50, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 475 | 0x602280 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 476 | 0x602280 | (register, 0x5000, 4) = cast((unique, 0x10000c50, 4)) | (register, 0x5000, 4) | (unique, 0x10000c50, 4) | inferred |
| 477 | 0x602284 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 478 | 0x602284 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 479 | 0x60228c | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 480 | 0x60228c | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd941c, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xcd941c, 8) | inferred |
| 481 | 0x602290 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 482 | 0x602290 | (unique, 0x100008b4, 8) = ptradd((unique, 0x100001cc, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100001cc, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 483 | 0x602290 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0x0, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100008b4, 8), (const, 0x0, 8) | inferred |
| 484 | 0x602290 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100008bc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100008bc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 485 | 0x60229c | (unique, 0x10000c54, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c54, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x60229c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 487 | 0x60229c | (register, 0x5000, 4) = cast((unique, 0x10000c54, 4)) | (register, 0x5000, 4) | (unique, 0x10000c54, 4) | inferred |
| 488 | 0x6022a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 489 | 0x6022a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 490 | 0x6022a8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 491 | 0x6022a8 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd94d4, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xcd94d4, 8) | inferred |
| 492 | 0x6022ac | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 493 | 0x6022ac | (unique, 0x100008dc, 8) = ptradd((unique, 0x100001d4, 8), (unique, 0x6db00, 8), (const, 0x17, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100001d4, 8), (unique, 0x6db00, 8), (const, 0x17, 8) | inferred |
| 494 | 0x6022ac | (unique, 0x100008e4, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100008dc, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6022ac | (unique, 0x1a4700, 8) = ptradd((unique, 0x100008e4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100008e4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 496 | 0x6022b8 | (unique, 0x10000c58, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c58, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 497 | 0x6022b8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 498 | 0x6022b8 | (register, 0x5000, 4) = cast((unique, 0x10000c58, 4)) | (register, 0x5000, 4) | (unique, 0x10000c58, 4) | inferred |
| 499 | 0x6022bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601e6c\n0x6023e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601e6c | 0x6023e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601e6c\n0x6023e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601e6c | 0x6023e7 | 351 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColourSet * |
| parameter | Weather | typedef Int32 sdword |
| parameter | Time | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000bc0, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000bd8, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000bf0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100002b4, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    CColourSet["CColourSet"]
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> CColourSet
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
    None_callee[""]
    CColourSet -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x601ea8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x601ec8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x601ee8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x601f04` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x601f20` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x601f3c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602150` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6021f8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602210` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60222c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602248` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602264` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602280` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60229c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6022b8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6022d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6022f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x60230c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602328` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x602344` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879908` | — | — | INDIRECTION | No | Yes |
| `0x8d4568` | — | — | DATA | No | Yes |
| `0x602d80` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602d90` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602da8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602db8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602e30` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602e6c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602e98` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602ed8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f14` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f40` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6037f0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603874` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603884` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603900` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |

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

