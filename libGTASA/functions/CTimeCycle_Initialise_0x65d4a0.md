# Function: `Initialise`

> **Qualified Name:** `CTimeCycle::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d4a0` |
| **Signature** | `void Initialise(bool bPalFile)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 559 |
| **Body Range** | `0x65d4a0` .. `0x65dd5b` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3599
DWARF DIE: c33ac6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65d4a0
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void Initialise(bool bPalFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: double * | double
 * TYPE: bool | bool
 */

/* Init_overlay.cpp:3599
   DWARF DIE: c33ac6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimeCycle::Initialise(bool bPalFile)

{
  double *param2;
  double *param6;
  double *param10;
  u_native uVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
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
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_88;
  int local_84;
  
                    /* Unresolved local var: float fDirLightMult@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: Int16 Weathers@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: Int32 nHighLightMinIntensity@[???]
                       Unresolved local var: Int32 nWaterFogAlpha@[???]
                       Unresolved local var: float fPostFx2Blue@[???]
                       Unresolved local var: float fCloudAlpha@[???]
                       Unresolved local var: float fPostFx2Red@[???]
                       Unresolved local var: float fPostFx2Green@[???]
                       Unresolved local var: float fPostFx1Blue@[???]
                       Unresolved local var: float fPostFx2Alpha@[???]
                       Unresolved local var: float fPostFx1Red@[???]
                       Unresolved local var: float fPostFx1Green@[???]
                       Unresolved local var: float fWaterAlpha@[???]
                       Unresolved local var: float fPostFx1Alpha@[???]
                       Unresolved local var: float fWaterGreen@[???]
                       Unresolved local var: float fWaterBlue@[???]
                       Unresolved local var: Int32 nFluffBotB@[???]
                       Unresolved local var: float fWaterRed@[???]
                       Unresolved local var: Int32 nFluffBotR@[???]
                       Unresolved local var: Int32 nFluffBotG@[???]
                       Unresolved local var: Int32 nCloudG@[???]
                       Unresolved local var: Int32 nCloudB@[???]
                       Unresolved local var: float fLightsOnGroundBrightness@[???]
                       Unresolved local var: Int32 nCloudR@[???]
                       Unresolved local var: float fFarClip@[???]
                       Unresolved local var: float fFogStart@[???]
                       Unresolved local var: Int32 nLightShadowStrength@[???]
                       Unresolved local var: Int32 nPoleShadowStrength@[???]
                       Unresolved local var: float fSpriteBrightness@[???]
                       Unresolved local var: Int32 nShadowStrength@[???]
                       Unresolved local var: float fSunSize@[???]
                       Unresolved local var: float fSpriteSize@[???]
                       Unresolved local var: int32 nSunCoronaG@[???]
                       Unresolved local var: int32 nSunCoronaB@[???]
                       Unresolved local var: int32 nSunCoreB@[???]
                       Unresolved local var: int32 nSunCoronaR@[???]
                       Unresolved local var: int32 nSunCoreR@[???]
                       Unresolved local var: int32 nSunCoreG@[???]
                       Unresolved local var: int32 nSkyBotG@[???]
                       Unresolved local var: int32 nSkyBotB@[???]
                       Unresolved local var: int32 nSkyTopB@[???]
                       Unresolved local var: int32 nSkyBotR@[???]
                       Unresolved local var: int32 nSkyTopR@[???]
                       Unresolved local var: int32 nSkyTopG@[???]
                       Unresolved local var: int32 nDirG@[???]
                       Unresolved local var: int32 nDirB@[???]
                       Unresolved local var: int32 nAmbB_Obj@[???]
                       Unresolved local var: int32 nAmbG_Obj@[???]
                       Unresolved local var: int32 nAmbR_Obj@[???]
                       Unresolved local var: int32 nAmbB@[???]
                       Unresolved local var: int32 nAmbG@[???]
                       Unresolved local var: int32 nAmbR@[???]
                       Unresolved local var: int32 nDirR@[???] */
  local_158 = 1.28;
  CFileMgr::SetDir("DATA");
  uVar1 = CFileMgr::OpenFile("TIMECYC.DAT","rb");
  CFileMgr::SetDir("");
  lVar4 = 0;
  do {
    lVar3 = 0;
LAB_0065d558:
    do {
      pcVar2 = CFileLoader::LoadLine(uVar1);
      if (pcVar2 != (char *)0x0) {
        if ((*pcVar2 == '/') || (*pcVar2 == '\0')) goto LAB_0065d558;
      }
      sscanf(pcVar2,
             "%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %f %f %f %d %d %d %f %f %f %d %d %d %d %d %d %f %f %f %f  %f %f %f %f  %f %f %f %f %f %d %d %f"
             ,&local_84,&local_88,&local_94,&local_98,&local_9c,&local_a0,&iStack_bc,&iStack_c0,
             &iStack_c4,&local_a4,&local_a8,&local_ac,&local_b0,&local_b4,&local_b8,&local_c8,
             &local_cc,&local_d0,&local_d4,&local_d8,&local_dc,(double *)&local_e0,
             (double *)&local_e4,(double *)&local_e8,&local_f8,&local_fc,&local_100,
             (double *)&fStack_ec,(double *)&local_f0,(double *)&local_f4,&local_104,&local_108,
             &local_10c,&local_110,&local_114,&local_118,(double *)&local_124,(double *)&local_128,
             (double *)&local_12c,(double *)&local_130,(double *)&local_140,(double *)&local_134,
             (double *)&local_138,(double *)&local_13c,(double *)&local_150,(double *)&local_144,
             (double *)&local_148,(double *)&local_14c,(double *)&local_154,&local_11c,&local_120,
             (double *)&local_158);
      m_fFarClip[lVar3][lVar4] = (Int16)(int)fStack_ec;
      m_fFogStart[lVar3][lVar4] = (Int16)(int)local_f0;
      lVar5 = lVar3 + 1;
      m_nAmbientRed[lVar3][lVar4] = (uint8)local_84;
      m_nAmbientGreen[lVar3][lVar4] = (uint8)local_88;
      m_nAmbientBlue[lVar3][lVar4] = (uint8)local_94;
      m_nAmbientRed_Obj[lVar3][lVar4] = (uint8)local_98;
      m_nAmbientGreen_Obj[lVar3][lVar4] = (uint8)local_9c;
      m_nAmbientBlue_Obj[lVar3][lVar4] = (uint8)local_a0;
      m_nSkyTopRed[lVar3][lVar4] = (uint8)local_a4;
      m_nSkyTopGreen[lVar3][lVar4] = (uint8)local_a8;
      m_nSkyTopBlue[lVar3][lVar4] = (uint8)local_ac;
      m_nSkyBottomRed[lVar3][lVar4] = (uint8)local_b0;
      m_nSkyBottomGreen[lVar3][lVar4] = (uint8)local_b4;
      m_nSkyBottomBlue[lVar3][lVar4] = (uint8)local_b8;
      m_nSunCoreRed[lVar3][lVar4] = (uint8)local_c8;
      m_nSunCoreGreen[lVar3][lVar4] = (uint8)local_cc;
      m_nSunCoreBlue[lVar3][lVar4] = (uint8)local_d0;
      m_nSunCoronaRed[lVar3][lVar4] = (uint8)local_d4;
      m_nSunCoronaGreen[lVar3][lVar4] = (uint8)local_d8;
      m_nSunCoronaBlue[lVar3][lVar4] = (uint8)local_dc;
      m_nShadowStrength[lVar3][lVar4] = (UInt8)local_f8;
      m_nLightShadowStrength[lVar3][lVar4] = (UInt8)local_fc;
      m_nPoleShadowStrength[lVar3][lVar4] = (UInt8)local_100;
      m_nLowCloudsRed[lVar3][lVar4] = (uint8)local_104;
      m_nLowCloudsGreen[lVar3][lVar4] = (uint8)local_108;
      m_nLowCloudsBlue[lVar3][lVar4] = (uint8)local_10c;
      m_nFluffyCloudsBottomRed[lVar3][lVar4] = (uint8)local_110;
      m_nFluffyCloudsBottomGreen[lVar3][lVar4] = (uint8)local_114;
      m_nFluffyCloudsBottomBlue[lVar3][lVar4] = (uint8)local_118;
      m_nHighLightMinIntensity[lVar3][lVar4] = (UInt8)local_11c;
      m_nWaterFogAlpha[lVar3][lVar4] = (UInt8)local_120;
      m_fWaterRed[lVar3][lVar4] = (UInt8)(int)local_124;
      m_fWaterGreen[lVar3][lVar4] = (UInt8)(int)local_128;
      m_fWaterBlue[lVar3][lVar4] = (UInt8)(int)local_12c;
      m_fWaterAlpha[lVar3][lVar4] = (UInt8)(int)local_130;
      m_fPostFx1Red[lVar3][lVar4] = (UInt8)(int)local_134;
      m_fPostFx1Green[lVar3][lVar4] = (UInt8)(int)local_138;
      m_fPostFx1Blue[lVar3][lVar4] = (UInt8)(int)local_13c;
      m_fPostFx2Red[lVar3][lVar4] = (UInt8)(int)local_144;
      m_fPostFx2Green[lVar3][lVar4] = (UInt8)(int)local_148;
      m_fPostFx2Blue[lVar3][lVar4] = (UInt8)(int)local_14c;
      m_fPostFx1Alpha[lVar3][lVar4] = (UInt8)(int)local_140;
      m_fPostFx2Alpha[lVar3][lVar4] = (UInt8)(int)local_150;
      m_fCloudAlpha[lVar3][lVar4] = (UInt8)(int)local_154;
      m_fSunSize[lVar3][lVar4] = (Int8)(int)(local_e0 * 10.0 + 0.5);
      m_fSpriteSize[lVar3][lVar4] = (Int8)(int)(local_e4 * 10.0 + 0.5);
      m_fSpriteBrightness[lVar3][lVar4] = (Int8)(int)(local_e8 * 10.0 + 0.5);
      m_fLightsOnGroundBrightness[lVar3][lVar4] = (UInt8)(int)(local_f4 * 10.0 + 0.5);
      m_nDirectionalMult[lVar3][lVar4] = (UInt8)(int)(local_158 * 100.0);
      lVar3 = lVar5;
    } while (lVar5 != 8);
    lVar4 = lVar4 + 1;
    if (lVar4 == 0x17) {
      CFileMgr::CloseFile(uVar1);
      uVar1 = CFileMgr::OpenFile("data/colorcycle.dat","rb");
      lVar4 = 0;
      lVar3 = 0;
      do {
        lVar5 = 0;
        do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float redAmt@[???]
                       Unresolved local var: float greenAmt@[???]
                       Unresolved local var: float blueAmt@[???] */
          pcVar2 = CFileLoader::LoadLine(uVar1);
          param2 = (double *)((long)&m_vRedGrade[0][0].field_0 + lVar5 + lVar4);
          param6 = (double *)((long)&m_vGreenGrade[0][0].field_0 + lVar5 + lVar4);
          param10 = (double *)((long)&m_vBlueGrade[0][0].field_0 + lVar5 + lVar4);
          sscanf(pcVar2,"%f %f %f %f %f %f %f %f %f %f %f %f",param2,(double *)((long)param2 + 4),
                 param2 + 1,(double *)((long)param2 + 0xc),param6,(double *)((long)param6 + 4),
                 param6 + 1,(double *)((long)param6 + 0xc),param10,(double *)((long)param10 + 4),
                 param10 + 1,(double *)((long)param10 + 0xc));
          fVar6 = *(float *)param2;
          fVar8 = *(float *)((long)param2 + 0xc);
          fVar9 = *(float *)param6;
          fVar10 = *(float *)((long)param6 + 4);
          fVar11 = *(float *)(param6 + 1);
          fVar12 = *(float *)((long)param6 + 0xc);
          fVar13 = *(float *)((long)&m_vBlueGrade[0][0].field_0 + lVar5 + lVar4);
          fVar14 = *(float *)((long)param10 + 4);
          fVar15 = *(float *)(param10 + 1);
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
          *(float *)param2 = fVar6 * 0.67;
          fVar17 = fVar6 + *(float *)((long)param2 + 4) + *(float *)(param2 + 1);
          *(float *)((long)param2 + 4) = *(float *)((long)param2 + 4) * 0.67;
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
          fVar6 = fVar9 + fVar10 + fVar11;
          *(float *)(param2 + 1) = *(float *)(param2 + 1) * 0.67;
          fVar16 = *(float *)((long)param10 + 0xc);
          fVar7 = fVar13 + fVar14 + fVar15;
          *(float *)param6 = fVar9 * 0.67;
          *(float *)((long)param6 + 4) = fVar10 * 0.67;
          fVar9 = (fVar17 + -1.7) * 0.13;
          fVar10 = (fVar6 + -1.7) * 0.13;
          if (fVar17 <= 1.7) {
            fVar9 = 0.0;
          }
          fVar17 = (fVar7 + -1.7) * 0.13;
          if (fVar6 <= 1.7) {
            fVar10 = 0.0;
          }
                    /* Begin: inline RQVector * operator*=(RQVector * this, float scalar) */
          if (fVar7 <= 1.7) {
            fVar17 = 0.0;
          }
          *(float *)((long)&m_vBlueGrade[0][0].field_0 + lVar5 + lVar4) = fVar13 * 0.67;
          lVar5 = lVar5 + 0x170;
          *(float *)((long)param2 + 0xc) = (fVar8 - fVar9) * 0.67;
          *(float *)((long)param6 + 0xc) = (fVar12 - fVar10) * 0.67;
          *(float *)(param6 + 1) = fVar11 * 0.67;
          *(float *)((long)param10 + 4) = fVar14 * 0.67;
          *(float *)(param10 + 1) = fVar15 * 0.67;
          *(float *)((long)param10 + 0xc) = (fVar16 - fVar17) * 0.67;
        } while (lVar5 != 0xb80);
        lVar4 = lVar4 + 0x10;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x17);
      CFileMgr::CloseFile(uVar1);
      m_vecDirnLightToSun.super_RwV3d.x = -0.49999997;
      m_vecDirnLightToSun.super_RwV3d.y = -0.49999997;
      m_vecDirnLightToSun.super_RwV3d.z = 0.70710677;
      CVector::Normalise(&m_vecDirnLightToSun);
      m_FogReduction = 0;
      m_bExtraColourOn = 0;
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65d4dc` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x3fa3d70a, 4)` | Direct copy/assignment of a value |
| 1 | `0x65d4e0` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100008e5, 8)` | Direct function call |
| 2 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65d4e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65d4e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65d4e0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65d4e0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65d4e0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65d4e0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65d4e0` | **COPY** | `(unique, 0x100008e5, 8)` | `(const, 0x859e18, 8)` | Direct copy/assignment of a value |
| 56 | `0x65d4f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100008cd, 8), (unique, 0x100008b5, 8)` | Direct function call |
| 57 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65d4f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65d4f4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65d4f4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65d4f4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65d4f4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65d4f4` | **COPY** | `(unique, 0x100008b5, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 111 | `0x65d4f4` | **COPY** | `(unique, 0x100008cd, 8)` | `(const, 0x859bd8, 8)` | Direct copy/assignment of a value |
| 112 | `0x65d504` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100008c5, 8)` | Direct function call |
| 113 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65d504` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65d504` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65d504` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65d504` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65d504` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65d504` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65d504` | **COPY** | `(unique, 0x100008c5, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 167 | `0x65d548` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x65d554` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x65d554` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x65d554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x65d554` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x65d554` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x65d554` | **MULTIEQUAL** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x65d554` | **MULTIEQUAL** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (ram, 0xcdc534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x65d554` | **COPY** | `(unique, 0x10001385, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 224 | `0x65d558` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10001385, 8), (unique, 0x1000138d, 8), (unique, 0x10001395...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x65d558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x65d558` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x65d558` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x65d558` | **MULTIEQUAL** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x65d558` | **MULTIEQUAL** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (ram, 0xcdc534, 4), (ram, 0xcdc534, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x65d55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 279 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x65d55c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65d55c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65d55c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65d55c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65d55c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65d55c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65d560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x65d560` | **CBRANCH** | `` | `(ram, 0x65d574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x65d564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 335 | `0x65d568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 336 | `0x65d56c` | **CBRANCH** | `` | `(ram, 0x65d558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x65d56c` | **COPY** | `(unique, 0x1000138d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 338 | `0x65d570` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 339 | `0x65d570` | **CBRANCH** | `` | `(ram, 0x65d558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 340 | `0x65d570` | **COPY** | `(unique, 0x10001395, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 341 | `0x65d574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x65d57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x65d584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x65d58c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x65d594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x65d59c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x65d5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x65d5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x65d5b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x65d5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x65d5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x65d5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffecc, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x65d5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x65d5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x65d5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x65d5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x65d5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeec, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x65d5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x65d604` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x65d60c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x65d614` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffefc, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x65d61c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x65d624` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x65d62c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x65d634` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x65d63c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x65d644` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x65d64c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x65d654` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x65d65c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x65d664` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x65d66c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x65d674` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x65d67c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x65d684` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x65d68c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x65d694` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x65d69c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x65d6a4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x65d6ac` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x65d6b4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x65d6bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x65d6c4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x65d6cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x65d6d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x65d6dc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x65d6e0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x65d6e4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x65d6e8` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x65d6ec` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x65d6f0` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x65d6f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x65d704` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100008d5, 8), (...` | Direct function call |
| 394 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x65d704` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x65d704` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x65d704` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x65d704` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x65d704` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x65d704` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x65d704` | **COPY** | `(unique, 0x100008d5, 8)` | `(const, 0x859be4, 8)` | Direct copy/assignment of a value |
| 448 | `0x65d704` | **CAST** | `(unique, 0x100013a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 449 | `0x65d704` | **CAST** | `(unique, 0x100013ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 450 | `0x65d704` | **CAST** | `(unique, 0x100013b5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 451 | `0x65d704` | **CAST** | `(unique, 0x100013bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 452 | `0x65d704` | **CAST** | `(unique, 0x100013c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 453 | `0x65d704` | **CAST** | `(unique, 0x100013cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 454 | `0x65d704` | **CAST** | `(unique, 0x100013d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 455 | `0x65d704` | **CAST** | `(unique, 0x100013dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 456 | `0x65d704` | **CAST** | `(unique, 0x100013e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 457 | `0x65d704` | **CAST** | `(unique, 0x100013ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 458 | `0x65d704` | **CAST** | `(unique, 0x100013f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 459 | `0x65d704` | **CAST** | `(unique, 0x100013fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 460 | `0x65d704` | **CAST** | `(unique, 0x10001405, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 461 | `0x65d704` | **CAST** | `(unique, 0x1000140d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 462 | `0x65d704` | **CAST** | `(unique, 0x10001415, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 463 | `0x65d704` | **CAST** | `(unique, 0x1000141d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 464 | `0x65d704` | **CAST** | `(unique, 0x10001425, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 465 | `0x65d704` | **CAST** | `(unique, 0x1000142d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 466 | `0x65d704` | **CAST** | `(unique, 0x10001435, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 467 | `0x65d704` | **CAST** | `(unique, 0x1000143d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 468 | `0x65d720` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(const, 0x0, 8), (const, 0xcd87e4, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x65d724` | **TRUNC** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff14, 4)` | P-code operation |
| 470 | `0x65d728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 471 | `0x65d728` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x65d728` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x65d728` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65d728` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65d728` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65d728` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x100009bd, 8), (register, 0x40b8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x65d728` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x65d728` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c55, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x65d738` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(const, 0x0, 8), (const, 0xcd8954, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x65d73c` | **TRUNC** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| 481 | `0x65d740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 482 | `0x65d740` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x65d740` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x65d740` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x65d740` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x65d740` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x65d740` | **PTRADD** | `(unique, 0x10000c6d, 8)` | `(unique, 0x100009c5, 8), (register, 0x40b8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x65d740` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x65d740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c75, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x65d758` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 491 | `0x65d75c` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(const, 0x0, 8), (const, 0xcd76a4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x65d760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 493 | `0x65d760` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 494 | `0x65d760` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x65d760` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x65d760` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x65d760` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x65d760` | **PTRADD** | `(unique, 0x10000c8d, 8)` | `(unique, 0x100008fd, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x65d760` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x65d760` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c95, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x65d770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 502 | `0x65d774` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(const, 0x0, 8), (const, 0xcd775c, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x65d778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 504 | `0x65d778` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 505 | `0x65d778` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x65d778` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65d778` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x65d778` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x65d778` | **PTRADD** | `(unique, 0x10000cad, 8)` | `(unique, 0x10000905, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x65d778` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000cad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x65d778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cb5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x65d788` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(const, 0x0, 8), (const, 0xcd7814, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x65d78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 514 | `0x65d78c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x65d78c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x65d78c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x65d78c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x65d78c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x65d78c` | **PTRADD** | `(unique, 0x10000ccd, 8)` | `(unique, 0x1000090d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x65d78c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x65d78c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cd5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x65d79c` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(const, 0x0, 8), (const, 0xcd78cc, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x65d7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 524 | `0x65d7a0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x65d7a0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x65d7a0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x65d7a0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x65d7a0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x65d7a0` | **PTRADD** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000915, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x65d7a0` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x65d7a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cf5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x65d7b0` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(const, 0x0, 8), (const, 0xcd7984, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x65d7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 534 | `0x65d7b4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x65d7b4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x65d7b4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x65d7b4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x65d7b4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x65d7b4` | **PTRADD** | `(unique, 0x10000d0d, 8)` | `(unique, 0x1000091d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x65d7b4` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x65d7b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d15, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x65d7c4` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(const, 0x0, 8), (const, 0xcd7a3c, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x65d7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 544 | `0x65d7c8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x65d7c8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x65d7c8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x65d7c8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x65d7c8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x65d7c8` | **PTRADD** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000925, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x65d7c8` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x65d7c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d35, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x65d7d8` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(const, 0x0, 8), (const, 0xcd7af4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x65d7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 554 | `0x65d7dc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 555 | `0x65d7dc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x65d7dc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x65d7dc` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x65d7dc` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x65d7dc` | **PTRADD** | `(unique, 0x10000d4d, 8)` | `(unique, 0x1000092d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x65d7dc` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x10000d4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x65d7dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d55, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x65d7ec` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(const, 0x0, 8), (const, 0xcd7bac, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x65d7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 564 | `0x65d7f0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 565 | `0x65d7f0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x65d7f0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x65d7f0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x65d7f0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x65d7f0` | **PTRADD** | `(unique, 0x10000d6d, 8)` | `(unique, 0x10000935, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x65d7f0` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000d6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x65d7f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d75, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x65d800` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(const, 0x0, 8), (const, 0xcd7c64, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x65d804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 574 | `0x65d804` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x65d804` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x65d804` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x65d804` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x65d804` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x65d804` | **PTRADD** | `(unique, 0x10000d8d, 8)` | `(unique, 0x1000093d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x65d804` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x10000d8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x65d804` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d95, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x65d814` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(const, 0x0, 8), (const, 0xcd7d1c, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x65d818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 584 | `0x65d818` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x65d818` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x65d818` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x65d818` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x65d818` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x65d818` | **PTRADD** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000945, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x65d818` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x65d818` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000db5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x65d828` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(const, 0x0, 8), (const, 0xcd7dd4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x65d82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 594 | `0x65d82c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x65d82c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x65d82c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x65d82c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65d82c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x65d82c` | **PTRADD** | `(unique, 0x10000dcd, 8)` | `(unique, 0x1000094d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x65d82c` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x65d82c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000dd5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x65d83c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(const, 0x0, 8), (const, 0xcd7e8c, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x65d840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 604 | `0x65d840` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x65d840` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x65d840` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x65d840` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x65d840` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x65d840` | **PTRADD** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000955, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x65d840` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x65d840` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000df5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x65d850` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(const, 0x0, 8), (const, 0xcd7f44, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x65d854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 614 | `0x65d854` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x65d854` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x65d854` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x65d854` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x65d854` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x65d854` | **PTRADD** | `(unique, 0x10000e0d, 8)` | `(unique, 0x1000095d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x65d854` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x65d854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e15, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x65d864` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(const, 0x0, 8), (const, 0xcd7ffc, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x65d868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 624 | `0x65d868` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 625 | `0x65d868` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x65d868` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x65d868` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65d868` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65d868` | **PTRADD** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000965, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x65d868` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x65d868` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e35, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x65d878` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(const, 0x0, 8), (const, 0xcd80b4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x65d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 634 | `0x65d87c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 635 | `0x65d87c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65d87c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65d87c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65d87c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65d87c` | **PTRADD** | `(unique, 0x10000e4d, 8)` | `(unique, 0x1000096d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x65d87c` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x65d87c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e55, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x65d88c` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(const, 0x0, 8), (const, 0xcd816c, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x65d890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 644 | `0x65d890` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x65d890` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65d890` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65d890` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65d890` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65d890` | **PTRADD** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000975, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x65d890` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x65d890` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e75, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x65d8a0` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(const, 0x0, 8), (const, 0xcd8224, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x65d8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 654 | `0x65d8a4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 655 | `0x65d8a4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x65d8a4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65d8a4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x65d8a4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x65d8a4` | **PTRADD** | `(unique, 0x10000e8d, 8)` | `(unique, 0x1000097d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x65d8a4` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x65d8a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e95, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x65d8b4` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(const, 0x0, 8), (const, 0xcd82dc, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x65d8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 664 | `0x65d8b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x65d8b8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x65d8b8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x65d8b8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x65d8b8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x65d8b8` | **PTRADD** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000985, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x65d8b8` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x65d8b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000eb5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x65d8c8` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(const, 0x0, 8), (const, 0xcd85bc, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x65d8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 674 | `0x65d8cc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff08, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x65d8cc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65d8cc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x65d8cc` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x65d8cc` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x65d8cc` | **PTRADD** | `(unique, 0x10000ecd, 8)` | `(unique, 0x100009a5, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x65d8cc` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000ecd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x65d8cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ed5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x65d8dc` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(const, 0x0, 8), (const, 0xcd8674, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x65d8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 684 | `0x65d8e0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff04, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x65d8e0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x65d8e0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x65d8e0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x65d8e0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x65d8e0` | **PTRADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x100009ad, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x65d8e0` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x65d8e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ef5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x65d8f0` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(const, 0x0, 8), (const, 0xcd872c, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x65d8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 694 | `0x65d8f4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 695 | `0x65d8f4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x65d8f4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x65d8f4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x65d8f4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x65d8f4` | **PTRADD** | `(unique, 0x10000f0d, 8)` | `(unique, 0x100009b5, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x65d8f4` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x65d8f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f15, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x65d904` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(const, 0x0, 8), (const, 0xcd8b7c, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x65d908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 704 | `0x65d908` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x65d908` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x65d908` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x65d908` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x65d908` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x65d908` | **PTRADD** | `(unique, 0x10000f2d, 8)` | `(unique, 0x100009d5, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x65d908` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x65d908` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f35, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x65d918` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(const, 0x0, 8), (const, 0xcd8c34, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x65d91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 714 | `0x65d91c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 715 | `0x65d91c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x65d91c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x65d91c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x65d91c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x65d91c` | **PTRADD** | `(unique, 0x10000f4d, 8)` | `(unique, 0x100009dd, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x65d91c` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x65d91c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f55, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x65d92c` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(const, 0x0, 8), (const, 0xcd8cec, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x65d930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 724 | `0x65d930` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x65d930` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x65d930` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x65d930` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x65d930` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65d930` | **PTRADD** | `(unique, 0x10000f6d, 8)` | `(unique, 0x100009e5, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x65d930` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000f6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x65d930` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f75, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x65d940` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(const, 0x0, 8), (const, 0xcd8da4, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x65d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 734 | `0x65d944` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 735 | `0x65d944` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x65d944` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x65d944` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x65d944` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x65d944` | **PTRADD** | `(unique, 0x10000f8d, 8)` | `(unique, 0x100009ed, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x65d944` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000f8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x65d944` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f95, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x65d954` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(const, 0x0, 8), (const, 0xcd8e5c, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x65d958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 744 | `0x65d958` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 745 | `0x65d958` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x65d958` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x65d958` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x65d958` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x65d958` | **PTRADD** | `(unique, 0x10000fad, 8)` | `(unique, 0x100009f5, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x65d958` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x65d958` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fb5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x65d970` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(const, 0x0, 8), (const, 0xcd8f14, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x65d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 754 | `0x65d974` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x65d974` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x65d974` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x65d974` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x65d974` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x65d974` | **PTRADD** | `(unique, 0x10000fcd, 8)` | `(unique, 0x100009fd, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x65d974` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0x10000fcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x65d974` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fd5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x65d978` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(const, 0x0, 8), (const, 0xcd9924, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x65d97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 764 | `0x65d97c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x65d97c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x65d97c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x65d97c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x65d97c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x65d97c` | **PTRADD** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000a6d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x65d97c` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000fed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x65d97c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ff5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x65d984` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(const, 0x0, 8), (const, 0xcd99dc, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x65d988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 774 | `0x65d988` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 775 | `0x65d988` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x65d988` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x65d988` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x65d988` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x65d988` | **PTRADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000a75, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x65d988` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x65d988` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001015, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x65d990` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffedc, 4)` | P-code operation |
| 783 | `0x65d99c` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(const, 0x0, 8), (const, 0xcd8fcc, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x65d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 785 | `0x65d9a0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 786 | `0x65d9a0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x65d9a0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x65d9a0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x65d9a0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x65d9a0` | **PTRADD** | `(unique, 0x1000102d, 8)` | `(unique, 0x10000a05, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x65d9a0` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x1000102d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x65d9a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001035, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x65d9a8` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffed8, 4)` | P-code operation |
| 794 | `0x65d9b4` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(const, 0x0, 8), (const, 0xcd9084, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x65d9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 796 | `0x65d9b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x65d9b8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x65d9b8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x65d9b8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x65d9b8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x65d9b8` | **PTRADD** | `(unique, 0x1000104d, 8)` | `(unique, 0x10000a0d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x65d9b8` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x1000104d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x65d9b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001055, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x65d9c0` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffed4, 4)` | P-code operation |
| 805 | `0x65d9cc` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(const, 0x0, 8), (const, 0xcd913c, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x65d9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 807 | `0x65d9d0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x65d9d0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x65d9d0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x65d9d0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x65d9d0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x65d9d0` | **PTRADD** | `(unique, 0x1000106d, 8)` | `(unique, 0x10000a15, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x65d9d0` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x65d9d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001075, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x65d9d8` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffed0, 4)` | P-code operation |
| 816 | `0x65d9e4` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(const, 0x0, 8), (const, 0xcd91f4, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x65d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 818 | `0x65d9e8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 819 | `0x65d9e8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x65d9e8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x65d9e8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x65d9e8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x65d9e8` | **PTRADD** | `(unique, 0x1000108d, 8)` | `(unique, 0x10000a1d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x65d9e8` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x65d9e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001095, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x65d9f0` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffecc, 4)` | P-code operation |
| 827 | `0x65d9fc` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(const, 0x0, 8), (const, 0xcd92ac, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x65da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 829 | `0x65da00` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 830 | `0x65da00` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x65da00` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x65da00` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x65da00` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x65da00` | **PTRADD** | `(unique, 0x100010ad, 8)` | `(unique, 0x10000a25, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x65da00` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0x100010ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x65da00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010b5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x65da08` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffec8, 4)` | P-code operation |
| 838 | `0x65da14` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(const, 0x0, 8), (const, 0xcd9364, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x65da18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 840 | `0x65da18` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 841 | `0x65da18` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x65da18` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x65da18` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x65da18` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x65da18` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x10000a2d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x65da18` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x65da18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010d5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x65da20` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffec4, 4)` | P-code operation |
| 849 | `0x65da2c` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(const, 0x0, 8), (const, 0xcd941c, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x65da30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 851 | `0x65da30` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 852 | `0x65da30` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x65da30` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x65da30` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x65da30` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x65da30` | **PTRADD** | `(unique, 0x100010ed, 8)` | `(unique, 0x10000a35, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x65da30` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(unique, 0x100010ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x65da30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010f5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x65da38` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffebc, 4)` | P-code operation |
| 860 | `0x65da44` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(const, 0x0, 8), (const, 0xcd958c, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x65da48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 862 | `0x65da48` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x65da48` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x65da48` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x65da48` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x65da48` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x65da48` | **PTRADD** | `(unique, 0x1000110d, 8)` | `(unique, 0x10000a45, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x65da48` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x65da48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001115, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x65da50` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | P-code operation |
| 871 | `0x65da5c` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(const, 0x0, 8), (const, 0xcd9644, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x65da60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 873 | `0x65da60` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 874 | `0x65da60` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x65da60` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x65da60` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x65da60` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x65da60` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x10000a4d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x65da60` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x65da60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001135, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x65da64` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | P-code operation |
| 882 | `0x65da6c` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(const, 0x0, 8), (const, 0xcd96fc, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x65da70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 884 | `0x65da70` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 885 | `0x65da70` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x65da70` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x65da70` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x65da70` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x65da70` | **PTRADD** | `(unique, 0x1000114d, 8)` | `(unique, 0x10000a55, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x65da70` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x1000114d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x65da70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001155, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x65da74` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffec0, 4)` | P-code operation |
| 893 | `0x65da7c` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(const, 0x0, 8), (const, 0xcd94d4, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x65da80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 895 | `0x65da80` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x65da80` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x65da80` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x65da80` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x65da80` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x65da80` | **PTRADD** | `(unique, 0x1000116d, 8)` | `(unique, 0x10000a3d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x65da80` | **PTRSUB** | `(unique, 0x10001175, 8)` | `(unique, 0x1000116d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x65da80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001175, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x65da84` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | P-code operation |
| 904 | `0x65da8c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(const, 0x0, 8), (const, 0xcd97b4, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x65da90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 906 | `0x65da90` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 907 | `0x65da90` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x65da90` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x65da90` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x65da90` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x65da90` | **PTRADD** | `(unique, 0x1000118d, 8)` | `(unique, 0x10000a5d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x65da90` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x65da90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001195, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x65da94` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffeac, 4)` | P-code operation |
| 915 | `0x65da98` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(const, 0x0, 8), (const, 0xcd986c, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x65da9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 917 | `0x65da9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 918 | `0x65daa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 919 | `0x65daa0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 920 | `0x65daa0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x65daa0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x65daa0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x65daa0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x65daa0` | **PTRADD** | `(unique, 0x100011ad, 8)` | `(unique, 0x10000a65, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x65daa0` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(unique, 0x100011ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x65daa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100011b5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x65daac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 928 | `0x65dab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 929 | `0x65dab8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 930 | `0x65dabc` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(const, 0x0, 8), (const, 0xcd8394, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x65dac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 932 | `0x65dac0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x65dac0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x65dac0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x65dac0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x65dac0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x65dac0` | **PTRADD** | `(unique, 0x100011cd, 8)` | `(unique, 0x1000098d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x65dac0` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(unique, 0x100011cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x65dac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100011d5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x65dacc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 941 | `0x65dad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 942 | `0x65dad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 943 | `0x65dad4` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(const, 0x0, 8), (const, 0xcd844c, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x65dad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 945 | `0x65dad8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 946 | `0x65dad8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x65dad8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65dad8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65dad8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x65dad8` | **PTRADD** | `(unique, 0x100011ed, 8)` | `(unique, 0x10000995, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x65dad8` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x100011ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x65dad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100011f5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x65dae0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 954 | `0x65daec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 955 | `0x65daec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 956 | `0x65daf0` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(const, 0x0, 8), (const, 0xcd8504, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x65daf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 958 | `0x65daf4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 959 | `0x65daf4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x65daf4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x65daf4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x65daf4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x65daf4` | **PTRADD** | `(unique, 0x1000120d, 8)` | `(unique, 0x1000099d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x65daf4` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(unique, 0x1000120d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x65daf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001215, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x65db00` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 967 | `0x65db08` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(const, 0x0, 8), (const, 0xcd8ac4, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x65db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 969 | `0x65db0c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 970 | `0x65db0c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x65db0c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x65db0c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x65db0c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x65db0c` | **PTRADD** | `(unique, 0x1000122d, 8)` | `(unique, 0x100009cd, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x65db0c` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x1000122d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x65db0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001235, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x65db10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 978 | `0x65db14` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(const, 0x0, 8), (const, 0xcd9a94, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x65db18` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 980 | `0x65db1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 981 | `0x65db1c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 982 | `0x65db1c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x65db1c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x65db1c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x65db1c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x65db1c` | **PTRADD** | `(unique, 0x1000124d, 8)` | `(unique, 0x10000a7d, 8), (register, 0x40b8, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x65db1c` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0x1000124d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x65db1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001255, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x65db20` | **CBRANCH** | `` | `(ram, 0x65d558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 990 | `0x65db20` | **COPY** | `(unique, 0x1000139d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 991 | `0x65db24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 992 | `0x65db28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x17, 8)` | Integer equality comparison (==) |
| 993 | `0x65db2c` | **CBRANCH** | `` | `(ram, 0x65d554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 994 | `0x65db34` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 995 | `0x65db34` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x65db34` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x65db34` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x65db34` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x65db34` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x65db48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100008dd, 8), (unique, 0x100008bd, 8)` | Direct function call |
| 1001 | `0x65db48` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x65db48` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x65db48` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x65db48` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x65db48` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x65db48` | **COPY** | `(unique, 0x100008bd, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 1007 | `0x65db48` | **COPY** | `(unique, 0x100008dd, 8)` | `(const, 0x859c82, 8)` | Direct copy/assignment of a value |
| 1008 | `0x65db74` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1009 | `0x65db78` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1010 | `0x65db84` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x65db84` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x65db84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x65db84` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x65db84` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x65db84` | **MULTIEQUAL** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x65db84` | **MULTIEQUAL** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (ram, 0xcdc534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x65db90` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1018 | `0x65db94` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(const, 0x0, 8), (const, 0xcda050, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x65dba0` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(const, 0x0, 8), (const, 0xcdb750, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x65dbac` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(const, 0x0, 8), (const, 0xcdabd0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x65dbb0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x65dbb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x65dbb0` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x65dbb0` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x65dbb0` | **MULTIEQUAL** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x65dbb0` | **MULTIEQUAL** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (ram, 0xcdc534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x65dbb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1028 | `0x65dbb4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x65dbb4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x65dbb4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x65dbb4` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x65dbb4` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x65dbb8` | **INT_ADD** | `(unique, 0x10001265, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 1034 | `0x65dbb8` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x65dbb8` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0x1000128d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x65dbb8` | **INT_ADD** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (unique, 0x10001265, 8)` | Integer addition |
| 1037 | `0x65dbb8` | **CAST** | `(unique, 0x10001445, 8)` | `(unique, 0x10001335, 8)` | Type cast without changing bit representation |
| 1038 | `0x65dbb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000144d, 8)` | Type cast without changing bit representation |
| 1039 | `0x65dbbc` | **INT_ADD** | `(unique, 0x10001285, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 1040 | `0x65dbbc` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(unique, 0x10000a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x65dbbc` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x1000129d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x65dbbc` | **INT_ADD** | `(unique, 0x1000145d, 8)` | `(unique, 0x10001455, 8), (unique, 0x10001285, 8)` | Integer addition |
| 1043 | `0x65dbbc` | **CAST** | `(unique, 0x10001455, 8)` | `(unique, 0x10001345, 8)` | Type cast without changing bit representation |
| 1044 | `0x65dbbc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000145d, 8)` | Type cast without changing bit representation |
| 1045 | `0x65dbc0` | **INT_ADD** | `(unique, 0x1000126d, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 1046 | `0x65dbc0` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x65dbc0` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x100012ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x65dbc0` | **INT_ADD** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001465, 8), (unique, 0x1000126d, 8)` | Integer addition |
| 1049 | `0x65dbc0` | **CAST** | `(unique, 0x10001465, 8)` | `(unique, 0x10001355, 8)` | Type cast without changing bit representation |
| 1050 | `0x65dbc0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000146d, 8)` | Type cast without changing bit representation |
| 1051 | `0x65dbc4` | **INT_ADD** | `(unique, 0x1000147d, 8)` | `(unique, 0x10001475, 8), (const, 0x4, 8)` | Integer addition |
| 1052 | `0x65dbc4` | **CAST** | `(unique, 0x10001475, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1053 | `0x65dbc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000147d, 8)` | Type cast without changing bit representation |
| 1054 | `0x65dbc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x65dbcc` | **INT_ADD** | `(unique, 0x1000148d, 8)` | `(unique, 0x10001485, 8), (const, 0xc, 8)` | Integer addition |
| 1056 | `0x65dbcc` | **CAST** | `(unique, 0x10001485, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1057 | `0x65dbcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000148d, 8)` | Type cast without changing bit representation |
| 1058 | `0x65dbd0` | **INT_ADD** | `(unique, 0x1000149d, 8)` | `(unique, 0x10001495, 8), (const, 0x4, 8)` | Integer addition |
| 1059 | `0x65dbd0` | **CAST** | `(unique, 0x10001495, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1060 | `0x65dbd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000149d, 8)` | Type cast without changing bit representation |
| 1061 | `0x65dbd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x65dbd8` | **INT_ADD** | `(unique, 0x100014ad, 8)` | `(unique, 0x100014a5, 8), (const, 0xc, 8)` | Integer addition |
| 1063 | `0x65dbd8` | **CAST** | `(unique, 0x100014a5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1064 | `0x65dbd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014ad, 8)` | Type cast without changing bit representation |
| 1065 | `0x65dbdc` | **INT_ADD** | `(unique, 0x100014bd, 8)` | `(unique, 0x100014b5, 8), (const, 0x4, 8)` | Integer addition |
| 1066 | `0x65dbdc` | **CAST** | `(unique, 0x100014b5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1067 | `0x65dbdc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014bd, 8)` | Type cast without changing bit representation |
| 1068 | `0x65dbe0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x65dbe4` | **INT_ADD** | `(unique, 0x100014cd, 8)` | `(unique, 0x100014c5, 8), (const, 0xc, 8)` | Integer addition |
| 1070 | `0x65dbe4` | **CAST** | `(unique, 0x100014c5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1071 | `0x65dbe4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014cd, 8)` | Type cast without changing bit representation |
| 1072 | `0x65dc00` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100008f5, 8), (...` | Direct function call |
| 1073 | `0x65dc00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x65dc00` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x65dc00` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x65dc00` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x65dc00` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x65dc00` | **COPY** | `(unique, 0x100008f5, 8)` | `(const, 0x862eb2, 8)` | Direct copy/assignment of a value |
| 1079 | `0x65dc04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d5, 8)` | Load value from memory address |
| 1080 | `0x65dc04` | **INT_ADD** | `(unique, 0x100014e5, 8)` | `(unique, 0x100014dd, 8), (const, 0x4, 8)` | Integer addition |
| 1081 | `0x65dc04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1082 | `0x65dc04` | **CAST** | `(unique, 0x100014d5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1083 | `0x65dc04` | **CAST** | `(unique, 0x100014dd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1084 | `0x65dc04` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014e5, 8)` | Type cast without changing bit representation |
| 1085 | `0x65dc08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ed, 8)` | Load value from memory address |
| 1086 | `0x65dc08` | **INT_ADD** | `(unique, 0x100014fd, 8)` | `(unique, 0x100014f5, 8), (const, 0xc, 8)` | Integer addition |
| 1087 | `0x65dc08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1088 | `0x65dc08` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x65dc08` | **CAST** | `(unique, 0x100014ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1090 | `0x65dc08` | **CAST** | `(unique, 0x100014f5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1091 | `0x65dc08` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014fd, 8)` | Type cast without changing bit representation |
| 1092 | `0x65dc0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001505, 8)` | Load value from memory address |
| 1093 | `0x65dc0c` | **INT_ADD** | `(unique, 0x10001515, 8)` | `(unique, 0x1000150d, 8), (const, 0x4, 8)` | Integer addition |
| 1094 | `0x65dc0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1095 | `0x65dc0c` | **CAST** | `(unique, 0x10001505, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1096 | `0x65dc0c` | **CAST** | `(unique, 0x1000150d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1097 | `0x65dc0c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001515, 8)` | Type cast without changing bit representation |
| 1098 | `0x65dc10` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000151d, 8)` | Load value from memory address |
| 1099 | `0x65dc10` | **INT_ADD** | `(unique, 0x1000152d, 8)` | `(unique, 0x10001525, 8), (const, 0xc, 8)` | Integer addition |
| 1100 | `0x65dc10` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1101 | `0x65dc10` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x65dc10` | **CAST** | `(unique, 0x1000151d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1103 | `0x65dc10` | **CAST** | `(unique, 0x10001525, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1104 | `0x65dc10` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000152d, 8)` | Type cast without changing bit representation |
| 1105 | `0x65dc14` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1106 | `0x65dc14` | **INT_ADD** | `(unique, 0x10001275, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 1107 | `0x65dc14` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x65dc14` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x100012e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x65dc14` | **INT_ADD** | `(unique, 0x1000153d, 8)` | `(unique, 0x10001535, 8), (unique, 0x10001275, 8)` | Integer addition |
| 1110 | `0x65dc14` | **CAST** | `(unique, 0x10001535, 8)` | `(unique, 0x10001365, 8)` | Type cast without changing bit representation |
| 1111 | `0x65dc14` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000153d, 8)` | Type cast without changing bit representation |
| 1112 | `0x65dc18` | **INT_ADD** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001545, 8), (const, 0x4, 8)` | Integer addition |
| 1113 | `0x65dc18` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1114 | `0x65dc18` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10001555, 8)` | Load value from memory address |
| 1115 | `0x65dc18` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x65dc18` | **CAST** | `(unique, 0x10001545, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1117 | `0x65dc18` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000154d, 8)` | Type cast without changing bit representation |
| 1118 | `0x65dc18` | **CAST** | `(unique, 0x10001555, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 1119 | `0x65dc1c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1120 | `0x65dc20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1121 | `0x65dc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000155d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1122 | `0x65dc24` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x65dc24` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x65dc24` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x65dc24` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x65dc24` | **CAST** | `(unique, 0x1000155d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1127 | `0x65dc28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1128 | `0x65dc2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1129 | `0x65dc30` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1130 | `0x65dc34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1131 | `0x65dc38` | **INT_ADD** | `(unique, 0x1000156d, 8)` | `(unique, 0x10001565, 8), (const, 0x4, 8)` | Integer addition |
| 1132 | `0x65dc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1133 | `0x65dc38` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x65dc38` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x65dc38` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x65dc38` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x65dc38` | **CAST** | `(unique, 0x10001565, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1138 | `0x65dc38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000156d, 8)` | Type cast without changing bit representation |
| 1139 | `0x65dc3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point addition |
| 1140 | `0x65dc40` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1141 | `0x65dc44` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1142 | `0x65dc48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1143 | `0x65dc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001575, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1144 | `0x65dc4c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x65dc4c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x65dc4c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x65dc4c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x65dc4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x65dc4c` | **CAST** | `(unique, 0x10001575, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1150 | `0x65dc50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5280, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 1151 | `0x65dc54` | **INT_ADD** | `(unique, 0x10001585, 8)` | `(unique, 0x1000157d, 8), (const, 0xc, 8)` | Integer addition |
| 1152 | `0x65dc54` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1153 | `0x65dc54` | **CAST** | `(unique, 0x1000157d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1154 | `0x65dc54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001585, 8)` | Type cast without changing bit representation |
| 1155 | `0x65dc58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point addition |
| 1156 | `0x65dc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000158d, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1157 | `0x65dc5c` | **INT_ADD** | `(unique, 0x1000159d, 8)` | `(unique, 0x10001595, 8), (const, 0x4, 8)` | Integer addition |
| 1158 | `0x65dc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1159 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x65dc5c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x65dc5c` | **CAST** | `(unique, 0x1000158d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1168 | `0x65dc5c` | **CAST** | `(unique, 0x10001595, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1169 | `0x65dc5c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000159d, 8)` | Type cast without changing bit representation |
| 1170 | `0x65dc64` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 1171 | `0x65dc68` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e051eb8, 4)` | Floating-point multiplication |
| 1172 | `0x65dc6c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0xbfd9999a, 4)` | Floating-point addition |
| 1173 | `0x65dc70` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e051eb8, 4)` | Floating-point multiplication |
| 1174 | `0x65dc74` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5280, 4), (const, 0x3fd9999a, 4)` | Floating-point less-than-or-equal |
| 1175 | `0x65dc74` | **CBRANCH** | `` | `(ram, 0x65dc78, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x65dc74` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1177 | `0x65dc78` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x65dc7c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e051eb8, 4)` | Floating-point multiplication |
| 1179 | `0x65dc80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1180 | `0x65dc84` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fd9999a, 4)` | Floating-point less-than-or-equal |
| 1181 | `0x65dc84` | **CBRANCH** | `` | `(ram, 0x65dc88, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x65dc84` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1183 | `0x65dc88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x65dc8c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1185 | `0x65dc90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1186 | `0x65dc94` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3fd9999a, 4)` | Floating-point less-than-or-equal |
| 1187 | `0x65dc94` | **CBRANCH** | `` | `(ram, 0x65dc98, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x65dc94` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1189 | `0x65dc98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1190 | `0x65dc98` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x65dc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 1192 | `0x65dc9c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x65dc9c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x65dc9c` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x65dc9c` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x65dc9c` | **INT_ADD** | `(unique, 0x1000127d, 8)` | `(register, 0x40e0, 8), (register, 0x40b8, 8)` | Integer addition |
| 1197 | `0x65dc9c` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x65dc9c` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x10001305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x65dc9c` | **INT_ADD** | `(unique, 0x100015ad, 8)` | `(unique, 0x100015a5, 8), (unique, 0x1000127d, 8)` | Integer addition |
| 1200 | `0x65dc9c` | **CAST** | `(unique, 0x100015a5, 8)` | `(unique, 0x10001375, 8)` | Type cast without changing bit representation |
| 1201 | `0x65dc9c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100015ad, 8)` | Type cast without changing bit representation |
| 1202 | `0x65dca0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x170, 8)` | Integer addition |
| 1203 | `0x65dca4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1204 | `0x65dca8` | **INT_ADD** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015b5, 8), (const, 0xc, 8)` | Integer addition |
| 1205 | `0x65dca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1206 | `0x65dca8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x65dca8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x65dca8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x65dca8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x65dca8` | **CAST** | `(unique, 0x100015b5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1211 | `0x65dca8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015bd, 8)` | Type cast without changing bit representation |
| 1212 | `0x65dcac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1213 | `0x65dcb0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1214 | `0x65dcb4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1215 | `0x65dcb8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1216 | `0x65dcbc` | **INT_ADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (const, 0xc, 8)` | Integer addition |
| 1217 | `0x65dcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1218 | `0x65dcbc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x65dcbc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x65dcbc` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x65dcbc` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x65dcbc` | **CAST** | `(unique, 0x100015c5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1223 | `0x65dcbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015cd, 8)` | Type cast without changing bit representation |
| 1224 | `0x65dcc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1225 | `0x65dcc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb80, 8)` | Integer inequality comparison (!=) |
| 1226 | `0x65dcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d5, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1227 | `0x65dcc8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x65dcc8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x65dcc8` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x65dcc8` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x65dcc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x65dcc8` | **CAST** | `(unique, 0x100015d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1233 | `0x65dccc` | **INT_ADD** | `(unique, 0x100015e5, 8)` | `(unique, 0x100015dd, 8), (const, 0x4, 8)` | Integer addition |
| 1234 | `0x65dccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4)` | Store value to memory address |
| 1235 | `0x65dccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ed, 8), (register, 0x5240, 4)` | Store value to memory address |
| 1236 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x65dccc` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x65dccc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1245 | `0x65dccc` | **CAST** | `(unique, 0x100015dd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1246 | `0x65dccc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100015e5, 8)` | Type cast without changing bit representation |
| 1247 | `0x65dccc` | **CAST** | `(unique, 0x100015ed, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 1248 | `0x65dcd0` | **INT_ADD** | `(unique, 0x100015fd, 8)` | `(unique, 0x100015f5, 8), (const, 0xc, 8)` | Integer addition |
| 1249 | `0x65dcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1250 | `0x65dcd0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x65dcd0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x65dcd0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x65dcd0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x65dcd0` | **CAST** | `(unique, 0x100015f5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1255 | `0x65dcd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015fd, 8)` | Type cast without changing bit representation |
| 1256 | `0x65dcd4` | **CBRANCH** | `` | `(ram, 0x65dbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x65dcdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 1258 | `0x65dce0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1259 | `0x65dce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x17, 8)` | Integer inequality comparison (!=) |
| 1260 | `0x65dce8` | **CBRANCH** | `` | `(ram, 0x65db84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x65dcf0` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1262 | `0x65dcf0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x65dcf0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x65dcf0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x65dcf0` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x65dcf0` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x65dd0c` | **PIECE** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc530, 4), (ram, 0xcdc52c, 4)` | Concatenate two values into a larger one |
| 1268 | `0x65dd0c` | **COPY** | `(ram, 0xcdc52c, 4)` | `(const, 0xbeffffff, 4)` | Direct copy/assignment of a value |
| 1269 | `0x65dd0c` | **COPY** | `(ram, 0xcdc530, 4)` | `(const, 0xbeffffff, 4)` | Direct copy/assignment of a value |
| 1270 | `0x65dd10` | **COPY** | `(ram, 0xcdc534, 4)` | `(const, 0x3f3504f3, 4)` | Direct copy/assignment of a value |
| 1271 | `0x65dd14` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000a9d, 8)` | Direct function call |
| 1272 | `0x65dd14` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x65dd14` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x65dd14` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x65dd14` | **INDIRECT** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x65dd14` | **INDIRECT** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x65dd14` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(const, 0x0, 8), (const, 0xcdc52c, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x65dd28` | **COPY** | `(ram, 0xcdc514, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1279 | `0x65dd2c` | **COPY** | `(ram, 0xcdc520, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1280 | `0x65dd58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1281 | `0x65dd58` | **COPY** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4)` | Direct copy/assignment of a value |
| 1282 | `0x65dd58` | **COPY** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4)` | Direct copy/assignment of a value |
| 1283 | `0x65dd58` | **COPY** | `(ram, 0xcdc52c, 8)` | `(ram, 0xcdc52c, 8)` | Direct copy/assignment of a value |
| 1284 | `0x65dd58` | **COPY** | `(ram, 0xcdc534, 4)` | `(ram, 0xcdc534, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 67 | 5240 | 5173 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5240 | 5241 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5241 | 5242 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5242 | 5254 | 12 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5253 | 5254 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5243 | 5253 | 10 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5243 | 5253 | 10 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1447 | 5254 | 3807 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5245 | 5246 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5246 | 5251 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5251 | 5252 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5247 | 5252 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5247 | 5248 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5248 | 5252 | 4 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5249 | 5250 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5250 | 5250 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5300 | 5300 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5300 | 5301 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5301 | 5302 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5302 | 5314 | 12 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5313 | 5314 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5303 | 5313 | 10 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5303 | 5313 | 10 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1242 | 5314 | 4072 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5285 | 5285 | 0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5285 | 5286 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5286 | 5287 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5287 | 5299 | 12 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5298 | 5299 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5288 | 5298 | 10 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5288 | 5298 | 10 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1265 | 5299 | 4034 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5270 | 5270 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5270 | 5271 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5271 | 5272 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5272 | 5284 | 12 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5283 | 5284 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5273 | 5283 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5273 | 5283 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1307 | 5284 | 3977 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5255 | 5255 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5255 | 5256 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5256 | 5257 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5257 | 5269 | 12 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5268 | 5269 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5258 | 5268 | 10 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5258 | 5268 | 10 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1328 | 5269 | 3941 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5360 | 5360 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5360 | 5361 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5361 | 5362 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5362 | 5374 | 12 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5373 | 5374 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5363 | 5373 | 10 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 5363 | 5373 | 10 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1170 | 5374 | 4204 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5345 | 5345 | 0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5345 | 5346 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5346 | 5347 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5347 | 5359 | 12 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5358 | 5359 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5348 | 5358 | 10 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5348 | 5358 | 10 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1194 | 5359 | 4165 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5330 | 5330 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5330 | 5331 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5331 | 5332 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5332 | 5344 | 12 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5343 | 5344 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5333 | 5343 | 10 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5333 | 5343 | 10 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1286 | 5344 | 4058 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5315 | 5315 | 0 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5315 | 5316 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5316 | 5317 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5317 | 5329 | 12 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5328 | 5329 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5318 | 5328 | 10 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5318 | 5328 | 10 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1218 | 5329 | 4111 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5420 | 5420 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5420 | 5421 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5421 | 5422 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5422 | 5434 | 12 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5433 | 5434 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5423 | 5433 | 10 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 5423 | 5433 | 10 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1074 | 5434 | 4360 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5405 | 5405 | 0 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5405 | 5406 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5406 | 5407 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5407 | 5419 | 12 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5418 | 5419 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5408 | 5418 | 10 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 5408 | 5418 | 10 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1098 | 5419 | 4321 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5390 | 5390 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5390 | 5391 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5391 | 5392 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5392 | 5404 | 12 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5403 | 5404 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5393 | 5403 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5393 | 5403 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1122 | 5404 | 4282 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5375 | 5375 | 0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5375 | 5376 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5376 | 5377 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5377 | 5389 | 12 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5388 | 5389 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5378 | 5388 | 10 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 5378 | 5388 | 10 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1146 | 5389 | 4243 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5480 | 5480 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5480 | 5481 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5481 | 5482 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5482 | 5494 | 12 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5493 | 5494 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5483 | 5493 | 10 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5483 | 5493 | 10 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 2405 | 5494 | 3089 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5465 | 5465 | 0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5465 | 5466 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5466 | 5467 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5467 | 5479 | 12 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5478 | 5479 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5468 | 5478 | 10 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 5468 | 5478 | 10 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2406 | 5479 | 3073 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5450 | 5450 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5450 | 5451 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5451 | 5452 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5452 | 5464 | 12 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5463 | 5464 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5453 | 5463 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5453 | 5463 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 2407 | 5464 | 3057 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5435 | 5435 | 0 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5435 | 5436 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5436 | 5437 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5437 | 5449 | 12 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5448 | 5449 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5438 | 5448 | 10 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5438 | 5448 | 10 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1050 | 5449 | 4399 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5540 | 5540 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5540 | 5541 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5541 | 5542 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5542 | 5554 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5553 | 5554 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5543 | 5553 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 5543 | 5553 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2401 | 5554 | 3153 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5525 | 5525 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5525 | 5526 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5526 | 5527 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5527 | 5539 | 12 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5538 | 5539 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5528 | 5538 | 10 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5528 | 5538 | 10 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2402 | 5539 | 3137 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5510 | 5510 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5510 | 5511 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5511 | 5512 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5512 | 5524 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5523 | 5524 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5513 | 5523 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5513 | 5523 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2403 | 5524 | 3121 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5495 | 5495 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5495 | 5496 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5496 | 5497 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5497 | 5509 | 12 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5508 | 5509 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5498 | 5508 | 10 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 5498 | 5508 | 10 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 2404 | 5509 | 3105 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5600 | 5600 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5600 | 5601 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5601 | 5602 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5602 | 5614 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5613 | 5614 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5603 | 5613 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 5603 | 5613 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2397 | 5614 | 3217 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5585 | 5585 | 0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5585 | 5586 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5586 | 5587 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5587 | 5599 | 12 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5598 | 5599 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5588 | 5598 | 10 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 5588 | 5598 | 10 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2398 | 5599 | 3201 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5570 | 5570 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5570 | 5571 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5571 | 5572 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5572 | 5584 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5583 | 5584 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5573 | 5583 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 5573 | 5583 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2399 | 5584 | 3185 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5555 | 5555 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5555 | 5556 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5556 | 5557 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5557 | 5569 | 12 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5568 | 5569 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5558 | 5568 | 10 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 5558 | 5568 | 10 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 2400 | 5569 | 3169 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5675 | 5675 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5675 | 5676 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5676 | 5677 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5677 | 5689 | 12 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5688 | 5689 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5678 | 5688 | 10 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 5678 | 5688 | 10 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1362 | 5689 | 4327 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5660 | 5660 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5660 | 5661 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5661 | 5662 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5662 | 5674 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5673 | 5674 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5663 | 5673 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5663 | 5673 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1382 | 5674 | 4292 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5630 | 5630 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5630 | 5631 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5631 | 5632 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5632 | 5644 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5643 | 5644 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5633 | 5643 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5633 | 5643 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 468 | 5644 | 5176 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5615 | 5615 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5615 | 5616 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5616 | 5617 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5617 | 5629 | 12 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5628 | 5629 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5618 | 5628 | 10 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5618 | 5628 | 10 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1408 | 5629 | 4221 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5735 | 5735 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5735 | 5736 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5736 | 5737 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5737 | 5749 | 12 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5748 | 5749 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5738 | 5748 | 10 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 5738 | 5748 | 10 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2394 | 5749 | 3355 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5720 | 5720 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5720 | 5721 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5721 | 5722 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5722 | 5734 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5733 | 5734 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5723 | 5733 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 5723 | 5733 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2395 | 5734 | 3339 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5705 | 5705 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5705 | 5706 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5706 | 5707 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5707 | 5719 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5718 | 5719 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5708 | 5718 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5708 | 5718 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2396 | 5719 | 3323 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5690 | 5690 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5690 | 5691 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5691 | 5692 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5692 | 5704 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5703 | 5704 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5693 | 5703 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5693 | 5703 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1337 | 5704 | 4367 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5795 | 5795 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5795 | 5796 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5796 | 5797 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5797 | 5809 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5808 | 5809 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5798 | 5808 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 5798 | 5808 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2390 | 5809 | 3419 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5780 | 5780 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5780 | 5781 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5781 | 5782 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5782 | 5794 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5793 | 5794 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5783 | 5793 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5783 | 5793 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2391 | 5794 | 3403 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5765 | 5765 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5765 | 5766 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5766 | 5767 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5767 | 5779 | 12 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5778 | 5779 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5768 | 5778 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 5768 | 5778 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2392 | 5779 | 3387 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5750 | 5750 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5750 | 5751 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5751 | 5752 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5752 | 5764 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5763 | 5764 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5753 | 5763 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 5753 | 5763 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2393 | 5764 | 3371 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5855 | 5855 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5855 | 5856 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5856 | 5857 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5857 | 5869 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5868 | 5869 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5858 | 5868 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5858 | 5868 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2386 | 5869 | 3483 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5840 | 5840 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5840 | 5841 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5841 | 5842 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5842 | 5854 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5853 | 5854 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5843 | 5853 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5843 | 5853 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2387 | 5854 | 3467 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5825 | 5825 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5825 | 5826 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5826 | 5827 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5827 | 5839 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5838 | 5839 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5828 | 5838 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5828 | 5838 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2388 | 5839 | 3451 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5810 | 5810 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5810 | 5811 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5811 | 5812 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5812 | 5824 | 12 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5823 | 5824 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5813 | 5823 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5813 | 5823 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2389 | 5824 | 3435 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5915 | 5915 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5915 | 5916 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5916 | 5917 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5917 | 5929 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5928 | 5929 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5918 | 5928 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5918 | 5928 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2382 | 5929 | 3547 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5900 | 5900 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5900 | 5901 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5901 | 5902 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5902 | 5914 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5913 | 5914 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5903 | 5913 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 5903 | 5913 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2383 | 5914 | 3531 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5885 | 5885 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5885 | 5886 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5886 | 5887 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5887 | 5899 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5898 | 5899 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5888 | 5898 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5888 | 5898 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2384 | 5899 | 3515 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5870 | 5870 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5870 | 5871 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5871 | 5872 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5872 | 5884 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5883 | 5884 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5873 | 5883 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5873 | 5883 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2385 | 5884 | 3499 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5975 | 5975 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5975 | 5976 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5976 | 5977 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5977 | 5989 | 12 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5988 | 5989 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5978 | 5988 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5978 | 5988 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2379 | 5989 | 3610 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5960 | 5960 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5960 | 5961 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5961 | 5962 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5962 | 5974 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5973 | 5974 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5963 | 5973 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5963 | 5973 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2380 | 5974 | 3594 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1976 | 3129 | 1153 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1956 | 3129 | 1173 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1899 | 3129 | 1230 |
| fVar17 | (register, 0x5280, 4) | ? | — | 1786 | 1874 | 88 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5930 | 5930 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5930 | 5931 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5931 | 5932 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5932 | 5944 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5943 | 5944 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5933 | 5943 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5933 | 5943 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2381 | 5944 | 3563 |
| fVar16 | (register, 0x5260, 4) | ? | — | 1826 | 1976 | 150 |
| fVar15 | (register, 0x5240, 4) | ? | — | 1759 | 1998 | 239 |
| fVar14 | (register, 0x5220, 4) | ? | — | 1753 | 1993 | 240 |
| fVar13 | (register, 0x5200, 4) | ? | — | 1747 | 1936 | 189 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 1740 | 1941 | 201 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 1734 | 1988 | 254 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1941 | 3130 | 1189 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1919 | 3130 | 1211 |
| fVar10 | (register, 0x5080, 4) | ? | — | 1867 | 3130 | 1263 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 1728 | 1808 | 80 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1904 | 3131 | 1227 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1857 | 3131 | 1274 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1882 | 3131 | 1249 |
| fVar9 | (register, 0x5080, 4) | ? | — | 1722 | 1803 | 81 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1716 | 1904 | 188 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1831 | 1948 | 117 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1698 | 1769 | 71 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1813 | 1911 | 98 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 487 | 6905 | 6418 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1972 | 2960 | 988 |
| lVar5 | (register, 0x40e0, 8) | ? | — | 1972 | 6867 | 4895 |
| lVar5 | (register, 0x40e0, 8) | ? | — | 1559 | 2960 | 1401 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 1472 | 2949 | 1477 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 2035 | 2952 | 917 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 1472 | 6888 | 5416 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 127 | 2949 | 2822 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 2035 | 6867 | 4832 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 1539 | 2952 | 1413 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 2042 | 2903 | 861 |
| lVar3 | (unique, 0x10001385, 8) | ? | — | 2953 | 6902 | 3949 |
| lVar3 | (unique, 0x1000138d, 8) | ? | — | 2953 | 6903 | 3950 |
| lVar3 | (unique, 0x10001395, 8) | ? | — | 2953 | 6904 | 3951 |
| lVar3 | (unique, 0x1000139d, 8) | ? | — | 2953 | 6905 | 3952 |
| lVar3 | (register, 0x4050, 8) | ? | — | 2042 | 2903 | 861 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1540 | 2903 | 1363 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 487 | 6904 | 6417 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 141 | 421 | 280 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 1589 | 1696 | 107 |
| uVar1 | (register, 0x4000, 8) | ? | — | 87 | 1490 | 1403 |
| uVar1 | (register, 0x4000, 8) | ? | — | 1508 | 2060 | 552 |
| param10 | (unique, 0x24100, 8) | ? | — | 1696 | 6980 | 5284 |
| param6 | (unique, 0x24100, 8) | ? | — | 1696 | 6974 | 5278 |
| param2 | (unique, 0x24100, 8) | ? | — | 1696 | 6972 | 5276 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5645 | 5645 | 0 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5645 | 5646 | 1 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5646 | 5647 | 1 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5647 | 5659 | 12 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5658 | 5659 | 1 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5648 | 5658 | 10 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 5648 | 5658 | 10 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 447 | 5659 | 5212 |
| bPalFile | (register, 0x4000, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bPalFile | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x65db84 | MULTIEQUAL@0x65dbb0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x65dbb0 | INDIRECT@0x65dbb4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65d558 | INDIRECT@0x65d55c |
| fVar17 | (register, 0x5040, 4) | 0x65dc98 | FLOAT_SUB@0x65dca4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x65d558 | INDIRECT@0x65d55c |
| fVar10 | (register, 0x5040, 4) | 0x65dc88 | FLOAT_SUB@0x65dc90 |
| fVar9 | (register, 0x5040, 4) | 0x65dc78 | FLOAT_SUB@0x65dc80 |
| lVar5 | (register, 0x40e0, 8) | 0x65dbb0 | INT_ADD@0x65dbb8, INT_ADD@0x65dbbc, INT_ADD@0x65dbc0, INT_ADD@0x65dc14, INT_ADD@0x65dc9... |
| lVar4 | (register, 0x40a8, 8) | 0x65d554 | PTRADD@0x65d728, PTRADD@0x65d740, PTRADD@0x65d760, PTRADD@0x65d778, PTRADD@0x65d78c, PT... |
| lVar4 | (register, 0x40b8, 8) | 0x65db84 | INT_ADD@0x65dbb8, INT_ADD@0x65dbbc, INT_ADD@0x65dbc0, INT_ADD@0x65dc14, INT_ADD@0x65dc9... |
| lVar3 | (register, 0x4050, 8) | 0x65db84 | INT_ADD@0x65dce0 |
| lVar3 | (register, 0x40b8, 8) | 0x65d558 | COPY@0x65d56c, COPY@0x65d570, PTRADD@0x65d728, PTRADD@0x65d740, INT_ADD@0x65d758, PTRAD... |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x65d554 | MULTIEQUAL@0x65d558 |
| fStack_ec | (stack, 0xffffffffffffff14, 4) | 0x65d558 | INDIRECT@0x65d55c |

### SSA Def-Use Graph

Nodes: 448 | Edges: 1203

## Decompiler AST

Nodes: 2589 | Edges: 2588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65d4a0 | — |
| block_1 | BlockNode | B1 | 0x65d554 | — |
| block_2 | BlockNode | B2 | 0x65d558 | — |
| block_3 | BlockNode | B3 | 0x65d564 | — |
| block_4 | BlockNode | B4 | 0x65d570 | — |
| block_5 | BlockNode | B5 | 0x65d574 | — |
| block_6 | BlockNode | B6 | 0x65db24 | — |
| block_7 | BlockNode | B7 | 0x65db30 | — |
| block_8 | BlockNode | B8 | 0x65db84 | — |
| block_9 | BlockNode | B9 | 0x65dbb0 | — |
| block_10 | BlockNode | B10 | 0x65dc74 | — |
| block_11 | BlockNode | B11 | 0x65dc78 | — |
| block_12 | BlockNode | B12 | 0x65dc84 | — |
| block_13 | BlockNode | B13 | 0x65dc88 | — |
| block_14 | BlockNode | B14 | 0x65dc94 | — |
| block_15 | BlockNode | B15 | 0x65dc98 | — |
| block_16 | BlockNode | B16 | 0x65dcd8 | — |
| block_17 | BlockNode | B17 | 0x65dcec | — |
| stmt_0 | StmtNode | assignment | 0x65d4dc | 0 |
| expr_1 | ExprNode | (stack, 0xfffffffffffffea8, 4) (const, 0x3fa3d70a, 4) | — | — |
| stmt_2 | StmtNode | call | 0x65d4e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100008e5, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65d4e0 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x45, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65d4e0 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x45, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65d4e0 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x45, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65d4e0 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x45, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65d4e0 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x45, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65d4e0 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65d4e0 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x45, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65d4e0 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65d4e0 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65d4e0 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65d4e0 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65d4e0 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65d4e0 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65d4e0 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65d4e0 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65d4e0 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65d4e0 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65d4e0 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65d4e0 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65d4e0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65d4e0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65d4e0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65d4e0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65d4e0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65d4e0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65d4e0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65d4e0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65d4e0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65d4e0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65d4e0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65d4e0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65d4e0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65d4e0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65d4e0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65d4e0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65d4e0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65d4e0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65d4e0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65d4e0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65d4e0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65d4e0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65d4e0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65d4e0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65d4e0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65d4e0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x45, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65d4e0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x45, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65d4e0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x45, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65d4e0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x45, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65d4e0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x45, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65d4e0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x45, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65d4e0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65d4e0 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x45, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65d4e0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x45, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65d4e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100008e5, 8) (const, 0x859e18, 8) | — | — |
| stmt_112 | StmtNode | call | 0x65d4f4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100008cd, 8), (unique, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x65d4f4 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x57, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65d4f4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x57, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65d4f4 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x57, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65d4f4 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x57, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65d4f4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x57, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65d4f4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x57, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65d4f4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x57, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65d4f4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x57, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65d4f4 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x57, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65d4f4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x57, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65d4f4 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x57, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65d4f4 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x57, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65d4f4 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x57, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65d4f4 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x57, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65d4f4 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x57, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65d4f4 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x57, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65d4f4 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x57, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65d4f4 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x57, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65d4f4 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x57, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65d4f4 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x57, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65d4f4 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x57, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65d4f4 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x57, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65d4f4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x57, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65d4f4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x57, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65d4f4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x57, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65d4f4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x57, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65d4f4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x57, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65d4f4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x57, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65d4f4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x57, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65d4f4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x57, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65d4f4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65d4f4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65d4f4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65d4f4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x57, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65d4f4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x57, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65d4f4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x57, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65d4f4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x57, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65d4f4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65d4f4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x57, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65d4f4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65d4f4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65d4f4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65d4f4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x57, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65d4f4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65d4f4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65d4f4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65d4f4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x57, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65d4f4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65d4f4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x57, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65d4f4 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65d4f4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65d4f4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65d4f4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x57, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65d4f4 | 110 |
| expr_221 | ExprNode | (unique, 0x100008b5, 8) (const, 0x83e378, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x65d4f4 | 111 |
| expr_223 | ExprNode | (unique, 0x100008cd, 8) (const, 0x859bd8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x65d504 | 112 |
| expr_225 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100008c5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65d504 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x62, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65d504 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x62, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65d504 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x62, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65d504 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x62, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65d504 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x62, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65d504 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x62, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65d504 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x62, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65d504 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x62, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65d504 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x62, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65d504 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x62, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65d504 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x62, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65d504 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x62, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65d504 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x62, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65d504 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x62, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65d504 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x62, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65d504 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x62, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65d504 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x62, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65d504 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x62, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65d504 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x62, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65d504 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x62, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65d504 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x62, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65d504 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x62, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65d504 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x62, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65d504 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x62, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x65d504 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x62, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65d504 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x62, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65d504 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x62, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65d504 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x62, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x65d504 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x62, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65d504 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x62, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65d504 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x62, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65d504 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x62, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65d504 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x62, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65d504 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x62, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65d504 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x62, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65d504 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x62, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65d504 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x62, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65d504 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x62, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65d504 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x62, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65d504 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x62, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x65d504 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x62, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65d504 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x62, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65d504 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x62, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65d504 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x62, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65d504 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65d504 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x62, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65d504 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x62, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65d504 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x62, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65d504 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65d504 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x62, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65d504 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (const, 0x62, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65d504 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (const, 0x62, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65d504 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (const, 0x62, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65d504 | 166 |
| expr_333 | ExprNode | (unique, 0x100008c5, 8) (const, 0x856ffd, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x65d548 | 167 |
| expr_335 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x65d554 | 168 |
| expr_337 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x65d554 | 169 |
| expr_339 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x65d554 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x65d554 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x65d554 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x65d554 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x65d554 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x65d554 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x65d554 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x65d554 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x65d554 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x65d554 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x65d554 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x65d554 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x65d554 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x65d554 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x65d554 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x65d554 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x65d554 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x65d554 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x65d554 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x65d554 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x65d554 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x65d554 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x65d554 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x65d554 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x65d554 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x65d554 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x65d554 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x65d554 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x65d554 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x65d554 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x65d554 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x65d554 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x65d554 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x65d554 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x65d554 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x65d554 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x65d554 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x65d554 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x65d554 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x65d554 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x65d554 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x65d554 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x65d554 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x65d554 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x65d554 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x65d554 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x65d554 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x65d554 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x65d554 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x65d554 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (ram, 0xcdc514, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65d554 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (ram, 0xcdc520, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65d554 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc52c, 8) (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x65d554 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc534, 4) (ram, 0xcdc534, 4), (ram, 0xcdc534, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65d554 | 223 |
| expr_447 | ExprNode | (unique, 0x10001385, 8) (register, 0x40b8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x65d558 | 224 |
| expr_449 | ExprNode | (register, 0x40b8, 8) (unique, 0x10001385, 8), (unique, 0x1000138d, 8), (uniq... | — | — |
| stmt_450 | StmtNode | assignment | 0x65d558 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x65d558 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x65d558 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x65d558 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x65d558 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x65d558 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x65d558 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x65d558 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x65d558 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x65d558 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x65d558 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x65d558 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x65d558 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x65d558 | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x65d558 | 239 |
| expr_479 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_480 | StmtNode | assignment | 0x65d558 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65d4dc | (stack, 0xfffffffffffffea8, 4) = copy((const, 0x3fa3d70a, 4)) | (stack, 0xfffffffffffffea8, 4) | (const, 0x3fa3d70a, 4) | inferred |
| 1 | 0x65d4e0 | (ram, 0x319540, 8)((unique, 0x100008e5, 8)) |  | (ram, 0x319540, 8), (unique, 0x100008e5, 8) | inferred |
| 2 | 0x65d4e0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x45, 4) | inferred |
| 3 | 0x65d4e0 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x45, 4) | inferred |
| 4 | 0x65d4e0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x45, 4) | inferred |
| 5 | 0x65d4e0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x45, 4) | inferred |
| 6 | 0x65d4e0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x45, 4) | inferred |
| 7 | 0x65d4e0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x45, 4) | inferred |
| 8 | 0x65d4e0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x45, 4) | inferred |
| 9 | 0x65d4e0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x45, 4) | inferred |
| 10 | 0x65d4e0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x45, 4) | inferred |
| 11 | 0x65d4e0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x45, 4) | inferred |
| 12 | 0x65d4e0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x45, 4) | inferred |
| 13 | 0x65d4e0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x45, 4) | inferred |
| 14 | 0x65d4e0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x45, 4) | inferred |
| 15 | 0x65d4e0 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x45, 4) | inferred |
| 16 | 0x65d4e0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x45, 4) | inferred |
| 17 | 0x65d4e0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x45, 4) | inferred |
| 18 | 0x65d4e0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x45, 4) | inferred |
| 19 | 0x65d4e0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x45, 4) | inferred |
| 20 | 0x65d4e0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x45, 4) | inferred |
| 21 | 0x65d4e0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x45, 4) | inferred |
| 22 | 0x65d4e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x45, 4) | inferred |
| 23 | 0x65d4e0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x45, 4) | inferred |
| 24 | 0x65d4e0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x45, 4) | inferred |
| 25 | 0x65d4e0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x45, 4) | inferred |
| 26 | 0x65d4e0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x45, 4) | inferred |
| 27 | 0x65d4e0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x45, 4) | inferred |
| 28 | 0x65d4e0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x45, 4) | inferred |
| 29 | 0x65d4e0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x45, 4) | inferred |
| 30 | 0x65d4e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x45, 4) | inferred |
| 31 | 0x65d4e0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x45, 4) | inferred |
| 32 | 0x65d4e0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x45, 4) | inferred |
| 33 | 0x65d4e0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x45, 4) | inferred |
| 34 | 0x65d4e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x45, 4) | inferred |
| 35 | 0x65d4e0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x45, 4) | inferred |
| 36 | 0x65d4e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x45, 4) | inferred |
| 37 | 0x65d4e0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x45, 4) | inferred |
| 38 | 0x65d4e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x45, 4) | inferred |
| 39 | 0x65d4e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x45, 4) | inferred |
| 40 | 0x65d4e0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x45, 4) | inferred |
| 41 | 0x65d4e0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x45, 4) | inferred |
| 42 | 0x65d4e0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x45, 4) | inferred |
| 43 | 0x65d4e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x45, 4) | inferred |
| 44 | 0x65d4e0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x45, 4) | inferred |
| 45 | 0x65d4e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x45, 4) | inferred |
| 46 | 0x65d4e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x45, 4) | inferred |
| 47 | 0x65d4e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x45, 4) | inferred |
| 48 | 0x65d4e0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x45, 4) | inferred |
| 49 | 0x65d4e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x45, 4) | inferred |
| 50 | 0x65d4e0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x45, 4) | inferred |
| 51 | 0x65d4e0 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x45, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x45, 4) | inferred |
| 52 | 0x65d4e0 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x45, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x45, 4) | inferred |
| 53 | 0x65d4e0 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x45, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x45, 4) | inferred |
| 54 | 0x65d4e0 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x45, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x45, 4) | inferred |
| 55 | 0x65d4e0 | (unique, 0x100008e5, 8) = copy((const, 0x859e18, 8)) | (unique, 0x100008e5, 8) | (const, 0x859e18, 8) | inferred |
| 56 | 0x65d4f4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100008cd, 8), (unique, 0x100008b5, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100008cd, 8), (unique, 0x100008b5, 8) | inferred |
| 57 | 0x65d4f4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x57, 4) | inferred |
| 58 | 0x65d4f4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x57, 4) | inferred |
| 59 | 0x65d4f4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x57, 4) | inferred |
| 60 | 0x65d4f4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x57, 4) | inferred |
| 61 | 0x65d4f4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x57, 4) | inferred |
| 62 | 0x65d4f4 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x57, 4) | inferred |
| 63 | 0x65d4f4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x57, 4) | inferred |
| 64 | 0x65d4f4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x57, 4) | inferred |
| 65 | 0x65d4f4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x57, 4) | inferred |
| 66 | 0x65d4f4 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x57, 4) | inferred |
| 67 | 0x65d4f4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x57, 4) | inferred |
| 68 | 0x65d4f4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x57, 4) | inferred |
| 69 | 0x65d4f4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x57, 4) | inferred |
| 70 | 0x65d4f4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x57, 4) | inferred |
| 71 | 0x65d4f4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x57, 4) | inferred |
| 72 | 0x65d4f4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x57, 4) | inferred |
| 73 | 0x65d4f4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x57, 4) | inferred |
| 74 | 0x65d4f4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x57, 4) | inferred |
| 75 | 0x65d4f4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x57, 4) | inferred |
| 76 | 0x65d4f4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x57, 4) | inferred |
| 77 | 0x65d4f4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x57, 4) | inferred |
| 78 | 0x65d4f4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x57, 4) | inferred |
| 79 | 0x65d4f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x57, 4) | inferred |
| 80 | 0x65d4f4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x57, 4) | inferred |
| 81 | 0x65d4f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x57, 4) | inferred |
| 82 | 0x65d4f4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x57, 4) | inferred |
| 83 | 0x65d4f4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x57, 4) | inferred |
| 84 | 0x65d4f4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x57, 4) | inferred |
| 85 | 0x65d4f4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x57, 4) | inferred |
| 86 | 0x65d4f4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x57, 4) | inferred |
| 87 | 0x65d4f4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | inferred |
| 88 | 0x65d4f4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | inferred |
| 89 | 0x65d4f4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | inferred |
| 90 | 0x65d4f4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x57, 4) | inferred |
| 91 | 0x65d4f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x57, 4) | inferred |
| 92 | 0x65d4f4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x57, 4) | inferred |
| 93 | 0x65d4f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x57, 4) | inferred |
| 94 | 0x65d4f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | inferred |
| 95 | 0x65d4f4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x57, 4) | inferred |
| 96 | 0x65d4f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | inferred |
| 97 | 0x65d4f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | inferred |
| 98 | 0x65d4f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | inferred |
| 99 | 0x65d4f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x57, 4) | inferred |
| 100 | 0x65d4f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | inferred |
| 101 | 0x65d4f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | inferred |
| 102 | 0x65d4f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | inferred |
| 103 | 0x65d4f4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x57, 4) | inferred |
| 104 | 0x65d4f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | inferred |
| 105 | 0x65d4f4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x57, 4) | inferred |
| 106 | 0x65d4f4 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x57, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x57, 4) | inferred |
| 107 | 0x65d4f4 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x57, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x57, 4) | inferred |
| 108 | 0x65d4f4 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x57, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x57, 4) | inferred |
| 109 | 0x65d4f4 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x57, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x57, 4) | inferred |
| 110 | 0x65d4f4 | (unique, 0x100008b5, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100008b5, 8) | (const, 0x83e378, 8) | inferred |
| 111 | 0x65d4f4 | (unique, 0x100008cd, 8) = copy((const, 0x859bd8, 8)) | (unique, 0x100008cd, 8) | (const, 0x859bd8, 8) | inferred |
| 112 | 0x65d504 | (ram, 0x319540, 8)((unique, 0x100008c5, 8)) |  | (ram, 0x319540, 8), (unique, 0x100008c5, 8) | inferred |
| 113 | 0x65d504 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x62, 4) | inferred |
| 114 | 0x65d504 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x62, 4) | inferred |
| 115 | 0x65d504 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x62, 4) | inferred |
| 116 | 0x65d504 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x62, 4) | inferred |
| 117 | 0x65d504 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x62, 4) | inferred |
| 118 | 0x65d504 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x62, 4) | inferred |
| 119 | 0x65d504 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x62, 4) | inferred |
| 120 | 0x65d504 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x62, 4) | inferred |
| 121 | 0x65d504 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x62, 4) | inferred |
| 122 | 0x65d504 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x62, 4) | inferred |
| 123 | 0x65d504 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x62, 4) | inferred |
| 124 | 0x65d504 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x62, 4) | inferred |
| 125 | 0x65d504 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x62, 4) | inferred |
| 126 | 0x65d504 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x62, 4) | inferred |
| 127 | 0x65d504 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x62, 4) | inferred |
| 128 | 0x65d504 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x62, 4) | inferred |
| 129 | 0x65d504 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x62, 4) | inferred |
| 130 | 0x65d504 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x62, 4) | inferred |
| 131 | 0x65d504 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x62, 4) | inferred |
| 132 | 0x65d504 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x62, 4) | inferred |
| 133 | 0x65d504 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x62, 4) | inferred |
| 134 | 0x65d504 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x62, 4) | inferred |
| 135 | 0x65d504 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x62, 4) | inferred |
| 136 | 0x65d504 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x62, 4) | inferred |
| 137 | 0x65d504 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x62, 4) | inferred |
| 138 | 0x65d504 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x62, 4) | inferred |
| 139 | 0x65d504 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x62, 4) | inferred |
| 140 | 0x65d504 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x62, 4) | inferred |
| 141 | 0x65d504 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x62, 4) | inferred |
| 142 | 0x65d504 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x62, 4) | inferred |
| 143 | 0x65d504 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x62, 4) | inferred |
| 144 | 0x65d504 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x62, 4) | inferred |
| 145 | 0x65d504 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x62, 4) | inferred |
| 146 | 0x65d504 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x62, 4) | inferred |
| 147 | 0x65d504 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x62, 4) | inferred |
| 148 | 0x65d504 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x62, 4) | inferred |
| 149 | 0x65d504 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x62, 4) | inferred |
| 150 | 0x65d504 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x62, 4) | inferred |
| 151 | 0x65d504 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x62, 4) | inferred |
| 152 | 0x65d504 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x62, 4) | inferred |
| 153 | 0x65d504 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x62, 4) | inferred |
| 154 | 0x65d504 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x62, 4) | inferred |
| 155 | 0x65d504 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x62, 4) | inferred |
| 156 | 0x65d504 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x62, 4) | inferred |
| 157 | 0x65d504 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x62, 4) | inferred |
| 158 | 0x65d504 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x62, 4) | inferred |
| 159 | 0x65d504 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x62, 4) | inferred |
| 160 | 0x65d504 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x62, 4) | inferred |
| 161 | 0x65d504 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | inferred |
| 162 | 0x65d504 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x62, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x62, 4) | inferred |
| 163 | 0x65d504 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x62, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x62, 4) | inferred |
| 164 | 0x65d504 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x62, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x62, 4) | inferred |
| 165 | 0x65d504 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x62, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x62, 4) | inferred |
| 166 | 0x65d504 | (unique, 0x100008c5, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100008c5, 8) | (const, 0x856ffd, 8) | inferred |
| 167 | 0x65d548 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x65d554 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x65d554 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x65d554 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 171 | 0x65d554 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 172 | 0x65d554 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 173 | 0x65d554 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 174 | 0x65d554 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 175 | 0x65d554 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 176 | 0x65d554 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 177 | 0x65d554 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 178 | 0x65d554 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 179 | 0x65d554 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 180 | 0x65d554 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 181 | 0x65d554 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 182 | 0x65d554 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 183 | 0x65d554 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 184 | 0x65d554 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 185 | 0x65d554 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 186 | 0x65d554 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 187 | 0x65d554 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 188 | 0x65d554 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 189 | 0x65d554 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 190 | 0x65d554 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 191 | 0x65d554 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 192 | 0x65d554 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 193 | 0x65d554 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 194 | 0x65d554 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 195 | 0x65d554 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 196 | 0x65d554 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 197 | 0x65d554 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 198 | 0x65d554 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 199 | 0x65d554 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 200 | 0x65d554 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 201 | 0x65d554 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 202 | 0x65d554 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 203 | 0x65d554 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 204 | 0x65d554 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 205 | 0x65d554 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 206 | 0x65d554 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 207 | 0x65d554 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 208 | 0x65d554 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 209 | 0x65d554 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 210 | 0x65d554 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 211 | 0x65d554 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 212 | 0x65d554 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 213 | 0x65d554 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 214 | 0x65d554 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 215 | 0x65d554 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 216 | 0x65d554 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 217 | 0x65d554 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 218 | 0x65d554 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 219 | 0x65d554 | (ram, 0xcdc514, 4) = phi((ram, 0xcdc514, 4), (ram, 0xcdc514, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (ram, 0xcdc514, 4) | inferred |
| 220 | 0x65d554 | (ram, 0xcdc520, 4) = phi((ram, 0xcdc520, 4), (ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (ram, 0xcdc520, 4) | inferred |
| 221 | 0x65d554 | (ram, 0xcdc52c, 8) = phi((ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8) | inferred |
| 222 | 0x65d554 | (ram, 0xcdc534, 4) = phi((ram, 0xcdc534, 4), (ram, 0xcdc534, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (ram, 0xcdc534, 4) | inferred |
| 223 | 0x65d554 | (unique, 0x10001385, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10001385, 8) | (register, 0x40b8, 8) | inferred |
| 224 | 0x65d558 | (register, 0x40b8, 8) = phi((unique, 0x10001385, 8), (unique, 0x1000138d, 8), (unique, 0x10001395, 8), (unique, 0x1000139d, 8)) | (register, 0x40b8, 8) | (unique, 0x10001385, 8), (unique, 0x1000138d, 8), (unique, 0x100013... | inferred |
| 225 | 0x65d558 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 226 | 0x65d558 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 227 | 0x65d558 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 228 | 0x65d558 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 229 | 0x65d558 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 230 | 0x65d558 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 231 | 0x65d558 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 232 | 0x65d558 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 233 | 0x65d558 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 234 | 0x65d558 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (st... | inferred |
| 235 | 0x65d558 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 236 | 0x65d558 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 237 | 0x65d558 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 238 | 0x65d558 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 239 | 0x65d558 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 240 | 0x65d558 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (st... | inferred |
| 241 | 0x65d558 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 242 | 0x65d558 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (st... | inferred |
| 243 | 0x65d558 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 244 | 0x65d558 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 245 | 0x65d558 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 246 | 0x65d558 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 247 | 0x65d558 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 248 | 0x65d558 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 249 | 0x65d558 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 250 | 0x65d558 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (st... | inferred |
| 251 | 0x65d558 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 252 | 0x65d558 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 253 | 0x65d558 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 254 | 0x65d558 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 255 | 0x65d558 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 256 | 0x65d558 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 257 | 0x65d558 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 258 | 0x65d558 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 259 | 0x65d558 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 260 | 0x65d558 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 261 | 0x65d558 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 262 | 0x65d558 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 263 | 0x65d558 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 264 | 0x65d558 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 265 | 0x65d558 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 266 | 0x65d558 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 267 | 0x65d558 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 268 | 0x65d558 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 269 | 0x65d558 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 270 | 0x65d558 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 271 | 0x65d558 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 272 | 0x65d558 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 273 | 0x65d558 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 274 | 0x65d558 | (ram, 0xcdc514, 4) = phi((ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0... | inferred |
| 275 | 0x65d558 | (ram, 0xcdc520, 4) = phi((ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0... | inferred |
| 276 | 0x65d558 | (ram, 0xcdc52c, 8) = phi((ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8), (ram, 0xcdc52c, 8), (ram, 0... | inferred |
| 277 | 0x65d558 | (ram, 0xcdc534, 4) = phi((ram, 0xcdc534, 4), (ram, 0xcdc534, 4), (ram, 0xcdc534, 4), (ram, 0xcdc534, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (ram, 0xcdc534, 4), (ram, 0xcdc534, 4), (ram, 0... | inferred |
| 278 | 0x65d55c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x65d55c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x8d, 4) | inferred |
| 280 | 0x65d55c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x8d, 4) | inferred |
| 281 | 0x65d55c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x8d, 4) | inferred |
| 282 | 0x65d55c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x8d, 4) | inferred |
| 283 | 0x65d55c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4) | inferred |
| 284 | 0x65d55c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x8d, 4) | inferred |
| 285 | 0x65d55c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x8d, 4) | inferred |
| 286 | 0x65d55c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x8d, 4) | inferred |
| 287 | 0x65d55c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4) | inferred |
| 288 | 0x65d55c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x8d, 4) | inferred |
| 289 | 0x65d55c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x8d, 4) | inferred |
| 290 | 0x65d55c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x8d, 4) | inferred |
| 291 | 0x65d55c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x8d, 4) | inferred |
| 292 | 0x65d55c | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x8d, 4) | inferred |
| 293 | 0x65d55c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x8d, 4) | inferred |
| 294 | 0x65d55c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x8d, 4) | inferred |
| 295 | 0x65d55c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x8d, 4) | inferred |
| 296 | 0x65d55c | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x8d, 4) | inferred |
| 297 | 0x65d55c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x8d, 4) | inferred |
| 298 | 0x65d55c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4) | inferred |
| 299 | 0x65d55c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x8d, 4) | inferred |
| 300 | 0x65d55c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x8d, 4) | inferred |
| 301 | 0x65d55c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x8d, 4) | inferred |
| 302 | 0x65d55c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x8d, 4) | inferred |
| 303 | 0x65d55c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x8d, 4) | inferred |
| 304 | 0x65d55c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x8d, 4) | inferred |
| 305 | 0x65d55c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x8d, 4) | inferred |
| 306 | 0x65d55c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x8d, 4) | inferred |
| 307 | 0x65d55c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8d, 4) | inferred |
| 308 | 0x65d55c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x8d, 4) | inferred |
| 309 | 0x65d55c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8d, 4) | inferred |
| 310 | 0x65d55c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x8d, 4) | inferred |
| 311 | 0x65d55c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8d, 4) | inferred |
| 312 | 0x65d55c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x8d, 4) | inferred |
| 313 | 0x65d55c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x8d, 4) | inferred |
| 314 | 0x65d55c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x8d, 4) | inferred |
| 315 | 0x65d55c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8d, 4) | inferred |
| 316 | 0x65d55c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | inferred |
| 317 | 0x65d55c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x8d, 4) | inferred |
| 318 | 0x65d55c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8d, 4) | inferred |
| 319 | 0x65d55c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8d, 4) | inferred |
| 320 | 0x65d55c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | inferred |
| 321 | 0x65d55c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8d, 4) | inferred |
| 322 | 0x65d55c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8d, 4) | inferred |
| 323 | 0x65d55c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8d, 4) | inferred |
| 324 | 0x65d55c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | inferred |
| 325 | 0x65d55c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8d, 4) | inferred |
| 326 | 0x65d55c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8d, 4) | inferred |
| 327 | 0x65d55c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x8d, 4) | inferred |
| 328 | 0x65d55c | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x8d, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x8d, 4) | inferred |
| 329 | 0x65d55c | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x8d, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x8d, 4) | inferred |
| 330 | 0x65d55c | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x8d, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x8d, 4) | inferred |
| 331 | 0x65d55c | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x8d, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x8d, 4) | inferred |
| 332 | 0x65d560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x65d560 | if ((unique, 0x31600, 1)) goto (ram, 0x65d574, 1) |  | (ram, 0x65d574, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x65d564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 335 | 0x65d568 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2f, 1) | inferred |
| 336 | 0x65d56c | if ((register, 0x108, 1)) goto (ram, 0x65d558, 1) |  | (ram, 0x65d558, 1), (register, 0x108, 1) | inferred |
| 337 | 0x65d56c | (unique, 0x1000138d, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000138d, 8) | (register, 0x40b8, 8) | inferred |
| 338 | 0x65d570 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 339 | 0x65d570 | if ((unique, 0x31500, 1)) goto (ram, 0x65d558, 1) |  | (ram, 0x65d558, 1), (unique, 0x31500, 1) | inferred |
| 340 | 0x65d570 | (unique, 0x10001395, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10001395, 8) | (register, 0x40b8, 8) | inferred |
| 341 | 0x65d574 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 342 | 0x65d57c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 343 | 0x65d584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | inferred |
| 344 | 0x65d58c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 345 | 0x65d594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 346 | 0x65d59c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 347 | 0x65d5a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 348 | 0x65d5ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffebc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | inferred |
| 349 | 0x65d5b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 350 | 0x65d5bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 351 | 0x65d5c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 352 | 0x65d5cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffecc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffecc, 8) | inferred |
| 353 | 0x65d5d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | inferred |
| 354 | 0x65d5dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 355 | 0x65d5e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 356 | 0x65d5ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 357 | 0x65d5f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeec, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeec, 8) | inferred |
| 358 | 0x65d5fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 359 | 0x65d604 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef4, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef4, 8) | inferred |
| 360 | 0x65d60c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 361 | 0x65d614 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffefc, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | inferred |
| 362 | 0x65d61c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 363 | 0x65d624 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 364 | 0x65d62c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 365 | 0x65d634 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 366 | 0x65d63c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 367 | 0x65d644 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 368 | 0x65d64c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff04, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | inferred |
| 369 | 0x65d654 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 370 | 0x65d65c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 371 | 0x65d664 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff24, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | inferred |
| 372 | 0x65d66c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 373 | 0x65d674 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 374 | 0x65d67c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 375 | 0x65d684 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 376 | 0x65d68c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 377 | 0x65d694 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 378 | 0x65d69c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 379 | 0x65d6a4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 380 | 0x65d6ac | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 381 | 0x65d6b4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 382 | 0x65d6bc | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 383 | 0x65d6c4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 384 | 0x65d6cc | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 385 | 0x65d6d4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 386 | 0x65d6dc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 387 | 0x65d6e0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 388 | 0x65d6e4 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 389 | 0x65d6e8 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 390 | 0x65d6ec | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 391 | 0x65d6f0 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 392 | 0x65d6f8 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 393 | 0x65d704 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100008d5, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x100013a5, 8), (unique, 0x100013ad, 8), (unique, 0x100013b5, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x100013bd, 8), (unique, 0x100013c5, 8), (unique, 0x100013cd, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100013d5, 8), (unique, 0x100013dd, 8), (unique, 0x100013e5, 8), (unique, 0x100013ed, 8), (unique, 0x100013f5, 8), (unique, 0x100013fd, 8), (unique, 0x10001405, 8), (unique, 0x1000140d, 8), (unique, 0x10001415, 8), (unique, 0x1000141d, 8), (unique, 0x10001425, 8), (unique, 0x1000142d, 8), (unique, 0x10001435, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000143d, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100008d5, 8),... | inferred |
| 394 | 0x65d704 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1a5, 4) | inferred |
| 395 | 0x65d704 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x1a5, 4) | inferred |
| 396 | 0x65d704 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1a5, 4) | inferred |
| 397 | 0x65d704 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x1a5, 4) | inferred |
| 398 | 0x65d704 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1a5, 4) | inferred |
| 399 | 0x65d704 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x1a5, 4) | inferred |
| 400 | 0x65d704 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1a5, 4) | inferred |
| 401 | 0x65d704 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1a5, 4) | inferred |
| 402 | 0x65d704 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1a5, 4) | inferred |
| 403 | 0x65d704 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x1a5, 4) | inferred |
| 404 | 0x65d704 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1a5, 4) | inferred |
| 405 | 0x65d704 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1a5, 4) | inferred |
| 406 | 0x65d704 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1a5, 4) | inferred |
| 407 | 0x65d704 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1a5, 4) | inferred |
| 408 | 0x65d704 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1a5, 4) | inferred |
| 409 | 0x65d704 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1a5, 4) | inferred |
| 410 | 0x65d704 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1a5, 4) | inferred |
| 411 | 0x65d704 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1a5, 4) | inferred |
| 412 | 0x65d704 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1a5, 4) | inferred |
| 413 | 0x65d704 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x1a5, 4) | inferred |
| 414 | 0x65d704 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1a5, 4) | inferred |
| 415 | 0x65d704 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1a5, 4) | inferred |
| 416 | 0x65d704 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1a5, 4) | inferred |
| 417 | 0x65d704 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1a5, 4) | inferred |
| 418 | 0x65d704 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1a5, 4) | inferred |
| 419 | 0x65d704 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1a5, 4) | inferred |
| 420 | 0x65d704 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1a5, 4) | inferred |
| 421 | 0x65d704 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1a5, 4) | inferred |
| 422 | 0x65d704 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1a5, 4) | inferred |
| 423 | 0x65d704 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1a5, 4) | inferred |
| 424 | 0x65d704 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4) | inferred |
| 425 | 0x65d704 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4) | inferred |
| 426 | 0x65d704 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4) | inferred |
| 427 | 0x65d704 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1a5, 4) | inferred |
| 428 | 0x65d704 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4) | inferred |
| 429 | 0x65d704 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1a5, 4) | inferred |
| 430 | 0x65d704 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4) | inferred |
| 431 | 0x65d704 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a5, 4) | inferred |
| 432 | 0x65d704 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1a5, 4) | inferred |
| 433 | 0x65d704 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a5, 4) | inferred |
| 434 | 0x65d704 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a5, 4) | inferred |
| 435 | 0x65d704 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a5, 4) | inferred |
| 436 | 0x65d704 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1a5, 4) | inferred |
| 437 | 0x65d704 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4) | inferred |
| 438 | 0x65d704 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4) | inferred |
| 439 | 0x65d704 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4) | inferred |
| 440 | 0x65d704 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1a5, 4) | inferred |
| 441 | 0x65d704 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 442 | 0x65d704 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4) | inferred |
| 443 | 0x65d704 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1a5, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1a5, 4) | inferred |
| 444 | 0x65d704 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x1a5, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x1a5, 4) | inferred |
| 445 | 0x65d704 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x1a5, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x1a5, 4) | inferred |
| 446 | 0x65d704 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x1a5, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x1a5, 4) | inferred |
| 447 | 0x65d704 | (unique, 0x100008d5, 8) = copy((const, 0x859be4, 8)) | (unique, 0x100008d5, 8) | (const, 0x859be4, 8) | inferred |
| 448 | 0x65d704 | (unique, 0x100013a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013a5, 8) | (register, 0x4040, 8) | inferred |
| 449 | 0x65d704 | (unique, 0x100013ad, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013ad, 8) | (register, 0x4040, 8) | inferred |
| 450 | 0x65d704 | (unique, 0x100013b5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013b5, 8) | (register, 0x4040, 8) | inferred |
| 451 | 0x65d704 | (unique, 0x100013bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013bd, 8) | (register, 0x4040, 8) | inferred |
| 452 | 0x65d704 | (unique, 0x100013c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013c5, 8) | (register, 0x4040, 8) | inferred |
| 453 | 0x65d704 | (unique, 0x100013cd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013cd, 8) | (register, 0x4040, 8) | inferred |
| 454 | 0x65d704 | (unique, 0x100013d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013d5, 8) | (unique, 0x23700, 8) | inferred |
| 455 | 0x65d704 | (unique, 0x100013dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013dd, 8) | (unique, 0x23700, 8) | inferred |
| 456 | 0x65d704 | (unique, 0x100013e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013e5, 8) | (unique, 0x23700, 8) | inferred |
| 457 | 0x65d704 | (unique, 0x100013ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013ed, 8) | (unique, 0x23700, 8) | inferred |
| 458 | 0x65d704 | (unique, 0x100013f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013f5, 8) | (unique, 0x23700, 8) | inferred |
| 459 | 0x65d704 | (unique, 0x100013fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013fd, 8) | (unique, 0x23700, 8) | inferred |
| 460 | 0x65d704 | (unique, 0x10001405, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001405, 8) | (unique, 0x23700, 8) | inferred |
| 461 | 0x65d704 | (unique, 0x1000140d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000140d, 8) | (unique, 0x23700, 8) | inferred |
| 462 | 0x65d704 | (unique, 0x10001415, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001415, 8) | (unique, 0x23700, 8) | inferred |
| 463 | 0x65d704 | (unique, 0x1000141d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000141d, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x65d704 | (unique, 0x10001425, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001425, 8) | (unique, 0x23700, 8) | inferred |
| 465 | 0x65d704 | (unique, 0x1000142d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000142d, 8) | (unique, 0x23700, 8) | inferred |
| 466 | 0x65d704 | (unique, 0x10001435, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001435, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x65d704 | (unique, 0x1000143d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000143d, 8) | (unique, 0x23700, 8) | inferred |
| 468 | 0x65d720 | (unique, 0x100009bd, 8) = ptrsub((const, 0x0, 8), (const, 0xcd87e4, 8)) | (unique, 0x100009bd, 8) | (const, 0x0, 8), (const, 0xcd87e4, 8) | inferred |
| 469 | 0x65d724 | (register, 0x4058, 4) = trunc((stack, 0xffffffffffffff14, 4)) | (register, 0x4058, 4) | (stack, 0xffffffffffffff14, 4) | inferred |
| 470 | 0x65d728 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 471 | 0x65d728 | (unique, 0x74c00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 472 | 0x65d728 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1c6, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1c6, 4) | inferred |
| 473 | 0x65d728 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x1c6, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x1c6, 4) | inferred |
| 474 | 0x65d728 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x1c6, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x1c6, 4) | inferred |
| 475 | 0x65d728 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x1c6, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x1c6, 4) | inferred |
| 476 | 0x65d728 | (unique, 0x10000c4d, 8) = ptradd((unique, 0x100009bd, 8), (register, 0x40b8, 8), (const, 0x2e, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x100009bd, 8), (register, 0x40b8, 8), (const, 0x2e, 8) | inferred |
| 477 | 0x65d728 | (unique, 0x10000c55, 8) = ptrsub((unique, 0x10000c4d, 8), (const, 0x0, 8)) | (unique, 0x10000c55, 8) | (unique, 0x10000c4d, 8), (const, 0x0, 8) | inferred |
| 478 | 0x65d728 | (unique, 0xe300, 8) = ptradd((unique, 0x10000c55, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c55, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 479 | 0x65d738 | (unique, 0x100009c5, 8) = ptrsub((const, 0x0, 8), (const, 0xcd8954, 8)) | (unique, 0x100009c5, 8) | (const, 0x0, 8), (const, 0xcd8954, 8) | inferred |
| 480 | 0x65d73c | (register, 0x4058, 4) = trunc((stack, 0xffffffffffffff10, 4)) | (register, 0x4058, 4) | (stack, 0xffffffffffffff10, 4) | inferred |
| 481 | 0x65d740 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 482 | 0x65d740 | (unique, 0x74c00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 483 | 0x65d740 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1db, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1db, 4) | inferred |
| 484 | 0x65d740 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x1db, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x1db, 4) | inferred |
| 485 | 0x65d740 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x1db, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x1db, 4) | inferred |
| 486 | 0x65d740 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x1db, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x1db, 4) | inferred |
| 487 | 0x65d740 | (unique, 0x10000c6d, 8) = ptradd((unique, 0x100009c5, 8), (register, 0x40b8, 8), (const, 0x2e, 8)) | (unique, 0x10000c6d, 8) | (unique, 0x100009c5, 8), (register, 0x40b8, 8), (const, 0x2e, 8) | inferred |
| 488 | 0x65d740 | (unique, 0x10000c75, 8) = ptrsub((unique, 0x10000c6d, 8), (const, 0x0, 8)) | (unique, 0x10000c75, 8) | (unique, 0x10000c6d, 8), (const, 0x0, 8) | inferred |
| 489 | 0x65d740 | (unique, 0xe300, 8) = ptradd((unique, 0x10000c75, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c75, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 490 | 0x65d758 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 491 | 0x65d75c | (unique, 0x100008fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcd76a4, 8)) | (unique, 0x100008fd, 8) | (const, 0x0, 8), (const, 0xcd76a4, 8) | inferred |
| 492 | 0x65d760 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 493 | 0x65d760 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | inferred |
| 494 | 0x65d760 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1f7, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1f7, 4) | inferred |
| 495 | 0x65d760 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x1f7, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x1f7, 4) | inferred |
| 496 | 0x65d760 | (ram, 0xcdc52c, 8) = indirect((ram, 0xcdc52c, 8), (const, 0x1f7, 4)) | (ram, 0xcdc52c, 8) | (ram, 0xcdc52c, 8), (const, 0x1f7, 4) | inferred |
| 497 | 0x65d760 | (ram, 0xcdc534, 4) = indirect((ram, 0xcdc534, 4), (const, 0x1f7, 4)) | (ram, 0xcdc534, 4) | (ram, 0xcdc534, 4), (const, 0x1f7, 4) | inferred |
| 498 | 0x65d760 | (unique, 0x10000c8d, 8) = ptradd((unique, 0x100008fd, 8), (register, 0x40b8, 8), (const, 0x17, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x100008fd, 8), (register, 0x40b8, 8), (const, 0x17, 8) | inferred |
| 499 | 0x65d760 | (unique, 0x10000c95, 8) = ptrsub((unique, 0x10000c8d, 8), (const, 0x0, 8)) | (unique, 0x10000c95, 8) | (unique, 0x10000c8d, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -736 | local_2e0 | undefined8 | local | 0 | 0 | 0 |
| -728 | local_2d8 | undefined8 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined8 | local | 0 | 0 | 0 |
| -712 | local_2c8 | undefined8 | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined8 | local | 0 | 0 | 0 |
| -696 | local_2b8 | undefined8 | local | 0 | 0 | 0 |
| -688 | local_2b0 | undefined8 | local | 0 | 0 | 0 |
| -680 | local_2a8 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined8 | local | 0 | 0 | 0 |
| -664 | local_298 | undefined8 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined8 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined8 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined8 | local | 0 | 0 | 0 |
| -600 | local_258 | undefined8 | local | 0 | 0 | 0 |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -584 | local_248 | undefined8 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined8 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x65d4a0\n0x65d550"]
    BB1["Block 1\n0x65d554\n0x65d554"]
    BB2["Block 2\n0x65d558\n0x65d560"]
    BB3["Block 3\n0x65d564\n0x65d56c"]
    BB4["Block 4\n0x65d570\n0x65d570"]
    BB5["Block 5\n0x65d574\n0x65db20"]
    BB6["Block 6\n0x65db24\n0x65db2c"]
    BB7["Block 7\n0x65db30\n0x65db80"]
    BB8["Block 8\n0x65db84\n0x65dbac"]
    BB9["Block 9\n0x65dbb0\n0x65dc74"]
    BB10["Block 10\n0x65dc74\n0x65dc74"]
    BB11["Block 11\n0x65dc78\n0x65dc84"]
    BB12["Block 12\n0x65dc84\n0x65dc84"]
    BB13["Block 13\n0x65dc88\n0x65dc94"]
    BB14["Block 14\n0x65dc94\n0x65dc94"]
    BB15["Block 15\n0x65dc98\n0x65dcd4"]
    BB16["Block 16\n0x65dcd8\n0x65dce8"]
    BB17["Block 17\n0x65dcec\n0x65dd58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d4a0 | 0x65d550 | 0 | 1 |
| 1 | 0x65d554 | 0x65d554 | 2 | 1 |
| 2 | 0x65d558 | 0x65d560 | 4 | 2 |
| 3 | 0x65d564 | 0x65d56c | 1 | 2 |
| 4 | 0x65d570 | 0x65d570 | 1 | 2 |
| 5 | 0x65d574 | 0x65db20 | 2 | 2 |
| 6 | 0x65db24 | 0x65db2c | 1 | 2 |
| 7 | 0x65db30 | 0x65db80 | 1 | 1 |
| 8 | 0x65db84 | 0x65dbac | 2 | 1 |
| 9 | 0x65dbb0 | 0x65dc74 | 2 | 2 |
| 10 | 0x65dc74 | 0x65dc74 | 1 | 1 |
| 11 | 0x65dc78 | 0x65dc84 | 2 | 2 |
| 12 | 0x65dc84 | 0x65dc84 | 1 | 1 |
| 13 | 0x65dc88 | 0x65dc94 | 2 | 2 |
| 14 | 0x65dc94 | 0x65dc94 | 1 | 1 |
| 15 | 0x65dc98 | 0x65dcd4 | 2 | 2 |
| 16 | 0x65dcd8 | 0x65dce8 | 1 | 2 |
| 17 | 0x65dcec | 0x65dd58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x65d4a0\n0x65d553"]
    BB1["Block 1\n0x65d554\n0x65d557"]
    BB2["Block 2\n0x65d558\n0x65d563"]
    BB3["Block 3\n0x65d564\n0x65d56f"]
    BB4["Block 4\n0x65d570\n0x65d573"]
    BB5["Block 5\n0x65d574\n0x65d703"]
    BB6["Block 6\n0x65d704\n0x65db23"]
    BB7["Block 7\n0x65db24\n0x65db2f"]
    BB8["Block 8\n0x65db30\n0x65db83"]
    BB9["Block 9\n0x65db84\n0x65dbaf"]
    BB10["Block 10\n0x65dbb0\n0x65dbff"]
    BB11["Block 11\n0x65dc00\n0x65dcd7"]
    BB12["Block 12\n0x65dcd8\n0x65dceb"]
    BB13["Block 13\n0x65dcec\n0x65dd5b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65d4a0 | 0x65d553 | 45 |
| 1 | 0x65d554 | 0x65d557 | 1 |
| 2 | 0x65d558 | 0x65d563 | 3 |
| 3 | 0x65d564 | 0x65d56f | 3 |
| 4 | 0x65d570 | 0x65d573 | 1 |
| 5 | 0x65d574 | 0x65d703 | 100 |
| 6 | 0x65d704 | 0x65db23 | 264 |
| 7 | 0x65db24 | 0x65db2f | 3 |
| 8 | 0x65db30 | 0x65db83 | 21 |
| 9 | 0x65db84 | 0x65dbaf | 11 |
| 10 | 0x65dbb0 | 0x65dbff | 20 |
| 11 | 0x65dc00 | 0x65dcd7 | 54 |
| 12 | 0x65dcd8 | 0x65dceb | 5 |
| 13 | 0x65dcec | 0x65dd5b | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bPalFile | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> Initialise
    SetDir_callee["SetDir"]
    Initialise -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    Initialise -->|"call"| SetDir_callee
    LoadLine_callee["LoadLine"]
    Initialise -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    Initialise -->|"call"| sscanf_callee
    CloseFile_callee["CloseFile"]
    Initialise -->|"call"| CloseFile_callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    Initialise -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    Initialise -->|"call"| sscanf_callee
    CloseFile_callee["CloseFile"]
    Initialise -->|"call"| CloseFile_callee
    Normalise_callee["Normalise"]
    Initialise -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CTimeCycle` | `0x32d350` |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x319540` | `0x65d4e0` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65d4f4` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x65d504` | No | Yes | SetDir |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65d55c` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65d704` | No | Yes | sscanf |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65db34` | No | Yes | CloseFile |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65db48` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65dbb4` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65dc00` | No | Yes | sscanf |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65dcf0` | No | Yes | CloseFile |
| `Normalise` | `CVector` | `0x32b8a0` | `0x65dd14` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a58` | — | — | DATA | No | Yes |
| `0x32d35c` | CTimeCycle::Initialise | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x87b690` | — | — | INDIRECTION | No | Yes |
| `0x8dc940` | — | — | DATA | No | Yes |
| `0x65c3ec` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CTimeCycle::Initialise | CTimeCycle | WRITE | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

