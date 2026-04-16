# Function: `RenderSunReflection`

> **Qualified Name:** `CCoronas::RenderSunReflection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c6958` |
| **Signature** | `void RenderSunReflection(CCoronas * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 427 |
| **Body Range** | `0x7c6958` .. `0x7c7003` |

## Function Metadata

**Comment:**

Coronas.cpp:1616
DWARF DIE: 121009b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c6958
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RenderSunReflection(CCoronas * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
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
 * TYPE: CCoronas * | CCoronas
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0/anon_struct_4_4_e9d388ff_for_ | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0/anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0
pack()
Structure anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 {
   0   RwUInt8   1   red   ""
   1   RwUInt8   1   green   ""
   2   RwUInt8   1   blue   ""
   3   RwUInt8   1   alpha   ""
}
Length: 4 Alignment: 1
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:1616
   DWARF DIE: 121009b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CCoronas::RenderSunReflection(CCoronas *this)

{
  CSimpleTransform *pCVar1;
  anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 aVar2;
  uint uVar3;
  RwImVertexIndex RVar4;
  RwReal RVar5;
  RwReal RVar6;
  void *pvVar7;
  int iVar8;
  ulong uVar9;
  CVector *pCVar10;
  uint uVar11;
  uint uVar12;
  RwImVertexIndex *pRVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwV3d local_b0;
  
  uVar9 = (ulong)CTimeCycle::m_CurrentStoredValue;
  fVar15 = CTimeCycle::m_VectorToSun[uVar9].super_RwV3d.z;
                    /* Begin: lexical_block_0
                       Unresolved local var: float Strength@[???]
                       Unresolved local var: CVector CamFront@[???]
                       Unresolved local var: Int32 Segment@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float SideDistance@[???]
                       Unresolved local var: CVector CamRight@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: UInt8 Blue@[???] */
  if ((-0.05 < fVar15) &&
     (fVar15 = (0.3 - ABS(fVar15 + -0.25)) * 3.333,
     fVar15 = fVar15 - fVar15 * CWeather::CloudCoverage,
     fVar15 = fVar15 - fVar15 * CWeather::Foggyness, fVar15 = fVar15 - fVar15 * CWeather::Wind,
     0.0 < fVar15)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int average@[???]
                       Unresolved local var: CVector SunOffset@[???]
                       Begin: inline float FadeVectorLocation(CVector Location, float Range)
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar17 = (pCVar1->m_translate).super_RwV3d.x;
    fVar16 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
    fVar20 = SQRT((fVar16 + -875.0) * (fVar16 + -875.0) + (fVar17 + -611.0) * (fVar17 + -611.0));
    fVar18 = 1.0;
    fVar19 = 1.0;
    if ((fVar20 < 350.0) && (fVar19 = 0.0, 250.0 < fVar20)) {
      fVar19 = (fVar20 + -250.0) / 100.0;
    }
                    /* Begin: inline float FadeVectorLocation(CVector Location, float Range)
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar20 = 1.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar21 = SQRT((fVar16 + -2364.0) * (fVar16 + -2364.0) + (fVar17 + 929.0) * (fVar17 + 929.0));
    if ((fVar21 < 350.0) && (fVar20 = 0.0, 250.0 < fVar21)) {
      fVar20 = (fVar21 + -250.0) / 100.0;
    }
                    /* Begin: inline float FadeVectorLocation(CVector Location, float Range)
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar21 = 1.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar22 = SQRT((fVar16 + -2640.0) * (fVar16 + -2640.0) + (fVar17 + 1034.0) * (fVar17 + 1034.0));
    if ((fVar22 < 350.0) && (fVar21 = 0.0, 250.0 < fVar22)) {
      fVar21 = (fVar22 + -250.0) / 100.0;
    }
                    /* Begin: inline float FadeVectorLocation(CVector Location, float Range)
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar23 = SQRT((fVar16 + 1854.0) * (fVar16 + 1854.0) + (fVar17 + -2372.0) * (fVar17 + -2372.0));
    fVar22 = 1.0;
    if ((fVar23 < 450.0) && (fVar22 = 0.0, 350.0 < fVar23)) {
      fVar22 = (fVar23 + -350.0) / 100.0;
    }
                    /* Begin: inline float FadeVectorLocation(CVector Location, float Range)
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar23 = SQRT((fVar16 + -106.0) * (fVar16 + -106.0) + (fVar17 + 1633.0) * (fVar17 + 1633.0));
    if ((fVar23 < 350.0) && (fVar18 = 0.0, 250.0 < fVar23)) {
      fVar18 = (fVar23 + -250.0) / 100.0;
    }
                    /* Begin: inline uint16 GetSunCoronaRed(void) */
    pCVar10 = CTimeCycle::m_VectorToSun + uVar9;
    fVar15 = fVar15 * fVar19 * fVar20 * fVar21 * fVar22 * fVar18 * 0.25;
    fVar21 = CWeather::Wind * 0.5 + 0.1;
    local_b0.x = (pCVar10->super_RwV3d).x;
    local_b0.y = (pCVar10->super_RwV3d).y;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar17 = fVar17 + (pCVar10->super_RwV3d).x * 40.0;
    fVar16 = fVar16 + CTimeCycle::m_VectorToSun[uVar9].super_RwV3d.y * 40.0;
    iVar8 = (int)(fVar15 * (float)((uint)CTimeCycle::m_CurrentColours.m_nSunCoreRed +
                                  (uint)CTimeCycle::m_CurrentColours.m_nSunCoronaRed));
    uVar11 = (uint)((int)(fVar15 * (float)((uint)CTimeCycle::m_CurrentColours.m_nSunCoreGreen +
                                          (uint)CTimeCycle::m_CurrentColours.m_nSunCoronaGreen)) +
                    iVar8 + (int)(fVar15 * (float)((uint)CTimeCycle::m_CurrentColours.m_nSunCoreBlue
                                                  + (uint)CTimeCycle::m_CurrentColours.
                                                          m_nSunCoronaBlue))) / 3;
    uVar12 = uVar11 + iVar8;
    local_b0.z = 0.0;
    CVector::Normalise((CVector *)&local_b0);
    TempBufferRenderIndexList[0] = 2;
    TempBufferRenderIndexList[1] = 1;
    TempBufferRenderIndexList[2] = 0;
    TempBufferRenderIndexList[3] = 2;
                    /* Begin: lexical_block_0_0_8 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_0_0_9 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    RVar5 = local_b0.x;
    RVar6 = local_b0.y;
    TempBufferRenderIndexList[4] = 3;
    TempBufferRenderIndexList[5] = 1;
    TempVertexBuffer.m_3d[0].texCoords.u = 0.0;
    TempVertexBuffer.m_3d[0].texCoords.v = 1.0;
                    /* Begin: lexical_block_0_0_10 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[1].texCoords.u = 1.0;
    TempVertexBuffer.m_3d[1].texCoords.v = 1.0;
    uVar3 = uVar11 + (uVar12 >> 1 & 0xff) >> 1 & 0xff;
    TempBufferIndicesStored = 6;
    fVar18 = local_b0.y * 30.0;
    fVar15 = local_b0.x * 30.0;
    TempVertexBuffer.m_3d[0].position.x = fVar17 + fVar18;
    TempVertexBuffer.m_3d[0].position.y = fVar16 - fVar15;
    fVar20 = fVar17 + local_b0.x * 60.0;
    fVar19 = fVar16 + local_b0.y * 60.0;
    uVar11 = 0;
    iVar8 = 5;
    aVar2 = (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
            (uVar3 << 8 | uVar12 >> 1 & 0xff | uVar3 << 0x10 | 0xff000000);
                    /* Begin: lexical_block_0_0_11 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[1].position.x = fVar17 - fVar18;
    TempVertexBuffer.m_3d[1].position.y = fVar16 + fVar15;
    TempVertexBuffer.m_3d[2].position.x = fVar20 + fVar18;
                    /* Begin: lexical_block_0_0_12 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[3].position.x = fVar20 - fVar18;
    TempVertexBuffer.m_3d[2].position.y = fVar19 - fVar15;
    TempVertexBuffer.m_3d[3].position.y = fVar15 + fVar19;
    TempBufferVerticesStored = 4;
    TempVertexBuffer.m_3d[2].texCoords.u = 0.0;
    TempVertexBuffer.m_3d[2].texCoords.v = 0.5;
    TempVertexBuffer.m_3d[3].texCoords.u = 1.0;
    TempVertexBuffer.m_3d[3].texCoords.v = 0.5;
                    /* Begin: lexical_block_0_0_13
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_0_0_14
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_0_0_15
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    pRVar13 = TempBufferRenderIndexList + 0xb;
    lVar14 = 0;
    uVar12 = CTimer::m_snTimeInMilliseconds;
    TempVertexBuffer.m_3d[0].position.z = fVar21;
    TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(RwRGBA_Base)aVar2;
    TempVertexBuffer.m_3d[1].position.z = fVar21;
    TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(RwRGBA_Base)aVar2;
    TempVertexBuffer.m_3d[2].position.z = fVar21;
    TempVertexBuffer.m_3d[2].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(RwRGBA_Base)aVar2;
    TempVertexBuffer.m_3d[3].position.z = fVar21;
    TempVertexBuffer.m_3d[3].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(RwRGBA_Base)aVar2;
    do {
      fVar18 = (float)((int)lVar14 + 0x3c);
      RVar4 = (RwImVertexIndex)iVar8;
      fVar15 = sinf((float)(uVar12 & 0x7ff) * 0.0030679617);
      fVar15 = (float)(uVar11 / 0x14 + 0x1e) + fVar15 * 10.0;
      pRVar13[-1] = RVar4;
                    /* Begin: lexical_block_0_0_17 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      fVar19 = fVar17 + fVar18 * RVar5;
      fVar18 = fVar16 + fVar18 * RVar6;
      iVar8 = iVar8 + 2;
      fVar20 = fVar15 * RVar6;
      fVar15 = fVar15 * RVar5;
      pRVar13[-5] = RVar4 - 1;
      pRVar13[-2] = RVar4 - 1;
                    /* Begin: lexical_block_0_0_18 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      uVar11 = uVar11 + 0x3ca;
      uVar12 = uVar12 + 900;
      pRVar13[-4] = RVar4 - 2;
      pRVar13[-3] = RVar4 - 3;
      *pRVar13 = RVar4 - 2;
                    /* Begin: lexical_block_0_0_19 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
      ((long)&TempVertexBuffer.m_3d[4].color.super_RwRGBA_Base.field_0 + lVar14))->field_0 = aVar2;
      *(float *)((long)&TempVertexBuffer.m_3d[4].position.z + lVar14) = fVar21;
                    /* Begin: lexical_block_0_0_20
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      *(anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
       ((long)&TempVertexBuffer.m_3d[5].color.super_RwRGBA_Base.field_0 + lVar14) = aVar2;
      *(float *)((long)&TempVertexBuffer.m_3d[5].position.z + lVar14) = fVar21;
      *(undefined8 *)((long)&TempVertexBuffer.m_3d[4].texCoords.u + lVar14) = 0x3f00000000000000;
      *(undefined8 *)((long)&TempVertexBuffer.m_3d[5].texCoords.u + lVar14) = 0x3f0000003f800000;
      *(float *)((long)&TempVertexBuffer.m_3d[4].position.x + lVar14) = fVar19 + fVar20;
      *(float *)((long)&TempVertexBuffer.m_3d[4].position.y + lVar14) = fVar18 - fVar15;
      *(float *)((long)&TempVertexBuffer.m_3d[5].position.x + lVar14) = fVar19 - fVar20;
      *(float *)((long)&TempVertexBuffer.m_3d[5].position.y + lVar14) = fVar15 + fVar18;
      pRVar13 = pRVar13 + 6;
      lVar14 = lVar14 + 0x48;
    } while (iVar8 != 0x2d);
    TempBufferVerticesStored = 0x2c;
    TempBufferIndicesStored = 0x7e;
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEFOGTYPE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[4]->raster);
    pvVar7 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar7 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    TempBufferIndicesStored = 0;
    TempBufferVerticesStored = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c696c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c6980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7c6980` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c6980` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7c6980` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c6980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c6988` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbd4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 7 | `0x7c6988` | **CBRANCH** | `` | `(ram, 0x7c7000, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c69a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 9 | `0x7c69ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 10 | `0x7c69bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x7c69c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40554fdf, 4)` | Floating-point multiplication |
| 12 | `0x7c69c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0xe21704, 4)` | Floating-point multiplication |
| 13 | `0x7c69c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 14 | `0x7c69d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0xe21708, 4)` | Floating-point multiplication |
| 15 | `0x7c69d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 16 | `0x7c69dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0xe21728, 4)` | Floating-point multiplication |
| 17 | `0x7c69dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 18 | `0x7c69e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 19 | `0x7c69e4` | **CBRANCH** | `` | `(ram, 0x7c7000, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7c6a00` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7c6a00` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c6a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c6a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c6a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7c6a10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7c6a10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000708, 8), (unique, 0x10000710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7c6a10` | **COPY** | `(unique, 0x10000708, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x7c6a10` | **COPY** | `(unique, 0x10000710, 8)` | `(unique, 0x1000075c, 8)` | Direct copy/assignment of a value |
| 29 | `0x7c6a10` | **CAST** | `(unique, 0x1000075c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x7c6a14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 31 | `0x7c6a14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x7c6a14` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c6a14` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7c6a14` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7c6a14` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c6a14` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7c6a14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7c6a20` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0xc45ac000, 4)` | Floating-point addition |
| 39 | `0x7c6a24` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xc418c000, 4)` | Floating-point addition |
| 40 | `0x7c6a28` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 41 | `0x7c6a2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 42 | `0x7c6a2c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x7c6a30` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 44 | `0x7c6a34` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 45 | `0x7c6a38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x43af0000, 4)` | Floating-point less-than |
| 46 | `0x7c6a3c` | **COPY** | `(unique, 0x100000ab, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c6a40` | **CBRANCH** | `` | `(ram, 0x7c6a70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7c6a50` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7c6a54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437a0000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 50 | `0x7c6a54` | **CBRANCH** | `` | `(ram, 0x7c6a70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7c6a68` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0xc37a0000, 4)` | Floating-point addition |
| 52 | `0x7c6a6c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 53 | `0x7c6a70` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100000ab, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7c6a80` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 55 | `0x7c6a84` | **COPY** | `(unique, 0x100000b3, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 56 | `0x7c6a88` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (const, 0xc513c000, 4)` | Floating-point addition |
| 57 | `0x7c6a8c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x44684000, 4)` | Floating-point addition |
| 58 | `0x7c6a90` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 59 | `0x7c6a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 60 | `0x7c6a94` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x7c6a98` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 62 | `0x7c6a9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x43af0000, 4)` | Floating-point less-than |
| 63 | `0x7c6aa0` | **CBRANCH** | `` | `(ram, 0x7c6ad0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7c6ab0` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c6ab4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437a0000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 66 | `0x7c6ab4` | **CBRANCH** | `` | `(ram, 0x7c6ad0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7c6ac8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0xc37a0000, 4)` | Floating-point addition |
| 68 | `0x7c6acc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 69 | `0x7c6ad0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100000b3, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7c6ae0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 71 | `0x7c6ae4` | **COPY** | `(unique, 0x100000bb, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c6ae8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (const, 0xc5250000, 4)` | Floating-point addition |
| 73 | `0x7c6aec` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x44814000, 4)` | Floating-point addition |
| 74 | `0x7c6af0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 75 | `0x7c6af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 76 | `0x7c6af4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x7c6af8` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 78 | `0x7c6afc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x43af0000, 4)` | Floating-point less-than |
| 79 | `0x7c6b00` | **CBRANCH** | `` | `(ram, 0x7c6b30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7c6b10` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7c6b14` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437a0000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 82 | `0x7c6b14` | **CBRANCH** | `` | `(ram, 0x7c6b30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7c6b28` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0xc37a0000, 4)` | Floating-point addition |
| 84 | `0x7c6b2c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 85 | `0x7c6b30` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100000bb, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7c6b48` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (const, 0x44e7c000, 4)` | Floating-point addition |
| 87 | `0x7c6b4c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0xc5144000, 4)` | Floating-point addition |
| 88 | `0x7c6b50` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 89 | `0x7c6b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 90 | `0x7c6b54` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x7c6b58` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 92 | `0x7c6b5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x43e10000, 4)` | Floating-point less-than |
| 93 | `0x7c6b60` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 94 | `0x7c6b64` | **COPY** | `(unique, 0x100000c3, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 95 | `0x7c6b68` | **CBRANCH** | `` | `(ram, 0x7c6b90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7c6b70` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x7c6b74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43af0000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 98 | `0x7c6b74` | **CBRANCH** | `` | `(ram, 0x7c6b90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7c6b88` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0xc3af0000, 4)` | Floating-point addition |
| 100 | `0x7c6b8c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 101 | `0x7c6b90` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100000c3, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7c6ba0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (const, 0xc2d40000, 4)` | Floating-point addition |
| 103 | `0x7c6ba4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x44cc2000, 4)` | Floating-point addition |
| 104 | `0x7c6ba8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 105 | `0x7c6bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 106 | `0x7c6bac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x7c6bb0` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 108 | `0x7c6bb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x43af0000, 4)` | Floating-point less-than |
| 109 | `0x7c6bb8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 110 | `0x7c6bbc` | **CBRANCH** | `` | `(ram, 0x7c6bec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7c6bcc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x7c6bd0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437a0000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 113 | `0x7c6bd0` | **CBRANCH** | `` | `(ram, 0x7c6bec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7c6be4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (const, 0xc37a0000, 4)` | Floating-point addition |
| 115 | `0x7c6be8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 116 | `0x7c6bec` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7c6bec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7c6c2c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7c6c2c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7c6c3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 121 | `0x7c6c4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 122 | `0x7c6c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer addition |
| 123 | `0x7c6c5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcd75fe, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x7c6c5c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcd75f8, 2)` | Zero-extend integer to a larger bit-width |
| 125 | `0x7c6c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21728, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 126 | `0x7c6c68` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 127 | `0x7c6c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8)` | Load value from memory address |
| 128 | `0x7c6c6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x7c6c6c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7c6c6c` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100001e8, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7c6c6c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7c6c6c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7c6c6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7c6c6c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7c6c70` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7c6c70` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c6c70` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c6c70` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7c6c70` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 140 | `0x7c6c70` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8)` | Load value from memory address |
| 141 | `0x7c6c70` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8)` | Load value from memory address |
| 142 | `0x7c6c74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer addition |
| 143 | `0x7c6c74` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0xcd7600, 2)` | Zero-extend integer to a larger bit-width |
| 144 | `0x7c6c74` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(ram, 0xcd75fa, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x7c6c78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer addition |
| 146 | `0x7c6c78` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcd75fc, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x7c6c78` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcd7602, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x7c6c7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 149 | `0x7c6c7c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x7c6c80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 151 | `0x7c6c84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 152 | `0x7c6c84` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x7c6c88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 154 | `0x7c6c8c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 155 | `0x7c6c90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x7c6c94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 157 | `0x7c6c98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 158 | `0x7c6ca0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 159 | `0x7c6ca4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 160 | `0x7c6cac` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 161 | `0x7c6cb0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer addition |
| 162 | `0x7c6cb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 163 | `0x7c6cc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 164 | `0x7c6cc4` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x10000764, 4), (const, 0x3, 4)` | Unsigned integer division |
| 165 | `0x7c6cc4` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 166 | `0x7c6cc8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x7c6cd0` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 168 | `0x7c6cd0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer addition |
| 169 | `0x7c6cd4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x7c6cd8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000768, 8)` | Direct function call |
| 171 | `0x7c6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c6cd8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c6cd8` | **CAST** | `(unique, 0x10000768, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 211 | `0x7c6d00` | **PIECE** | `(ram, 0xe1e6fc, 4)` | `(ram, 0xe1e6fe, 2), (ram, 0xe1e6fc, 2)` | Concatenate two values into a larger one |
| 212 | `0x7c6d00` | **PIECE** | `(ram, 0xe1e6fa, 6)` | `(ram, 0xe1e6fc, 4), (ram, 0xe1e6fa, 2)` | Concatenate two values into a larger one |
| 213 | `0x7c6d00` | **PIECE** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6fa, 6), (ram, 0xe1e6f8, 2)` | Concatenate two values into a larger one |
| 214 | `0x7c6d00` | **COPY** | `(ram, 0xe1e6f8, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 215 | `0x7c6d00` | **COPY** | `(ram, 0xe1e6fa, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 216 | `0x7c6d00` | **COPY** | `(ram, 0xe1e6fc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 217 | `0x7c6d00` | **COPY** | `(ram, 0xe1e6fe, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 218 | `0x7c6d08` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x7c6d08` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x7c6d08` | **COPY** | `(unique, 0x10000700, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 221 | `0x7c6d08` | **COPY** | `(unique, 0x10000704, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 222 | `0x7c6d1c` | **PIECE** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e702, 2), (ram, 0xe1e700, 2)` | Concatenate two values into a larger one |
| 223 | `0x7c6d1c` | **COPY** | `(ram, 0xe1e700, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 224 | `0x7c6d1c` | **COPY** | `(ram, 0xe1e702, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 225 | `0x7c6d2c` | **PIECE** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe718, 4), (ram, 0xdfe714, 4)` | Concatenate two values into a larger one |
| 226 | `0x7c6d2c` | **COPY** | `(ram, 0xdfe714, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x7c6d2c` | **COPY** | `(ram, 0xdfe718, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 228 | `0x7c6d30` | **PIECE** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe73c, 4), (ram, 0xdfe738, 4)` | Concatenate two values into a larger one |
| 229 | `0x7c6d30` | **COPY** | `(ram, 0xdfe738, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 230 | `0x7c6d30` | **COPY** | `(ram, 0xdfe73c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 231 | `0x7c6d40` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x7c6d40` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 233 | `0x7c6d44` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 234 | `0x7c6d54` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x81f00, 4), (const, 0x8, 4)` | Left bit shift |
| 235 | `0x7c6d58` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x7c6d60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 237 | `0x7c6d64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 238 | `0x7c6d68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 239 | `0x7c6d6c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 240 | `0x7c6d74` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x81f00, 4), (const, 0x10, 4)` | Left bit shift |
| 241 | `0x7c6d74` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000178, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 242 | `0x7c6d74` | **INT_OR** | `(unique, 0x10000178, 4)` | `(unique, 0x4fd00, 4), (unique, 0x1000018c, 4)` | Bitwise OR |
| 243 | `0x7c6d74` | **INT_AND** | `(unique, 0x1000018c, 4)` | `(unique, 0x2a200, 4), (const, 0xff, 4)` | Bitwise AND |
| 244 | `0x7c6d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 245 | `0x7c6d80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7c6d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 247 | `0x7c6d84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x7c6d88` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x7c6d8c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 250 | `0x7c6d9c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 251 | `0x7c6da8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7c6da8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7c6dac` | **INT_OR** | `(unique, 0x10000770, 4)` | `(unique, 0x28700, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 254 | `0x7c6dac` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| 255 | `0x7c6db0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 256 | `0x7c6db4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 257 | `0x7c6db8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 258 | `0x7c6dbc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 259 | `0x7c6dc0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 260 | `0x7c6dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 261 | `0x7c6dc8` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 262 | `0x7c6ddc` | **PIECE** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe760, 4), (ram, 0xdfe75c, 4)` | Concatenate two values into a larger one |
| 263 | `0x7c6ddc` | **COPY** | `(ram, 0xdfe75c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x7c6ddc` | **COPY** | `(ram, 0xdfe760, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 265 | `0x7c6de0` | **PIECE** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe784, 4), (ram, 0xdfe780, 4)` | Concatenate two values into a larger one |
| 266 | `0x7c6de0` | **COPY** | `(ram, 0xdfe780, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 267 | `0x7c6de0` | **COPY** | `(ram, 0xdfe784, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 268 | `0x7c6dfc` | **COPY** | `(unique, 0x10000718, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 269 | `0x7c6dfc` | **COPY** | `(unique, 0x10000728, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 270 | `0x7c6dfc` | **COPY** | `(unique, 0x10000738, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 271 | `0x7c6dfc` | **COPY** | `(unique, 0x1000073c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 272 | `0x7c6dfc` | **COPY** | `(unique, 0x10000778, 4)` | `(unique, 0x10000774, 4)` | Direct copy/assignment of a value |
| 273 | `0x7c6dfc` | **COPY** | `(unique, 0x10000744, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 274 | `0x7c6dfc` | **COPY** | `(unique, 0x10000780, 4)` | `(unique, 0x1000077c, 4)` | Direct copy/assignment of a value |
| 275 | `0x7c6dfc` | **COPY** | `(unique, 0x1000074c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 276 | `0x7c6dfc` | **COPY** | `(unique, 0x10000788, 4)` | `(unique, 0x10000784, 4)` | Direct copy/assignment of a value |
| 277 | `0x7c6dfc` | **COPY** | `(unique, 0x10000754, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 278 | `0x7c6dfc` | **COPY** | `(unique, 0x10000790, 4)` | `(unique, 0x1000078c, 4)` | Direct copy/assignment of a value |
| 279 | `0x7c6dfc` | **CAST** | `(unique, 0x10000774, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 280 | `0x7c6dfc` | **CAST** | `(unique, 0x10000740, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| 281 | `0x7c6dfc` | **CAST** | `(unique, 0x1000077c, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 282 | `0x7c6dfc` | **CAST** | `(unique, 0x10000748, 4)` | `(unique, 0x10000780, 4)` | Type cast without changing bit representation |
| 283 | `0x7c6dfc` | **CAST** | `(unique, 0x10000784, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 284 | `0x7c6dfc` | **CAST** | `(unique, 0x10000750, 4)` | `(unique, 0x10000788, 4)` | Type cast without changing bit representation |
| 285 | `0x7c6dfc` | **CAST** | `(unique, 0x1000078c, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 286 | `0x7c6dfc` | **CAST** | `(unique, 0x10000758, 4)` | `(unique, 0x10000790, 4)` | Type cast without changing bit representation |
| 287 | `0x7c6e00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000718, 8), (unique, 0x10000720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7c6e00` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000728, 8), (unique, 0x10000730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7c6e00` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000738, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7c6e00` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7c6e00` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7c6e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7c6e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (ram, 0xcd75fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (ram, 0xcd7600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (ram, 0xcd7602, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(register, 0x5060, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(register, 0x5080, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(unique, 0x1000073c, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(unique, 0x10000740, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (ram, 0xdfe714, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(register, 0x50a0, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(register, 0x50c0, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(unique, 0x10000744, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(unique, 0x10000748, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (ram, 0xdfe738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(register, 0x5080, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(register, 0x5060, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(unique, 0x1000074c, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(unique, 0x10000750, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (ram, 0xdfe75c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe764, 4)` | `(register, 0x5040, 4), (ram, 0xdfe764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe768, 4)` | `(register, 0x5000, 4), (ram, 0xdfe768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe76c, 4)` | `(unique, 0x10000754, 4), (ram, 0xdfe76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe77c, 4)` | `(unique, 0x10000758, 4), (ram, 0xdfe77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (ram, 0xdfe780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (ram, 0xe1e700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7c6e00` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7c6e08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x3c, 4)` | Integer addition |
| 332 | `0x7c6e08` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x7c6e10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 334 | `0x7c6e14` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 335 | `0x7c6e1c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x7c6e1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 337 | `0x7c6e20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Integer addition |
| 338 | `0x7c6e20` | **INT_DIV** | `(register, 0x4040, 4)` | `(register, 0x40a8, 4), (const, 0x14, 4)` | Unsigned integer division |
| 339 | `0x7c6e24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b490fdb, 4)` | Floating-point multiplication |
| 340 | `0x7c6e28` | **INT_SUB** | `(unique, 0x74f00, 2)` | `(unique, 0x10000190, 2), (const, 0x1, 2)` | Integer subtraction |
| 341 | `0x7c6e2c` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 342 | `0x7c6e30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 343 | `0x7c6e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c6e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c6e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c6e30` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c6e30` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c6e40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 383 | `0x7c6e40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x7c6e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000190, 2)` | Store value to memory address |
| 385 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c6e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c6e48` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c6e48` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c6e48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x7c6e4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (unique, 0x10000700, 4)` | Floating-point multiplication |
| 424 | `0x7c6e4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 425 | `0x7c6e50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (unique, 0x10000704, 4)` | Floating-point multiplication |
| 426 | `0x7c6e50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 427 | `0x7c6e54` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 428 | `0x7c6e58` | **INT_SUB** | `(unique, 0x74f00, 2)` | `(unique, 0x10000190, 2), (const, 0x2, 2)` | Integer subtraction |
| 429 | `0x7c6e5c` | **INT_SUB** | `(unique, 0x74f00, 2)` | `(unique, 0x10000190, 2), (const, 0x3, 2)` | Integer subtraction |
| 430 | `0x7c6e60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x10000704, 4)` | Floating-point multiplication |
| 431 | `0x7c6e64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000700, 4)` | Floating-point multiplication |
| 432 | `0x7c6e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 433 | `0x7c6e68` | **SUBPIECE** | `(unique, 0x10000190, 2)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c6e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7c6e68` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c6e68` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c6e68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7c6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 473 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c6e6c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c6e6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x7c6e74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Integer addition |
| 512 | `0x7c6e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x3ca, 4)` | Integer addition |
| 513 | `0x7c6e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x384, 4)` | Integer addition |
| 514 | `0x7c6e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 4), (const, 0x2d, 4)` | Integer inequality comparison (!=) |
| 515 | `0x7c6e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 516 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c6e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c6e84` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c6e84` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c6e84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7c6e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 555 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c6e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7c6e88` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7c6e88` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c6e88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x7c6e8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 594 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c6e8c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c6e8c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x7c6e90` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 633 | `0x7c6e94` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 634 | `0x7c6e98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 635 | `0x7c6e9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 636 | `0x7c6ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a4, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 637 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c6ea0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c6ea0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7c6ea0` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7c6ea0` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100003c0, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x7c6ea0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7c6ea0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7c6ea0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7c6ea0` | **INT_ADD** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (register, 0x40b0, 8)` | Integer addition |
| 681 | `0x7c6ea0` | **CAST** | `(unique, 0x10000794, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 682 | `0x7c6ea0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000079c, 8)` | Type cast without changing bit representation |
| 683 | `0x7c6ea0` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x7c6ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 685 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c6ea4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7c6ea4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7c6ea4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7c6ea4` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x7c6ea4` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7c6ea4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7c6ea4` | **INT_ADD** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (register, 0x40b0, 8)` | Integer addition |
| 728 | `0x7c6ea4` | **CAST** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000608, 8)` | Type cast without changing bit representation |
| 729 | `0x7c6ea4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8)` | Type cast without changing bit representation |
| 730 | `0x7c6ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 731 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c6ea8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c6ea8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7c6ea8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7c6ea8` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x7c6ea8` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7c6ea8` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7c6ea8` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7c6ea8` | **INT_ADD** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (register, 0x40b0, 8)` | Integer addition |
| 775 | `0x7c6ea8` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 776 | `0x7c6ea8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007c4, 8)` | Type cast without changing bit representation |
| 777 | `0x7c6eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 778 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c6eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c6eac` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c6eac` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c6eac` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x7c6eac` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7c6eac` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x100003f0, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x7c6eac` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7c6eac` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x7c6eac` | **INT_ADD** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007cc, 8), (register, 0x40b0, 8)` | Integer addition |
| 821 | `0x7c6eac` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000630, 8)` | Type cast without changing bit representation |
| 822 | `0x7c6eac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007d4, 8)` | Type cast without changing bit representation |
| 823 | `0x7c6eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f00000000000000, 8)` | Store value to memory address |
| 824 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7c6eb0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c6eb0` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x7c6eb0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x7c6eb0` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x7c6eb0` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x7c6eb0` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x7c6eb0` | **INT_ADD** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (register, 0x40b0, 8)` | Integer addition |
| 867 | `0x7c6eb0` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000640, 8)` | Type cast without changing bit representation |
| 868 | `0x7c6eb0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007e4, 8)` | Type cast without changing bit representation |
| 869 | `0x7c6eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f0000003f800000, 8)` | Store value to memory address |
| 870 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c6eb4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c6eb4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x7c6eb4` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x7c6eb4` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000410, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x7c6eb4` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x7c6eb4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x7c6eb4` | **INT_ADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (register, 0x40b0, 8)` | Integer addition |
| 913 | `0x7c6eb4` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 914 | `0x7c6eb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 915 | `0x7c6eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 916 | `0x7c6eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 917 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7c6eb8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x7c6eb8` | **PTRADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x7c6eb8` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x7c6eb8` | **INT_ADD** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (register, 0x40b0, 8)` | Integer addition |
| 1001 | `0x7c6eb8` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000588, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x7c6eb8` | **INT_ADD** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (register, 0x40b0, 8)` | Integer addition |
| 1003 | `0x7c6eb8` | **CAST** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 1004 | `0x7c6eb8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000804, 8)` | Type cast without changing bit representation |
| 1005 | `0x7c6eb8` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000678, 8)` | Type cast without changing bit representation |
| 1006 | `0x7c6eb8` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000814, 8)` | Type cast without changing bit representation |
| 1007 | `0x7c6ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1008 | `0x7c6ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1009 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7c6ebc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x7c6ebc` | **PTRADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000440, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x7c6ebc` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000450, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x7c6ebc` | **INT_ADD** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (register, 0x40b0, 8)` | Integer addition |
| 1093 | `0x7c6ebc` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x100005c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x7c6ebc` | **INT_ADD** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (register, 0x40b0, 8)` | Integer addition |
| 1095 | `0x7c6ebc` | **CAST** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 1096 | `0x7c6ebc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000824, 8)` | Type cast without changing bit representation |
| 1097 | `0x7c6ebc` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 1098 | `0x7c6ebc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 1099 | `0x7c6ec0` | **CBRANCH** | `` | `(ram, 0x7c6e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x7c6ec0` | **COPY** | `(unique, 0x10000720, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1101 | `0x7c6ec0` | **COPY** | `(unique, 0x10000730, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1102 | `0x7c6ed8` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 1103 | `0x7c6ee8` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x7e, 4)` | Direct copy/assignment of a value |
| 1104 | `0x7c6eec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1105 | `0x7c6eec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7c6eec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7c6eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7c6eec` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7c6eec` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7c6ef8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1145 | `0x7c6ef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7c6ef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7c6ef8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7c6f04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 1185 | `0x7c6f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7c6f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7c6f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7c6f04` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7c6f04` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7c6f10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x10, 4), (const, 0x1, 8)` | Direct function call |
| 1225 | `0x7c6f10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7c6f10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7c6f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7c6f10` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7c6f10` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7c6f1c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 1265 | `0x7c6f1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7c6f1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7c6f1c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7c6f28` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 1305 | `0x7c6f28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7c6f28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7c6f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7c6f28` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7c6f28` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7c6f34` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 1345 | `0x7c6f34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7c6f34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7c6f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7c6f34` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7c6f34` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7c6f48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 1385 | `0x7c6f48` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(ram, 0xdc6a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x7c6f4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 1387 | `0x7c6f4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7c6f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7c6f4c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7c6f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000083c, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 1427 | `0x7c6f64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7c6f64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7c6f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7c6f64` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7c6f64` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7c6f64` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x7c6f64` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1468 | `0x7c6f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1469 | `0x7c6f68` | **CBRANCH** | `` | `(ram, 0x7c6f84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x7c6f7c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100002b0, 8), (ram, 0...` | Direct function call |
| 1471 | `0x7c6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7c6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7c6f7c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7c6f7c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x7c6f80` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 1512 | `0x7c6f80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7c6f80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7c6f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7c6f80` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7c6f80` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7c6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7c6f84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (ram, 0xcd75fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (ram, 0xcd7600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (ram, 0xcd7602, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (ram, 0xdfe714, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (ram, 0xdfe738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (ram, 0xdfe75c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (ram, 0xdfe764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (ram, 0xdfe768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (ram, 0xdfe76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (ram, 0xdfe77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (ram, 0xdfe780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (ram, 0xe1e700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7c6f84` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7c6f8c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1591 | `0x7c6f8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7c6f8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7c6f8c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7c6f98` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1631 | `0x7c6f98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7c6f98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7c6f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7c6f98` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7c6f98` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7c6fa4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1671 | `0x7c6fa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7c6fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7c6fa4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7c6fb0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1711 | `0x7c6fb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7c6fb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7c6fb0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7c6fbc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 1751 | `0x7c6fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7c6fbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7c6fbc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7c6fc8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 1791 | `0x7c6fc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7c6fc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7c6fc8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7c6fcc` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1831 | `0x7c6fd0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1832 | `0x7c7000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1833 | `0x7c7000` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1834 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7c7000` | **COPY** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2)` | Direct copy/assignment of a value |
| 1836 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcd75f8, 2)` | `(ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7c7000` | **COPY** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2)` | Direct copy/assignment of a value |
| 1838 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcd75fa, 2)` | `(ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7c7000` | **COPY** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2)` | Direct copy/assignment of a value |
| 1840 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcd75fc, 2)` | `(ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x7c7000` | **COPY** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2)` | Direct copy/assignment of a value |
| 1842 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcd75fe, 2)` | `(ram, 0xcd75fe, 2), (ram, 0xcd75fe, 2), (ram, 0xcd75fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7c7000` | **COPY** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2)` | Direct copy/assignment of a value |
| 1844 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcd7600, 2)` | `(ram, 0xcd7600, 2), (ram, 0xcd7600, 2), (ram, 0xcd7600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7c7000` | **COPY** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2)` | Direct copy/assignment of a value |
| 1846 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcd7602, 2)` | `(ram, 0xcd7602, 2), (ram, 0xcd7602, 2), (ram, 0xcd7602, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7c7000` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 1848 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7c7000` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1850 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7c7000` | **COPY** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8)` | Direct copy/assignment of a value |
| 1852 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdc6a38, 8)` | `(ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7c7000` | **COPY** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4)` | Direct copy/assignment of a value |
| 1854 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7c7000` | **COPY** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4)` | Direct copy/assignment of a value |
| 1856 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x7c7000` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 1858 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7c7000` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 1860 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x7c7000` | **COPY** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8)` | Direct copy/assignment of a value |
| 1862 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe714, 8)` | `(ram, 0xdfe714, 8), (ram, 0xdfe714, 8), (ram, 0xdfe714, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x7c7000` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 1864 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x7c7000` | **COPY** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4)` | Direct copy/assignment of a value |
| 1866 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x7c7000` | **COPY** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4)` | Direct copy/assignment of a value |
| 1868 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x7c7000` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |
| 1870 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x7c7000` | **COPY** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8)` | Direct copy/assignment of a value |
| 1872 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe738, 8)` | `(ram, 0xdfe738, 8), (ram, 0xdfe738, 8), (ram, 0xdfe738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x7c7000` | **COPY** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4)` | Direct copy/assignment of a value |
| 1874 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x7c7000` | **COPY** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4)` | Direct copy/assignment of a value |
| 1876 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x7c7000` | **COPY** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4)` | Direct copy/assignment of a value |
| 1878 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x7c7000` | **COPY** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4)` | Direct copy/assignment of a value |
| 1880 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x7c7000` | **COPY** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8)` | Direct copy/assignment of a value |
| 1882 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe75c, 8)` | `(ram, 0xdfe75c, 8), (ram, 0xdfe75c, 8), (ram, 0xdfe75c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x7c7000` | **COPY** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4)` | Direct copy/assignment of a value |
| 1884 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (ram, 0xdfe764, 4), (ram, 0xdfe764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x7c7000` | **COPY** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4)` | Direct copy/assignment of a value |
| 1886 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (ram, 0xdfe768, 4), (ram, 0xdfe768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x7c7000` | **COPY** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4)` | Direct copy/assignment of a value |
| 1888 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (ram, 0xdfe76c, 4), (ram, 0xdfe76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x7c7000` | **COPY** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4)` | Direct copy/assignment of a value |
| 1890 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (ram, 0xdfe77c, 4), (ram, 0xdfe77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x7c7000` | **COPY** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8)` | Direct copy/assignment of a value |
| 1892 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xdfe780, 8)` | `(ram, 0xdfe780, 8), (ram, 0xdfe780, 8), (ram, 0xdfe780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x7c7000` | **COPY** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8)` | Direct copy/assignment of a value |
| 1894 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x7c7000` | **COPY** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4)` | Direct copy/assignment of a value |
| 1896 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe1e700, 4)` | `(ram, 0xe1e700, 4), (ram, 0xe1e700, 4), (ram, 0xe1e700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x7c7000` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 1898 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x7c7000` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 1900 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x7c7000` | **COPY** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 1902 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x7c7000` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 1904 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7c7000` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 1906 | `0x7c7000` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_DIV | Unsigned integer division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (register, 0x4040, 8) | ? | — | 4704 | 6846 | 2142 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4702 | 4725 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4705 | 4725 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4705 | 4725 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4706 | 4707 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4707 | 4708 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4708 | 4709 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4709 | 4710 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4710 | 4711 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4711 | 4712 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4712 | 4713 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4713 | 4714 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4714 | 4724 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4715 | 4716 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4716 | 4724 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4717 | 4724 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4717 | 4718 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4718 | 4719 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4719 | 4720 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4720 | 4721 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4721 | 4722 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4722 | 4722 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar23 | (register, 0x50e0, 4) | ? | — | 550 | 4573 | 4023 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 653 | 4597 | 3944 |
| fVar22 | (unique, 0x100000c3, 4) | ? | — | 4583 | 4586 | 3 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 670 | 4583 | 3913 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 4582 | 4583 | 1 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 617 | 4583 | 3966 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 441 | 4547 | 4106 |
| fVar21 | (unique, 0x100000bb, 4) | ? | — | 4559 | 4562 | 3 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 567 | 4559 | 3992 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 4558 | 4559 | 1 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 507 | 4559 | 4052 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 331 | 4521 | 4190 |
| fVar21 | (register, 0x5100, 4) | ? | — | 857 | 6886 | 6029 |
| fVar20 | (unique, 0x100000b3, 4) | ? | — | 4533 | 4536 | 3 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1117 | 1157 | 40 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1292 | 1366 | 74 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 416 | 4533 | 4117 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 4532 | 4533 | 1 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 397 | 4533 | 4136 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 213 | 4495 | 4282 |
| fVar19 | (unique, 0x100000ab, 4) | ? | — | 4507 | 4510 | 3 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1119 | 1167 | 48 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1278 | 1366 | 88 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 306 | 4507 | 4201 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 4506 | 4507 | 1 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 287 | 4507 | 4220 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1071 | 1157 | 86 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1280 | 1371 | 91 |
| fVar18 | (register, 0x5060, 4) | ? | — | 810 | 2982 | 2172 |
| fVar18 | (register, 0x5060, 4) | ? | — | 218 | 2982 | 2764 |
| fVar18 | (register, 0x5060, 4) | ? | — | 697 | 2982 | 2285 |
| fVar18 | (register, 0x5060, 4) | ? | — | 724 | 2982 | 2258 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 1223 | 1279 | 56 |
| fVar17 | (register, 0x5040, 4) | ? | — | 178 | 887 | 709 |
| fVar17 | (register, 0x5120, 4) | ? | — | 887 | 1278 | 391 |
| fVar16 | (register, 0x5020, 4) | ? | — | 184 | 894 | 710 |
| fVar16 | (register, 0x5140, 4) | ? | — | 894 | 1280 | 386 |
| fVar15 | (register, 0x5000, 4) | ? | — | 22 | 64 | 42 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1076 | 1167 | 91 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1255 | 1265 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1297 | 1371 | 74 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1266 | 1297 | 31 |
| fVar15 | (register, 0x5020, 4) | ? | — | 105 | 113 | 8 |
| fVar15 | (register, 0x5040, 4) | ? | — | 94 | 105 | 11 |
| fVar15 | (register, 0x5040, 4) | ? | — | 88 | 94 | 6 |
| fVar15 | (register, 0x5060, 4) | ? | — | 826 | 915 | 89 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 113 | 306 | 193 |
| lVar14 | (unique, 0x10000728, 8) | ? | — | 2599 | 6877 | 4278 |
| lVar14 | (unique, 0x10000730, 8) | ? | — | 2599 | 6878 | 4279 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 1318 | 6841 | 5523 |
| pRVar13 | (unique, 0x10000718, 8) | ? | — | 2588 | 6875 | 4287 |
| pRVar13 | (unique, 0x10000720, 8) | ? | — | 2588 | 6876 | 4288 |
| pRVar13 | (register, 0x40a0, 8) | ? | — | 1355 | 6724 | 5369 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 1332 | 4646 | 3314 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 953 | 1062 | 109 |
| uVar12 | (unique, 0x10000738, 4) | ? | — | 4646 | 6879 | 2233 |
| uVar12 | (register, 0x4098, 4) | ? | — | 1221 | 4646 | 3425 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1325 | 4651 | 3326 |
| uVar11 | (register, 0x4048, 4) | ? | — | 953 | 2305 | 1352 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 1325 | 4651 | 3326 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 4650 | 4651 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 6716 | 6844 | 128 |
| uVar9 | (register, 0x4040, 8) | ? | — | 10 | 6739 | 6729 |
| iVar8 | (unique, 0x23700, 4) | ? | — | 1341 | 4666 | 3325 |
| iVar8 | (register, 0x4040, 4) | ? | — | 922 | 953 | 31 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 4665 | 4694 | 29 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 4665 | 4669 | 4 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 1466 | 1467 | 1 |
| RVar6 | (unique, 0x10000704, 4) | ? | — | 1279 | 6872 | 5593 |
| RVar5 | (unique, 0x10000700, 4) | ? | — | 1277 | 6871 | 5594 |
| RVar4 | (unique, 0x10000190, 2) | ? | — | 1247 | 4694 | 3447 |
| uVar3 | (unique, 0x81f00, 4) | ? | — | 1042 | 1103 | 61 |
| aVar2 | (unique, 0x59b00, 4) | ? | — | 1377 | 6898 | 5521 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1786 | 6765 | 4979 |
| pCVar1 | (unique, 0x10000708, 8) | ? | — | 1786 | 6873 | 5087 |
| pCVar1 | (unique, 0x10000710, 8) | ? | — | 1786 | 6874 | 5088 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoronas * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c6e00 | INDIRECT@0x7c6e30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c6f84 | INDIRECT@0x7c6f8c |
| fVar22 | (register, 0x50c0, 4) | 0x7c6b90 | FLOAT_MULT@0x7c6bb8 |
| fVar21 | (register, 0x50c0, 4) | 0x7c6b30 | FLOAT_MULT@0x7c6b60 |
| fVar20 | (register, 0x50c0, 4) | 0x7c6ad0 | FLOAT_MULT@0x7c6ae0 |
| fVar19 | (register, 0x50c0, 4) | 0x7c6a70 | FLOAT_MULT@0x7c6a80 |
| fVar18 | (register, 0x5060, 4) | 0x7c6bec | FLOAT_MULT@0x7c6c3c |
| lVar14 | (register, 0x40b0, 8) | 0x7c6e00 | SUBPIECE@0x7c6e08, INT_ADD@0x7c6e74, INT_ADD@0x7c6ea0, INT_ADD@0x7c6ea4, INT_ADD@0x7c6e... |
| pRVar13 | (register, 0x40a0, 8) | 0x7c6e00 | PTRADD@0x7c6e48, PTRADD@0x7c6e68, PTRADD@0x7c6e6c, PTRADD@0x7c6e84, PTRADD@0x7c6e88, PT... |
| uVar12 | (register, 0x4098, 4) | 0x7c6e00 | INT_AND@0x7c6e10, INT_ADD@0x7c6e7c |
| uVar11 | (register, 0x40a8, 4) | 0x7c6e00 | INT_DIV@0x7c6e20, INT_ADD@0x7c6e78 |
| iVar8 | (register, 0x40d0, 4) | 0x7c6e00 | SUBPIECE@0x7c6e68, INT_ADD@0x7c6e54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c6a10 | PTRSUB@0x7c6a14, PTRSUB@0x7c6a14 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 291

## Decompiler AST

Nodes: 3840 | Edges: 3839

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c6958 | — |
| block_1 | BlockNode | B1 | 0x7c698c | — |
| block_2 | BlockNode | B2 | 0x7c69e8 | — |
| block_3 | BlockNode | B3 | 0x7c6a10 | — |
| block_4 | BlockNode | B4 | 0x7c6a10 | — |
| block_5 | BlockNode | B5 | 0x7c6a44 | — |
| block_6 | BlockNode | B6 | 0x7c6a58 | — |
| block_7 | BlockNode | B7 | 0x7c6a70 | — |
| block_8 | BlockNode | B8 | 0x7c6aa4 | — |
| block_9 | BlockNode | B9 | 0x7c6ab8 | — |
| block_10 | BlockNode | B10 | 0x7c6ad0 | — |
| block_11 | BlockNode | B11 | 0x7c6b04 | — |
| block_12 | BlockNode | B12 | 0x7c6b18 | — |
| block_13 | BlockNode | B13 | 0x7c6b30 | — |
| block_14 | BlockNode | B14 | 0x7c6b6c | — |
| block_15 | BlockNode | B15 | 0x7c6b78 | — |
| block_16 | BlockNode | B16 | 0x7c6b90 | — |
| block_17 | BlockNode | B17 | 0x7c6bc0 | — |
| block_18 | BlockNode | B18 | 0x7c6bd4 | — |
| block_19 | BlockNode | B19 | 0x7c6bec | — |
| block_20 | BlockNode | B20 | 0x7c6e00 | — |
| block_21 | BlockNode | B21 | 0x7c6ec4 | — |
| block_22 | BlockNode | B22 | 0x7c6f6c | — |
| block_23 | BlockNode | B23 | 0x7c6f84 | — |
| block_24 | BlockNode | B24 | 0x7c7000 | — |
| stmt_0 | StmtNode | assignment | 0x7c696c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7c6980 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c6980 | 2 |
| expr_5 | ExprNode | (unique, 0x100001f8, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c6980 | 3 |
| expr_7 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001f8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x7c6980 | 4 |
| expr_9 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c6980 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000398, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c6988 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0xbd4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7c6988 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c7000, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c69a8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c69ac | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c69bc | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c69c0 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40554fdf, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c69c4 | 12 |
| expr_25 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (ram, 0xe21704, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c69c4 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c69d4 | 14 |
| expr_29 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (ram, 0xe21708, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c69d4 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c69dc | 16 |
| expr_33 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (ram, 0xe21728, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c69dc | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c69e4 | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7c69e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7c7000, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c6a00 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c6a00 | 21 |
| expr_43 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c6a00 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c8, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c6a08 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c6a0c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7c6a10 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c6a10 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000708, 8), (unique, 0x10000710, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c6a10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000708, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c6a10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000710, 8) (unique, 0x1000075c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c6a10 | 29 |
| expr_59 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7c6a14 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006b0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7c6a14 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c6a14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000470, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c6a14 | 33 |
| expr_67 | ExprNode | (unique, 0x10000478, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c6a14 | 34 |
| expr_69 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c6a14 | 35 |
| expr_71 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000478, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c6a14 | 36 |
| expr_73 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100005d0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c6a14 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005d8, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c6a20 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (const, 0xc45ac000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c6a24 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0xc418c000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c6a28 | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c6a2c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c6a2c | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c6a30 | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c6a34 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c6a38 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x43af0000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c6a3c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ab, 4) (const, 0x3f800000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7c6a40 | 47 |
| expr_95 | ExprNode | None (ram, 0x7c6a70, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c6a50 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c6a54 | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (const, 0x437a0000, 4), (register, 0x50e0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7c6a54 | 50 |
| expr_101 | ExprNode | None (ram, 0x7c6a70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c6a68 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (const, 0xc37a0000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c6a6c | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c6a70 | 53 |
| expr_107 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000ab, 4), (register, 0x50c0, 4), (regist... | — | — |
| stmt_108 | StmtNode | assignment | 0x7c6a80 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c6a84 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b3, 4) (const, 0x3f800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c6a88 | 56 |
| expr_113 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (const, 0xc513c000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c6a8c | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (const, 0x44684000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c6a90 | 58 |
| expr_117 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c6a94 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c6a94 | 60 |
| expr_121 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c6a98 | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c6a9c | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x43af0000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7c6aa0 | 63 |
| expr_127 | ExprNode | None (ram, 0x7c6ad0, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c6ab0 | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c6ab4 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (const, 0x437a0000, 4), (register, 0x50e0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7c6ab4 | 66 |
| expr_133 | ExprNode | None (ram, 0x7c6ad0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c6ac8 | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (const, 0xc37a0000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c6acc | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c6ad0 | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000b3, 4), (register, 0x50c0, 4), (regist... | — | — |
| stmt_140 | StmtNode | assignment | 0x7c6ae0 | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c6ae4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000bb, 4) (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c6ae8 | 72 |
| expr_145 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (const, 0xc5250000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c6aec | 73 |
| expr_147 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (const, 0x44814000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c6af0 | 74 |
| expr_149 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c6af4 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c6af4 | 76 |
| expr_153 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c6af8 | 77 |
| expr_155 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c6afc | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x43af0000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7c6b00 | 79 |
| expr_159 | ExprNode | None (ram, 0x7c6b30, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c6b10 | 80 |
| expr_161 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c6b14 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (const, 0x437a0000, 4), (register, 0x50e0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7c6b14 | 82 |
| expr_165 | ExprNode | None (ram, 0x7c6b30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c6b28 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (const, 0xc37a0000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c6b2c | 84 |
| expr_169 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c6b30 | 85 |
| expr_171 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000bb, 4), (register, 0x50c0, 4), (regist... | — | — |
| stmt_172 | StmtNode | assignment | 0x7c6b48 | 86 |
| expr_173 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (const, 0x44e7c000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c6b4c | 87 |
| expr_175 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (const, 0xc5144000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c6b50 | 88 |
| expr_177 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c6b54 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c6b54 | 90 |
| expr_181 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c6b58 | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c6b5c | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x43e10000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c6b60 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c6b64 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c3, 4) (const, 0x3f800000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7c6b68 | 95 |
| expr_191 | ExprNode | None (ram, 0x7c6b90, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c6b70 | 96 |
| expr_193 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c6b74 | 97 |
| expr_195 | ExprNode | (unique, 0x2b00, 1) (const, 0x43af0000, 4), (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7c6b74 | 98 |
| expr_197 | ExprNode | None (ram, 0x7c6b90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c6b88 | 99 |
| expr_199 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (const, 0xc3af0000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c6b8c | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c6b90 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000c3, 4), (register, 0x50c0, 4), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x7c6ba0 | 102 |
| expr_205 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (const, 0xc2d40000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c6ba4 | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (const, 0x44cc2000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c6ba8 | 104 |
| expr_209 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c6bac | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c6bac | 106 |
| expr_213 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c6bb0 | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c6bb4 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x43af0000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c6bb8 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7c6bbc | 110 |
| expr_221 | ExprNode | None (ram, 0x7c6bec, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c6bcc | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c6bd0 | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (const, 0x437a0000, 4), (register, 0x50e0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7c6bd0 | 113 |
| expr_227 | ExprNode | None (ram, 0x7c6bec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c6be4 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (const, 0xc37a0000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c6be8 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42c80000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c6bec | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x7c6bec | 117 |
| expr_235 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c6c2c | 118 |
| expr_237 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c6c2c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_240 | StmtNode | assignment | 0x7c6c3c | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c6c4c | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c6c5c | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c6c5c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 4) (ram, 0xcd75fe, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c6c5c | 124 |
| expr_249 | ExprNode | (register, 0x4058, 4) (ram, 0xcd75f8, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c6c68 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (ram, 0xe21728, 4), (const, 0x3f000000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c6c68 | 126 |
| expr_253 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_254 | StmtNode | load | 0x7c6c6c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005e8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7c6c6c | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c6c6c | 129 |
| expr_259 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c6c6c | 130 |
| expr_261 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100001e8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7c6c6c | 131 |
| expr_263 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c6c6c | 132 |
| expr_265 | ExprNode | (unique, 0x10000488, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c6c6c | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b0, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c6c6c | 134 |
| expr_269 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c6c70 | 135 |
| expr_271 | ExprNode | (unique, 0x100006e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c6c70 | 136 |
| expr_273 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c6c70 | 137 |
| expr_275 | ExprNode | (unique, 0x100006f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c6c70 | 138 |
| expr_277 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100006f0, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c6c70 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_280 | StmtNode | load | 0x7c6c70 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100006e8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7c6c70 | 141 |
| expr_283 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100006f8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c6c74 | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4060, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c6c74 | 143 |
| expr_287 | ExprNode | (register, 0x4060, 4) (ram, 0xcd7600, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c6c74 | 144 |
| expr_289 | ExprNode | (register, 0x4068, 4) (ram, 0xcd75fa, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c6c78 | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c6c78 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (ram, 0xcd75fc, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c6c78 | 147 |
| expr_295 | ExprNode | (register, 0x4058, 4) (ram, 0xcd7602, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c6c7c | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c6c7c | 149 |
| expr_299 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c6c80 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c6c84 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x42200000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c6c84 | 152 |
| expr_305 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c6c88 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (unique, 0x23d00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c6c8c | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (unique, 0x23d00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c6c90 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c6c94 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c6c98 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c6ca0 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c6ca4 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c6cac | 160 |
| expr_321 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c6cb0 | 161 |
| expr_323 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c6cb8 | 162 |
| expr_325 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c6cc4 | 163 |
| expr_327 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c6cc4 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (unique, 0x10000764, 4), (const, 0x3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c6cc4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000764, 4) (unique, 0x23d00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c6cc8 | 166 |
| expr_333 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c6cd0 | 167 |
| expr_335 | ExprNode | (unique, 0x9400, 4) (unique, 0x50c00, 4), (const, 0xff, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c6cd0 | 168 |
| expr_337 | ExprNode | (unique, 0x22400, 4) (register, 0x4048, 4), (unique, 0x9400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c6cd4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x7c6cd8 | 170 |
| expr_341 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000768, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c6cd8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4040, 8), (const, 0x3cf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c6cd8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c6cd8 | 173 |
| expr_347 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3cf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c6cd8 | 174 |
| expr_349 | ExprNode | (ram, 0xcd75f8, 2) (ram, 0xcd75f8, 2), (const, 0x3cf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c6cd8 | 175 |
| expr_351 | ExprNode | (ram, 0xcd75fa, 2) (ram, 0xcd75fa, 2), (const, 0x3cf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c6cd8 | 176 |
| expr_353 | ExprNode | (ram, 0xcd75fc, 2) (ram, 0xcd75fc, 2), (const, 0x3cf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c6cd8 | 177 |
| expr_355 | ExprNode | (ram, 0xcd75fe, 2) (ram, 0xcd75fe, 2), (const, 0x3cf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c6cd8 | 178 |
| expr_357 | ExprNode | (ram, 0xcd7600, 2) (ram, 0xcd7600, 2), (const, 0x3cf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c6cd8 | 179 |
| expr_359 | ExprNode | (ram, 0xcd7602, 2) (ram, 0xcd7602, 2), (const, 0x3cf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c6cd8 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x3cf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c6cd8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3cf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c6cd8 | 182 |
| expr_365 | ExprNode | (ram, 0xdc6a38, 8) (ram, 0xdc6a38, 8), (const, 0x3cf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c6cd8 | 183 |
| expr_367 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x3cf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c6cd8 | 184 |
| expr_369 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x3cf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c6cd8 | 185 |
| expr_371 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x3cf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c6cd8 | 186 |
| expr_373 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x3cf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c6cd8 | 187 |
| expr_375 | ExprNode | (ram, 0xdfe714, 8) (ram, 0xdfe714, 8), (const, 0x3cf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c6cd8 | 188 |
| expr_377 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x3cf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c6cd8 | 189 |
| expr_379 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x3cf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c6cd8 | 190 |
| expr_381 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x3cf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c6cd8 | 191 |
| expr_383 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x3cf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c6cd8 | 192 |
| expr_385 | ExprNode | (ram, 0xdfe738, 8) (ram, 0xdfe738, 8), (const, 0x3cf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c6cd8 | 193 |
| expr_387 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x3cf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c6cd8 | 194 |
| expr_389 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x3cf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c6cd8 | 195 |
| expr_391 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x3cf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c6cd8 | 196 |
| expr_393 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x3cf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c6cd8 | 197 |
| expr_395 | ExprNode | (ram, 0xdfe75c, 8) (ram, 0xdfe75c, 8), (const, 0x3cf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c6cd8 | 198 |
| expr_397 | ExprNode | (ram, 0xdfe764, 4) (ram, 0xdfe764, 4), (const, 0x3cf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c6cd8 | 199 |
| expr_399 | ExprNode | (ram, 0xdfe768, 4) (ram, 0xdfe768, 4), (const, 0x3cf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c6cd8 | 200 |
| expr_401 | ExprNode | (ram, 0xdfe76c, 4) (ram, 0xdfe76c, 4), (const, 0x3cf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c6cd8 | 201 |
| expr_403 | ExprNode | (ram, 0xdfe77c, 4) (ram, 0xdfe77c, 4), (const, 0x3cf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c6cd8 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe780, 8) (ram, 0xdfe780, 8), (const, 0x3cf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c6cd8 | 203 |
| expr_407 | ExprNode | (ram, 0xe1e6f8, 8) (ram, 0xe1e6f8, 8), (const, 0x3cf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c6cd8 | 204 |
| expr_409 | ExprNode | (ram, 0xe1e700, 4) (ram, 0xe1e700, 4), (const, 0x3cf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c6cd8 | 205 |
| expr_411 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x3cf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c6cd8 | 206 |
| expr_413 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x3cf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c6cd8 | 207 |
| expr_415 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x3cf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c6cd8 | 208 |
| expr_417 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x3cf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c6cd8 | 209 |
| expr_419 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x3cf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c6cd8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000768, 8) (register, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c6d00 | 211 |
| expr_423 | ExprNode | (ram, 0xe1e6fc, 4) (ram, 0xe1e6fe, 2), (ram, 0xe1e6fc, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c6d00 | 212 |
| expr_425 | ExprNode | (ram, 0xe1e6fa, 6) (ram, 0xe1e6fc, 4), (ram, 0xe1e6fa, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c6d00 | 213 |
| expr_427 | ExprNode | (ram, 0xe1e6f8, 8) (ram, 0xe1e6fa, 6), (ram, 0xe1e6f8, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c6d00 | 214 |
| expr_429 | ExprNode | (ram, 0xe1e6f8, 2) (const, 0x2, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c6d00 | 215 |
| expr_431 | ExprNode | (ram, 0xe1e6fa, 2) (const, 0x1, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c6d00 | 216 |
| expr_433 | ExprNode | (ram, 0xe1e6fc, 2) (const, 0x0, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c6d00 | 217 |
| expr_435 | ExprNode | (ram, 0xe1e6fe, 2) (const, 0x2, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c6d08 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c6d08 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c6d08 | 220 |
| expr_441 | ExprNode | (unique, 0x10000700, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c6d08 | 221 |
| expr_443 | ExprNode | (unique, 0x10000704, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c6d1c | 222 |
| expr_445 | ExprNode | (ram, 0xe1e700, 4) (ram, 0xe1e702, 2), (ram, 0xe1e700, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c6d1c | 223 |
| expr_447 | ExprNode | (ram, 0xe1e700, 2) (const, 0x3, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c6d1c | 224 |
| expr_449 | ExprNode | (ram, 0xe1e702, 2) (const, 0x1, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c6d2c | 225 |
| expr_451 | ExprNode | (ram, 0xdfe714, 8) (ram, 0xdfe718, 4), (ram, 0xdfe714, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c6d2c | 226 |
| expr_453 | ExprNode | (ram, 0xdfe714, 4) (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c6d2c | 227 |
| expr_455 | ExprNode | (ram, 0xdfe718, 4) (const, 0x3f800000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c6d30 | 228 |
| expr_457 | ExprNode | (ram, 0xdfe738, 8) (ram, 0xdfe73c, 4), (ram, 0xdfe738, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c6d30 | 229 |
| expr_459 | ExprNode | (ram, 0xdfe738, 4) (const, 0x3f800000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c6d30 | 230 |
| expr_461 | ExprNode | (ram, 0xdfe73c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c6d40 | 231 |
| expr_463 | ExprNode | (unique, 0x81900, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c6d40 | 232 |
| expr_465 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c6d44 | 233 |
| expr_467 | ExprNode | (ram, 0xe206f8, 4) (const, 0x6, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c6d54 | 234 |
| expr_469 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x81f00, 4), (const, 0x8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c6d58 | 235 |
| expr_471 | ExprNode | (unique, 0x2a200, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c6d60 | 236 |
| expr_473 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c696c | (register, 0x4040, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4040, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 1 | 0x7c6980 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7c6980 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 3 | 0x7c6980 | (unique, 0x10000390, 8) = ptradd((unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001f8, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7c6980 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c6980 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000398, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7c6988 | (unique, 0x2b00, 1) = float_less((const, 0xbd4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xbd4ccccd, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7c6988 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c7000, 1) |  | (ram, 0x7c7000, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x7c69a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe800000, 4) | inferred |
| 9 | 0x7c69ac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7c69bc | (register, 0x5040, 4) = float_sub((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x7c69c0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x40554fdf, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40554fdf, 4) | inferred |
| 12 | 0x7c69c4 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (ram, 0xe21704, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (ram, 0xe21704, 4) | inferred |
| 13 | 0x7c69c4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 14 | 0x7c69d4 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (ram, 0xe21708, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (ram, 0xe21708, 4) | inferred |
| 15 | 0x7c69d4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 16 | 0x7c69dc | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (ram, 0xe21728, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (ram, 0xe21728, 4) | inferred |
| 17 | 0x7c69dc | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 18 | 0x7c69e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x7c69e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c7000, 1) |  | (ram, 0x7c7000, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x7c6a00 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 21 | 0x7c6a00 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7c6a00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7c6a08 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 24 | 0x7c6a0c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7c6a10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7c6a10 | (unique, 0x3b500, 8) = phi((unique, 0x10000708, 8), (unique, 0x10000710, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000708, 8), (unique, 0x10000710, 8) | inferred |
| 27 | 0x7c6a10 | (unique, 0x10000708, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000708, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x7c6a10 | (unique, 0x10000710, 8) = copy((unique, 0x1000075c, 8)) | (unique, 0x10000710, 8) | (unique, 0x1000075c, 8) | inferred |
| 29 | 0x7c6a10 | (unique, 0x1000075c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000075c, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x7c6a14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006b0, 8) | exact |
| 31 | 0x7c6a14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x7c6a14 | (unique, 0x10000470, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7c6a14 | (unique, 0x10000478, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7c6a14 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7c6a14 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7c6a14 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7c6a14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7c6a20 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (const, 0xc45ac000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (const, 0xc45ac000, 4) | inferred |
| 39 | 0x7c6a24 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0xc418c000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xc418c000, 4) | inferred |
| 40 | 0x7c6a28 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 41 | 0x7c6a2c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x7c6a2c | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x7c6a30 | (register, 0x50e0, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4) | inferred |
| 44 | 0x7c6a34 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 45 | 0x7c6a38 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x43af0000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x43af0000, 4) | inferred |
| 46 | 0x7c6a3c | (unique, 0x100000ab, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x100000ab, 4) | (const, 0x3f800000, 4) | inferred |
| 47 | 0x7c6a40 | if ((register, 0x100, 1)) goto (ram, 0x7c6a70, 1) |  | (ram, 0x7c6a70, 1), (register, 0x100, 1) | inferred |
| 48 | 0x7c6a50 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x7c6a54 | (unique, 0x2b00, 1) = float_less((const, 0x437a0000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x437a0000, 4), (register, 0x50e0, 4) | inferred |
| 50 | 0x7c6a54 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c6a70, 1) |  | (ram, 0x7c6a70, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x7c6a68 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (const, 0xc37a0000, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (const, 0xc37a0000, 4) | inferred |
| 52 | 0x7c6a6c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x42c80000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x42c80000, 4) | inferred |
| 53 | 0x7c6a70 | (register, 0x50c0, 4) = phi((unique, 0x100000ab, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000ab, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 54 | 0x7c6a80 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x7c6a84 | (unique, 0x100000b3, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x100000b3, 4) | (const, 0x3f800000, 4) | inferred |
| 56 | 0x7c6a88 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (const, 0xc513c000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (const, 0xc513c000, 4) | inferred |
| 57 | 0x7c6a8c | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (const, 0x44684000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0x44684000, 4) | inferred |
| 58 | 0x7c6a90 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 59 | 0x7c6a94 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 60 | 0x7c6a94 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x7c6a98 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 62 | 0x7c6a9c | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x43af0000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x43af0000, 4) | inferred |
| 63 | 0x7c6aa0 | if ((register, 0x100, 1)) goto (ram, 0x7c6ad0, 1) |  | (ram, 0x7c6ad0, 1), (register, 0x100, 1) | inferred |
| 64 | 0x7c6ab0 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x7c6ab4 | (unique, 0x2b00, 1) = float_less((const, 0x437a0000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x437a0000, 4), (register, 0x50e0, 4) | inferred |
| 66 | 0x7c6ab4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c6ad0, 1) |  | (ram, 0x7c6ad0, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x7c6ac8 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (const, 0xc37a0000, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (const, 0xc37a0000, 4) | inferred |
| 68 | 0x7c6acc | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x42c80000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x42c80000, 4) | inferred |
| 69 | 0x7c6ad0 | (register, 0x50c0, 4) = phi((unique, 0x100000b3, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000b3, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 70 | 0x7c6ae0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 71 | 0x7c6ae4 | (unique, 0x100000bb, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x100000bb, 4) | (const, 0x3f800000, 4) | inferred |
| 72 | 0x7c6ae8 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (const, 0xc5250000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (const, 0xc5250000, 4) | inferred |
| 73 | 0x7c6aec | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (const, 0x44814000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0x44814000, 4) | inferred |
| 74 | 0x7c6af0 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 75 | 0x7c6af4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 76 | 0x7c6af4 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x7c6af8 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 78 | 0x7c6afc | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x43af0000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x43af0000, 4) | inferred |
| 79 | 0x7c6b00 | if ((register, 0x100, 1)) goto (ram, 0x7c6b30, 1) |  | (ram, 0x7c6b30, 1), (register, 0x100, 1) | inferred |
| 80 | 0x7c6b10 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x7c6b14 | (unique, 0x2b00, 1) = float_less((const, 0x437a0000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x437a0000, 4), (register, 0x50e0, 4) | inferred |
| 82 | 0x7c6b14 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c6b30, 1) |  | (ram, 0x7c6b30, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x7c6b28 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (const, 0xc37a0000, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (const, 0xc37a0000, 4) | inferred |
| 84 | 0x7c6b2c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x42c80000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x42c80000, 4) | inferred |
| 85 | 0x7c6b30 | (register, 0x50c0, 4) = phi((unique, 0x100000bb, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000bb, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 86 | 0x7c6b48 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (const, 0x44e7c000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (const, 0x44e7c000, 4) | inferred |
| 87 | 0x7c6b4c | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (const, 0xc5144000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0xc5144000, 4) | inferred |
| 88 | 0x7c6b50 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 89 | 0x7c6b54 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 90 | 0x7c6b54 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x7c6b58 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 92 | 0x7c6b5c | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x43e10000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x43e10000, 4) | inferred |
| 93 | 0x7c6b60 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 94 | 0x7c6b64 | (unique, 0x100000c3, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x100000c3, 4) | (const, 0x3f800000, 4) | inferred |
| 95 | 0x7c6b68 | if ((register, 0x100, 1)) goto (ram, 0x7c6b90, 1) |  | (ram, 0x7c6b90, 1), (register, 0x100, 1) | inferred |
| 96 | 0x7c6b70 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x7c6b74 | (unique, 0x2b00, 1) = float_less((const, 0x43af0000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x43af0000, 4), (register, 0x50e0, 4) | inferred |
| 98 | 0x7c6b74 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c6b90, 1) |  | (ram, 0x7c6b90, 1), (unique, 0x2b00, 1) | inferred |
| 99 | 0x7c6b88 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (const, 0xc3af0000, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (const, 0xc3af0000, 4) | inferred |
| 100 | 0x7c6b8c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x42c80000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x42c80000, 4) | inferred |
| 101 | 0x7c6b90 | (register, 0x50c0, 4) = phi((unique, 0x100000c3, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000c3, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 102 | 0x7c6ba0 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (const, 0xc2d40000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (const, 0xc2d40000, 4) | inferred |
| 103 | 0x7c6ba4 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (const, 0x44cc2000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0x44cc2000, 4) | inferred |
| 104 | 0x7c6ba8 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 105 | 0x7c6bac | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 106 | 0x7c6bac | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x7c6bb0 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 108 | 0x7c6bb4 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x43af0000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x43af0000, 4) | inferred |
| 109 | 0x7c6bb8 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 110 | 0x7c6bbc | if ((register, 0x100, 1)) goto (ram, 0x7c6bec, 1) |  | (ram, 0x7c6bec, 1), (register, 0x100, 1) | inferred |
| 111 | 0x7c6bcc | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x7c6bd0 | (unique, 0x2b00, 1) = float_less((const, 0x437a0000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x437a0000, 4), (register, 0x50e0, 4) | inferred |
| 113 | 0x7c6bd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c6bec, 1) |  | (ram, 0x7c6bec, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x7c6be4 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (const, 0xc37a0000, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (const, 0xc37a0000, 4) | inferred |
| 115 | 0x7c6be8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 116 | 0x7c6bec | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x7c6bec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 118 | 0x7c6c2c | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 119 | 0x7c6c2c | (register, 0x4040, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100001e0, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 120 | 0x7c6c3c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x7c6c4c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 122 | 0x7c6c5c | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 123 | 0x7c6c5c | (register, 0x4048, 4) = int_zext((ram, 0xcd75fe, 2)) | (register, 0x4048, 4) | (ram, 0xcd75fe, 2) | inferred |
| 124 | 0x7c6c5c | (register, 0x4058, 4) = int_zext((ram, 0xcd75f8, 2)) | (register, 0x4058, 4) | (ram, 0xcd75f8, 2) | inferred |
| 125 | 0x7c6c68 | (unique, 0x176400, 4) = float_mult((ram, 0xe21728, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (ram, 0xe21728, 4), (const, 0x3f000000, 4) | inferred |
| 126 | 0x7c6c68 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 127 | 0x7c6c6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005e8, 8) | exact |
| 128 | 0x7c6c6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x7c6c6c | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 130 | 0x7c6c6c | (unique, 0x100003a8, 8) = ptradd((unique, 0x100001e8, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100001e8, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 131 | 0x7c6c6c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7c6c6c | (unique, 0x10000488, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7c6c6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b0, 8), (const, 0x4, 8) | inferred |
| 134 | 0x7c6c6c | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7c6c70 | (unique, 0x100006e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7c6c70 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7c6c70 | (unique, 0x100006f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7c6c70 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x4, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7c6c70 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 140 | 0x7c6c70 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100006e8, 8) | exact |
| 141 | 0x7c6c70 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100006f8, 8) | exact |
| 142 | 0x7c6c74 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | exact |
| 143 | 0x7c6c74 | (register, 0x4060, 4) = int_zext((ram, 0xcd7600, 2)) | (register, 0x4060, 4) | (ram, 0xcd7600, 2) | inferred |
| 144 | 0x7c6c74 | (register, 0x4068, 4) = int_zext((ram, 0xcd75fa, 2)) | (register, 0x4068, 4) | (ram, 0xcd75fa, 2) | inferred |
| 145 | 0x7c6c78 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | exact |
| 146 | 0x7c6c78 | (register, 0x4050, 4) = int_zext((ram, 0xcd75fc, 2)) | (register, 0x4050, 4) | (ram, 0xcd75fc, 2) | inferred |
| 147 | 0x7c6c78 | (register, 0x4058, 4) = int_zext((ram, 0xcd7602, 2)) | (register, 0x4058, 4) | (ram, 0xcd7602, 2) | inferred |
| 148 | 0x7c6c7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 149 | 0x7c6c7c | (register, 0x5120, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x7c6c80 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 151 | 0x7c6c84 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x42200000, 4) | inferred |
| 152 | 0x7c6c84 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x7c6c88 | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 154 | 0x7c6c8c | (register, 0x5040, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 4) | (unique, 0x23d00, 4) | inferred |
| 155 | 0x7c6c90 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x7c6c94 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x7c6c98 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x7c6ca0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 159 | 0x7c6ca4 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 160 | 0x7c6cac | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 161 | 0x7c6cb0 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | exact |
| 162 | 0x7c6cb8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 163 | 0x7c6cc4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 164 | 0x7c6cc4 | (register, 0x4048, 4) = int_div((unique, 0x10000764, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x10000764, 4), (const, 0x3, 4) | inferred |
| 165 | 0x7c6cc4 | (unique, 0x10000764, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000764, 4) | (unique, 0x23d00, 4) | inferred |
| 166 | 0x7c6cc8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 167 | 0x7c6cd0 | (unique, 0x9400, 4) = int_and((unique, 0x50c00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x50c00, 4), (const, 0xff, 4) | inferred |
| 168 | 0x7c6cd0 | (unique, 0x22400, 4) = (register, 0x4048, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (register, 0x4048, 4), (unique, 0x9400, 4) | exact |
| 169 | 0x7c6cd4 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x7c6cd8 | (ram, 0x32b8a0, 8)((unique, 0x10000768, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000768, 8) | inferred |
| 171 | 0x7c6cd8 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x3cf, 4) | inferred |
| 172 | 0x7c6cd8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4) | inferred |
| 173 | 0x7c6cd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3cf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3cf, 4) | inferred |
| 174 | 0x7c6cd8 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x3cf, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x3cf, 4) | inferred |
| 175 | 0x7c6cd8 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x3cf, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x3cf, 4) | inferred |
| 176 | 0x7c6cd8 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x3cf, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x3cf, 4) | inferred |
| 177 | 0x7c6cd8 | (ram, 0xcd75fe, 2) = indirect((ram, 0xcd75fe, 2), (const, 0x3cf, 4)) | (ram, 0xcd75fe, 2) | (ram, 0xcd75fe, 2), (const, 0x3cf, 4) | inferred |
| 178 | 0x7c6cd8 | (ram, 0xcd7600, 2) = indirect((ram, 0xcd7600, 2), (const, 0x3cf, 4)) | (ram, 0xcd7600, 2) | (ram, 0xcd7600, 2), (const, 0x3cf, 4) | inferred |
| 179 | 0x7c6cd8 | (ram, 0xcd7602, 2) = indirect((ram, 0xcd7602, 2), (const, 0x3cf, 4)) | (ram, 0xcd7602, 2) | (ram, 0xcd7602, 2), (const, 0x3cf, 4) | inferred |
| 180 | 0x7c6cd8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x3cf, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x3cf, 4) | inferred |
| 181 | 0x7c6cd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cf, 4) | inferred |
| 182 | 0x7c6cd8 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x3cf, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x3cf, 4) | inferred |
| 183 | 0x7c6cd8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x3cf, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x3cf, 4) | inferred |
| 184 | 0x7c6cd8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x3cf, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x3cf, 4) | inferred |
| 185 | 0x7c6cd8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x3cf, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x3cf, 4) | inferred |
| 186 | 0x7c6cd8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x3cf, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x3cf, 4) | inferred |
| 187 | 0x7c6cd8 | (ram, 0xdfe714, 8) = indirect((ram, 0xdfe714, 8), (const, 0x3cf, 4)) | (ram, 0xdfe714, 8) | (ram, 0xdfe714, 8), (const, 0x3cf, 4) | inferred |
| 188 | 0x7c6cd8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x3cf, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x3cf, 4) | inferred |
| 189 | 0x7c6cd8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x3cf, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x3cf, 4) | inferred |
| 190 | 0x7c6cd8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x3cf, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x3cf, 4) | inferred |
| 191 | 0x7c6cd8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x3cf, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x3cf, 4) | inferred |
| 192 | 0x7c6cd8 | (ram, 0xdfe738, 8) = indirect((ram, 0xdfe738, 8), (const, 0x3cf, 4)) | (ram, 0xdfe738, 8) | (ram, 0xdfe738, 8), (const, 0x3cf, 4) | inferred |
| 193 | 0x7c6cd8 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x3cf, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x3cf, 4) | inferred |
| 194 | 0x7c6cd8 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x3cf, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x3cf, 4) | inferred |
| 195 | 0x7c6cd8 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x3cf, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x3cf, 4) | inferred |
| 196 | 0x7c6cd8 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x3cf, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x3cf, 4) | inferred |
| 197 | 0x7c6cd8 | (ram, 0xdfe75c, 8) = indirect((ram, 0xdfe75c, 8), (const, 0x3cf, 4)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe75c, 8), (const, 0x3cf, 4) | inferred |
| 198 | 0x7c6cd8 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x3cf, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x3cf, 4) | inferred |
| 199 | 0x7c6cd8 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x3cf, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x3cf, 4) | inferred |
| 200 | 0x7c6cd8 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x3cf, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x3cf, 4) | inferred |
| 201 | 0x7c6cd8 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x3cf, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x3cf, 4) | inferred |
| 202 | 0x7c6cd8 | (ram, 0xdfe780, 8) = indirect((ram, 0xdfe780, 8), (const, 0x3cf, 4)) | (ram, 0xdfe780, 8) | (ram, 0xdfe780, 8), (const, 0x3cf, 4) | inferred |
| 203 | 0x7c6cd8 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x3cf, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x3cf, 4) | inferred |
| 204 | 0x7c6cd8 | (ram, 0xe1e700, 4) = indirect((ram, 0xe1e700, 4), (const, 0x3cf, 4)) | (ram, 0xe1e700, 4) | (ram, 0xe1e700, 4), (const, 0x3cf, 4) | inferred |
| 205 | 0x7c6cd8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3cf, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3cf, 4) | inferred |
| 206 | 0x7c6cd8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3cf, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3cf, 4) | inferred |
| 207 | 0x7c6cd8 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x3cf, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x3cf, 4) | inferred |
| 208 | 0x7c6cd8 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x3cf, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x3cf, 4) | inferred |
| 209 | 0x7c6cd8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3cf, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3cf, 4) | inferred |
| 210 | 0x7c6cd8 | (unique, 0x10000768, 8) = cast((register, 0x8, 8)) | (unique, 0x10000768, 8) | (register, 0x8, 8) | inferred |
| 211 | 0x7c6d00 | (ram, 0xe1e6fc, 4) = piece((ram, 0xe1e6fe, 2), (ram, 0xe1e6fc, 2)) | (ram, 0xe1e6fc, 4) | (ram, 0xe1e6fe, 2), (ram, 0xe1e6fc, 2) | inferred |
| 212 | 0x7c6d00 | (ram, 0xe1e6fa, 6) = piece((ram, 0xe1e6fc, 4), (ram, 0xe1e6fa, 2)) | (ram, 0xe1e6fa, 6) | (ram, 0xe1e6fc, 4), (ram, 0xe1e6fa, 2) | inferred |
| 213 | 0x7c6d00 | (ram, 0xe1e6f8, 8) = piece((ram, 0xe1e6fa, 6), (ram, 0xe1e6f8, 2)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6fa, 6), (ram, 0xe1e6f8, 2) | inferred |
| 214 | 0x7c6d00 | (ram, 0xe1e6f8, 2) = copy((const, 0x2, 2)) | (ram, 0xe1e6f8, 2) | (const, 0x2, 2) | inferred |
| 215 | 0x7c6d00 | (ram, 0xe1e6fa, 2) = copy((const, 0x1, 2)) | (ram, 0xe1e6fa, 2) | (const, 0x1, 2) | inferred |
| 216 | 0x7c6d00 | (ram, 0xe1e6fc, 2) = copy((const, 0x0, 2)) | (ram, 0xe1e6fc, 2) | (const, 0x0, 2) | inferred |
| 217 | 0x7c6d00 | (ram, 0xe1e6fe, 2) = copy((const, 0x2, 2)) | (ram, 0xe1e6fe, 2) | (const, 0x2, 2) | inferred |
| 218 | 0x7c6d08 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7c6d08 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 220 | 0x7c6d08 | (unique, 0x10000700, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x10000700, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 221 | 0x7c6d08 | (unique, 0x10000704, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000704, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 222 | 0x7c6d1c | (ram, 0xe1e700, 4) = piece((ram, 0xe1e702, 2), (ram, 0xe1e700, 2)) | (ram, 0xe1e700, 4) | (ram, 0xe1e702, 2), (ram, 0xe1e700, 2) | inferred |
| 223 | 0x7c6d1c | (ram, 0xe1e700, 2) = copy((const, 0x3, 2)) | (ram, 0xe1e700, 2) | (const, 0x3, 2) | inferred |
| 224 | 0x7c6d1c | (ram, 0xe1e702, 2) = copy((const, 0x1, 2)) | (ram, 0xe1e702, 2) | (const, 0x1, 2) | inferred |
| 225 | 0x7c6d2c | (ram, 0xdfe714, 8) = piece((ram, 0xdfe718, 4), (ram, 0xdfe714, 4)) | (ram, 0xdfe714, 8) | (ram, 0xdfe718, 4), (ram, 0xdfe714, 4) | inferred |
| 226 | 0x7c6d2c | (ram, 0xdfe714, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe714, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x7c6d2c | (ram, 0xdfe718, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdfe718, 4) | (const, 0x3f800000, 4) | inferred |
| 228 | 0x7c6d30 | (ram, 0xdfe738, 8) = piece((ram, 0xdfe73c, 4), (ram, 0xdfe738, 4)) | (ram, 0xdfe738, 8) | (ram, 0xdfe73c, 4), (ram, 0xdfe738, 4) | inferred |
| 229 | 0x7c6d30 | (ram, 0xdfe738, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdfe738, 4) | (const, 0x3f800000, 4) | inferred |
| 230 | 0x7c6d30 | (ram, 0xdfe73c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdfe73c, 4) | (const, 0x3f800000, 4) | inferred |
| 231 | 0x7c6d40 | (unique, 0x81900, 4) = int_right((unique, 0x22400, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | inferred |
| 232 | 0x7c6d40 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 233 | 0x7c6d44 | (ram, 0xe206f8, 4) = copy((const, 0x6, 4)) | (ram, 0xe206f8, 4) | (const, 0x6, 4) | inferred |
| 234 | 0x7c6d54 | (unique, 0x4fd00, 4) = int_left((unique, 0x81f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x81f00, 4), (const, 0x8, 4) | inferred |
| 235 | 0x7c6d58 | (unique, 0x2a200, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x2a200, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 236 | 0x7c6d60 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41f00000, 4) | inferred |
| 237 | 0x7c6d64 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff50, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41f00000, 4) | inferred |
| 238 | 0x7c6d68 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x7c6d6c | (register, 0x5080, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x7c6d74 | (unique, 0x28200, 4) = int_left((unique, 0x81f00, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x81f00, 4), (const, 0x10, 4) | inferred |
| 241 | 0x7c6d74 | (unique, 0x28700, 4) = int_or((unique, 0x10000178, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000178, 4), (unique, 0x28200, 4) | inferred |
| 242 | 0x7c6d74 | (unique, 0x10000178, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x1000018c, 4)) | (unique, 0x10000178, 4) | (unique, 0x4fd00, 4), (unique, 0x1000018c, 4) | inferred |
| 243 | 0x7c6d74 | (unique, 0x1000018c, 4) = int_and((unique, 0x2a200, 4), (const, 0xff, 4)) | (unique, 0x1000018c, 4) | (unique, 0x2a200, 4), (const, 0xff, 4) | inferred |
| 244 | 0x7c6d80 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4) | inferred |
| 245 | 0x7c6d80 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7c6d84 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4) | inferred |
| 247 | 0x7c6d84 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x7c6d88 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 249 | 0x7c6d8c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 250 | 0x7c6d9c | (register, 0x40d0, 4) = copy((const, 0x5, 4)) | (register, 0x40d0, 4) | (const, 0x5, 4) | inferred |
| 251 | 0x7c6da8 | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 252 | 0x7c6da8 | (unique, 0x23700, 8) = ptradd((unique, 0x100002b8, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 253 | 0x7c6dac | (unique, 0x10000770, 4) = int_or((unique, 0x28700, 4), (const, 0xff000000, 4)) | (unique, 0x10000770, 4) | (unique, 0x28700, 4), (const, 0xff000000, 4) | inferred |
| 254 | 0x7c6dac | (unique, 0x59b00, 4) = cast((unique, 0x10000770, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000770, 4) | inferred |
| 255 | 0x7c6db0 | (register, 0x50a0, 4) = float_sub((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x7c6db4 | (register, 0x50c0, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x7c6db8 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 258 | 0x7c6dbc | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 259 | 0x7c6dc0 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x7c6dc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x7c6dc8 | (ram, 0xe206fc, 4) = copy((const, 0x4, 4)) | (ram, 0xe206fc, 4) | (const, 0x4, 4) | inferred |
| 262 | 0x7c6ddc | (ram, 0xdfe75c, 8) = piece((ram, 0xdfe760, 4), (ram, 0xdfe75c, 4)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe760, 4), (ram, 0xdfe75c, 4) | inferred |
| 263 | 0x7c6ddc | (ram, 0xdfe75c, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe75c, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x7c6ddc | (ram, 0xdfe760, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdfe760, 4) | (const, 0x3f000000, 4) | inferred |
| 265 | 0x7c6de0 | (ram, 0xdfe780, 8) = piece((ram, 0xdfe784, 4), (ram, 0xdfe780, 4)) | (ram, 0xdfe780, 8) | (ram, 0xdfe784, 4), (ram, 0xdfe780, 4) | inferred |
| 266 | 0x7c6de0 | (ram, 0xdfe780, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdfe780, 4) | (const, 0x3f800000, 4) | inferred |
| 267 | 0x7c6de0 | (ram, 0xdfe784, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xdfe784, 4) | (const, 0x3f000000, 4) | inferred |
| 268 | 0x7c6dfc | (unique, 0x10000718, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000718, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x7c6dfc | (unique, 0x10000728, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000728, 8) | (register, 0x40b0, 8) | inferred |
| 270 | 0x7c6dfc | (unique, 0x10000738, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000738, 4) | (ram, 0xcdc558, 4) | inferred |
| 271 | 0x7c6dfc | (unique, 0x1000073c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000073c, 4) | (register, 0x5100, 4) | inferred |
| 272 | 0x7c6dfc | (unique, 0x10000778, 4) = copy((unique, 0x10000774, 4)) | (unique, 0x10000778, 4) | (unique, 0x10000774, 4) | inferred |
| 273 | 0x7c6dfc | (unique, 0x10000744, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000744, 4) | (register, 0x5100, 4) | inferred |
| 274 | 0x7c6dfc | (unique, 0x10000780, 4) = copy((unique, 0x1000077c, 4)) | (unique, 0x10000780, 4) | (unique, 0x1000077c, 4) | inferred |
| 275 | 0x7c6dfc | (unique, 0x1000074c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000074c, 4) | (register, 0x5100, 4) | inferred |
| 276 | 0x7c6dfc | (unique, 0x10000788, 4) = copy((unique, 0x10000784, 4)) | (unique, 0x10000788, 4) | (unique, 0x10000784, 4) | inferred |
| 277 | 0x7c6dfc | (unique, 0x10000754, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000754, 4) | (register, 0x5100, 4) | inferred |
| 278 | 0x7c6dfc | (unique, 0x10000790, 4) = copy((unique, 0x1000078c, 4)) | (unique, 0x10000790, 4) | (unique, 0x1000078c, 4) | inferred |
| 279 | 0x7c6dfc | (unique, 0x10000774, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000774, 4) | (unique, 0x59b00, 4) | inferred |
| 280 | 0x7c6dfc | (unique, 0x10000740, 4) = cast((unique, 0x10000778, 4)) | (unique, 0x10000740, 4) | (unique, 0x10000778, 4) | inferred |
| 281 | 0x7c6dfc | (unique, 0x1000077c, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000077c, 4) | (unique, 0x59b00, 4) | inferred |
| 282 | 0x7c6dfc | (unique, 0x10000748, 4) = cast((unique, 0x10000780, 4)) | (unique, 0x10000748, 4) | (unique, 0x10000780, 4) | inferred |
| 283 | 0x7c6dfc | (unique, 0x10000784, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000784, 4) | (unique, 0x59b00, 4) | inferred |
| 284 | 0x7c6dfc | (unique, 0x10000750, 4) = cast((unique, 0x10000788, 4)) | (unique, 0x10000750, 4) | (unique, 0x10000788, 4) | inferred |
| 285 | 0x7c6dfc | (unique, 0x1000078c, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000078c, 4) | (unique, 0x59b00, 4) | inferred |
| 286 | 0x7c6dfc | (unique, 0x10000758, 4) = cast((unique, 0x10000790, 4)) | (unique, 0x10000758, 4) | (unique, 0x10000790, 4) | inferred |
| 287 | 0x7c6e00 | (register, 0x40a0, 8) = phi((unique, 0x10000718, 8), (unique, 0x10000720, 8)) | (register, 0x40a0, 8) | (unique, 0x10000718, 8), (unique, 0x10000720, 8) | inferred |
| 288 | 0x7c6e00 | (register, 0x40b0, 8) = phi((unique, 0x10000728, 8), (unique, 0x10000730, 8)) | (register, 0x40b0, 8) | (unique, 0x10000728, 8), (unique, 0x10000730, 8) | inferred |
| 289 | 0x7c6e00 | (register, 0x4098, 4) = phi((unique, 0x10000738, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (unique, 0x10000738, 4), (unique, 0x22f00, 4) | inferred |
| 290 | 0x7c6e00 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 291 | 0x7c6e00 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x23700, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x23700, 4) | inferred |
| 292 | 0x7c6e00 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 293 | 0x7c6e00 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 294 | 0x7c6e00 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 295 | 0x7c6e00 | (ram, 0xcd75f8, 2) = phi((ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (ram, 0xcd75f8, 2) | inferred |
| 296 | 0x7c6e00 | (ram, 0xcd75fa, 2) = phi((ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (ram, 0xcd75fa, 2) | inferred |
| 297 | 0x7c6e00 | (ram, 0xcd75fc, 2) = phi((ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (ram, 0xcd75fc, 2) | inferred |
| 298 | 0x7c6e00 | (ram, 0xcd75fe, 2) = phi((ram, 0xcd75fe, 2), (ram, 0xcd75fe, 2)) | (ram, 0xcd75fe, 2) | (ram, 0xcd75fe, 2), (ram, 0xcd75fe, 2) | inferred |
| 299 | 0x7c6e00 | (ram, 0xcd7600, 2) = phi((ram, 0xcd7600, 2), (ram, 0xcd7600, 2)) | (ram, 0xcd7600, 2) | (ram, 0xcd7600, 2), (ram, 0xcd7600, 2) | inferred |
| 300 | 0x7c6e00 | (ram, 0xcd7602, 2) = phi((ram, 0xcd7602, 2), (ram, 0xcd7602, 2)) | (ram, 0xcd7602, 2) | (ram, 0xcd7602, 2), (ram, 0xcd7602, 2) | inferred |
| 301 | 0x7c6e00 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 302 | 0x7c6e00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 303 | 0x7c6e00 | (ram, 0xdc6a38, 8) = phi((ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (ram, 0xdc6a38, 8) | inferred |
| 304 | 0x7c6e00 | (ram, 0xdfe6f8, 4) = phi((register, 0x5060, 4), (ram, 0xdfe6f8, 4)) | (ram, 0xdfe6f8, 4) | (register, 0x5060, 4), (ram, 0xdfe6f8, 4) | inferred |
| 305 | 0x7c6e00 | (ram, 0xdfe6fc, 4) = phi((register, 0x5080, 4), (ram, 0xdfe6fc, 4)) | (ram, 0xdfe6fc, 4) | (register, 0x5080, 4), (ram, 0xdfe6fc, 4) | inferred |
| 306 | 0x7c6e00 | (ram, 0xdfe700, 4) = phi((unique, 0x1000073c, 4), (ram, 0xdfe700, 4)) | (ram, 0xdfe700, 4) | (unique, 0x1000073c, 4), (ram, 0xdfe700, 4) | inferred |
| 307 | 0x7c6e00 | (ram, 0xdfe710, 4) = phi((unique, 0x10000740, 4), (ram, 0xdfe710, 4)) | (ram, 0xdfe710, 4) | (unique, 0x10000740, 4), (ram, 0xdfe710, 4) | inferred |
| 308 | 0x7c6e00 | (ram, 0xdfe714, 8) = phi((ram, 0xdfe714, 8), (ram, 0xdfe714, 8)) | (ram, 0xdfe714, 8) | (ram, 0xdfe714, 8), (ram, 0xdfe714, 8) | inferred |
| 309 | 0x7c6e00 | (ram, 0xdfe71c, 4) = phi((register, 0x50a0, 4), (ram, 0xdfe71c, 4)) | (ram, 0xdfe71c, 4) | (register, 0x50a0, 4), (ram, 0xdfe71c, 4) | inferred |
| 310 | 0x7c6e00 | (ram, 0xdfe720, 4) = phi((register, 0x50c0, 4), (ram, 0xdfe720, 4)) | (ram, 0xdfe720, 4) | (register, 0x50c0, 4), (ram, 0xdfe720, 4) | inferred |
| 311 | 0x7c6e00 | (ram, 0xdfe724, 4) = phi((unique, 0x10000744, 4), (ram, 0xdfe724, 4)) | (ram, 0xdfe724, 4) | (unique, 0x10000744, 4), (ram, 0xdfe724, 4) | inferred |
| 312 | 0x7c6e00 | (ram, 0xdfe734, 4) = phi((unique, 0x10000748, 4), (ram, 0xdfe734, 4)) | (ram, 0xdfe734, 4) | (unique, 0x10000748, 4), (ram, 0xdfe734, 4) | inferred |
| 313 | 0x7c6e00 | (ram, 0xdfe738, 8) = phi((ram, 0xdfe738, 8), (ram, 0xdfe738, 8)) | (ram, 0xdfe738, 8) | (ram, 0xdfe738, 8), (ram, 0xdfe738, 8) | inferred |
| 314 | 0x7c6e00 | (ram, 0xdfe740, 4) = phi((register, 0x5080, 4), (ram, 0xdfe740, 4)) | (ram, 0xdfe740, 4) | (register, 0x5080, 4), (ram, 0xdfe740, 4) | inferred |
| 315 | 0x7c6e00 | (ram, 0xdfe744, 4) = phi((register, 0x5060, 4), (ram, 0xdfe744, 4)) | (ram, 0xdfe744, 4) | (register, 0x5060, 4), (ram, 0xdfe744, 4) | inferred |
| 316 | 0x7c6e00 | (ram, 0xdfe748, 4) = phi((unique, 0x1000074c, 4), (ram, 0xdfe748, 4)) | (ram, 0xdfe748, 4) | (unique, 0x1000074c, 4), (ram, 0xdfe748, 4) | inferred |
| 317 | 0x7c6e00 | (ram, 0xdfe758, 4) = phi((unique, 0x10000750, 4), (ram, 0xdfe758, 4)) | (ram, 0xdfe758, 4) | (unique, 0x10000750, 4), (ram, 0xdfe758, 4) | inferred |
| 318 | 0x7c6e00 | (ram, 0xdfe75c, 8) = phi((ram, 0xdfe75c, 8), (ram, 0xdfe75c, 8)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe75c, 8), (ram, 0xdfe75c, 8) | inferred |
| 319 | 0x7c6e00 | (ram, 0xdfe764, 4) = phi((register, 0x5040, 4), (ram, 0xdfe764, 4)) | (ram, 0xdfe764, 4) | (register, 0x5040, 4), (ram, 0xdfe764, 4) | inferred |
| 320 | 0x7c6e00 | (ram, 0xdfe768, 4) = phi((register, 0x5000, 4), (ram, 0xdfe768, 4)) | (ram, 0xdfe768, 4) | (register, 0x5000, 4), (ram, 0xdfe768, 4) | inferred |
| 321 | 0x7c6e00 | (ram, 0xdfe76c, 4) = phi((unique, 0x10000754, 4), (ram, 0xdfe76c, 4)) | (ram, 0xdfe76c, 4) | (unique, 0x10000754, 4), (ram, 0xdfe76c, 4) | inferred |
| 322 | 0x7c6e00 | (ram, 0xdfe77c, 4) = phi((unique, 0x10000758, 4), (ram, 0xdfe77c, 4)) | (ram, 0xdfe77c, 4) | (unique, 0x10000758, 4), (ram, 0xdfe77c, 4) | inferred |
| 323 | 0x7c6e00 | (ram, 0xdfe780, 8) = phi((ram, 0xdfe780, 8), (ram, 0xdfe780, 8)) | (ram, 0xdfe780, 8) | (ram, 0xdfe780, 8), (ram, 0xdfe780, 8) | inferred |
| 324 | 0x7c6e00 | (ram, 0xe1e6f8, 8) = phi((ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8) | inferred |
| 325 | 0x7c6e00 | (ram, 0xe1e700, 4) = phi((ram, 0xe1e700, 4), (ram, 0xe1e700, 4)) | (ram, 0xe1e700, 4) | (ram, 0xe1e700, 4), (ram, 0xe1e700, 4) | inferred |
| 326 | 0x7c6e00 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 327 | 0x7c6e00 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 328 | 0x7c6e00 | (ram, 0xe21704, 4) = phi((ram, 0xe21704, 4), (ram, 0xe21704, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (ram, 0xe21704, 4) | inferred |
| 329 | 0x7c6e00 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 330 | 0x7c6e00 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 331 | 0x7c6e08 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x3c, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x3c, 4) | exact |
| 332 | 0x7c6e08 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 333 | 0x7c6e10 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x7ff, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x7ff, 4) | inferred |
| 334 | 0x7c6e14 | (register, 0x51e0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x51e0, 4) | (unique, 0x22f00, 4) | inferred |
| 335 | 0x7c6e1c | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 336 | 0x7c6e1c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 337 | 0x7c6e20 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1e, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | exact |
| 338 | 0x7c6e20 | (register, 0x4040, 4) = int_div((register, 0x40a8, 4), (const, 0x14, 4)) | (register, 0x4040, 4) | (register, 0x40a8, 4), (const, 0x14, 4) | inferred |
| 339 | 0x7c6e24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b490fdb, 4) | inferred |
| 340 | 0x7c6e28 | (unique, 0x74f00, 2) = (unique, 0x10000190, 2) - (const, 0x1, 2) | (unique, 0x74f00, 2) | (unique, 0x10000190, 2), (const, 0x1, 2) | exact |
| 341 | 0x7c6e2c | (register, 0x51c0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x51c0, 4) | (unique, 0x22f00, 4) | inferred |
| 342 | 0x7c6e30 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 343 | 0x7c6e30 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4e7, 4) | inferred |
| 344 | 0x7c6e30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4) | inferred |
| 345 | 0x7c6e30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4e7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4e7, 4) | inferred |
| 346 | 0x7c6e30 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x4e7, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x4e7, 4) | inferred |
| 347 | 0x7c6e30 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x4e7, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x4e7, 4) | inferred |
| 348 | 0x7c6e30 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x4e7, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x4e7, 4) | inferred |
| 349 | 0x7c6e30 | (ram, 0xcd75fe, 2) = indirect((ram, 0xcd75fe, 2), (const, 0x4e7, 4)) | (ram, 0xcd75fe, 2) | (ram, 0xcd75fe, 2), (const, 0x4e7, 4) | inferred |
| 350 | 0x7c6e30 | (ram, 0xcd7600, 2) = indirect((ram, 0xcd7600, 2), (const, 0x4e7, 4)) | (ram, 0xcd7600, 2) | (ram, 0xcd7600, 2), (const, 0x4e7, 4) | inferred |
| 351 | 0x7c6e30 | (ram, 0xcd7602, 2) = indirect((ram, 0xcd7602, 2), (const, 0x4e7, 4)) | (ram, 0xcd7602, 2) | (ram, 0xcd7602, 2), (const, 0x4e7, 4) | inferred |
| 352 | 0x7c6e30 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x4e7, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x4e7, 4) | inferred |
| 353 | 0x7c6e30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e7, 4) | inferred |
| 354 | 0x7c6e30 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x4e7, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x4e7, 4) | inferred |
| 355 | 0x7c6e30 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x4e7, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x4e7, 4) | inferred |
| 356 | 0x7c6e30 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x4e7, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x4e7, 4) | inferred |
| 357 | 0x7c6e30 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x4e7, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x4e7, 4) | inferred |
| 358 | 0x7c6e30 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x4e7, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x4e7, 4) | inferred |
| 359 | 0x7c6e30 | (ram, 0xdfe714, 8) = indirect((ram, 0xdfe714, 8), (const, 0x4e7, 4)) | (ram, 0xdfe714, 8) | (ram, 0xdfe714, 8), (const, 0x4e7, 4) | inferred |
| 360 | 0x7c6e30 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x4e7, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x4e7, 4) | inferred |
| 361 | 0x7c6e30 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x4e7, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x4e7, 4) | inferred |
| 362 | 0x7c6e30 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x4e7, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x4e7, 4) | inferred |
| 363 | 0x7c6e30 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x4e7, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x4e7, 4) | inferred |
| 364 | 0x7c6e30 | (ram, 0xdfe738, 8) = indirect((ram, 0xdfe738, 8), (const, 0x4e7, 4)) | (ram, 0xdfe738, 8) | (ram, 0xdfe738, 8), (const, 0x4e7, 4) | inferred |
| 365 | 0x7c6e30 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x4e7, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x4e7, 4) | inferred |
| 366 | 0x7c6e30 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x4e7, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x4e7, 4) | inferred |
| 367 | 0x7c6e30 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x4e7, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x4e7, 4) | inferred |
| 368 | 0x7c6e30 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x4e7, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x4e7, 4) | inferred |
| 369 | 0x7c6e30 | (ram, 0xdfe75c, 8) = indirect((ram, 0xdfe75c, 8), (const, 0x4e7, 4)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe75c, 8), (const, 0x4e7, 4) | inferred |
| 370 | 0x7c6e30 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x4e7, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x4e7, 4) | inferred |
| 371 | 0x7c6e30 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x4e7, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x4e7, 4) | inferred |
| 372 | 0x7c6e30 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x4e7, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x4e7, 4) | inferred |
| 373 | 0x7c6e30 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x4e7, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x4e7, 4) | inferred |
| 374 | 0x7c6e30 | (ram, 0xdfe780, 8) = indirect((ram, 0xdfe780, 8), (const, 0x4e7, 4)) | (ram, 0xdfe780, 8) | (ram, 0xdfe780, 8), (const, 0x4e7, 4) | inferred |
| 375 | 0x7c6e30 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x4e7, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x4e7, 4) | inferred |
| 376 | 0x7c6e30 | (ram, 0xe1e700, 4) = indirect((ram, 0xe1e700, 4), (const, 0x4e7, 4)) | (ram, 0xe1e700, 4) | (ram, 0xe1e700, 4), (const, 0x4e7, 4) | inferred |
| 377 | 0x7c6e30 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4e7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4e7, 4) | inferred |
| 378 | 0x7c6e30 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4e7, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4e7, 4) | inferred |
| 379 | 0x7c6e30 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x4e7, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x4e7, 4) | inferred |
| 380 | 0x7c6e30 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x4e7, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x4e7, 4) | inferred |
| 381 | 0x7c6e30 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x4e7, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x4e7, 4) | inferred |
| 382 | 0x7c6e40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 383 | 0x7c6e40 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x7c6e48 | *((unique, 0xcb00, 8)) = (unique, 0x10000190, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000190, 2) | exact |
| 385 | 0x7c6e48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4fc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4fc, 4) | inferred |
| 386 | 0x7c6e48 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x4fc, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x4fc, 4) | inferred |
| 387 | 0x7c6e48 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x4fc, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x4fc, 4) | inferred |
| 388 | 0x7c6e48 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x4fc, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x4fc, 4) | inferred |
| 389 | 0x7c6e48 | (ram, 0xcd75fe, 2) = indirect((ram, 0xcd75fe, 2), (const, 0x4fc, 4)) | (ram, 0xcd75fe, 2) | (ram, 0xcd75fe, 2), (const, 0x4fc, 4) | inferred |
| 390 | 0x7c6e48 | (ram, 0xcd7600, 2) = indirect((ram, 0xcd7600, 2), (const, 0x4fc, 4)) | (ram, 0xcd7600, 2) | (ram, 0xcd7600, 2), (const, 0x4fc, 4) | inferred |
| 391 | 0x7c6e48 | (ram, 0xcd7602, 2) = indirect((ram, 0xcd7602, 2), (const, 0x4fc, 4)) | (ram, 0xcd7602, 2) | (ram, 0xcd7602, 2), (const, 0x4fc, 4) | inferred |
| 392 | 0x7c6e48 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x4fc, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x4fc, 4) | inferred |
| 393 | 0x7c6e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4fc, 4) | inferred |
| 394 | 0x7c6e48 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x4fc, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x4fc, 4) | inferred |
| 395 | 0x7c6e48 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x4fc, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x4fc, 4) | inferred |
| 396 | 0x7c6e48 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x4fc, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x4fc, 4) | inferred |
| 397 | 0x7c6e48 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x4fc, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x4fc, 4) | inferred |
| 398 | 0x7c6e48 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x4fc, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x4fc, 4) | inferred |
| 399 | 0x7c6e48 | (ram, 0xdfe714, 8) = indirect((ram, 0xdfe714, 8), (const, 0x4fc, 4)) | (ram, 0xdfe714, 8) | (ram, 0xdfe714, 8), (const, 0x4fc, 4) | inferred |
| 400 | 0x7c6e48 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x4fc, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x4fc, 4) | inferred |
| 401 | 0x7c6e48 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x4fc, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x4fc, 4) | inferred |
| 402 | 0x7c6e48 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x4fc, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x4fc, 4) | inferred |
| 403 | 0x7c6e48 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x4fc, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x4fc, 4) | inferred |
| 404 | 0x7c6e48 | (ram, 0xdfe738, 8) = indirect((ram, 0xdfe738, 8), (const, 0x4fc, 4)) | (ram, 0xdfe738, 8) | (ram, 0xdfe738, 8), (const, 0x4fc, 4) | inferred |
| 405 | 0x7c6e48 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x4fc, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x4fc, 4) | inferred |
| 406 | 0x7c6e48 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x4fc, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x4fc, 4) | inferred |
| 407 | 0x7c6e48 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x4fc, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x4fc, 4) | inferred |
| 408 | 0x7c6e48 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x4fc, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x4fc, 4) | inferred |
| 409 | 0x7c6e48 | (ram, 0xdfe75c, 8) = indirect((ram, 0xdfe75c, 8), (const, 0x4fc, 4)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe75c, 8), (const, 0x4fc, 4) | inferred |
| 410 | 0x7c6e48 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x4fc, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x4fc, 4) | inferred |
| 411 | 0x7c6e48 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x4fc, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x4fc, 4) | inferred |
| 412 | 0x7c6e48 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x4fc, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x4fc, 4) | inferred |
| 413 | 0x7c6e48 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x4fc, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x4fc, 4) | inferred |
| 414 | 0x7c6e48 | (ram, 0xdfe780, 8) = indirect((ram, 0xdfe780, 8), (const, 0x4fc, 4)) | (ram, 0xdfe780, 8) | (ram, 0xdfe780, 8), (const, 0x4fc, 4) | inferred |
| 415 | 0x7c6e48 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x4fc, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x4fc, 4) | inferred |
| 416 | 0x7c6e48 | (ram, 0xe1e700, 4) = indirect((ram, 0xe1e700, 4), (const, 0x4fc, 4)) | (ram, 0xe1e700, 4) | (ram, 0xe1e700, 4), (const, 0x4fc, 4) | inferred |
| 417 | 0x7c6e48 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4fc, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4fc, 4) | inferred |
| 418 | 0x7c6e48 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4fc, 4) | inferred |
| 419 | 0x7c6e48 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x4fc, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x4fc, 4) | inferred |
| 420 | 0x7c6e48 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x4fc, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x4fc, 4) | inferred |
| 421 | 0x7c6e48 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x4fc, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x4fc, 4) | inferred |
| 422 | 0x7c6e48 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 423 | 0x7c6e4c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (unique, 0x10000700, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (unique, 0x10000700, 4) | inferred |
| 424 | 0x7c6e4c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 425 | 0x7c6e50 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (unique, 0x10000704, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (unique, 0x10000704, 4) | inferred |
| 426 | 0x7c6e50 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 427 | 0x7c6e54 | (unique, 0x23700, 4) = (register, 0x40d0, 4) + (const, 0x2, 4) | (unique, 0x23700, 4) | (register, 0x40d0, 4), (const, 0x2, 4) | exact |
| 428 | 0x7c6e58 | (unique, 0x74f00, 2) = (unique, 0x10000190, 2) - (const, 0x2, 2) | (unique, 0x74f00, 2) | (unique, 0x10000190, 2), (const, 0x2, 2) | exact |
| 429 | 0x7c6e5c | (unique, 0x74f00, 2) = (unique, 0x10000190, 2) - (const, 0x3, 2) | (unique, 0x74f00, 2) | (unique, 0x10000190, 2), (const, 0x3, 2) | exact |
| 430 | 0x7c6e60 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000704, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x10000704, 4) | inferred |
| 431 | 0x7c6e64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000700, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000700, 4) | inferred |
| 432 | 0x7c6e68 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 433 | 0x7c6e68 | (unique, 0x10000190, 2) = subpiece((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x10000190, 2) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 434 | 0x7c6e68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x518, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x518, 4) | inferred |
| 435 | 0x7c6e68 | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x518, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x518, 4) | inferred |
| 436 | 0x7c6e68 | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x518, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x518, 4) | inferred |
| 437 | 0x7c6e68 | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x518, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x518, 4) | inferred |
| 438 | 0x7c6e68 | (ram, 0xcd75fe, 2) = indirect((ram, 0xcd75fe, 2), (const, 0x518, 4)) | (ram, 0xcd75fe, 2) | (ram, 0xcd75fe, 2), (const, 0x518, 4) | inferred |
| 439 | 0x7c6e68 | (ram, 0xcd7600, 2) = indirect((ram, 0xcd7600, 2), (const, 0x518, 4)) | (ram, 0xcd7600, 2) | (ram, 0xcd7600, 2), (const, 0x518, 4) | inferred |
| 440 | 0x7c6e68 | (ram, 0xcd7602, 2) = indirect((ram, 0xcd7602, 2), (const, 0x518, 4)) | (ram, 0xcd7602, 2) | (ram, 0xcd7602, 2), (const, 0x518, 4) | inferred |
| 441 | 0x7c6e68 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x518, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x518, 4) | inferred |
| 442 | 0x7c6e68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x518, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x518, 4) | inferred |
| 443 | 0x7c6e68 | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x518, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x518, 4) | inferred |
| 444 | 0x7c6e68 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x518, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x518, 4) | inferred |
| 445 | 0x7c6e68 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x518, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x518, 4) | inferred |
| 446 | 0x7c6e68 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x518, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x518, 4) | inferred |
| 447 | 0x7c6e68 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x518, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x518, 4) | inferred |
| 448 | 0x7c6e68 | (ram, 0xdfe714, 8) = indirect((ram, 0xdfe714, 8), (const, 0x518, 4)) | (ram, 0xdfe714, 8) | (ram, 0xdfe714, 8), (const, 0x518, 4) | inferred |
| 449 | 0x7c6e68 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x518, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x518, 4) | inferred |
| 450 | 0x7c6e68 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x518, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x518, 4) | inferred |
| 451 | 0x7c6e68 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x518, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x518, 4) | inferred |
| 452 | 0x7c6e68 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x518, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x518, 4) | inferred |
| 453 | 0x7c6e68 | (ram, 0xdfe738, 8) = indirect((ram, 0xdfe738, 8), (const, 0x518, 4)) | (ram, 0xdfe738, 8) | (ram, 0xdfe738, 8), (const, 0x518, 4) | inferred |
| 454 | 0x7c6e68 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x518, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x518, 4) | inferred |
| 455 | 0x7c6e68 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x518, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x518, 4) | inferred |
| 456 | 0x7c6e68 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x518, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x518, 4) | inferred |
| 457 | 0x7c6e68 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x518, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x518, 4) | inferred |
| 458 | 0x7c6e68 | (ram, 0xdfe75c, 8) = indirect((ram, 0xdfe75c, 8), (const, 0x518, 4)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe75c, 8), (const, 0x518, 4) | inferred |
| 459 | 0x7c6e68 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x518, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x518, 4) | inferred |
| 460 | 0x7c6e68 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x518, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x518, 4) | inferred |
| 461 | 0x7c6e68 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x518, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x518, 4) | inferred |
| 462 | 0x7c6e68 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x518, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x518, 4) | inferred |
| 463 | 0x7c6e68 | (ram, 0xdfe780, 8) = indirect((ram, 0xdfe780, 8), (const, 0x518, 4)) | (ram, 0xdfe780, 8) | (ram, 0xdfe780, 8), (const, 0x518, 4) | inferred |
| 464 | 0x7c6e68 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x518, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x518, 4) | inferred |
| 465 | 0x7c6e68 | (ram, 0xe1e700, 4) = indirect((ram, 0xe1e700, 4), (const, 0x518, 4)) | (ram, 0xe1e700, 4) | (ram, 0xe1e700, 4), (const, 0x518, 4) | inferred |
| 466 | 0x7c6e68 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x518, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x518, 4) | inferred |
| 467 | 0x7c6e68 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x518, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x518, 4) | inferred |
| 468 | 0x7c6e68 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x518, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x518, 4) | inferred |
| 469 | 0x7c6e68 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x518, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x518, 4) | inferred |
| 470 | 0x7c6e68 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x518, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x518, 4) | inferred |
| 471 | 0x7c6e68 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 472 | 0x7c6e6c | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 473 | 0x7c6e6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x51b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x51b, 4) | inferred |
| 474 | 0x7c6e6c | (ram, 0xcd75f8, 2) = indirect((ram, 0xcd75f8, 2), (const, 0x51b, 4)) | (ram, 0xcd75f8, 2) | (ram, 0xcd75f8, 2), (const, 0x51b, 4) | inferred |
| 475 | 0x7c6e6c | (ram, 0xcd75fa, 2) = indirect((ram, 0xcd75fa, 2), (const, 0x51b, 4)) | (ram, 0xcd75fa, 2) | (ram, 0xcd75fa, 2), (const, 0x51b, 4) | inferred |
| 476 | 0x7c6e6c | (ram, 0xcd75fc, 2) = indirect((ram, 0xcd75fc, 2), (const, 0x51b, 4)) | (ram, 0xcd75fc, 2) | (ram, 0xcd75fc, 2), (const, 0x51b, 4) | inferred |
| 477 | 0x7c6e6c | (ram, 0xcd75fe, 2) = indirect((ram, 0xcd75fe, 2), (const, 0x51b, 4)) | (ram, 0xcd75fe, 2) | (ram, 0xcd75fe, 2), (const, 0x51b, 4) | inferred |
| 478 | 0x7c6e6c | (ram, 0xcd7600, 2) = indirect((ram, 0xcd7600, 2), (const, 0x51b, 4)) | (ram, 0xcd7600, 2) | (ram, 0xcd7600, 2), (const, 0x51b, 4) | inferred |
| 479 | 0x7c6e6c | (ram, 0xcd7602, 2) = indirect((ram, 0xcd7602, 2), (const, 0x51b, 4)) | (ram, 0xcd7602, 2) | (ram, 0xcd7602, 2), (const, 0x51b, 4) | inferred |
| 480 | 0x7c6e6c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x51b, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x51b, 4) | inferred |
| 481 | 0x7c6e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51b, 4) | inferred |
| 482 | 0x7c6e6c | (ram, 0xdc6a38, 8) = indirect((ram, 0xdc6a38, 8), (const, 0x51b, 4)) | (ram, 0xdc6a38, 8) | (ram, 0xdc6a38, 8), (const, 0x51b, 4) | inferred |
| 483 | 0x7c6e6c | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x51b, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x51b, 4) | inferred |
| 484 | 0x7c6e6c | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x51b, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x51b, 4) | inferred |
| 485 | 0x7c6e6c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x51b, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x51b, 4) | inferred |
| 486 | 0x7c6e6c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x51b, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x51b, 4) | inferred |
| 487 | 0x7c6e6c | (ram, 0xdfe714, 8) = indirect((ram, 0xdfe714, 8), (const, 0x51b, 4)) | (ram, 0xdfe714, 8) | (ram, 0xdfe714, 8), (const, 0x51b, 4) | inferred |
| 488 | 0x7c6e6c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x51b, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x51b, 4) | inferred |
| 489 | 0x7c6e6c | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x51b, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x51b, 4) | inferred |
| 490 | 0x7c6e6c | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x51b, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x51b, 4) | inferred |
| 491 | 0x7c6e6c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x51b, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x51b, 4) | inferred |
| 492 | 0x7c6e6c | (ram, 0xdfe738, 8) = indirect((ram, 0xdfe738, 8), (const, 0x51b, 4)) | (ram, 0xdfe738, 8) | (ram, 0xdfe738, 8), (const, 0x51b, 4) | inferred |
| 493 | 0x7c6e6c | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x51b, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x51b, 4) | inferred |
| 494 | 0x7c6e6c | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x51b, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x51b, 4) | inferred |
| 495 | 0x7c6e6c | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x51b, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x51b, 4) | inferred |
| 496 | 0x7c6e6c | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x51b, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x51b, 4) | inferred |
| 497 | 0x7c6e6c | (ram, 0xdfe75c, 8) = indirect((ram, 0xdfe75c, 8), (const, 0x51b, 4)) | (ram, 0xdfe75c, 8) | (ram, 0xdfe75c, 8), (const, 0x51b, 4) | inferred |
| 498 | 0x7c6e6c | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x51b, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x51b, 4) | inferred |
| 499 | 0x7c6e6c | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x51b, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x51b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7c6958\n0x7c6988"]
    BB1["Block 1\n0x7c698c\n0x7c69e4"]
    BB2["Block 2\n0x7c69e8\n0x7c6a10"]
    BB3["Block 3\n0x7c6a10\n0x7c6a10"]
    BB4["Block 4\n0x7c6a10\n0x7c6a40"]
    BB5["Block 5\n0x7c6a44\n0x7c6a54"]
    BB6["Block 6\n0x7c6a58\n0x7c6a6c"]
    BB7["Block 7\n0x7c6a70\n0x7c6aa0"]
    BB8["Block 8\n0x7c6aa4\n0x7c6ab4"]
    BB9["Block 9\n0x7c6ab8\n0x7c6acc"]
    BB10["Block 10\n0x7c6ad0\n0x7c6b00"]
    BB11["Block 11\n0x7c6b04\n0x7c6b14"]
    BB12["Block 12\n0x7c6b18\n0x7c6b2c"]
    BB13["Block 13\n0x7c6b30\n0x7c6b68"]
    BB14["Block 14\n0x7c6b6c\n0x7c6b74"]
    BB15["Block 15\n0x7c6b78\n0x7c6b8c"]
    BB16["Block 16\n0x7c6b90\n0x7c6bbc"]
    BB17["Block 17\n0x7c6bc0\n0x7c6bd0"]
    BB18["Block 18\n0x7c6bd4\n0x7c6be8"]
    BB19["Block 19\n0x7c6bec\n0x7c6dfc"]
    BB20["Block 20\n0x7c6e00\n0x7c6ec0"]
    BB21["Block 21\n0x7c6ec4\n0x7c6f68"]
    BB22["Block 22\n0x7c6f6c\n0x7c6f80"]
    BB23["Block 23\n0x7c6f84\n0x7c6ffc"]
    BB24["Block 24\n0x7c7000\n0x7c7000"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c6958 | 0x7c6988 | 0 | 2 |
| 1 | 0x7c698c | 0x7c69e4 | 1 | 2 |
| 2 | 0x7c69e8 | 0x7c6a10 | 1 | 2 |
| 3 | 0x7c6a10 | 0x7c6a10 | 1 | 1 |
| 4 | 0x7c6a10 | 0x7c6a40 | 2 | 2 |
| 5 | 0x7c6a44 | 0x7c6a54 | 1 | 2 |
| 6 | 0x7c6a58 | 0x7c6a6c | 1 | 1 |
| 7 | 0x7c6a70 | 0x7c6aa0 | 3 | 2 |
| 8 | 0x7c6aa4 | 0x7c6ab4 | 1 | 2 |
| 9 | 0x7c6ab8 | 0x7c6acc | 1 | 1 |
| 10 | 0x7c6ad0 | 0x7c6b00 | 3 | 2 |
| 11 | 0x7c6b04 | 0x7c6b14 | 1 | 2 |
| 12 | 0x7c6b18 | 0x7c6b2c | 1 | 1 |
| 13 | 0x7c6b30 | 0x7c6b68 | 3 | 2 |
| 14 | 0x7c6b6c | 0x7c6b74 | 1 | 2 |
| 15 | 0x7c6b78 | 0x7c6b8c | 1 | 1 |
| 16 | 0x7c6b90 | 0x7c6bbc | 3 | 2 |
| 17 | 0x7c6bc0 | 0x7c6bd0 | 1 | 2 |
| 18 | 0x7c6bd4 | 0x7c6be8 | 1 | 1 |
| 19 | 0x7c6bec | 0x7c6dfc | 3 | 1 |
| 20 | 0x7c6e00 | 0x7c6ec0 | 2 | 2 |
| 21 | 0x7c6ec4 | 0x7c6f68 | 1 | 2 |
| 22 | 0x7c6f6c | 0x7c6f80 | 1 | 1 |
| 23 | 0x7c6f84 | 0x7c6ffc | 2 | 1 |
| 24 | 0x7c7000 | 0x7c7000 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7c6958\n0x7c698b"]
    BB1["Block 1\n0x7c698c\n0x7c69e7"]
    BB2["Block 2\n0x7c69e8\n0x7c6a43"]
    BB3["Block 3\n0x7c6a44\n0x7c6a57"]
    BB4["Block 4\n0x7c6a58\n0x7c6a6f"]
    BB5["Block 5\n0x7c6a70\n0x7c6aa3"]
    BB6["Block 6\n0x7c6aa4\n0x7c6ab7"]
    BB7["Block 7\n0x7c6ab8\n0x7c6acf"]
    BB8["Block 8\n0x7c6ad0\n0x7c6b03"]
    BB9["Block 9\n0x7c6b04\n0x7c6b17"]
    BB10["Block 10\n0x7c6b18\n0x7c6b2f"]
    BB11["Block 11\n0x7c6b30\n0x7c6b6b"]
    BB12["Block 12\n0x7c6b6c\n0x7c6b77"]
    BB13["Block 13\n0x7c6b78\n0x7c6b8f"]
    BB14["Block 14\n0x7c6b90\n0x7c6bbf"]
    BB15["Block 15\n0x7c6bc0\n0x7c6bd3"]
    BB16["Block 16\n0x7c6bd4\n0x7c6beb"]
    BB17["Block 17\n0x7c6bec\n0x7c6dff"]
    BB18["Block 18\n0x7c6e00\n0x7c6ec3"]
    BB19["Block 19\n0x7c6ec4\n0x7c6f6b"]
    BB20["Block 20\n0x7c6f6c\n0x7c6f83"]
    BB21["Block 21\n0x7c6f84\n0x7c6fff"]
    BB22["Block 22\n0x7c7000\n0x7c7003"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c6958 | 0x7c698b | 13 |
| 1 | 0x7c698c | 0x7c69e7 | 23 |
| 2 | 0x7c69e8 | 0x7c6a43 | 23 |
| 3 | 0x7c6a44 | 0x7c6a57 | 5 |
| 4 | 0x7c6a58 | 0x7c6a6f | 6 |
| 5 | 0x7c6a70 | 0x7c6aa3 | 13 |
| 6 | 0x7c6aa4 | 0x7c6ab7 | 5 |
| 7 | 0x7c6ab8 | 0x7c6acf | 6 |
| 8 | 0x7c6ad0 | 0x7c6b03 | 13 |
| 9 | 0x7c6b04 | 0x7c6b17 | 5 |
| 10 | 0x7c6b18 | 0x7c6b2f | 6 |
| 11 | 0x7c6b30 | 0x7c6b6b | 15 |
| 12 | 0x7c6b6c | 0x7c6b77 | 3 |
| 13 | 0x7c6b78 | 0x7c6b8f | 6 |
| 14 | 0x7c6b90 | 0x7c6bbf | 12 |
| 15 | 0x7c6bc0 | 0x7c6bd3 | 5 |
| 16 | 0x7c6bd4 | 0x7c6beb | 6 |
| 17 | 0x7c6bec | 0x7c6dff | 133 |
| 18 | 0x7c6e00 | 0x7c6ec3 | 49 |
| 19 | 0x7c6ec4 | 0x7c6f6b | 42 |
| 20 | 0x7c6f6c | 0x7c6f83 | 6 |
| 21 | 0x7c6f84 | 0x7c6fff | 31 |
| 22 | 0x7c7000 | 0x7c7003 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoronas * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100007a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderSunReflection["RenderSunReflection"]
    RenderSunReflection_caller["RenderSunReflection"]
    RenderSunReflection_caller --> RenderSunReflection
    Normalise_callee["Normalise"]
    RenderSunReflection -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    RenderSunReflection -->|"call"| sinf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderSunReflection -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderSunReflection -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderSunReflection -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSunReflection -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderSunReflection` | `CCoronas` | `0x31e0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c6cd8` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c6e30` | No | Yes | sinf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6eec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6ef8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f10` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f1c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f28` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f34` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f4c` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c6f64` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7c6f7c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c6f80` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f8c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6f98` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6fa4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6fb0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6fbc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c6fc8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940120` | — | — | DATA | No | Yes |
| `0x31e0ec` | CCoronas::RenderSunReflection | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886130` | — | — | INDIRECTION | No | Yes |
| `0x9092e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CCoronas::RenderSunReflection | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

