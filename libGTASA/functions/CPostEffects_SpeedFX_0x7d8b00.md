# Function: `SpeedFX`

> **Qualified Name:** `CPostEffects::SpeedFX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d8b00` |
| **Signature** | `void SpeedFX(float speed)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 242 |
| **Body Range** | `0x7d8b00` .. `0x7d8ec7` |

## Function Metadata

**Comment:**

PostEffects.cpp:5921
DWARF DIE: 125ff43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d8b00
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void SpeedFX(float speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uchar | uchar
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PostEffects.cpp:5921
   DWARF DIE: 125ff43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::SpeedFX(float speed)

{
  int iVar1;
  int iVar2;
  uchar uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
                    /* Unresolved local var: Int32 speedFXShake@[???]
                       Unresolved local var: Int32 shift@[???]
                       Unresolved local var: Int32 fxLoop@[???]
                       Unresolved local var: Int32 numStrips@[???]
                       Unresolved local var: bool bRightView@[???]
                       Unresolved local var: bool bDrawFXAsStrips@[???]
                       Unresolved local var: bool bLeftView@[???]
                       Unresolved local var: Int32 stripWidth@[???]
                       Unresolved local var: RwRaster * pDrawBuffer@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  iVar2 = TheCamera.Cams[TheCamera.ActiveCam].DirectionWasLooking;
  if (FX_SPEED_VARS[6].fSpeedThreshHold <= speed) {
    lVar7 = 6;
  }
  else if (FX_SPEED_VARS[5].fSpeedThreshHold <= speed) {
    lVar7 = 5;
  }
  else if (FX_SPEED_VARS[4].fSpeedThreshHold <= speed) {
    lVar7 = 4;
  }
  else if (FX_SPEED_VARS[3].fSpeedThreshHold <= speed) {
    lVar7 = 3;
  }
  else if (FX_SPEED_VARS[2].fSpeedThreshHold <= speed) {
    lVar7 = 2;
  }
  else if (FX_SPEED_VARS[1].fSpeedThreshHold <= speed) {
    lVar7 = 1;
  }
  else {
    if (speed < FX_SPEED_VARS[0].fSpeedThreshHold) {
      return;
    }
    lVar7 = 0;
  }
  iVar8 = FX_SPEED_VARS[lVar7].nLoops;
  iVar5 = FX_SPEED_VARS[lVar7].nShift;
  iVar1 = iVar5;
  if (iVar5 < 0) {
    iVar1 = iVar5 + 1;
  }
  iVar1 = iVar1 >> 1;
  iVar6 = 0;
  if (1 < iVar2 - 1U) {
    iVar1 = iVar5;
    iVar6 = FX_SPEED_VARS[lVar7].nShake;
  }
  if (iVar8 < 1) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fV2Rand@[???]
                       Unresolved local var: float fU2Rand@[???]
                       Unresolved local var: float fV1Rand@[???]
                       Unresolved local var: float fU1Rand@[???]
                       Unresolved local var: float fShiftTweak@[???]
                       Unresolved local var: float fShiftU@[???]
                       Unresolved local var: float fv4uShift@[???]
                       Unresolved local var: float fv1uShift@[???]
                       Unresolved local var: float fShiftV@[???]
                       Unresolved local var: float fv2vShift@[???]
                       Unresolved local var: float fv1vShift@[???]
                       Unresolved local var: float fv3uShift@[???]
                       Unresolved local var: float fv2uShift@[???]
                       Unresolved local var: float fv4vShift@[???]
                       Unresolved local var: float fv3vShift@[???] */
  ImmediateModeRenderStatesStore();
  ImmediateModeRenderStatesSet();
  if (iVar6 < 1) {
    fVar16 = 0.0;
    fVar18 = 0.0;
  }
  else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float fShakeTweak@[???]
                       Unresolved local var: float fShakeRange@[???]
                       Unresolved local var: float fShakeRangeU@[???]
                       Unresolved local var: float fShakeRangeV@[???] */
    fVar16 = ms_imf.fFrontBufferU2 * ((float)iVar6 / 250.0);
    fVar18 = ms_imf.fFrontBufferV2 * ((float)iVar6 / 250.0);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar5 = rand();
    iVar6 = rand();
    uVar9 = NEON_scvtf(CONCAT44(iVar6,iVar5),4);
    fVar16 = (float)uVar9 * 4.656613e-10 * fVar16 + 0.0;
    fVar18 = (float)((ulong)uVar9 >> 0x20) * 4.656613e-10 * fVar18 + 0.0;
  }
  fVar24 = (ms_imf.fFrontBufferU2 * (float)iVar1) / 400.0;
  fVar14 = (ms_imf.fFrontBufferV2 * (float)iVar1) / 400.0;
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  fVar12 = -fVar24;
  fVar10 = -fVar14;
  fVar15 = fVar14;
  fVar25 = fVar24;
  fVar11 = fVar10;
  fVar20 = fVar24;
  fVar13 = fVar14;
  fVar22 = fVar12;
  fVar27 = fVar18;
  fVar17 = fVar16;
  while( true ) {
    uVar3 = (uchar)m_SpeedFXAlpha;
    iVar8 = iVar8 + -1;
    fVar21 = 0.0;
    if (iVar2 != 1) {
      fVar21 = fVar22;
    }
    fVar22 = 0.0;
    if (iVar2 != 1) {
      fVar22 = fVar12;
    }
    fVar23 = 0.0;
    if (iVar2 != 2) {
      fVar23 = fVar25;
    }
    fVar25 = 0.0;
    if (iVar2 != 2) {
      fVar25 = fVar20;
    }
    bVar4 = 1 < iVar2 - 1U;
    fVar19 = 0.0;
    if (bVar4) {
      fVar19 = fVar15;
    }
    fVar28 = 0.0;
    if (bVar4) {
      fVar28 = fVar17;
    }
    fVar15 = 0.0;
    if (bVar4) {
      fVar15 = fVar27;
    }
    fVar27 = fVar15;
    fVar15 = 0.0;
    if (bVar4) {
      fVar15 = fVar11;
    }
    fVar11 = 0.0;
    if (bVar4) {
      fVar11 = fVar10;
    }
    fVar17 = 0.0;
    if (bVar4) {
      fVar17 = fVar13;
    }
    fVar26 = 0.0;
    if (bVar4) {
      fVar26 = fVar16;
    }
    fVar16 = 0.0;
    if (bVar4) {
      fVar16 = fVar18;
    }
    fVar18 = fVar16;
    ms_imf.quad[0].t = fVar27 + fVar19 + ms_imf.fFrontBufferV1;
    ms_imf.quad[0].s = fVar28 + fVar23 + ms_imf.fFrontBufferU1;
                    /* Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
    fVar16 = (float)RsGlobal.screenWidth;
    ms_imf.quad[1].t = fVar27 + fVar17 + ms_imf.fFrontBufferV1;
    ms_imf.quad[1].s = (fVar21 + ms_imf.fFrontBufferU2) - fVar26;
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
    ms_imf.quad[2].t = (fVar11 + ms_imf.fFrontBufferV2) - fVar26;
    ms_imf.quad[2].s = fVar28 + fVar25 + ms_imf.fFrontBufferU1;
    ms_imf.quad[3].t = (fVar15 + ms_imf.fFrontBufferV2) - fVar18;
    ms_imf.quad[3].s = (fVar22 + ms_imf.fFrontBufferU2) - fVar26;
    fVar20 = (float)RsGlobal.screenHeight;
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
    ms_imf.quad[0].x = 0.0;
    ms_imf.quad[0].y = 0.0;
    ms_imf.quad[0].r = 0xff;
    ms_imf.quad[0].g = 0xff;
    ms_imf.quad[0].b = 0xff;
    ms_imf.quad[0].a = uVar3;
    ms_imf.quad[1].r = 0xff;
    ms_imf.quad[1].g = 0xff;
    ms_imf.quad[1].b = 0xff;
    ms_imf.quad[1].a = uVar3;
    ms_imf.quad[2].x = 0.0;
    ms_imf.quad[2].r = 0xff;
    ms_imf.quad[2].g = 0xff;
    ms_imf.quad[2].b = 0xff;
    ms_imf.quad[2].a = uVar3;
    ms_imf.quad[3].r = 0xff;
    ms_imf.quad[3].g = 0xff;
    ms_imf.quad[3].b = 0xff;
    ms_imf.quad[0].z = ms_imf.screenZ;
    ms_imf.quad[1].y = 0.0;
    ms_imf.quad[1].z = ms_imf.screenZ;
    ms_imf.quad[2].z = ms_imf.screenZ;
    ms_imf.quad[3].z = ms_imf.screenZ;
    ms_imf.quad[3].a = uVar3;
    ms_imf.quad[1].x = fVar16;
    ms_imf.quad[2].y = fVar20;
    ms_imf.quad[3].x = fVar16;
    ms_imf.quad[3].y = fVar20;
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
    if (iVar8 == 0) break;
    fVar10 = fVar11 - fVar14;
    fVar20 = fVar24 + fVar25;
    fVar11 = fVar15 - fVar14;
    fVar12 = fVar22 - fVar24;
    fVar13 = fVar14 + fVar17;
    fVar22 = fVar21 - fVar24;
    fVar15 = fVar14 + fVar19;
    fVar25 = fVar24 + fVar23;
    fVar16 = fVar26;
    fVar17 = fVar28;
  }
  ms_imf.quad[0].s = 0.0;
  ms_imf.quad[0].t = 0.0;
                    /* Begin: inline void DrawQuadSetDefaultUVs(void)
                       Begin: inline void DrawQuadSetUVs(RwReal u1, RwReal v1, RwReal u2, RwReal v2,
                       RwReal u3, RwReal v3, RwReal u4, RwReal v4) */
  ms_imf.quad[1].s = 1.0;
  ms_imf.quad[1].t = 0.0;
  ms_imf.quad[2].s = 0.0;
  ms_imf.quad[2].t = 1.0;
  ms_imf.quad[3].s = 1.0;
  ms_imf.quad[3].t = 1.0;
  ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d8b40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7d8b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7d8b54` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d8b54` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100001ca, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d8b54` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000021a, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7d8b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d8b5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x98ecb0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 7 | `0x7d8b5c` | **CBRANCH** | `` | `(ram, 0x7d8bb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7d8b68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x98eca0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x7d8b68` | **CBRANCH** | `` | `(ram, 0x7d8bb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d8b74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x98ec90, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x7d8b74` | **CBRANCH** | `` | `(ram, 0x7d8bc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7d8b80` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x98ec80, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7d8b80` | **CBRANCH** | `` | `(ram, 0x7d8bc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7d8b8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x98ec70, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x7d8b8c` | **CBRANCH** | `` | `(ram, 0x7d8bd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d8b98` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0x98ec60, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x7d8b98` | **CBRANCH** | `` | `(ram, 0x7d8bd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7d8ba4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x98ec50, 4)` | Floating-point less-than |
| 19 | `0x7d8ba4` | **CBRANCH** | `` | `(ram, 0x7d8c68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7d8ba8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x7d8bac` | **BRANCH** | `` | `(ram, 0x7d8bdc, 1)` | Unconditional jump to target address |
| 22 | `0x7d8bb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 23 | `0x7d8bb4` | **BRANCH** | `` | `(ram, 0x7d8bdc, 1)` | Unconditional jump to target address |
| 24 | `0x7d8bb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 25 | `0x7d8bbc` | **BRANCH** | `` | `(ram, 0x7d8bdc, 1)` | Unconditional jump to target address |
| 26 | `0x7d8bc0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 27 | `0x7d8bc4` | **BRANCH** | `` | `(ram, 0x7d8bdc, 1)` | Unconditional jump to target address |
| 28 | `0x7d8bc8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 29 | `0x7d8bcc` | **BRANCH** | `` | `(ram, 0x7d8bdc, 1)` | Unconditional jump to target address |
| 30 | `0x7d8bd0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 31 | `0x7d8bd4` | **BRANCH** | `` | `(ram, 0x7d8bdc, 1)` | Unconditional jump to target address |
| 32 | `0x7d8bd8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 33 | `0x7d8bdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7d8be0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 35 | `0x7d8be0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 36 | `0x7d8be0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0x98ec50, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7d8be0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0x98ec50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7d8be0` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000019a, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7d8be0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d8be0` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7d8be0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d8be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x7d8be4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0x98ec50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d8be4` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7d8be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7d8be8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x7d8bec` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 48 | `0x7d8bf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7d8bf0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x7d8bf0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000274, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7d8bf0` | **COPY** | `(unique, 0x10000274, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 52 | `0x7d8bf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x7d8bf8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 54 | `0x7d8bfc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x7d8bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7d8bfc` | **COPY** | `(unique, 0x10000278, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 57 | `0x7d8bfc` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 58 | `0x7d8c00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000278, 4), (unique, 0x1000027c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7d8c00` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000308, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7d8c00` | **COPY** | `(unique, 0x1000027c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 61 | `0x7d8c00` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 62 | `0x7d8c04` | **INT_ADD** | `(register, 0x40b0, 4)` | `(unique, 0x10000155, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x7d8c08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 64 | `0x7d8c08` | **CBRANCH** | `` | `(ram, 0x7d8c68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7d8c0c` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 66 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d8c0c` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d8c0c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d8c10` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 111 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d8c10` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d8c10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d8c10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d8c10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d8c10` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d8c18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000159, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 156 | `0x7d8c18` | **CBRANCH** | `` | `(ram, 0x7d8c98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7d8c2c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000159, 4)` | P-code operation |
| 158 | `0x7d8c30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x437a0000, 4)` | Floating-point division |
| 159 | `0x7d8c38` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xdea560, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x7d8c38` | **FLOAT_MULT** | `(register, 0x5104, 4)` | `(ram, 0xdea564, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 161 | `0x7d8c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 162 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d8c3c` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d8c3c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d8c44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 207 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d8c44` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d8c44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d8c44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d8c44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d8c44` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d8c4c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Concatenate two values into a larger one |
| 252 | `0x7d8c54` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x7d8c58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 254 | `0x7d8c58` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 255 | `0x7d8c58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x7d8c58` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000026b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x7d8c58` | **INT_RIGHT** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000032c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x7d8c58` | **CAST** | `(unique, 0x1000032c, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 259 | `0x7d8c60` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 260 | `0x7d8c60` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5104, 4)` | Floating-point multiplication |
| 261 | `0x7d8c60` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x4800, 4), (const, 0x0, 4)` | Floating-point addition |
| 262 | `0x7d8c60` | **FLOAT_ADD** | `(register, 0x52c4, 4)` | `(register, 0x4804, 4), (const, 0x0, 4)` | Floating-point addition |
| 263 | `0x7d8c64` | **BRANCH** | `` | `(ram, 0x7d8c9c, 1)` | Unconditional jump to target address |
| 264 | `0x7d8c94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x7d8c94` | **COPY** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1)` | Direct copy/assignment of a value |
| 266 | `0x7d8c94` | **COPY** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4)` | Direct copy/assignment of a value |
| 267 | `0x7d8c94` | **COPY** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4)` | Direct copy/assignment of a value |
| 268 | `0x7d8c94` | **COPY** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4)` | Direct copy/assignment of a value |
| 269 | `0x7d8c94` | **COPY** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4)` | Direct copy/assignment of a value |
| 270 | `0x7d8c94` | **COPY** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4)` | Direct copy/assignment of a value |
| 271 | `0x7d8c94` | **COPY** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4)` | Direct copy/assignment of a value |
| 272 | `0x7d8c94` | **COPY** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4)` | Direct copy/assignment of a value |
| 273 | `0x7d8c94` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 274 | `0x7d8c94` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 275 | `0x7d8c94` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 276 | `0x7d8c94` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 277 | `0x7d8c94` | **COPY** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4)` | Direct copy/assignment of a value |
| 278 | `0x7d8c94` | **COPY** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4)` | Direct copy/assignment of a value |
| 279 | `0x7d8c94` | **COPY** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 280 | `0x7d8c94` | **COPY** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 281 | `0x7d8c94` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 282 | `0x7d8c94` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 283 | `0x7d8c94` | **COPY** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2)` | Direct copy/assignment of a value |
| 284 | `0x7d8c94` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 285 | `0x7d8c94` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 286 | `0x7d8c94` | **COPY** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8)` | Direct copy/assignment of a value |
| 287 | `0x7d8c94` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 288 | `0x7d8c94` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 289 | `0x7d8c94` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 290 | `0x7d8c94` | **COPY** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2)` | Direct copy/assignment of a value |
| 291 | `0x7d8c94` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 292 | `0x7d8c94` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 293 | `0x7d8c94` | **COPY** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8)` | Direct copy/assignment of a value |
| 294 | `0x7d8c94` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 295 | `0x7d8c94` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 296 | `0x7d8c94` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 297 | `0x7d8c94` | **COPY** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2)` | Direct copy/assignment of a value |
| 298 | `0x7d8c94` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 299 | `0x7d8c94` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 300 | `0x7d8c94` | **COPY** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8)` | Direct copy/assignment of a value |
| 301 | `0x7d8c94` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 302 | `0x7d8c94` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 303 | `0x7d8c94` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 304 | `0x7d8c94` | **COPY** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2)` | Direct copy/assignment of a value |
| 305 | `0x7d8c94` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 306 | `0x7d8c94` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |
| 307 | `0x7d8c94` | **COPY** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8)` | Direct copy/assignment of a value |
| 308 | `0x7d8c94` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 309 | `0x7d8c94` | **COPY** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1)` | Direct copy/assignment of a value |
| 310 | `0x7d8c94` | **COPY** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4)` | Direct copy/assignment of a value |
| 311 | `0x7d8c94` | **COPY** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4)` | Direct copy/assignment of a value |
| 312 | `0x7d8c94` | **COPY** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4)` | Direct copy/assignment of a value |
| 313 | `0x7d8c94` | **COPY** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4)` | Direct copy/assignment of a value |
| 314 | `0x7d8c94` | **COPY** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4)` | Direct copy/assignment of a value |
| 315 | `0x7d8c94` | **COPY** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4)` | Direct copy/assignment of a value |
| 316 | `0x7d8c94` | **COPY** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7d8c94` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 318 | `0x7d8c94` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 319 | `0x7d8c94` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 320 | `0x7d8c94` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 321 | `0x7d8c94` | **COPY** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4)` | Direct copy/assignment of a value |
| 322 | `0x7d8c94` | **COPY** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4)` | Direct copy/assignment of a value |
| 323 | `0x7d8c94` | **COPY** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 324 | `0x7d8c94` | **COPY** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 325 | `0x7d8c94` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 326 | `0x7d8c94` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 327 | `0x7d8c94` | **COPY** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2)` | Direct copy/assignment of a value |
| 328 | `0x7d8c94` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 329 | `0x7d8c94` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 330 | `0x7d8c94` | **COPY** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8)` | Direct copy/assignment of a value |
| 331 | `0x7d8c94` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 332 | `0x7d8c94` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 333 | `0x7d8c94` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 334 | `0x7d8c94` | **COPY** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2)` | Direct copy/assignment of a value |
| 335 | `0x7d8c94` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 336 | `0x7d8c94` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 337 | `0x7d8c94` | **COPY** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8)` | Direct copy/assignment of a value |
| 338 | `0x7d8c94` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 339 | `0x7d8c94` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 340 | `0x7d8c94` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 341 | `0x7d8c94` | **COPY** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2)` | Direct copy/assignment of a value |
| 342 | `0x7d8c94` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 343 | `0x7d8c94` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 344 | `0x7d8c94` | **COPY** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8)` | Direct copy/assignment of a value |
| 345 | `0x7d8c94` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 346 | `0x7d8c94` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 347 | `0x7d8c94` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 348 | `0x7d8c94` | **COPY** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2)` | Direct copy/assignment of a value |
| 349 | `0x7d8c94` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 350 | `0x7d8c94` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |
| 351 | `0x7d8c94` | **COPY** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8)` | Direct copy/assignment of a value |
| 352 | `0x7d8c94` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 353 | `0x7d8c94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 354 | `0x7d8c98` | **COPY** | `(register, 0x52c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 355 | `0x7d8c98` | **COPY** | `(register, 0x52c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x7d8c9c` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7d8c9c` | **MULTIEQUAL** | `(register, 0x52c4, 4)` | `(register, 0x52c4, 4), (register, 0x52c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (ram, 0x98ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (ram, 0x98ec50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (ram, 0x98ec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (ram, 0x98ec70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (ram, 0x98ec80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (ram, 0x98ec90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (ram, 0x98eca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (ram, 0x98ecb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (ram, 0xdea558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (ram, 0xdea55c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (ram, 0xdea560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (ram, 0xdea564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (ram, 0xdea5dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (ram, 0xdea5de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (ram, 0xdea5df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (ram, 0xdea5f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (ram, 0xdea614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (ram, 0xdea616, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (ram, 0xdea617, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (ram, 0xdea630, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (ram, 0xdea632, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (ram, 0xdea633, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7d8c9c` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7d8ca4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 399 | `0x7d8ccc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xdea560, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 400 | `0x7d8cd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdea564, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 401 | `0x7d8cd4` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (const, 0x43c80000, 4)` | Floating-point division |
| 402 | `0x7d8cd8` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (const, 0x43c80000, 4)` | Floating-point division |
| 403 | `0x7d8ce0` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 404 | `0x7d8ce4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4)` | Floating-point negation (unary minus) |
| 405 | `0x7d8d0c` | **BRANCH** | `` | `(ram, 0x7d8d48, 1)` | Unconditional jump to target address |
| 406 | `0x7d8d0c` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 407 | `0x7d8d0c` | **COPY** | `(unique, 0x10000284, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 408 | `0x7d8d0c` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 409 | `0x7d8d0c` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 410 | `0x7d8d0c` | **COPY** | `(unique, 0x1000029c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 411 | `0x7d8d0c` | **COPY** | `(unique, 0x100002a0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 412 | `0x7d8d0c` | **COPY** | `(unique, 0x100002a4, 4)` | `(register, 0x52c4, 4)` | Direct copy/assignment of a value |
| 413 | `0x7d8d0c` | **COPY** | `(unique, 0x1000030c, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 414 | `0x7d8d0c` | **COPY** | `(unique, 0x10000314, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 415 | `0x7d8d24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 416 | `0x7d8d28` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x5120, 4)` | Floating-point addition |
| 417 | `0x7d8d2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 418 | `0x7d8d30` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 419 | `0x7d8d34` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 420 | `0x7d8d38` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x51e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 421 | `0x7d8d3c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 422 | `0x7d8d40` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point addition |
| 423 | `0x7d8d44` | **COPY** | `(unique, 0x10000310, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7d8d44` | **COPY** | `(unique, 0x10000318, 4)` | `(register, 0x5340, 4)` | Direct copy/assignment of a value |
| 425 | `0x7d8d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 426 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10000280, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x10000284, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52c4, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000294, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000298, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000029c, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x100002a0, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(unique, 0x100002a4, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7d8d48` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(unique, 0x47c00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000310, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7d8d48` | **MULTIEQUAL** | `(register, 0x5340, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (ram, 0x98ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (ram, 0x98ec50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (ram, 0x98ec60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (ram, 0x98ec70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (ram, 0x98ec80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (ram, 0x98ec90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (ram, 0x98eca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (ram, 0x98ecb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (ram, 0xdea558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (ram, 0xdea55c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (ram, 0xdea560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (ram, 0xdea564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (ram, 0xdea5dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (ram, 0xdea5de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (ram, 0xdea5df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (ram, 0xdea5f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (ram, 0xdea614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (ram, 0xdea616, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (ram, 0xdea617, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (ram, 0xdea630, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (ram, 0xdea632, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (ram, 0xdea633, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7d8d48` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7d8d48` | **COPY** | `(unique, 0x10000273, 1)` | `(ram, 0x98ebe0, 1)` | Direct copy/assignment of a value |
| 480 | `0x7d8d54` | **CBRANCH** | `` | `(ram, 0x7d8d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x7d8d54` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x7d8d54` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 483 | `0x7d8d54` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 484 | `0x7d8d58` | **CBRANCH** | `` | `(ram, 0x7d8d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x7d8d58` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 486 | `0x7d8d58` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x100002a8, 4), (unique, 0x100002ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7d8d58` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 488 | `0x7d8d58` | **COPY** | `(unique, 0x100002b4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 489 | `0x7d8d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 490 | `0x7d8d5c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7d8d60` | **CBRANCH** | `` | `(ram, 0x7d8d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7d8d60` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x7d8d60` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 494 | `0x7d8d60` | **COPY** | `(unique, 0x100002bc, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 495 | `0x7d8d64` | **CBRANCH** | `` | `(ram, 0x7d8d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7d8d64` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 497 | `0x7d8d64` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7d8d64` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 499 | `0x7d8d64` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 500 | `0x7d8d68` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 501 | `0x7d8d68` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7d8d70` | **CBRANCH** | `` | `(ram, 0x7d8d74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 503 | `0x7d8d70` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x7d8d70` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 505 | `0x7d8d70` | **COPY** | `(unique, 0x100002cc, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 506 | `0x7d8d74` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7d8d78` | **CBRANCH** | `` | `(ram, 0x7d8d7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 508 | `0x7d8d78` | **COPY** | `(register, 0x5340, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x7d8d78` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x5340, 4)` | Direct copy/assignment of a value |
| 510 | `0x7d8d78` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x5340, 4)` | Direct copy/assignment of a value |
| 511 | `0x7d8d7c` | **CBRANCH** | `` | `(ram, 0x7d8d80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 512 | `0x7d8d7c` | **COPY** | `(register, 0x5320, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 513 | `0x7d8d7c` | **MULTIEQUAL** | `(register, 0x5340, 4)` | `(unique, 0x100002d0, 4), (unique, 0x100002d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7d8d7c` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 515 | `0x7d8d7c` | **COPY** | `(unique, 0x100002dc, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 516 | `0x7d8d80` | **CBRANCH** | `` | `(ram, 0x7d8d84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 517 | `0x7d8d80` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 518 | `0x7d8d80` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7d8d80` | **COPY** | `(register, 0x5320, 4)` | `(unique, 0x100002e0, 4)` | Direct copy/assignment of a value |
| 520 | `0x7d8d80` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 521 | `0x7d8d80` | **COPY** | `(unique, 0x100002e8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 522 | `0x7d8d84` | **CBRANCH** | `` | `(ram, 0x7d8d88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 523 | `0x7d8d84` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 524 | `0x7d8d84` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7d8d84` | **COPY** | `(unique, 0x100002ec, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 526 | `0x7d8d84` | **COPY** | `(unique, 0x100002f0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 527 | `0x7d8d88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (ram, 0xdea558, 4)` | Floating-point addition |
| 528 | `0x7d8d88` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100002ec, 4), (unique, 0x100002f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7d8d8c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (ram, 0xdea55c, 4)` | Floating-point addition |
| 530 | `0x7d8d94` | **CBRANCH** | `` | `(ram, 0x7d8d98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 531 | `0x7d8d94` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x7d8d94` | **COPY** | `(unique, 0x100002f4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 533 | `0x7d8d94` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 534 | `0x7d8d98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point addition |
| 535 | `0x7d8d98` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100002f4, 4), (unique, 0x100002f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7d8d9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point addition |
| 537 | `0x7d8da0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51e0, 4), (ram, 0xdea560, 4)` | Floating-point addition |
| 538 | `0x7d8da4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (ram, 0xdea560, 4)` | Floating-point addition |
| 539 | `0x7d8da8` | **CBRANCH** | `` | `(ram, 0x7d8dac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 540 | `0x7d8da8` | **COPY** | `(register, 0x52c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 541 | `0x7d8da8` | **COPY** | `(unique, 0x100002fc, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 542 | `0x7d8da8` | **COPY** | `(unique, 0x10000300, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 543 | `0x7d8dac` | **COPY** | `(register, 0x52e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x7d8dac` | **CBRANCH** | `` | `(ram, 0x7d8db0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 545 | `0x7d8dac` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(unique, 0x100002fc, 4), (unique, 0x10000300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7d8dac` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 547 | `0x7d8dac` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 548 | `0x7d8db0` | **MULTIEQUAL** | `(unique, 0x10000290, 4)` | `(unique, 0x10000288, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7d8db0` | **COPY** | `(register, 0x52e0, 4)` | `(unique, 0x10000290, 4)` | Direct copy/assignment of a value |
| 550 | `0x7d8db4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (ram, 0xdea55c, 4)` | Floating-point addition |
| 551 | `0x7d8db8` | **PIECE** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)` | Concatenate two values into a larger one |
| 552 | `0x7d8db8` | **COPY** | `(ram, 0xdea5e4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 553 | `0x7d8db8` | **COPY** | `(ram, 0xdea5e0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 554 | `0x7d8dbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (ram, 0xdea564, 4)` | Floating-point addition |
| 555 | `0x7d8dc0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (ram, 0xdea558, 4)` | Floating-point addition |
| 556 | `0x7d8dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (ram, 0xdea564, 4)` | Floating-point addition |
| 557 | `0x7d8dc8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 558 | `0x7d8dcc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 559 | `0x7d8dd0` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 560 | `0x7d8dd4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5320, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 561 | `0x7d8dd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 562 | `0x7d8ddc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5340, 4), (register, 0x5060, 4)` | Floating-point addition |
| 563 | `0x7d8de0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 564 | `0x7d8df8` | **PIECE** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea600, 4), (ram, 0xdea5fc, 4)` | Concatenate two values into a larger one |
| 565 | `0x7d8df8` | **COPY** | `(ram, 0xdea600, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 566 | `0x7d8df8` | **COPY** | `(ram, 0xdea5fc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 567 | `0x7d8dfc` | **PIECE** | `(ram, 0xdea618, 8)` | `(ram, 0xdea61c, 4), (ram, 0xdea618, 4)` | Concatenate two values into a larger one |
| 568 | `0x7d8dfc` | **COPY** | `(ram, 0xdea61c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 569 | `0x7d8dfc` | **COPY** | `(ram, 0xdea618, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 570 | `0x7d8e00` | **PIECE** | `(ram, 0xdea634, 8)` | `(ram, 0xdea638, 4), (ram, 0xdea634, 4)` | Concatenate two values into a larger one |
| 571 | `0x7d8e00` | **COPY** | `(ram, 0xdea638, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 572 | `0x7d8e00` | **COPY** | `(ram, 0xdea634, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 573 | `0x7d8e04` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 574 | `0x7d8e08` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 575 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7d8e08` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7d8e08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7d8e08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7d8e08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7d8e08` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7d8e10` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 620 | `0x7d8e10` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x7d8e10` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 622 | `0x7d8e14` | **PIECE** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dd, 1), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 623 | `0x7d8e14` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 624 | `0x7d8e14` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 625 | `0x7d8e18` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 626 | `0x7d8e1c` | **COPY** | `(ram, 0xdea5df, 1)` | `(unique, 0x10000273, 1)` | Direct copy/assignment of a value |
| 627 | `0x7d8e34` | **PIECE** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f9, 1), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 628 | `0x7d8e34` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 629 | `0x7d8e34` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 630 | `0x7d8e38` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 631 | `0x7d8e3c` | **COPY** | `(ram, 0xdea5fb, 1)` | `(unique, 0x10000273, 1)` | Direct copy/assignment of a value |
| 632 | `0x7d8e40` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 633 | `0x7d8e48` | **PIECE** | `(ram, 0xdea614, 2)` | `(ram, 0xdea615, 1), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 634 | `0x7d8e48` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 635 | `0x7d8e48` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 636 | `0x7d8e4c` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 637 | `0x7d8e50` | **COPY** | `(ram, 0xdea617, 1)` | `(unique, 0x10000273, 1)` | Direct copy/assignment of a value |
| 638 | `0x7d8e58` | **PIECE** | `(ram, 0xdea630, 2)` | `(ram, 0xdea631, 1), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 639 | `0x7d8e58` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 640 | `0x7d8e58` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 641 | `0x7d8e5c` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 642 | `0x7d8e60` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 643 | `0x7d8e64` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 644 | `0x7d8e64` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 645 | `0x7d8e68` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 646 | `0x7d8e6c` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 647 | `0x7d8e70` | **COPY** | `(ram, 0xdea633, 1)` | `(unique, 0x10000273, 1)` | Direct copy/assignment of a value |
| 648 | `0x7d8e74` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100001e2, 8), (const,...` | Direct function call |
| 649 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7d8e74` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7d8e74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7d8e74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7d8e74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x1000031c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x10000320, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10000324, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x10000328, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7d8e74` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7d8e74` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7d8e74` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7d8e74` | **COPY** | `(unique, 0x1000031c, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 696 | `0x7d8e74` | **COPY** | `(unique, 0x10000320, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 697 | `0x7d8e74` | **COPY** | `(unique, 0x10000324, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 698 | `0x7d8e74` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 699 | `0x7d8e78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 700 | `0x7d8e78` | **CBRANCH** | `` | `(ram, 0x7d8d10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 701 | `0x7d8e88` | **PIECE** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e4, 4), (ram, 0xdea5e0, 4)` | Concatenate two values into a larger one |
| 702 | `0x7d8e88` | **COPY** | `(ram, 0xdea5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 703 | `0x7d8e88` | **COPY** | `(ram, 0xdea5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 704 | `0x7d8e8c` | **PIECE** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea600, 4), (ram, 0xdea5fc, 4)` | Concatenate two values into a larger one |
| 705 | `0x7d8e8c` | **COPY** | `(ram, 0xdea5fc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 706 | `0x7d8e8c` | **COPY** | `(ram, 0xdea600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 707 | `0x7d8e90` | **PIECE** | `(ram, 0xdea618, 8)` | `(ram, 0xdea61c, 4), (ram, 0xdea618, 4)` | Concatenate two values into a larger one |
| 708 | `0x7d8e90` | **COPY** | `(ram, 0xdea618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 709 | `0x7d8e90` | **COPY** | `(ram, 0xdea61c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 710 | `0x7d8e94` | **PIECE** | `(ram, 0xdea634, 8)` | `(ram, 0xdea638, 4), (ram, 0xdea634, 4)` | Concatenate two values into a larger one |
| 711 | `0x7d8e94` | **COPY** | `(ram, 0xdea634, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 712 | `0x7d8e94` | **COPY** | `(ram, 0xdea638, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 713 | `0x7d8ec4` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 714 | `0x7d8ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 715 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7d8ec4` | **COPY** | `(ram, 0x98ebe0, 1)` | `(ram, 0x98ebe0, 1)` | Direct copy/assignment of a value |
| 717 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d8ec4` | **COPY** | `(ram, 0x98ec50, 4)` | `(ram, 0x98ec50, 4)` | Direct copy/assignment of a value |
| 719 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d8ec4` | **COPY** | `(ram, 0x98ec60, 4)` | `(ram, 0x98ec60, 4)` | Direct copy/assignment of a value |
| 721 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d8ec4` | **COPY** | `(ram, 0x98ec70, 4)` | `(ram, 0x98ec70, 4)` | Direct copy/assignment of a value |
| 723 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d8ec4` | **COPY** | `(ram, 0x98ec80, 4)` | `(ram, 0x98ec80, 4)` | Direct copy/assignment of a value |
| 725 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d8ec4` | **COPY** | `(ram, 0x98ec90, 4)` | `(ram, 0x98ec90, 4)` | Direct copy/assignment of a value |
| 727 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7d8ec4` | **COPY** | `(ram, 0x98eca0, 4)` | `(ram, 0x98eca0, 4)` | Direct copy/assignment of a value |
| 729 | `0x7d8ec4` | **INDIRECT** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7d8ec4` | **COPY** | `(ram, 0x98ecb0, 4)` | `(ram, 0x98ecb0, 4)` | Direct copy/assignment of a value |
| 731 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7d8ec4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 733 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7d8ec4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 735 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7d8ec4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 737 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7d8ec4` | **COPY** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 739 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d8ec4` | **COPY** | `(ram, 0xdea558, 4)` | `(ram, 0xdea558, 4)` | Direct copy/assignment of a value |
| 741 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d8ec4` | **COPY** | `(ram, 0xdea55c, 4)` | `(ram, 0xdea55c, 4)` | Direct copy/assignment of a value |
| 743 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7d8ec4` | **COPY** | `(ram, 0xdea560, 4)` | `(ram, 0xdea560, 4)` | Direct copy/assignment of a value |
| 745 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7d8ec4` | **COPY** | `(ram, 0xdea564, 4)` | `(ram, 0xdea564, 4)` | Direct copy/assignment of a value |
| 747 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8)` | Direct copy/assignment of a value |
| 749 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4)` | Direct copy/assignment of a value |
| 751 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5dc, 2)` | `(ram, 0xdea5dc, 2)` | Direct copy/assignment of a value |
| 753 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5de, 1)` | `(ram, 0xdea5de, 1)` | Direct copy/assignment of a value |
| 755 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5df, 1)` | `(ram, 0xdea5df, 1)` | Direct copy/assignment of a value |
| 757 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5e0, 8)` | `(ram, 0xdea5e0, 8)` | Direct copy/assignment of a value |
| 759 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4)` | Direct copy/assignment of a value |
| 761 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4)` | Direct copy/assignment of a value |
| 763 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4)` | Direct copy/assignment of a value |
| 765 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5f8, 2)` | `(ram, 0xdea5f8, 2)` | Direct copy/assignment of a value |
| 767 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5fa, 1)` | `(ram, 0xdea5fa, 1)` | Direct copy/assignment of a value |
| 769 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5fb, 1)` | `(ram, 0xdea5fb, 1)` | Direct copy/assignment of a value |
| 771 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7d8ec4` | **COPY** | `(ram, 0xdea5fc, 8)` | `(ram, 0xdea5fc, 8)` | Direct copy/assignment of a value |
| 773 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7d8ec4` | **COPY** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4)` | Direct copy/assignment of a value |
| 775 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7d8ec4` | **COPY** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4)` | Direct copy/assignment of a value |
| 777 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7d8ec4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4)` | Direct copy/assignment of a value |
| 779 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7d8ec4` | **COPY** | `(ram, 0xdea614, 2)` | `(ram, 0xdea614, 2)` | Direct copy/assignment of a value |
| 781 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7d8ec4` | **COPY** | `(ram, 0xdea616, 1)` | `(ram, 0xdea616, 1)` | Direct copy/assignment of a value |
| 783 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7d8ec4` | **COPY** | `(ram, 0xdea617, 1)` | `(ram, 0xdea617, 1)` | Direct copy/assignment of a value |
| 785 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7d8ec4` | **COPY** | `(ram, 0xdea618, 8)` | `(ram, 0xdea618, 8)` | Direct copy/assignment of a value |
| 787 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7d8ec4` | **COPY** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4)` | Direct copy/assignment of a value |
| 789 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7d8ec4` | **COPY** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4)` | Direct copy/assignment of a value |
| 791 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7d8ec4` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4)` | Direct copy/assignment of a value |
| 793 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7d8ec4` | **COPY** | `(ram, 0xdea630, 2)` | `(ram, 0xdea630, 2)` | Direct copy/assignment of a value |
| 795 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7d8ec4` | **COPY** | `(ram, 0xdea632, 1)` | `(ram, 0xdea632, 1)` | Direct copy/assignment of a value |
| 797 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7d8ec4` | **COPY** | `(ram, 0xdea633, 1)` | `(ram, 0xdea633, 1)` | Direct copy/assignment of a value |
| 799 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7d8ec4` | **COPY** | `(ram, 0xdea634, 8)` | `(ram, 0xdea634, 8)` | Direct copy/assignment of a value |
| 801 | `0x7d8ec4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7d8ec4` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar28 | (unique, 0x100002d0, 4) | ? | — | 3235 | 4269 | 1034 |
| fVar28 | (unique, 0x100002d4, 4) | ? | — | 3235 | 4270 | 1035 |
| fVar28 | (register, 0x5340, 4) | ? | — | 681 | 4287 | 3606 |
| fVar26 | (unique, 0x100002fc, 4) | ? | — | 3280 | 4280 | 1000 |
| fVar26 | (unique, 0x10000300, 4) | ? | — | 3280 | 4281 | 1001 |
| fVar26 | (register, 0x52c0, 4) | ? | — | 753 | 4285 | 3532 |
| fVar27 | (unique, 0x100002a4, 4) | ? | — | 3191 | 4258 | 1067 |
| fVar27 | (register, 0x5320, 4) | ? | — | 3191 | 4272 | 1081 |
| fVar27 | (register, 0x5320, 4) | ? | — | 686 | 4273 | 3587 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1988 | 4262 | 2274 |
| fVar12 | (register, 0x5080, 4) | ? | — | 441 | 4257 | 3816 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1068 | 1988 | 920 |
| fVar13 | (unique, 0x1000029c, 4) | ? | — | 3183 | 4256 | 1073 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 3183 | 4279 | 1096 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 1073 | 3183 | 2110 |
| fVar10 | (register, 0x5020, 4) | ? | — | 3171 | 4277 | 1106 |
| fVar10 | (register, 0x5020, 4) | ? | — | 446 | 4254 | 3808 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1053 | 3171 | 2118 |
| fVar11 | (unique, 0x10000294, 4) | ? | — | 3173 | 4254 | 1081 |
| fVar11 | (unique, 0x100002ec, 4) | ? | — | 3252 | 4276 | 1024 |
| fVar11 | (unique, 0x100002f0, 4) | ? | — | 3252 | 4277 | 1025 |
| fVar11 | (register, 0x5060, 4) | ? | — | 3173 | 4275 | 1102 |
| fVar11 | (register, 0x5060, 4) | ? | — | 1063 | 3173 | 2110 |
| fVar11 | (register, 0x5180, 4) | ? | — | 748 | 3252 | 2504 |
| fVar16 | (unique, 0x10000288, 4) | ? | — | 2853 | 4251 | 1398 |
| fVar16 | (unique, 0x1000028c, 4) | ? | — | 2853 | 4252 | 1399 |
| fVar16 | (unique, 0x10000290, 4) | ? | — | 2853 | 4253 | 1400 |
| fVar16 | (unique, 0x1000030c, 4) | ? | — | 3597 | 4284 | 687 |
| fVar16 | (unique, 0x10000310, 4) | ? | — | 3597 | 4285 | 688 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 763 | 4290 | 3527 |
| fVar16 | (register, 0x5100, 4) | ? | — | 340 | 372 | 32 |
| fVar16 | (register, 0x52c0, 4) | ? | — | 3597 | 4281 | 684 |
| fVar16 | (register, 0x52c0, 4) | ? | — | 3595 | 4286 | 691 |
| fVar16 | (register, 0x52c0, 4) | ? | — | 374 | 3595 | 3221 |
| fVar16 | (register, 0x52c0, 4) | ? | — | 3595 | 3615 | 20 |
| fVar17 | (unique, 0x100002f4, 4) | ? | — | 3270 | 4278 | 1008 |
| fVar17 | (unique, 0x100002f8, 4) | ? | — | 3270 | 4279 | 1009 |
| fVar17 | (unique, 0x10000314, 4) | ? | — | 3599 | 4286 | 687 |
| fVar17 | (unique, 0x10000318, 4) | ? | — | 3599 | 4287 | 688 |
| fVar17 | (register, 0x5100, 4) | ? | — | 729 | 3270 | 2541 |
| fVar17 | (register, 0x5340, 4) | ? | — | 3599 | 4270 | 671 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 431 | 4256 | 3825 |
| fVar15 | (unique, 0x10000280, 4) | ? | — | 2131 | 4249 | 2118 |
| fVar15 | (unique, 0x100002d8, 4) | ? | — | 3242 | 4271 | 1029 |
| fVar15 | (unique, 0x100002dc, 4) | ? | — | 3242 | 4272 | 1030 |
| fVar15 | (unique, 0x100002e0, 4) | ? | — | 3242 | 4273 | 1031 |
| fVar15 | (unique, 0x100002e4, 4) | ? | — | 3247 | 4274 | 1027 |
| fVar15 | (unique, 0x100002e8, 4) | ? | — | 3247 | 4275 | 1028 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 2131 | 4268 | 2137 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 1083 | 2131 | 1048 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 738 | 3247 | 2509 |
| fVar20 | (unique, 0x10000298, 4) | ? | — | 3179 | 4255 | 1076 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 3179 | 4266 | 1087 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 1058 | 3179 | 2121 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 811 | 4291 | 3480 |
| fVar21 | (unique, 0x100002a8, 4) | ? | — | 3206 | 4259 | 1053 |
| fVar21 | (unique, 0x100002ac, 4) | ? | — | 3206 | 4260 | 1054 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 691 | 3206 | 2515 |
| fVar18 | (register, 0x5104, 4) | ? | — | 341 | 373 | 32 |
| fVar18 | (register, 0x52c4, 4) | ? | — | 2852 | 4258 | 1406 |
| fVar18 | (register, 0x52c4, 4) | ? | — | 375 | 3596 | 3221 |
| fVar18 | (register, 0x52c4, 4) | ? | — | 3596 | 3616 | 20 |
| fVar18 | (register, 0x52e0, 4) | ? | — | 2852 | 4252 | 1400 |
| fVar18 | (register, 0x52e0, 4) | ? | — | 773 | 4253 | 3480 |
| fVar19 | (unique, 0x100002c8, 4) | ? | — | 3230 | 4267 | 1037 |
| fVar19 | (unique, 0x100002cc, 4) | ? | — | 3230 | 4268 | 1038 |
| fVar19 | (register, 0x5140, 4) | ? | — | 660 | 3230 | 2570 |
| speed | (register, 0x5000, 4) | ? | — | 94 | 221 | 127 |
| fVar24 | (register, 0x5220, 4) | ? | — | 426 | 4255 | 3829 |
| fVar25 | (unique, 0x10000284, 4) | ? | — | 2567 | 4250 | 1683 |
| fVar25 | (unique, 0x100002c0, 4) | ? | — | 3224 | 4265 | 1041 |
| fVar25 | (unique, 0x100002c4, 4) | ? | — | 3224 | 4266 | 1042 |
| fVar25 | (register, 0x5120, 4) | ? | — | 743 | 3224 | 2481 |
| fVar25 | (register, 0x5220, 4) | ? | — | 2567 | 4264 | 1697 |
| fVar25 | (register, 0x5220, 4) | ? | — | 1088 | 2567 | 1479 |
| fVar22 | (unique, 0x100002a0, 4) | ? | — | 3187 | 4257 | 1070 |
| fVar22 | (unique, 0x100002b0, 4) | ? | — | 3212 | 4261 | 1049 |
| fVar22 | (unique, 0x100002b4, 4) | ? | — | 3212 | 4262 | 1050 |
| fVar22 | (register, 0x5160, 4) | ? | — | 696 | 3212 | 2516 |
| fVar22 | (register, 0x5200, 4) | ? | — | 3187 | 4260 | 1073 |
| fVar22 | (register, 0x5200, 4) | ? | — | 1078 | 3187 | 2109 |
| fVar23 | (unique, 0x100002b8, 4) | ? | — | 3219 | 4263 | 1044 |
| fVar23 | (unique, 0x100002bc, 4) | ? | — | 3219 | 4264 | 1045 |
| fVar23 | (register, 0x5200, 4) | ? | — | 655 | 3219 | 2564 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 272 | 1280 | 1008 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 260 | 1280 | 1020 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 383 | 1287 | 904 |
| iVar1 | (unique, 0x10000274, 4) | ? | — | 1280 | 4246 | 2966 |
| iVar1 | (unique, 0x10000278, 4) | ? | — | 1287 | 4247 | 2960 |
| iVar1 | (unique, 0x1000027c, 4) | ? | — | 1287 | 4248 | 2961 |
| bVar4 | (register, 0x105, 1) | ? | — | 567 | 721 | 154 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 237 | 4248 | 4011 |
| iVar5 | (register, 0x4000, 4) | ? | — | 346 | 1675 | 1329 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 79 | 537 | 458 |
| uVar3 | (unique, 0x10000273, 1) | ? | — | 831 | 4245 | 3414 |
| iVar8 | (unique, 0x47c00, 4) | ? | — | 234 | 3308 | 3074 |
| iVar8 | (unique, 0x10000155, 4) | ? | — | 288 | 3308 | 3020 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 288 | 3308 | 3020 |
| uVar9 | (register, 0x5000, 8) | ? | — | 362 | 4292 | 3930 |
| iVar6 | (unique, 0x10000159, 4) | ? | — | 312 | 3309 | 2997 |
| iVar6 | (unique, 0x10000304, 4) | ? | — | 3309 | 4282 | 973 |
| iVar6 | (unique, 0x10000308, 4) | ? | — | 3309 | 4283 | 974 |
| iVar6 | (register, 0x4000, 4) | ? | — | 349 | 1675 | 1326 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1520 | 4159 | 2639 |
| lVar7 | (register, 0x4048, 8) | ? | — | 223 | 1520 | 1297 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1184 | 1520 | 336 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1185 | 1520 | 335 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1189 | 1520 | 331 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1191 | 1520 | 329 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1193 | 1520 | 327 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1197 | 1520 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| speed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar28 | (register, 0x5340, 4) | 0x7d8d7c | FLOAT_ADD@0x7d8d98, FLOAT_ADD@0x7d8ddc, COPY@0x7d8d44 |
| fVar26 | (register, 0x52c0, 4) | 0x7d8dac | FLOAT_SUB@0x7d8dc8, FLOAT_SUB@0x7d8dcc, FLOAT_SUB@0x7d8de0, COPY@0x7d8d44 |
| fVar27 | (register, 0x5320, 4) | 0x7d8d48 | COPY@0x7d8d7c |
| fVar12 | (register, 0x5080, 4) | 0x7d8d48 | COPY@0x7d8d58 |
| fVar13 | (register, 0x50c0, 4) | 0x7d8d48 | COPY@0x7d8d94 |
| fVar10 | (register, 0x5020, 4) | 0x7d8d48 | COPY@0x7d8d84 |
| fVar11 | (register, 0x5060, 4) | 0x7d8d48 | COPY@0x7d8d80 |
| fVar11 | (register, 0x5180, 4) | 0x7d8d88 | FLOAT_ADD@0x7d8dc4, FLOAT_SUB@0x7d8d24 |
| fVar16 | (unique, 0x10000290, 4) | 0x7d8db0 | COPY@0x7d8db0 |
| fVar16 | (register, 0x52c0, 4) | 0x7d8d48 | COPY@0x7d8da8 |
| fVar16 | (register, 0x52c0, 4) | 0x7d8c9c | COPY@0x7d8d0c, COPY@0x7d8d0c |
| fVar17 | (register, 0x5100, 4) | 0x7d8d98 | FLOAT_ADD@0x7d8db4, FLOAT_ADD@0x7d8d34 |
| fVar17 | (register, 0x5340, 4) | 0x7d8d48 | COPY@0x7d8d78 |
| fVar15 | (unique, 0x100002e0, 4) | 0x7d8d80 | COPY@0x7d8d80 |
| fVar15 | (register, 0x50e0, 4) | 0x7d8d48 | COPY@0x7d8d70 |
| fVar15 | (register, 0x51a0, 4) | 0x7d8d84 | FLOAT_ADD@0x7d8dbc, FLOAT_SUB@0x7d8d2c |
| fVar20 | (register, 0x50a0, 4) | 0x7d8d48 | COPY@0x7d8d64 |
| fVar21 | (register, 0x51e0, 4) | 0x7d8d58 | FLOAT_ADD@0x7d8da0, FLOAT_SUB@0x7d8d38 |
| fVar18 | (register, 0x52c4, 4) | 0x7d8c9c | COPY@0x7d8d0c, MULTIEQUAL@0x7d8d48 |
| fVar18 | (register, 0x52e0, 4) | 0x7d8d48 | COPY@0x7d8dac |
| fVar19 | (register, 0x5140, 4) | 0x7d8d74 | FLOAT_ADD@0x7d8d8c, FLOAT_ADD@0x7d8d3c |
| fVar25 | (register, 0x5120, 4) | 0x7d8d68 | FLOAT_ADD@0x7d8dc0, FLOAT_ADD@0x7d8d28 |
| fVar25 | (register, 0x5220, 4) | 0x7d8d48 | COPY@0x7d8d60 |
| fVar22 | (register, 0x5160, 4) | 0x7d8d5c | FLOAT_ADD@0x7d8da4, FLOAT_SUB@0x7d8d30 |
| fVar22 | (register, 0x5200, 4) | 0x7d8d48 | COPY@0x7d8d54 |
| fVar23 | (register, 0x5200, 4) | 0x7d8d64 | FLOAT_ADD@0x7d8d88, FLOAT_ADD@0x7d8d40 |
| iVar1 | (unique, 0x34700, 4) | 0x7d8bf0 | INT_SRIGHT@0x7d8bf8 |
| iVar1 | (unique, 0x3b200, 4) | 0x7d8c00 | INT2FLOAT@0x7d8ca4 |
| iVar8 | (unique, 0x10000155, 4) | 0x7d8d48 | INT_ADD@0x7d8c04 |
| iVar6 | (unique, 0x10000159, 4) | 0x7d8c00 | INT_SLESS@0x7d8c18, INT2FLOAT@0x7d8c2c |
| lVar7 | (register, 0x4048, 8) | 0x7d8bdc | PTRADD@0x7d8be0, PTRADD@0x7d8be0, PTRADD@0x7d8be4 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 282

## Decompiler AST

Nodes: 1659 | Edges: 1658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d8b00 | — |
| block_1 | BlockNode | B1 | 0x7d8bb0 | — |
| block_2 | BlockNode | B2 | 0x7d8b60 | — |
| block_3 | BlockNode | B3 | 0x7d8bb8 | — |
| block_4 | BlockNode | B4 | 0x7d8b6c | — |
| block_5 | BlockNode | B5 | 0x7d8bc0 | — |
| block_6 | BlockNode | B6 | 0x7d8b78 | — |
| block_7 | BlockNode | B7 | 0x7d8bc8 | — |
| block_8 | BlockNode | B8 | 0x7d8b84 | — |
| block_9 | BlockNode | B9 | 0x7d8bd0 | — |
| block_10 | BlockNode | B10 | 0x7d8b90 | — |
| block_11 | BlockNode | B11 | 0x7d8bd8 | — |
| block_12 | BlockNode | B12 | 0x7d8b9c | — |
| block_13 | BlockNode | B13 | 0x7d8c68 | — |
| block_14 | BlockNode | B14 | 0x7d8ba8 | — |
| block_15 | BlockNode | B15 | 0x7d8bdc | — |
| block_16 | BlockNode | B16 | 0x7d8bf0 | — |
| block_17 | BlockNode | B17 | 0x7d8bf0 | — |
| block_18 | BlockNode | B18 | 0x7d8bfc | — |
| block_19 | BlockNode | B19 | 0x7d8c00 | — |
| block_20 | BlockNode | B20 | 0x7d8c0c | — |
| block_21 | BlockNode | B21 | 0x7d8c98 | — |
| block_22 | BlockNode | B22 | 0x7d8c1c | — |
| block_23 | BlockNode | B23 | 0x7d8c9c | — |
| block_24 | BlockNode | B24 | 0x7d8d48 | — |
| block_25 | BlockNode | B25 | 0x7d8d54 | — |
| block_26 | BlockNode | B26 | 0x7d8d58 | — |
| block_27 | BlockNode | B27 | 0x7d8d58 | — |
| block_28 | BlockNode | B28 | 0x7d8d5c | — |
| block_29 | BlockNode | B29 | 0x7d8d60 | — |
| block_30 | BlockNode | B30 | 0x7d8d64 | — |
| block_31 | BlockNode | B31 | 0x7d8d64 | — |
| block_32 | BlockNode | B32 | 0x7d8d68 | — |
| block_33 | BlockNode | B33 | 0x7d8d70 | — |
| block_34 | BlockNode | B34 | 0x7d8d74 | — |
| block_35 | BlockNode | B35 | 0x7d8d78 | — |
| block_36 | BlockNode | B36 | 0x7d8d7c | — |
| block_37 | BlockNode | B37 | 0x7d8d7c | — |
| block_38 | BlockNode | B38 | 0x7d8d80 | — |
| block_39 | BlockNode | B39 | 0x7d8d80 | — |
| block_40 | BlockNode | B40 | 0x7d8d84 | — |
| block_41 | BlockNode | B41 | 0x7d8d84 | — |
| block_42 | BlockNode | B42 | 0x7d8d88 | — |
| block_43 | BlockNode | B43 | 0x7d8d94 | — |
| block_44 | BlockNode | B44 | 0x7d8d98 | — |
| block_45 | BlockNode | B45 | 0x7d8da8 | — |
| block_46 | BlockNode | B46 | 0x7d8dac | — |
| block_47 | BlockNode | B47 | 0x7d8dac | — |
| block_48 | BlockNode | B48 | 0x7d8db0 | — |
| block_49 | BlockNode | B49 | 0x7d8e7c | — |
| block_50 | BlockNode | B50 | 0x7d8d10 | — |
| block_51 | BlockNode | B51 | 0x7d8c68 | — |
| stmt_0 | StmtNode | assignment | 0x7d8b40 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7d8b54 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d8b54 | 2 |
| expr_5 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d8b54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100001ca, 8), (const, 0x178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d8b54 | 4 |
| expr_9 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000021a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x7d8b54 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d8b5c | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98ecb0, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7d8b5c | 7 |
| expr_15 | ExprNode | None (ram, 0x7d8bb0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d8b68 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98eca0, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7d8b68 | 9 |
| expr_19 | ExprNode | None (ram, 0x7d8bb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d8b74 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98ec90, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7d8b74 | 11 |
| expr_23 | ExprNode | None (ram, 0x7d8bc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d8b80 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98ec80, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7d8b80 | 13 |
| expr_27 | ExprNode | None (ram, 0x7d8bc8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d8b8c | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98ec70, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7d8b8c | 15 |
| expr_31 | ExprNode | None (ram, 0x7d8bd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d8b98 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98ec60, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7d8b98 | 17 |
| expr_35 | ExprNode | None (ram, 0x7d8bd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d8ba4 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (ram, 0x98ec50, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7d8ba4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7d8c68, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d8ba8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7d8bac | 21 |
| expr_43 | ExprNode | None (ram, 0x7d8bdc, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d8bb0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7d8bb4 | 23 |
| expr_47 | ExprNode | None (ram, 0x7d8bdc, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d8bb8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7d8bbc | 25 |
| expr_51 | ExprNode | None (ram, 0x7d8bdc, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d8bc0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7d8bc4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7d8bdc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d8bc8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7d8bcc | 29 |
| expr_59 | ExprNode | None (ram, 0x7d8bdc, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d8bd0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7d8bd4 | 31 |
| expr_63 | ExprNode | None (ram, 0x7d8bdc, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d8bd8 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d8bdc | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_68 | StmtNode | load | 0x7d8be0 | 34 |
| expr_69 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7d8be0 | 35 |
| expr_71 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d8be0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0x98ec50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d8be0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0x98ec50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d8be0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000019a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x7d8be0 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d8be0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001aa, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x7d8be0 | 41 |
| expr_83 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000023a, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7d8be4 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d8be4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0x98ec50, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d8be4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001ba, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7d8be4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d8be8 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d8bec | 47 |
| expr_95 | ExprNode | (register, 0x107, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7d8bf0 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d8bf0 | 49 |
| expr_99 | ExprNode | (unique, 0x34700, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d8bf0 | 50 |
| expr_101 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000274, 4), (unique, 0x34700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d8bf0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000274, 4) (unique, 0x48000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d8bf4 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d8bf8 | 53 |
| expr_107 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d8bfc | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7d8bfc | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d8bfc | 56 |
| expr_113 | ExprNode | (unique, 0x10000278, 4) (unique, 0x26500, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d8bfc | 57 |
| expr_115 | ExprNode | (unique, 0x10000304, 4) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d8c00 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d8c00 | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 4) (unique, 0x10000304, 4), (unique, 0x10000308, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d8c00 | 60 |
| expr_121 | ExprNode | (unique, 0x1000027c, 4) (unique, 0x48000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d8c00 | 61 |
| expr_123 | ExprNode | (unique, 0x10000308, 4) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d8c04 | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000155, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d8c08 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7d8c08 | 64 |
| expr_129 | ExprNode | None (ram, 0x7d8c68, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | call | 0x7d8c0c | 65 |
| expr_131 | ExprNode | None (ram, 0x7d6ea8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d8c0c | 66 |
| expr_133 | ExprNode | (ram, 0x98ebe0, 1) (ram, 0x98ebe0, 1), (const, 0x12b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d8c0c | 67 |
| expr_135 | ExprNode | (ram, 0x98ec50, 4) (ram, 0x98ec50, 4), (const, 0x12b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d8c0c | 68 |
| expr_137 | ExprNode | (ram, 0x98ec60, 4) (ram, 0x98ec60, 4), (const, 0x12b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d8c0c | 69 |
| expr_139 | ExprNode | (ram, 0x98ec70, 4) (ram, 0x98ec70, 4), (const, 0x12b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d8c0c | 70 |
| expr_141 | ExprNode | (ram, 0x98ec80, 4) (ram, 0x98ec80, 4), (const, 0x12b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d8c0c | 71 |
| expr_143 | ExprNode | (ram, 0x98ec90, 4) (ram, 0x98ec90, 4), (const, 0x12b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d8c0c | 72 |
| expr_145 | ExprNode | (ram, 0x98eca0, 4) (ram, 0x98eca0, 4), (const, 0x12b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d8c0c | 73 |
| expr_147 | ExprNode | (ram, 0x98ecb0, 4) (ram, 0x98ecb0, 4), (const, 0x12b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d8c0c | 74 |
| expr_149 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x12b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d8c0c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d8c0c | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d8c0c | 77 |
| expr_155 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x12b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d8c0c | 78 |
| expr_157 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x12b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d8c0c | 79 |
| expr_159 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x12b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d8c0c | 80 |
| expr_161 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x12b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d8c0c | 81 |
| expr_163 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x12b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d8c0c | 82 |
| expr_165 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x12b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d8c0c | 83 |
| expr_167 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x12b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d8c0c | 84 |
| expr_169 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x12b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d8c0c | 85 |
| expr_171 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x12b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d8c0c | 86 |
| expr_173 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x12b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d8c0c | 87 |
| expr_175 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x12b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d8c0c | 88 |
| expr_177 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x12b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d8c0c | 89 |
| expr_179 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x12b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d8c0c | 90 |
| expr_181 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x12b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d8c0c | 91 |
| expr_183 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x12b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d8c0c | 92 |
| expr_185 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x12b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d8c0c | 93 |
| expr_187 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x12b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d8c0c | 94 |
| expr_189 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x12b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d8c0c | 95 |
| expr_191 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x12b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d8c0c | 96 |
| expr_193 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x12b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d8c0c | 97 |
| expr_195 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x12b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d8c0c | 98 |
| expr_197 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x12b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d8c0c | 99 |
| expr_199 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x12b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d8c0c | 100 |
| expr_201 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x12b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d8c0c | 101 |
| expr_203 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x12b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d8c0c | 102 |
| expr_205 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x12b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d8c0c | 103 |
| expr_207 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x12b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d8c0c | 104 |
| expr_209 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x12b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d8c0c | 105 |
| expr_211 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x12b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d8c0c | 106 |
| expr_213 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x12b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d8c0c | 107 |
| expr_215 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x12b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d8c0c | 108 |
| expr_217 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x12b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d8c0c | 109 |
| expr_219 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x12b, 4) | — | — |
| stmt_220 | StmtNode | call | 0x7d8c10 | 110 |
| expr_221 | ExprNode | None (ram, 0x7d6f3c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d8c10 | 111 |
| expr_223 | ExprNode | (ram, 0x98ebe0, 1) (ram, 0x98ebe0, 1), (const, 0x12d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d8c10 | 112 |
| expr_225 | ExprNode | (ram, 0x98ec50, 4) (ram, 0x98ec50, 4), (const, 0x12d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d8c10 | 113 |
| expr_227 | ExprNode | (ram, 0x98ec60, 4) (ram, 0x98ec60, 4), (const, 0x12d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d8c10 | 114 |
| expr_229 | ExprNode | (ram, 0x98ec70, 4) (ram, 0x98ec70, 4), (const, 0x12d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d8c10 | 115 |
| expr_231 | ExprNode | (ram, 0x98ec80, 4) (ram, 0x98ec80, 4), (const, 0x12d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d8c10 | 116 |
| expr_233 | ExprNode | (ram, 0x98ec90, 4) (ram, 0x98ec90, 4), (const, 0x12d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d8c10 | 117 |
| expr_235 | ExprNode | (ram, 0x98eca0, 4) (ram, 0x98eca0, 4), (const, 0x12d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d8c10 | 118 |
| expr_237 | ExprNode | (ram, 0x98ecb0, 4) (ram, 0x98ecb0, 4), (const, 0x12d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d8c10 | 119 |
| expr_239 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x12d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d8c10 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d8c10 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d8c10 | 122 |
| expr_245 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x12d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d8c10 | 123 |
| expr_247 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x12d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d8c10 | 124 |
| expr_249 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x12d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d8c10 | 125 |
| expr_251 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x12d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d8c10 | 126 |
| expr_253 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x12d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d8c10 | 127 |
| expr_255 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x12d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d8c10 | 128 |
| expr_257 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x12d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d8c10 | 129 |
| expr_259 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x12d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d8c10 | 130 |
| expr_261 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x12d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d8c10 | 131 |
| expr_263 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x12d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d8c10 | 132 |
| expr_265 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x12d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d8c10 | 133 |
| expr_267 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x12d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d8c10 | 134 |
| expr_269 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x12d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d8c10 | 135 |
| expr_271 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x12d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d8c10 | 136 |
| expr_273 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x12d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d8c10 | 137 |
| expr_275 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x12d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d8c10 | 138 |
| expr_277 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x12d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d8c10 | 139 |
| expr_279 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x12d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d8c10 | 140 |
| expr_281 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x12d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d8c10 | 141 |
| expr_283 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x12d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d8c10 | 142 |
| expr_285 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x12d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d8c10 | 143 |
| expr_287 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x12d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d8c10 | 144 |
| expr_289 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x12d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d8c10 | 145 |
| expr_291 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x12d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d8c10 | 146 |
| expr_293 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x12d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d8c10 | 147 |
| expr_295 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x12d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d8c10 | 148 |
| expr_297 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x12d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d8c10 | 149 |
| expr_299 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x12d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d8c10 | 150 |
| expr_301 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x12d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d8c10 | 151 |
| expr_303 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x12d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d8c10 | 152 |
| expr_305 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x12d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d8c10 | 153 |
| expr_307 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x12d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d8c10 | 154 |
| expr_309 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x12d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d8c18 | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000159, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7d8c18 | 156 |
| expr_313 | ExprNode | None (ram, 0x7d8c98, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d8c2c | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (unique, 0x10000159, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d8c30 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x437a0000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d8c38 | 159 |
| expr_319 | ExprNode | (register, 0x5100, 4) (ram, 0xdea560, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d8c38 | 160 |
| expr_321 | ExprNode | (register, 0x5104, 4) (ram, 0xdea564, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x7d8c3c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d8c3c | 162 |
| expr_325 | ExprNode | (ram, 0x98ebe0, 1) (ram, 0x98ebe0, 1), (const, 0x15a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d8c3c | 163 |
| expr_327 | ExprNode | (ram, 0x98ec50, 4) (ram, 0x98ec50, 4), (const, 0x15a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d8c3c | 164 |
| expr_329 | ExprNode | (ram, 0x98ec60, 4) (ram, 0x98ec60, 4), (const, 0x15a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d8c3c | 165 |
| expr_331 | ExprNode | (ram, 0x98ec70, 4) (ram, 0x98ec70, 4), (const, 0x15a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d8c3c | 166 |
| expr_333 | ExprNode | (ram, 0x98ec80, 4) (ram, 0x98ec80, 4), (const, 0x15a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d8c3c | 167 |
| expr_335 | ExprNode | (ram, 0x98ec90, 4) (ram, 0x98ec90, 4), (const, 0x15a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d8c3c | 168 |
| expr_337 | ExprNode | (ram, 0x98eca0, 4) (ram, 0x98eca0, 4), (const, 0x15a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d8c3c | 169 |
| expr_339 | ExprNode | (ram, 0x98ecb0, 4) (ram, 0x98ecb0, 4), (const, 0x15a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d8c3c | 170 |
| expr_341 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x15a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d8c3c | 171 |
| expr_343 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d8c3c | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d8c3c | 173 |
| expr_347 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x15a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d8c3c | 174 |
| expr_349 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x15a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d8c3c | 175 |
| expr_351 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x15a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d8c3c | 176 |
| expr_353 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x15a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d8c3c | 177 |
| expr_355 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x15a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d8c3c | 178 |
| expr_357 | ExprNode | (ram, 0xdea5cc, 8) (ram, 0xdea5cc, 8), (const, 0x15a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d8c3c | 179 |
| expr_359 | ExprNode | (ram, 0xdea5d4, 4) (ram, 0xdea5d4, 4), (const, 0x15a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d8c3c | 180 |
| expr_361 | ExprNode | (ram, 0xdea5dc, 2) (ram, 0xdea5dc, 2), (const, 0x15a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d8c3c | 181 |
| expr_363 | ExprNode | (ram, 0xdea5de, 1) (ram, 0xdea5de, 1), (const, 0x15a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d8c3c | 182 |
| expr_365 | ExprNode | (ram, 0xdea5df, 1) (ram, 0xdea5df, 1), (const, 0x15a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d8c3c | 183 |
| expr_367 | ExprNode | (ram, 0xdea5e0, 8) (ram, 0xdea5e0, 8), (const, 0x15a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d8c3c | 184 |
| expr_369 | ExprNode | (ram, 0xdea5e8, 4) (ram, 0xdea5e8, 4), (const, 0x15a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d8c3c | 185 |
| expr_371 | ExprNode | (ram, 0xdea5ec, 4) (ram, 0xdea5ec, 4), (const, 0x15a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d8c3c | 186 |
| expr_373 | ExprNode | (ram, 0xdea5f0, 4) (ram, 0xdea5f0, 4), (const, 0x15a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d8c3c | 187 |
| expr_375 | ExprNode | (ram, 0xdea5f8, 2) (ram, 0xdea5f8, 2), (const, 0x15a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d8c3c | 188 |
| expr_377 | ExprNode | (ram, 0xdea5fa, 1) (ram, 0xdea5fa, 1), (const, 0x15a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d8c3c | 189 |
| expr_379 | ExprNode | (ram, 0xdea5fb, 1) (ram, 0xdea5fb, 1), (const, 0x15a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d8c3c | 190 |
| expr_381 | ExprNode | (ram, 0xdea5fc, 8) (ram, 0xdea5fc, 8), (const, 0x15a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d8c3c | 191 |
| expr_383 | ExprNode | (ram, 0xdea604, 4) (ram, 0xdea604, 4), (const, 0x15a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d8c3c | 192 |
| expr_385 | ExprNode | (ram, 0xdea608, 4) (ram, 0xdea608, 4), (const, 0x15a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d8c3c | 193 |
| expr_387 | ExprNode | (ram, 0xdea60c, 4) (ram, 0xdea60c, 4), (const, 0x15a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d8c3c | 194 |
| expr_389 | ExprNode | (ram, 0xdea614, 2) (ram, 0xdea614, 2), (const, 0x15a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d8c3c | 195 |
| expr_391 | ExprNode | (ram, 0xdea616, 1) (ram, 0xdea616, 1), (const, 0x15a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d8c3c | 196 |
| expr_393 | ExprNode | (ram, 0xdea617, 1) (ram, 0xdea617, 1), (const, 0x15a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d8c3c | 197 |
| expr_395 | ExprNode | (ram, 0xdea618, 8) (ram, 0xdea618, 8), (const, 0x15a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d8c3c | 198 |
| expr_397 | ExprNode | (ram, 0xdea620, 4) (ram, 0xdea620, 4), (const, 0x15a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d8c3c | 199 |
| expr_399 | ExprNode | (ram, 0xdea624, 4) (ram, 0xdea624, 4), (const, 0x15a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d8c3c | 200 |
| expr_401 | ExprNode | (ram, 0xdea628, 4) (ram, 0xdea628, 4), (const, 0x15a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d8c3c | 201 |
| expr_403 | ExprNode | (ram, 0xdea630, 2) (ram, 0xdea630, 2), (const, 0x15a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d8c3c | 202 |
| expr_405 | ExprNode | (ram, 0xdea632, 1) (ram, 0xdea632, 1), (const, 0x15a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d8c3c | 203 |
| expr_407 | ExprNode | (ram, 0xdea633, 1) (ram, 0xdea633, 1), (const, 0x15a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d8c3c | 204 |
| expr_409 | ExprNode | (ram, 0xdea634, 8) (ram, 0xdea634, 8), (const, 0x15a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d8c3c | 205 |
| expr_411 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x15a, 4) | — | — |
| stmt_412 | StmtNode | call | 0x7d8c44 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d8c44 | 207 |
| expr_415 | ExprNode | (ram, 0x98ebe0, 1) (ram, 0x98ebe0, 1), (const, 0x15d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d8c44 | 208 |
| expr_417 | ExprNode | (ram, 0x98ec50, 4) (ram, 0x98ec50, 4), (const, 0x15d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d8c44 | 209 |
| expr_419 | ExprNode | (ram, 0x98ec60, 4) (ram, 0x98ec60, 4), (const, 0x15d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d8c44 | 210 |
| expr_421 | ExprNode | (ram, 0x98ec70, 4) (ram, 0x98ec70, 4), (const, 0x15d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d8c44 | 211 |
| expr_423 | ExprNode | (ram, 0x98ec80, 4) (ram, 0x98ec80, 4), (const, 0x15d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d8c44 | 212 |
| expr_425 | ExprNode | (ram, 0x98ec90, 4) (ram, 0x98ec90, 4), (const, 0x15d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d8c44 | 213 |
| expr_427 | ExprNode | (ram, 0x98eca0, 4) (ram, 0x98eca0, 4), (const, 0x15d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d8c44 | 214 |
| expr_429 | ExprNode | (ram, 0x98ecb0, 4) (ram, 0x98ecb0, 4), (const, 0x15d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d8c44 | 215 |
| expr_431 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x15d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d8c44 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d8c44 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d8c44 | 218 |
| expr_437 | ExprNode | (ram, 0xdea540, 4) (ram, 0xdea540, 4), (const, 0x15d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d8c44 | 219 |
| expr_439 | ExprNode | (ram, 0xdea558, 4) (ram, 0xdea558, 4), (const, 0x15d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d8c44 | 220 |
| expr_441 | ExprNode | (ram, 0xdea55c, 4) (ram, 0xdea55c, 4), (const, 0x15d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d8c44 | 221 |
| expr_443 | ExprNode | (ram, 0xdea560, 4) (ram, 0xdea560, 4), (const, 0x15d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d8c44 | 222 |
| expr_445 | ExprNode | (ram, 0xdea564, 4) (ram, 0xdea564, 4), (const, 0x15d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d8c44 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d8b40 | (register, 0x4050, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4050, 8) | (ram, 0xcba92f, 1) | inferred |
| 1 | 0x7d8b54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7d8b54 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 3 | 0x7d8b54 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x178, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100001ca, 8), (const, 0x178, 8) | inferred |
| 4 | 0x7d8b54 | (unique, 0x1000025a, 8) = ptradd((unique, 0x1000021a, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000021a, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 5 | 0x7d8b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7d8b5c | (unique, 0x2b00, 1) = float_lessequal((ram, 0x98ecb0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98ecb0, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7d8b5c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8bb0, 1) |  | (ram, 0x7d8bb0, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x7d8b68 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x98eca0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98eca0, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x7d8b68 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8bb8, 1) |  | (ram, 0x7d8bb8, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x7d8b74 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x98ec90, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98ec90, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x7d8b74 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8bc0, 1) |  | (ram, 0x7d8bc0, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x7d8b80 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x98ec80, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98ec80, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x7d8b80 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8bc8, 1) |  | (ram, 0x7d8bc8, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7d8b8c | (unique, 0x2b00, 1) = float_lessequal((ram, 0x98ec70, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98ec70, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x7d8b8c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8bd0, 1) |  | (ram, 0x7d8bd0, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x7d8b98 | (unique, 0x2b00, 1) = float_lessequal((ram, 0x98ec60, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98ec60, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7d8b98 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d8bd8, 1) |  | (ram, 0x7d8bd8, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x7d8ba4 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (ram, 0x98ec50, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (ram, 0x98ec50, 4) | inferred |
| 19 | 0x7d8ba4 | if ((unique, 0x2800, 1)) goto (ram, 0x7d8c68, 1) |  | (ram, 0x7d8c68, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x7d8ba8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x7d8bac | branch((ram, 0x7d8bdc, 1)) |  | (ram, 0x7d8bdc, 1) | inferred |
| 22 | 0x7d8bb0 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 23 | 0x7d8bb4 | branch((ram, 0x7d8bdc, 1)) |  | (ram, 0x7d8bdc, 1) | inferred |
| 24 | 0x7d8bb8 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 25 | 0x7d8bbc | branch((ram, 0x7d8bdc, 1)) |  | (ram, 0x7d8bdc, 1) | inferred |
| 26 | 0x7d8bc0 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 27 | 0x7d8bc4 | branch((ram, 0x7d8bdc, 1)) |  | (ram, 0x7d8bdc, 1) | inferred |
| 28 | 0x7d8bc8 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 29 | 0x7d8bcc | branch((ram, 0x7d8bdc, 1)) |  | (ram, 0x7d8bdc, 1) | inferred |
| 30 | 0x7d8bd0 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 31 | 0x7d8bd4 | branch((ram, 0x7d8bdc, 1)) |  | (ram, 0x7d8bdc, 1) | inferred |
| 32 | 0x7d8bd8 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 33 | 0x7d8bdc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 34 | 0x7d8be0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 35 | 0x7d8be0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 36 | 0x7d8be0 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec50, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0x98ec50, 8) | inferred |
| 37 | 0x7d8be0 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec50, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0x98ec50, 8) | inferred |
| 38 | 0x7d8be0 | (unique, 0x1000022a, 8) = ptradd((unique, 0x1000019a, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000019a, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 39 | 0x7d8be0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7d8be0 | (unique, 0x1000023a, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x7d8be0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000023a, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7d8be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x7d8be4 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec50, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0x98ec50, 8) | inferred |
| 44 | 0x7d8be4 | (unique, 0x1000024a, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001ba, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 45 | 0x7d8be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7d8be8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 47 | 0x7d8bec | (register, 0x107, 1) = int_sless((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x7d8bf0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 49 | 0x7d8bf0 | (unique, 0x34700, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 50 | 0x7d8bf0 | (unique, 0x34700, 4) = phi((unique, 0x10000274, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000274, 4), (unique, 0x34700, 4) | inferred |
| 51 | 0x7d8bf0 | (unique, 0x10000274, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000274, 4) | (unique, 0x48000, 4) | inferred |
| 52 | 0x7d8bf4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 53 | 0x7d8bf8 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 54 | 0x7d8bfc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x7d8bfc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 56 | 0x7d8bfc | (unique, 0x10000278, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000278, 4) | (unique, 0x26500, 4) | inferred |
| 57 | 0x7d8bfc | (unique, 0x10000304, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000304, 4) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x7d8c00 | (unique, 0x3b200, 4) = phi((unique, 0x10000278, 4), (unique, 0x1000027c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000278, 4), (unique, 0x1000027c, 4) | inferred |
| 59 | 0x7d8c00 | (unique, 0x10000159, 4) = phi((unique, 0x10000304, 4), (unique, 0x10000308, 4)) | (unique, 0x10000159, 4) | (unique, 0x10000304, 4), (unique, 0x10000308, 4) | inferred |
| 60 | 0x7d8c00 | (unique, 0x1000027c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000027c, 4) | (unique, 0x48000, 4) | inferred |
| 61 | 0x7d8c00 | (unique, 0x10000308, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000308, 4) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x7d8c04 | (register, 0x40b0, 4) = (unique, 0x10000155, 4) + (const, 0xffffffff, 4) | (register, 0x40b0, 4) | (unique, 0x10000155, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x7d8c08 | (unique, 0x2400, 1) = int_sless((unique, 0x47c00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x47c00, 4), (const, 0x1, 4) | inferred |
| 64 | 0x7d8c08 | if ((unique, 0x2400, 1)) goto (ram, 0x7d8c68, 1) |  | (ram, 0x7d8c68, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x7d8c0c | (ram, 0x7d6ea8, 8)() |  | (ram, 0x7d6ea8, 8) | inferred |
| 66 | 0x7d8c0c | (ram, 0x98ebe0, 1) = indirect((ram, 0x98ebe0, 1), (const, 0x12b, 4)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1), (const, 0x12b, 4) | inferred |
| 67 | 0x7d8c0c | (ram, 0x98ec50, 4) = indirect((ram, 0x98ec50, 4), (const, 0x12b, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4), (const, 0x12b, 4) | inferred |
| 68 | 0x7d8c0c | (ram, 0x98ec60, 4) = indirect((ram, 0x98ec60, 4), (const, 0x12b, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4), (const, 0x12b, 4) | inferred |
| 69 | 0x7d8c0c | (ram, 0x98ec70, 4) = indirect((ram, 0x98ec70, 4), (const, 0x12b, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4), (const, 0x12b, 4) | inferred |
| 70 | 0x7d8c0c | (ram, 0x98ec80, 4) = indirect((ram, 0x98ec80, 4), (const, 0x12b, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4), (const, 0x12b, 4) | inferred |
| 71 | 0x7d8c0c | (ram, 0x98ec90, 4) = indirect((ram, 0x98ec90, 4), (const, 0x12b, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4), (const, 0x12b, 4) | inferred |
| 72 | 0x7d8c0c | (ram, 0x98eca0, 4) = indirect((ram, 0x98eca0, 4), (const, 0x12b, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4), (const, 0x12b, 4) | inferred |
| 73 | 0x7d8c0c | (ram, 0x98ecb0, 4) = indirect((ram, 0x98ecb0, 4), (const, 0x12b, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4), (const, 0x12b, 4) | inferred |
| 74 | 0x7d8c0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12b, 4) | inferred |
| 75 | 0x7d8c0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12b, 4) | inferred |
| 76 | 0x7d8c0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12b, 4) | inferred |
| 77 | 0x7d8c0c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x12b, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x12b, 4) | inferred |
| 78 | 0x7d8c0c | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x12b, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x12b, 4) | inferred |
| 79 | 0x7d8c0c | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x12b, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x12b, 4) | inferred |
| 80 | 0x7d8c0c | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x12b, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x12b, 4) | inferred |
| 81 | 0x7d8c0c | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x12b, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x12b, 4) | inferred |
| 82 | 0x7d8c0c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x12b, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x12b, 4) | inferred |
| 83 | 0x7d8c0c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x12b, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x12b, 4) | inferred |
| 84 | 0x7d8c0c | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x12b, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x12b, 4) | inferred |
| 85 | 0x7d8c0c | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x12b, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x12b, 4) | inferred |
| 86 | 0x7d8c0c | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x12b, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x12b, 4) | inferred |
| 87 | 0x7d8c0c | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x12b, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x12b, 4) | inferred |
| 88 | 0x7d8c0c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x12b, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x12b, 4) | inferred |
| 89 | 0x7d8c0c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x12b, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x12b, 4) | inferred |
| 90 | 0x7d8c0c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x12b, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x12b, 4) | inferred |
| 91 | 0x7d8c0c | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x12b, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x12b, 4) | inferred |
| 92 | 0x7d8c0c | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x12b, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x12b, 4) | inferred |
| 93 | 0x7d8c0c | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x12b, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x12b, 4) | inferred |
| 94 | 0x7d8c0c | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x12b, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x12b, 4) | inferred |
| 95 | 0x7d8c0c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x12b, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x12b, 4) | inferred |
| 96 | 0x7d8c0c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x12b, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x12b, 4) | inferred |
| 97 | 0x7d8c0c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x12b, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x12b, 4) | inferred |
| 98 | 0x7d8c0c | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x12b, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x12b, 4) | inferred |
| 99 | 0x7d8c0c | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x12b, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x12b, 4) | inferred |
| 100 | 0x7d8c0c | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x12b, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x12b, 4) | inferred |
| 101 | 0x7d8c0c | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x12b, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x12b, 4) | inferred |
| 102 | 0x7d8c0c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x12b, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x12b, 4) | inferred |
| 103 | 0x7d8c0c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x12b, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x12b, 4) | inferred |
| 104 | 0x7d8c0c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x12b, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x12b, 4) | inferred |
| 105 | 0x7d8c0c | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x12b, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x12b, 4) | inferred |
| 106 | 0x7d8c0c | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x12b, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x12b, 4) | inferred |
| 107 | 0x7d8c0c | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x12b, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x12b, 4) | inferred |
| 108 | 0x7d8c0c | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x12b, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x12b, 4) | inferred |
| 109 | 0x7d8c0c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x12b, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x12b, 4) | inferred |
| 110 | 0x7d8c10 | (ram, 0x7d6f3c, 8)() |  | (ram, 0x7d6f3c, 8) | inferred |
| 111 | 0x7d8c10 | (ram, 0x98ebe0, 1) = indirect((ram, 0x98ebe0, 1), (const, 0x12d, 4)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1), (const, 0x12d, 4) | inferred |
| 112 | 0x7d8c10 | (ram, 0x98ec50, 4) = indirect((ram, 0x98ec50, 4), (const, 0x12d, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4), (const, 0x12d, 4) | inferred |
| 113 | 0x7d8c10 | (ram, 0x98ec60, 4) = indirect((ram, 0x98ec60, 4), (const, 0x12d, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4), (const, 0x12d, 4) | inferred |
| 114 | 0x7d8c10 | (ram, 0x98ec70, 4) = indirect((ram, 0x98ec70, 4), (const, 0x12d, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4), (const, 0x12d, 4) | inferred |
| 115 | 0x7d8c10 | (ram, 0x98ec80, 4) = indirect((ram, 0x98ec80, 4), (const, 0x12d, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4), (const, 0x12d, 4) | inferred |
| 116 | 0x7d8c10 | (ram, 0x98ec90, 4) = indirect((ram, 0x98ec90, 4), (const, 0x12d, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4), (const, 0x12d, 4) | inferred |
| 117 | 0x7d8c10 | (ram, 0x98eca0, 4) = indirect((ram, 0x98eca0, 4), (const, 0x12d, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4), (const, 0x12d, 4) | inferred |
| 118 | 0x7d8c10 | (ram, 0x98ecb0, 4) = indirect((ram, 0x98ecb0, 4), (const, 0x12d, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4), (const, 0x12d, 4) | inferred |
| 119 | 0x7d8c10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12d, 4) | inferred |
| 120 | 0x7d8c10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12d, 4) | inferred |
| 121 | 0x7d8c10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12d, 4) | inferred |
| 122 | 0x7d8c10 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x12d, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x12d, 4) | inferred |
| 123 | 0x7d8c10 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x12d, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x12d, 4) | inferred |
| 124 | 0x7d8c10 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x12d, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x12d, 4) | inferred |
| 125 | 0x7d8c10 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x12d, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x12d, 4) | inferred |
| 126 | 0x7d8c10 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x12d, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x12d, 4) | inferred |
| 127 | 0x7d8c10 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x12d, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x12d, 4) | inferred |
| 128 | 0x7d8c10 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x12d, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x12d, 4) | inferred |
| 129 | 0x7d8c10 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x12d, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x12d, 4) | inferred |
| 130 | 0x7d8c10 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x12d, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x12d, 4) | inferred |
| 131 | 0x7d8c10 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x12d, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x12d, 4) | inferred |
| 132 | 0x7d8c10 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x12d, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x12d, 4) | inferred |
| 133 | 0x7d8c10 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x12d, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x12d, 4) | inferred |
| 134 | 0x7d8c10 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x12d, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x12d, 4) | inferred |
| 135 | 0x7d8c10 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x12d, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x12d, 4) | inferred |
| 136 | 0x7d8c10 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x12d, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x12d, 4) | inferred |
| 137 | 0x7d8c10 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x12d, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x12d, 4) | inferred |
| 138 | 0x7d8c10 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x12d, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x12d, 4) | inferred |
| 139 | 0x7d8c10 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x12d, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x12d, 4) | inferred |
| 140 | 0x7d8c10 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x12d, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x12d, 4) | inferred |
| 141 | 0x7d8c10 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x12d, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x12d, 4) | inferred |
| 142 | 0x7d8c10 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x12d, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x12d, 4) | inferred |
| 143 | 0x7d8c10 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x12d, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x12d, 4) | inferred |
| 144 | 0x7d8c10 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x12d, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x12d, 4) | inferred |
| 145 | 0x7d8c10 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x12d, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x12d, 4) | inferred |
| 146 | 0x7d8c10 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x12d, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x12d, 4) | inferred |
| 147 | 0x7d8c10 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x12d, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x12d, 4) | inferred |
| 148 | 0x7d8c10 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x12d, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x12d, 4) | inferred |
| 149 | 0x7d8c10 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x12d, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x12d, 4) | inferred |
| 150 | 0x7d8c10 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x12d, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x12d, 4) | inferred |
| 151 | 0x7d8c10 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x12d, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x12d, 4) | inferred |
| 152 | 0x7d8c10 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x12d, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x12d, 4) | inferred |
| 153 | 0x7d8c10 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x12d, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x12d, 4) | inferred |
| 154 | 0x7d8c10 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x12d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x12d, 4) | inferred |
| 155 | 0x7d8c18 | (unique, 0x2400, 1) = int_sless((unique, 0x10000159, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000159, 4), (const, 0x1, 4) | inferred |
| 156 | 0x7d8c18 | if ((unique, 0x2400, 1)) goto (ram, 0x7d8c98, 1) |  | (ram, 0x7d8c98, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x7d8c2c | (register, 0x5040, 4) = int2float((unique, 0x10000159, 4)) | (register, 0x5040, 4) | (unique, 0x10000159, 4) | inferred |
| 158 | 0x7d8c30 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x437a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x437a0000, 4) | inferred |
| 159 | 0x7d8c38 | (register, 0x5100, 4) = float_mult((ram, 0xdea560, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (ram, 0xdea560, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x7d8c38 | (register, 0x5104, 4) = float_mult((ram, 0xdea564, 4), (register, 0x5000, 4)) | (register, 0x5104, 4) | (ram, 0xdea564, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x7d8c3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 162 | 0x7d8c3c | (ram, 0x98ebe0, 1) = indirect((ram, 0x98ebe0, 1), (const, 0x15a, 4)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1), (const, 0x15a, 4) | inferred |
| 163 | 0x7d8c3c | (ram, 0x98ec50, 4) = indirect((ram, 0x98ec50, 4), (const, 0x15a, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4), (const, 0x15a, 4) | inferred |
| 164 | 0x7d8c3c | (ram, 0x98ec60, 4) = indirect((ram, 0x98ec60, 4), (const, 0x15a, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4), (const, 0x15a, 4) | inferred |
| 165 | 0x7d8c3c | (ram, 0x98ec70, 4) = indirect((ram, 0x98ec70, 4), (const, 0x15a, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4), (const, 0x15a, 4) | inferred |
| 166 | 0x7d8c3c | (ram, 0x98ec80, 4) = indirect((ram, 0x98ec80, 4), (const, 0x15a, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4), (const, 0x15a, 4) | inferred |
| 167 | 0x7d8c3c | (ram, 0x98ec90, 4) = indirect((ram, 0x98ec90, 4), (const, 0x15a, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4), (const, 0x15a, 4) | inferred |
| 168 | 0x7d8c3c | (ram, 0x98eca0, 4) = indirect((ram, 0x98eca0, 4), (const, 0x15a, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4), (const, 0x15a, 4) | inferred |
| 169 | 0x7d8c3c | (ram, 0x98ecb0, 4) = indirect((ram, 0x98ecb0, 4), (const, 0x15a, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4), (const, 0x15a, 4) | inferred |
| 170 | 0x7d8c3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15a, 4) | inferred |
| 171 | 0x7d8c3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15a, 4) | inferred |
| 172 | 0x7d8c3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15a, 4) | inferred |
| 173 | 0x7d8c3c | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x15a, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x15a, 4) | inferred |
| 174 | 0x7d8c3c | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x15a, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x15a, 4) | inferred |
| 175 | 0x7d8c3c | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x15a, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x15a, 4) | inferred |
| 176 | 0x7d8c3c | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x15a, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x15a, 4) | inferred |
| 177 | 0x7d8c3c | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x15a, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x15a, 4) | inferred |
| 178 | 0x7d8c3c | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x15a, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x15a, 4) | inferred |
| 179 | 0x7d8c3c | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x15a, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x15a, 4) | inferred |
| 180 | 0x7d8c3c | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x15a, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x15a, 4) | inferred |
| 181 | 0x7d8c3c | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x15a, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x15a, 4) | inferred |
| 182 | 0x7d8c3c | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x15a, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x15a, 4) | inferred |
| 183 | 0x7d8c3c | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x15a, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x15a, 4) | inferred |
| 184 | 0x7d8c3c | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x15a, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x15a, 4) | inferred |
| 185 | 0x7d8c3c | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x15a, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x15a, 4) | inferred |
| 186 | 0x7d8c3c | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x15a, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x15a, 4) | inferred |
| 187 | 0x7d8c3c | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x15a, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x15a, 4) | inferred |
| 188 | 0x7d8c3c | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x15a, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x15a, 4) | inferred |
| 189 | 0x7d8c3c | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x15a, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x15a, 4) | inferred |
| 190 | 0x7d8c3c | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x15a, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x15a, 4) | inferred |
| 191 | 0x7d8c3c | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x15a, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x15a, 4) | inferred |
| 192 | 0x7d8c3c | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x15a, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x15a, 4) | inferred |
| 193 | 0x7d8c3c | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x15a, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x15a, 4) | inferred |
| 194 | 0x7d8c3c | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x15a, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x15a, 4) | inferred |
| 195 | 0x7d8c3c | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x15a, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x15a, 4) | inferred |
| 196 | 0x7d8c3c | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x15a, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x15a, 4) | inferred |
| 197 | 0x7d8c3c | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x15a, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x15a, 4) | inferred |
| 198 | 0x7d8c3c | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x15a, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x15a, 4) | inferred |
| 199 | 0x7d8c3c | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x15a, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x15a, 4) | inferred |
| 200 | 0x7d8c3c | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x15a, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x15a, 4) | inferred |
| 201 | 0x7d8c3c | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x15a, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x15a, 4) | inferred |
| 202 | 0x7d8c3c | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x15a, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x15a, 4) | inferred |
| 203 | 0x7d8c3c | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x15a, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x15a, 4) | inferred |
| 204 | 0x7d8c3c | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x15a, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x15a, 4) | inferred |
| 205 | 0x7d8c3c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x15a, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x15a, 4) | inferred |
| 206 | 0x7d8c44 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 207 | 0x7d8c44 | (ram, 0x98ebe0, 1) = indirect((ram, 0x98ebe0, 1), (const, 0x15d, 4)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1), (const, 0x15d, 4) | inferred |
| 208 | 0x7d8c44 | (ram, 0x98ec50, 4) = indirect((ram, 0x98ec50, 4), (const, 0x15d, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4), (const, 0x15d, 4) | inferred |
| 209 | 0x7d8c44 | (ram, 0x98ec60, 4) = indirect((ram, 0x98ec60, 4), (const, 0x15d, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4), (const, 0x15d, 4) | inferred |
| 210 | 0x7d8c44 | (ram, 0x98ec70, 4) = indirect((ram, 0x98ec70, 4), (const, 0x15d, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4), (const, 0x15d, 4) | inferred |
| 211 | 0x7d8c44 | (ram, 0x98ec80, 4) = indirect((ram, 0x98ec80, 4), (const, 0x15d, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4), (const, 0x15d, 4) | inferred |
| 212 | 0x7d8c44 | (ram, 0x98ec90, 4) = indirect((ram, 0x98ec90, 4), (const, 0x15d, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4), (const, 0x15d, 4) | inferred |
| 213 | 0x7d8c44 | (ram, 0x98eca0, 4) = indirect((ram, 0x98eca0, 4), (const, 0x15d, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4), (const, 0x15d, 4) | inferred |
| 214 | 0x7d8c44 | (ram, 0x98ecb0, 4) = indirect((ram, 0x98ecb0, 4), (const, 0x15d, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4), (const, 0x15d, 4) | inferred |
| 215 | 0x7d8c44 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15d, 4) | inferred |
| 216 | 0x7d8c44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15d, 4) | inferred |
| 217 | 0x7d8c44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15d, 4) | inferred |
| 218 | 0x7d8c44 | (ram, 0xdea540, 4) = indirect((ram, 0xdea540, 4), (const, 0x15d, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (const, 0x15d, 4) | inferred |
| 219 | 0x7d8c44 | (ram, 0xdea558, 4) = indirect((ram, 0xdea558, 4), (const, 0x15d, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (const, 0x15d, 4) | inferred |
| 220 | 0x7d8c44 | (ram, 0xdea55c, 4) = indirect((ram, 0xdea55c, 4), (const, 0x15d, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (const, 0x15d, 4) | inferred |
| 221 | 0x7d8c44 | (ram, 0xdea560, 4) = indirect((ram, 0xdea560, 4), (const, 0x15d, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (const, 0x15d, 4) | inferred |
| 222 | 0x7d8c44 | (ram, 0xdea564, 4) = indirect((ram, 0xdea564, 4), (const, 0x15d, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (const, 0x15d, 4) | inferred |
| 223 | 0x7d8c44 | (ram, 0xdea5cc, 8) = indirect((ram, 0xdea5cc, 8), (const, 0x15d, 4)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (const, 0x15d, 4) | inferred |
| 224 | 0x7d8c44 | (ram, 0xdea5d4, 4) = indirect((ram, 0xdea5d4, 4), (const, 0x15d, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (const, 0x15d, 4) | inferred |
| 225 | 0x7d8c44 | (ram, 0xdea5dc, 2) = indirect((ram, 0xdea5dc, 2), (const, 0x15d, 4)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (const, 0x15d, 4) | inferred |
| 226 | 0x7d8c44 | (ram, 0xdea5de, 1) = indirect((ram, 0xdea5de, 1), (const, 0x15d, 4)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (const, 0x15d, 4) | inferred |
| 227 | 0x7d8c44 | (ram, 0xdea5df, 1) = indirect((ram, 0xdea5df, 1), (const, 0x15d, 4)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (const, 0x15d, 4) | inferred |
| 228 | 0x7d8c44 | (ram, 0xdea5e0, 8) = indirect((ram, 0xdea5e0, 8), (const, 0x15d, 4)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8), (const, 0x15d, 4) | inferred |
| 229 | 0x7d8c44 | (ram, 0xdea5e8, 4) = indirect((ram, 0xdea5e8, 4), (const, 0x15d, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (const, 0x15d, 4) | inferred |
| 230 | 0x7d8c44 | (ram, 0xdea5ec, 4) = indirect((ram, 0xdea5ec, 4), (const, 0x15d, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (const, 0x15d, 4) | inferred |
| 231 | 0x7d8c44 | (ram, 0xdea5f0, 4) = indirect((ram, 0xdea5f0, 4), (const, 0x15d, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (const, 0x15d, 4) | inferred |
| 232 | 0x7d8c44 | (ram, 0xdea5f8, 2) = indirect((ram, 0xdea5f8, 2), (const, 0x15d, 4)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (const, 0x15d, 4) | inferred |
| 233 | 0x7d8c44 | (ram, 0xdea5fa, 1) = indirect((ram, 0xdea5fa, 1), (const, 0x15d, 4)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (const, 0x15d, 4) | inferred |
| 234 | 0x7d8c44 | (ram, 0xdea5fb, 1) = indirect((ram, 0xdea5fb, 1), (const, 0x15d, 4)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (const, 0x15d, 4) | inferred |
| 235 | 0x7d8c44 | (ram, 0xdea5fc, 8) = indirect((ram, 0xdea5fc, 8), (const, 0x15d, 4)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8), (const, 0x15d, 4) | inferred |
| 236 | 0x7d8c44 | (ram, 0xdea604, 4) = indirect((ram, 0xdea604, 4), (const, 0x15d, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (const, 0x15d, 4) | inferred |
| 237 | 0x7d8c44 | (ram, 0xdea608, 4) = indirect((ram, 0xdea608, 4), (const, 0x15d, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (const, 0x15d, 4) | inferred |
| 238 | 0x7d8c44 | (ram, 0xdea60c, 4) = indirect((ram, 0xdea60c, 4), (const, 0x15d, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (const, 0x15d, 4) | inferred |
| 239 | 0x7d8c44 | (ram, 0xdea614, 2) = indirect((ram, 0xdea614, 2), (const, 0x15d, 4)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (const, 0x15d, 4) | inferred |
| 240 | 0x7d8c44 | (ram, 0xdea616, 1) = indirect((ram, 0xdea616, 1), (const, 0x15d, 4)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (const, 0x15d, 4) | inferred |
| 241 | 0x7d8c44 | (ram, 0xdea617, 1) = indirect((ram, 0xdea617, 1), (const, 0x15d, 4)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (const, 0x15d, 4) | inferred |
| 242 | 0x7d8c44 | (ram, 0xdea618, 8) = indirect((ram, 0xdea618, 8), (const, 0x15d, 4)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8), (const, 0x15d, 4) | inferred |
| 243 | 0x7d8c44 | (ram, 0xdea620, 4) = indirect((ram, 0xdea620, 4), (const, 0x15d, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (const, 0x15d, 4) | inferred |
| 244 | 0x7d8c44 | (ram, 0xdea624, 4) = indirect((ram, 0xdea624, 4), (const, 0x15d, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (const, 0x15d, 4) | inferred |
| 245 | 0x7d8c44 | (ram, 0xdea628, 4) = indirect((ram, 0xdea628, 4), (const, 0x15d, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (const, 0x15d, 4) | inferred |
| 246 | 0x7d8c44 | (ram, 0xdea630, 2) = indirect((ram, 0xdea630, 2), (const, 0x15d, 4)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (const, 0x15d, 4) | inferred |
| 247 | 0x7d8c44 | (ram, 0xdea632, 1) = indirect((ram, 0xdea632, 1), (const, 0x15d, 4)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (const, 0x15d, 4) | inferred |
| 248 | 0x7d8c44 | (ram, 0xdea633, 1) = indirect((ram, 0xdea633, 1), (const, 0x15d, 4)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (const, 0x15d, 4) | inferred |
| 249 | 0x7d8c44 | (ram, 0xdea634, 8) = indirect((ram, 0xdea634, 8), (const, 0x15d, 4)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8), (const, 0x15d, 4) | inferred |
| 250 | 0x7d8c44 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x15d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x15d, 4) | inferred |
| 251 | 0x7d8c4c | (register, 0x5000, 8) = piece((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x5000, 8) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 252 | 0x7d8c54 | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5000, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | inferred |
| 253 | 0x7d8c58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 254 | 0x7d8c58 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (const, 0x30000000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x30000000, 4) | inferred |
| 255 | 0x7d8c58 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 256 | 0x7d8c58 | (register, 0x5004, 4) = subpiece((unique, 0x1000026b, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000026b, 8), (const, 0x0, 4) | inferred |
| 257 | 0x7d8c58 | (unique, 0x1000026b, 8) = int_right((unique, 0x1000032c, 8), (const, 0x20, 4)) | (unique, 0x1000026b, 8) | (unique, 0x1000032c, 8), (const, 0x20, 4) | inferred |
| 258 | 0x7d8c58 | (unique, 0x1000032c, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000032c, 8) | (register, 0x5000, 8) | inferred |
| 259 | 0x7d8c60 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 260 | 0x7d8c60 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5104, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5104, 4) | inferred |
| 261 | 0x7d8c60 | (register, 0x52c0, 4) = float_add((register, 0x4800, 4), (const, 0x0, 4)) | (register, 0x52c0, 4) | (register, 0x4800, 4), (const, 0x0, 4) | inferred |
| 262 | 0x7d8c60 | (register, 0x52c4, 4) = float_add((register, 0x4804, 4), (const, 0x0, 4)) | (register, 0x52c4, 4) | (register, 0x4804, 4), (const, 0x0, 4) | inferred |
| 263 | 0x7d8c64 | branch((ram, 0x7d8c9c, 1)) |  | (ram, 0x7d8c9c, 1) | inferred |
| 264 | 0x7d8c94 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x7d8c94 | (ram, 0x98ebe0, 1) = copy((ram, 0x98ebe0, 1)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1) | inferred |
| 266 | 0x7d8c94 | (ram, 0x98ec50, 4) = copy((ram, 0x98ec50, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4) | inferred |
| 267 | 0x7d8c94 | (ram, 0x98ec60, 4) = copy((ram, 0x98ec60, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4) | inferred |
| 268 | 0x7d8c94 | (ram, 0x98ec70, 4) = copy((ram, 0x98ec70, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4) | inferred |
| 269 | 0x7d8c94 | (ram, 0x98ec80, 4) = copy((ram, 0x98ec80, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4) | inferred |
| 270 | 0x7d8c94 | (ram, 0x98ec90, 4) = copy((ram, 0x98ec90, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4) | inferred |
| 271 | 0x7d8c94 | (ram, 0x98eca0, 4) = copy((ram, 0x98eca0, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4) | inferred |
| 272 | 0x7d8c94 | (ram, 0x98ecb0, 4) = copy((ram, 0x98ecb0, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4) | inferred |
| 273 | 0x7d8c94 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 274 | 0x7d8c94 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 275 | 0x7d8c94 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 276 | 0x7d8c94 | (ram, 0xdea540, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4) | inferred |
| 277 | 0x7d8c94 | (ram, 0xdea558, 4) = copy((ram, 0xdea558, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4) | inferred |
| 278 | 0x7d8c94 | (ram, 0xdea55c, 4) = copy((ram, 0xdea55c, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4) | inferred |
| 279 | 0x7d8c94 | (ram, 0xdea560, 4) = copy((ram, 0xdea560, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4) | inferred |
| 280 | 0x7d8c94 | (ram, 0xdea564, 4) = copy((ram, 0xdea564, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4) | inferred |
| 281 | 0x7d8c94 | (ram, 0xdea5cc, 8) = copy((ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8) | inferred |
| 282 | 0x7d8c94 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4) | inferred |
| 283 | 0x7d8c94 | (ram, 0xdea5dc, 2) = copy((ram, 0xdea5dc, 2)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2) | inferred |
| 284 | 0x7d8c94 | (ram, 0xdea5de, 1) = copy((ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1) | inferred |
| 285 | 0x7d8c94 | (ram, 0xdea5df, 1) = copy((ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1) | inferred |
| 286 | 0x7d8c94 | (ram, 0xdea5e0, 8) = copy((ram, 0xdea5e0, 8)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8) | inferred |
| 287 | 0x7d8c94 | (ram, 0xdea5e8, 4) = copy((ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4) | inferred |
| 288 | 0x7d8c94 | (ram, 0xdea5ec, 4) = copy((ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4) | inferred |
| 289 | 0x7d8c94 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4) | inferred |
| 290 | 0x7d8c94 | (ram, 0xdea5f8, 2) = copy((ram, 0xdea5f8, 2)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2) | inferred |
| 291 | 0x7d8c94 | (ram, 0xdea5fa, 1) = copy((ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1) | inferred |
| 292 | 0x7d8c94 | (ram, 0xdea5fb, 1) = copy((ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1) | inferred |
| 293 | 0x7d8c94 | (ram, 0xdea5fc, 8) = copy((ram, 0xdea5fc, 8)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8) | inferred |
| 294 | 0x7d8c94 | (ram, 0xdea604, 4) = copy((ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4) | inferred |
| 295 | 0x7d8c94 | (ram, 0xdea608, 4) = copy((ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4) | inferred |
| 296 | 0x7d8c94 | (ram, 0xdea60c, 4) = copy((ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4) | inferred |
| 297 | 0x7d8c94 | (ram, 0xdea614, 2) = copy((ram, 0xdea614, 2)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2) | inferred |
| 298 | 0x7d8c94 | (ram, 0xdea616, 1) = copy((ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1) | inferred |
| 299 | 0x7d8c94 | (ram, 0xdea617, 1) = copy((ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1) | inferred |
| 300 | 0x7d8c94 | (ram, 0xdea618, 8) = copy((ram, 0xdea618, 8)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8) | inferred |
| 301 | 0x7d8c94 | (ram, 0xdea620, 4) = copy((ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4) | inferred |
| 302 | 0x7d8c94 | (ram, 0xdea624, 4) = copy((ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4) | inferred |
| 303 | 0x7d8c94 | (ram, 0xdea628, 4) = copy((ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4) | inferred |
| 304 | 0x7d8c94 | (ram, 0xdea630, 2) = copy((ram, 0xdea630, 2)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2) | inferred |
| 305 | 0x7d8c94 | (ram, 0xdea632, 1) = copy((ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1) | inferred |
| 306 | 0x7d8c94 | (ram, 0xdea633, 1) = copy((ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1) | inferred |
| 307 | 0x7d8c94 | (ram, 0xdea634, 8) = copy((ram, 0xdea634, 8)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8) | inferred |
| 308 | 0x7d8c94 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |
| 309 | 0x7d8c94 | (ram, 0x98ebe0, 1) = copy((ram, 0x98ebe0, 1)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1) | inferred |
| 310 | 0x7d8c94 | (ram, 0x98ec50, 4) = copy((ram, 0x98ec50, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4) | inferred |
| 311 | 0x7d8c94 | (ram, 0x98ec60, 4) = copy((ram, 0x98ec60, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4) | inferred |
| 312 | 0x7d8c94 | (ram, 0x98ec70, 4) = copy((ram, 0x98ec70, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4) | inferred |
| 313 | 0x7d8c94 | (ram, 0x98ec80, 4) = copy((ram, 0x98ec80, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4) | inferred |
| 314 | 0x7d8c94 | (ram, 0x98ec90, 4) = copy((ram, 0x98ec90, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4) | inferred |
| 315 | 0x7d8c94 | (ram, 0x98eca0, 4) = copy((ram, 0x98eca0, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4) | inferred |
| 316 | 0x7d8c94 | (ram, 0x98ecb0, 4) = copy((ram, 0x98ecb0, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4) | inferred |
| 317 | 0x7d8c94 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 318 | 0x7d8c94 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 319 | 0x7d8c94 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 320 | 0x7d8c94 | (ram, 0xdea540, 4) = copy((ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4) | inferred |
| 321 | 0x7d8c94 | (ram, 0xdea558, 4) = copy((ram, 0xdea558, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4) | inferred |
| 322 | 0x7d8c94 | (ram, 0xdea55c, 4) = copy((ram, 0xdea55c, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4) | inferred |
| 323 | 0x7d8c94 | (ram, 0xdea560, 4) = copy((ram, 0xdea560, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4) | inferred |
| 324 | 0x7d8c94 | (ram, 0xdea564, 4) = copy((ram, 0xdea564, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4) | inferred |
| 325 | 0x7d8c94 | (ram, 0xdea5cc, 8) = copy((ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8) | inferred |
| 326 | 0x7d8c94 | (ram, 0xdea5d4, 4) = copy((ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4) | inferred |
| 327 | 0x7d8c94 | (ram, 0xdea5dc, 2) = copy((ram, 0xdea5dc, 2)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2) | inferred |
| 328 | 0x7d8c94 | (ram, 0xdea5de, 1) = copy((ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1) | inferred |
| 329 | 0x7d8c94 | (ram, 0xdea5df, 1) = copy((ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1) | inferred |
| 330 | 0x7d8c94 | (ram, 0xdea5e0, 8) = copy((ram, 0xdea5e0, 8)) | (ram, 0xdea5e0, 8) | (ram, 0xdea5e0, 8) | inferred |
| 331 | 0x7d8c94 | (ram, 0xdea5e8, 4) = copy((ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4) | inferred |
| 332 | 0x7d8c94 | (ram, 0xdea5ec, 4) = copy((ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4) | inferred |
| 333 | 0x7d8c94 | (ram, 0xdea5f0, 4) = copy((ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4) | inferred |
| 334 | 0x7d8c94 | (ram, 0xdea5f8, 2) = copy((ram, 0xdea5f8, 2)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2) | inferred |
| 335 | 0x7d8c94 | (ram, 0xdea5fa, 1) = copy((ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1) | inferred |
| 336 | 0x7d8c94 | (ram, 0xdea5fb, 1) = copy((ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1) | inferred |
| 337 | 0x7d8c94 | (ram, 0xdea5fc, 8) = copy((ram, 0xdea5fc, 8)) | (ram, 0xdea5fc, 8) | (ram, 0xdea5fc, 8) | inferred |
| 338 | 0x7d8c94 | (ram, 0xdea604, 4) = copy((ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4) | inferred |
| 339 | 0x7d8c94 | (ram, 0xdea608, 4) = copy((ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4) | inferred |
| 340 | 0x7d8c94 | (ram, 0xdea60c, 4) = copy((ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4) | inferred |
| 341 | 0x7d8c94 | (ram, 0xdea614, 2) = copy((ram, 0xdea614, 2)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2) | inferred |
| 342 | 0x7d8c94 | (ram, 0xdea616, 1) = copy((ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1) | inferred |
| 343 | 0x7d8c94 | (ram, 0xdea617, 1) = copy((ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1) | inferred |
| 344 | 0x7d8c94 | (ram, 0xdea618, 8) = copy((ram, 0xdea618, 8)) | (ram, 0xdea618, 8) | (ram, 0xdea618, 8) | inferred |
| 345 | 0x7d8c94 | (ram, 0xdea620, 4) = copy((ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4) | inferred |
| 346 | 0x7d8c94 | (ram, 0xdea624, 4) = copy((ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4) | inferred |
| 347 | 0x7d8c94 | (ram, 0xdea628, 4) = copy((ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4) | inferred |
| 348 | 0x7d8c94 | (ram, 0xdea630, 2) = copy((ram, 0xdea630, 2)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2) | inferred |
| 349 | 0x7d8c94 | (ram, 0xdea632, 1) = copy((ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1) | inferred |
| 350 | 0x7d8c94 | (ram, 0xdea633, 1) = copy((ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1) | inferred |
| 351 | 0x7d8c94 | (ram, 0xdea634, 8) = copy((ram, 0xdea634, 8)) | (ram, 0xdea634, 8) | (ram, 0xdea634, 8) | inferred |
| 352 | 0x7d8c94 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |
| 353 | 0x7d8c94 | return  |  | (const, 0x0, 8) | inferred |
| 354 | 0x7d8c98 | (register, 0x52c0, 4) = copy((const, 0x0, 4)) | (register, 0x52c0, 4) | (const, 0x0, 4) | inferred |
| 355 | 0x7d8c98 | (register, 0x52c4, 4) = copy((const, 0x0, 4)) | (register, 0x52c4, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x7d8c9c | (register, 0x52c0, 4) = phi((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 357 | 0x7d8c9c | (register, 0x52c4, 4) = phi((register, 0x52c4, 4), (register, 0x52c4, 4)) | (register, 0x52c4, 4) | (register, 0x52c4, 4), (register, 0x52c4, 4) | inferred |
| 358 | 0x7d8c9c | (ram, 0x98ebe0, 1) = phi((ram, 0x98ebe0, 1), (ram, 0x98ebe0, 1)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1), (ram, 0x98ebe0, 1) | inferred |
| 359 | 0x7d8c9c | (ram, 0x98ec50, 4) = phi((ram, 0x98ec50, 4), (ram, 0x98ec50, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4), (ram, 0x98ec50, 4) | inferred |
| 360 | 0x7d8c9c | (ram, 0x98ec60, 4) = phi((ram, 0x98ec60, 4), (ram, 0x98ec60, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4), (ram, 0x98ec60, 4) | inferred |
| 361 | 0x7d8c9c | (ram, 0x98ec70, 4) = phi((ram, 0x98ec70, 4), (ram, 0x98ec70, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4), (ram, 0x98ec70, 4) | inferred |
| 362 | 0x7d8c9c | (ram, 0x98ec80, 4) = phi((ram, 0x98ec80, 4), (ram, 0x98ec80, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4), (ram, 0x98ec80, 4) | inferred |
| 363 | 0x7d8c9c | (ram, 0x98ec90, 4) = phi((ram, 0x98ec90, 4), (ram, 0x98ec90, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4), (ram, 0x98ec90, 4) | inferred |
| 364 | 0x7d8c9c | (ram, 0x98eca0, 4) = phi((ram, 0x98eca0, 4), (ram, 0x98eca0, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4), (ram, 0x98eca0, 4) | inferred |
| 365 | 0x7d8c9c | (ram, 0x98ecb0, 4) = phi((ram, 0x98ecb0, 4), (ram, 0x98ecb0, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4), (ram, 0x98ecb0, 4) | inferred |
| 366 | 0x7d8c9c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 367 | 0x7d8c9c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 368 | 0x7d8c9c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 369 | 0x7d8c9c | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 370 | 0x7d8c9c | (ram, 0xdea558, 4) = phi((ram, 0xdea558, 4), (ram, 0xdea558, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (ram, 0xdea558, 4) | inferred |
| 371 | 0x7d8c9c | (ram, 0xdea55c, 4) = phi((ram, 0xdea55c, 4), (ram, 0xdea55c, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (ram, 0xdea55c, 4) | inferred |
| 372 | 0x7d8c9c | (ram, 0xdea560, 4) = phi((ram, 0xdea560, 4), (ram, 0xdea560, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (ram, 0xdea560, 4) | inferred |
| 373 | 0x7d8c9c | (ram, 0xdea564, 4) = phi((ram, 0xdea564, 4), (ram, 0xdea564, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (ram, 0xdea564, 4) | inferred |
| 374 | 0x7d8c9c | (ram, 0xdea5cc, 8) = phi((ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | inferred |
| 375 | 0x7d8c9c | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 376 | 0x7d8c9c | (ram, 0xdea5dc, 2) = phi((ram, 0xdea5dc, 2), (ram, 0xdea5dc, 2)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (ram, 0xdea5dc, 2) | inferred |
| 377 | 0x7d8c9c | (ram, 0xdea5de, 1) = phi((ram, 0xdea5de, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (ram, 0xdea5de, 1) | inferred |
| 378 | 0x7d8c9c | (ram, 0xdea5df, 1) = phi((ram, 0xdea5df, 1), (ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (ram, 0xdea5df, 1) | inferred |
| 379 | 0x7d8c9c | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 380 | 0x7d8c9c | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 381 | 0x7d8c9c | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 382 | 0x7d8c9c | (ram, 0xdea5f8, 2) = phi((ram, 0xdea5f8, 2), (ram, 0xdea5f8, 2)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (ram, 0xdea5f8, 2) | inferred |
| 383 | 0x7d8c9c | (ram, 0xdea5fa, 1) = phi((ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1) | inferred |
| 384 | 0x7d8c9c | (ram, 0xdea5fb, 1) = phi((ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1) | inferred |
| 385 | 0x7d8c9c | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 386 | 0x7d8c9c | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 387 | 0x7d8c9c | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 388 | 0x7d8c9c | (ram, 0xdea614, 2) = phi((ram, 0xdea614, 2), (ram, 0xdea614, 2)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (ram, 0xdea614, 2) | inferred |
| 389 | 0x7d8c9c | (ram, 0xdea616, 1) = phi((ram, 0xdea616, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (ram, 0xdea616, 1) | inferred |
| 390 | 0x7d8c9c | (ram, 0xdea617, 1) = phi((ram, 0xdea617, 1), (ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (ram, 0xdea617, 1) | inferred |
| 391 | 0x7d8c9c | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 392 | 0x7d8c9c | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 393 | 0x7d8c9c | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 394 | 0x7d8c9c | (ram, 0xdea630, 2) = phi((ram, 0xdea630, 2), (ram, 0xdea630, 2)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (ram, 0xdea630, 2) | inferred |
| 395 | 0x7d8c9c | (ram, 0xdea632, 1) = phi((ram, 0xdea632, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (ram, 0xdea632, 1) | inferred |
| 396 | 0x7d8c9c | (ram, 0xdea633, 1) = phi((ram, 0xdea633, 1), (ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (ram, 0xdea633, 1) | inferred |
| 397 | 0x7d8c9c | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 398 | 0x7d8ca4 | (register, 0x5020, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5020, 4) | (unique, 0x3b200, 4) | inferred |
| 399 | 0x7d8ccc | (register, 0x5080, 4) = float_mult((ram, 0xdea560, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (ram, 0xdea560, 4), (register, 0x5020, 4) | inferred |
| 400 | 0x7d8cd0 | (register, 0x5020, 4) = float_mult((ram, 0xdea564, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xdea564, 4), (register, 0x5020, 4) | inferred |
| 401 | 0x7d8cd4 | (register, 0x5220, 4) = float_div((register, 0x5080, 4), (const, 0x43c80000, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (const, 0x43c80000, 4) | inferred |
| 402 | 0x7d8cd8 | (register, 0x50e0, 4) = float_div((register, 0x5020, 4), (const, 0x43c80000, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (const, 0x43c80000, 4) | inferred |
| 403 | 0x7d8ce0 | (register, 0x5080, 4) = float_neg((register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5220, 4) | inferred |
| 404 | 0x7d8ce4 | (register, 0x5020, 4) = float_neg((register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4) | inferred |
| 405 | 0x7d8d0c | branch((ram, 0x7d8d48, 1)) |  | (ram, 0x7d8d48, 1) | inferred |
| 406 | 0x7d8d0c | (unique, 0x10000280, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000280, 4) | (register, 0x50e0, 4) | inferred |
| 407 | 0x7d8d0c | (unique, 0x10000284, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000284, 4) | (register, 0x5220, 4) | inferred |
| 408 | 0x7d8d0c | (unique, 0x10000294, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000294, 4) | (register, 0x5020, 4) | inferred |
| 409 | 0x7d8d0c | (unique, 0x10000298, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000298, 4) | (register, 0x5220, 4) | inferred |
| 410 | 0x7d8d0c | (unique, 0x1000029c, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000029c, 4) | (register, 0x50e0, 4) | inferred |
| 411 | 0x7d8d0c | (unique, 0x100002a0, 4) = copy((register, 0x5080, 4)) | (unique, 0x100002a0, 4) | (register, 0x5080, 4) | inferred |
| 412 | 0x7d8d0c | (unique, 0x100002a4, 4) = copy((register, 0x52c4, 4)) | (unique, 0x100002a4, 4) | (register, 0x52c4, 4) | inferred |
| 413 | 0x7d8d0c | (unique, 0x1000030c, 4) = copy((register, 0x52c0, 4)) | (unique, 0x1000030c, 4) | (register, 0x52c0, 4) | inferred |
| 414 | 0x7d8d0c | (unique, 0x10000314, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000314, 4) | (register, 0x52c0, 4) | inferred |
| 415 | 0x7d8d24 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x50e0, 4) | inferred |
| 416 | 0x7d8d28 | (register, 0x50a0, 4) = float_add((register, 0x5220, 4), (register, 0x5120, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x5120, 4) | inferred |
| 417 | 0x7d8d2c | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x50e0, 4) | inferred |
| 418 | 0x7d8d30 | (register, 0x5080, 4) = float_sub((register, 0x5160, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5220, 4) | inferred |
| 419 | 0x7d8d34 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x5100, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5100, 4) | inferred |
| 420 | 0x7d8d38 | (register, 0x5200, 4) = float_sub((register, 0x51e0, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x51e0, 4), (register, 0x5220, 4) | inferred |
| 421 | 0x7d8d3c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x5140, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5140, 4) | inferred |
| 422 | 0x7d8d40 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 423 | 0x7d8d44 | (unique, 0x10000310, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000310, 4) | (register, 0x52c0, 4) | inferred |
| 424 | 0x7d8d44 | (unique, 0x10000318, 4) = copy((register, 0x5340, 4)) | (unique, 0x10000318, 4) | (register, 0x5340, 4) | inferred |
| 425 | 0x7d8d48 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 426 | 0x7d8d48 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 427 | 0x7d8d48 | (register, 0x50e0, 4) = phi((unique, 0x10000280, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x10000280, 4), (register, 0x50e0, 4) | inferred |
| 428 | 0x7d8d48 | (register, 0x5220, 4) = phi((unique, 0x10000284, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (unique, 0x10000284, 4), (register, 0x5220, 4) | inferred |
| 429 | 0x7d8d48 | (register, 0x52e0, 4) = phi((register, 0x52c4, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52c4, 4), (register, 0x52e0, 4) | inferred |
| 430 | 0x7d8d48 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 431 | 0x7d8d48 | (register, 0x5060, 4) = phi((unique, 0x10000294, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000294, 4), (register, 0x5060, 4) | inferred |
| 432 | 0x7d8d48 | (register, 0x50a0, 4) = phi((unique, 0x10000298, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000298, 4), (register, 0x50a0, 4) | inferred |
| 433 | 0x7d8d48 | (register, 0x50c0, 4) = phi((unique, 0x1000029c, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x1000029c, 4), (register, 0x50c0, 4) | inferred |
| 434 | 0x7d8d48 | (register, 0x5200, 4) = phi((unique, 0x100002a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x100002a0, 4), (register, 0x5200, 4) | inferred |
| 435 | 0x7d8d48 | (register, 0x5320, 4) = phi((unique, 0x100002a4, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (unique, 0x100002a4, 4), (register, 0x5320, 4) | inferred |
| 436 | 0x7d8d48 | (unique, 0x10000155, 4) = phi((unique, 0x47c00, 4), (register, 0x40b0, 4)) | (unique, 0x10000155, 4) | (unique, 0x47c00, 4), (register, 0x40b0, 4) | inferred |
| 437 | 0x7d8d48 | (register, 0x52c0, 4) = phi((unique, 0x1000030c, 4), (unique, 0x10000310, 4)) | (register, 0x52c0, 4) | (unique, 0x1000030c, 4), (unique, 0x10000310, 4) | inferred |
| 438 | 0x7d8d48 | (register, 0x5340, 4) = phi((unique, 0x10000314, 4), (unique, 0x10000318, 4)) | (register, 0x5340, 4) | (unique, 0x10000314, 4), (unique, 0x10000318, 4) | inferred |
| 439 | 0x7d8d48 | (ram, 0x98ebe0, 1) = phi((ram, 0x98ebe0, 1), (ram, 0x98ebe0, 1)) | (ram, 0x98ebe0, 1) | (ram, 0x98ebe0, 1), (ram, 0x98ebe0, 1) | inferred |
| 440 | 0x7d8d48 | (ram, 0x98ec50, 4) = phi((ram, 0x98ec50, 4), (ram, 0x98ec50, 4)) | (ram, 0x98ec50, 4) | (ram, 0x98ec50, 4), (ram, 0x98ec50, 4) | inferred |
| 441 | 0x7d8d48 | (ram, 0x98ec60, 4) = phi((ram, 0x98ec60, 4), (ram, 0x98ec60, 4)) | (ram, 0x98ec60, 4) | (ram, 0x98ec60, 4), (ram, 0x98ec60, 4) | inferred |
| 442 | 0x7d8d48 | (ram, 0x98ec70, 4) = phi((ram, 0x98ec70, 4), (ram, 0x98ec70, 4)) | (ram, 0x98ec70, 4) | (ram, 0x98ec70, 4), (ram, 0x98ec70, 4) | inferred |
| 443 | 0x7d8d48 | (ram, 0x98ec80, 4) = phi((ram, 0x98ec80, 4), (ram, 0x98ec80, 4)) | (ram, 0x98ec80, 4) | (ram, 0x98ec80, 4), (ram, 0x98ec80, 4) | inferred |
| 444 | 0x7d8d48 | (ram, 0x98ec90, 4) = phi((ram, 0x98ec90, 4), (ram, 0x98ec90, 4)) | (ram, 0x98ec90, 4) | (ram, 0x98ec90, 4), (ram, 0x98ec90, 4) | inferred |
| 445 | 0x7d8d48 | (ram, 0x98eca0, 4) = phi((ram, 0x98eca0, 4), (ram, 0x98eca0, 4)) | (ram, 0x98eca0, 4) | (ram, 0x98eca0, 4), (ram, 0x98eca0, 4) | inferred |
| 446 | 0x7d8d48 | (ram, 0x98ecb0, 4) = phi((ram, 0x98ecb0, 4), (ram, 0x98ecb0, 4)) | (ram, 0x98ecb0, 4) | (ram, 0x98ecb0, 4), (ram, 0x98ecb0, 4) | inferred |
| 447 | 0x7d8d48 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 448 | 0x7d8d48 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 449 | 0x7d8d48 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 450 | 0x7d8d48 | (ram, 0xdea540, 4) = phi((ram, 0xdea540, 4), (ram, 0xdea540, 4)) | (ram, 0xdea540, 4) | (ram, 0xdea540, 4), (ram, 0xdea540, 4) | inferred |
| 451 | 0x7d8d48 | (ram, 0xdea558, 4) = phi((ram, 0xdea558, 4), (ram, 0xdea558, 4)) | (ram, 0xdea558, 4) | (ram, 0xdea558, 4), (ram, 0xdea558, 4) | inferred |
| 452 | 0x7d8d48 | (ram, 0xdea55c, 4) = phi((ram, 0xdea55c, 4), (ram, 0xdea55c, 4)) | (ram, 0xdea55c, 4) | (ram, 0xdea55c, 4), (ram, 0xdea55c, 4) | inferred |
| 453 | 0x7d8d48 | (ram, 0xdea560, 4) = phi((ram, 0xdea560, 4), (ram, 0xdea560, 4)) | (ram, 0xdea560, 4) | (ram, 0xdea560, 4), (ram, 0xdea560, 4) | inferred |
| 454 | 0x7d8d48 | (ram, 0xdea564, 4) = phi((ram, 0xdea564, 4), (ram, 0xdea564, 4)) | (ram, 0xdea564, 4) | (ram, 0xdea564, 4), (ram, 0xdea564, 4) | inferred |
| 455 | 0x7d8d48 | (ram, 0xdea5cc, 8) = phi((ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)) | (ram, 0xdea5cc, 8) | (ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8) | inferred |
| 456 | 0x7d8d48 | (ram, 0xdea5d4, 4) = phi((ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)) | (ram, 0xdea5d4, 4) | (ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4) | inferred |
| 457 | 0x7d8d48 | (ram, 0xdea5dc, 2) = phi((ram, 0xdea5dc, 2), (ram, 0xdea5dc, 2)) | (ram, 0xdea5dc, 2) | (ram, 0xdea5dc, 2), (ram, 0xdea5dc, 2) | inferred |
| 458 | 0x7d8d48 | (ram, 0xdea5de, 1) = phi((ram, 0xdea5de, 1), (ram, 0xdea5de, 1)) | (ram, 0xdea5de, 1) | (ram, 0xdea5de, 1), (ram, 0xdea5de, 1) | inferred |
| 459 | 0x7d8d48 | (ram, 0xdea5df, 1) = phi((ram, 0xdea5df, 1), (ram, 0xdea5df, 1)) | (ram, 0xdea5df, 1) | (ram, 0xdea5df, 1), (ram, 0xdea5df, 1) | inferred |
| 460 | 0x7d8d48 | (ram, 0xdea5e8, 4) = phi((ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)) | (ram, 0xdea5e8, 4) | (ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4) | inferred |
| 461 | 0x7d8d48 | (ram, 0xdea5ec, 4) = phi((ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)) | (ram, 0xdea5ec, 4) | (ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4) | inferred |
| 462 | 0x7d8d48 | (ram, 0xdea5f0, 4) = phi((ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)) | (ram, 0xdea5f0, 4) | (ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4) | inferred |
| 463 | 0x7d8d48 | (ram, 0xdea5f8, 2) = phi((ram, 0xdea5f8, 2), (ram, 0xdea5f8, 2)) | (ram, 0xdea5f8, 2) | (ram, 0xdea5f8, 2), (ram, 0xdea5f8, 2) | inferred |
| 464 | 0x7d8d48 | (ram, 0xdea5fa, 1) = phi((ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1)) | (ram, 0xdea5fa, 1) | (ram, 0xdea5fa, 1), (ram, 0xdea5fa, 1) | inferred |
| 465 | 0x7d8d48 | (ram, 0xdea5fb, 1) = phi((ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1)) | (ram, 0xdea5fb, 1) | (ram, 0xdea5fb, 1), (ram, 0xdea5fb, 1) | inferred |
| 466 | 0x7d8d48 | (ram, 0xdea604, 4) = phi((ram, 0xdea604, 4), (ram, 0xdea604, 4)) | (ram, 0xdea604, 4) | (ram, 0xdea604, 4), (ram, 0xdea604, 4) | inferred |
| 467 | 0x7d8d48 | (ram, 0xdea608, 4) = phi((ram, 0xdea608, 4), (ram, 0xdea608, 4)) | (ram, 0xdea608, 4) | (ram, 0xdea608, 4), (ram, 0xdea608, 4) | inferred |
| 468 | 0x7d8d48 | (ram, 0xdea60c, 4) = phi((ram, 0xdea60c, 4), (ram, 0xdea60c, 4)) | (ram, 0xdea60c, 4) | (ram, 0xdea60c, 4), (ram, 0xdea60c, 4) | inferred |
| 469 | 0x7d8d48 | (ram, 0xdea614, 2) = phi((ram, 0xdea614, 2), (ram, 0xdea614, 2)) | (ram, 0xdea614, 2) | (ram, 0xdea614, 2), (ram, 0xdea614, 2) | inferred |
| 470 | 0x7d8d48 | (ram, 0xdea616, 1) = phi((ram, 0xdea616, 1), (ram, 0xdea616, 1)) | (ram, 0xdea616, 1) | (ram, 0xdea616, 1), (ram, 0xdea616, 1) | inferred |
| 471 | 0x7d8d48 | (ram, 0xdea617, 1) = phi((ram, 0xdea617, 1), (ram, 0xdea617, 1)) | (ram, 0xdea617, 1) | (ram, 0xdea617, 1), (ram, 0xdea617, 1) | inferred |
| 472 | 0x7d8d48 | (ram, 0xdea620, 4) = phi((ram, 0xdea620, 4), (ram, 0xdea620, 4)) | (ram, 0xdea620, 4) | (ram, 0xdea620, 4), (ram, 0xdea620, 4) | inferred |
| 473 | 0x7d8d48 | (ram, 0xdea624, 4) = phi((ram, 0xdea624, 4), (ram, 0xdea624, 4)) | (ram, 0xdea624, 4) | (ram, 0xdea624, 4), (ram, 0xdea624, 4) | inferred |
| 474 | 0x7d8d48 | (ram, 0xdea628, 4) = phi((ram, 0xdea628, 4), (ram, 0xdea628, 4)) | (ram, 0xdea628, 4) | (ram, 0xdea628, 4), (ram, 0xdea628, 4) | inferred |
| 475 | 0x7d8d48 | (ram, 0xdea630, 2) = phi((ram, 0xdea630, 2), (ram, 0xdea630, 2)) | (ram, 0xdea630, 2) | (ram, 0xdea630, 2), (ram, 0xdea630, 2) | inferred |
| 476 | 0x7d8d48 | (ram, 0xdea632, 1) = phi((ram, 0xdea632, 1), (ram, 0xdea632, 1)) | (ram, 0xdea632, 1) | (ram, 0xdea632, 1), (ram, 0xdea632, 1) | inferred |
| 477 | 0x7d8d48 | (ram, 0xdea633, 1) = phi((ram, 0xdea633, 1), (ram, 0xdea633, 1)) | (ram, 0xdea633, 1) | (ram, 0xdea633, 1), (ram, 0xdea633, 1) | inferred |
| 478 | 0x7d8d48 | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 479 | 0x7d8d48 | (unique, 0x10000273, 1) = copy((ram, 0x98ebe0, 1)) | (unique, 0x10000273, 1) | (ram, 0x98ebe0, 1) | inferred |
| 480 | 0x7d8d54 | if ((register, 0x108, 1)) goto (ram, 0x7d8d58, 1) |  | (ram, 0x7d8d58, 1), (register, 0x108, 1) | inferred |
| 481 | 0x7d8d54 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x7d8d54 | (unique, 0x100002a8, 4) = copy((register, 0x51e0, 4)) | (unique, 0x100002a8, 4) | (register, 0x51e0, 4) | inferred |
| 483 | 0x7d8d54 | (unique, 0x100002ac, 4) = copy((register, 0x5200, 4)) | (unique, 0x100002ac, 4) | (register, 0x5200, 4) | inferred |
| 484 | 0x7d8d58 | if ((register, 0x108, 1)) goto (ram, 0x7d8d5c, 1) |  | (ram, 0x7d8d5c, 1), (register, 0x108, 1) | inferred |
| 485 | 0x7d8d58 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 486 | 0x7d8d58 | (register, 0x51e0, 4) = phi((unique, 0x100002a8, 4), (unique, 0x100002ac, 4)) | (register, 0x51e0, 4) | (unique, 0x100002a8, 4), (unique, 0x100002ac, 4) | inferred |
| 487 | 0x7d8d58 | (unique, 0x100002b0, 4) = copy((register, 0x5160, 4)) | (unique, 0x100002b0, 4) | (register, 0x5160, 4) | inferred |
| 488 | 0x7d8d58 | (unique, 0x100002b4, 4) = copy((register, 0x5080, 4)) | (unique, 0x100002b4, 4) | (register, 0x5080, 4) | inferred |
| 489 | 0x7d8d5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 490 | 0x7d8d5c | (register, 0x5160, 4) = phi((unique, 0x100002b0, 4), (unique, 0x100002b4, 4)) | (register, 0x5160, 4) | (unique, 0x100002b0, 4), (unique, 0x100002b4, 4) | inferred |
| 491 | 0x7d8d60 | if ((register, 0x108, 1)) goto (ram, 0x7d8d64, 1) |  | (ram, 0x7d8d64, 1), (register, 0x108, 1) | inferred |
| 492 | 0x7d8d60 | (register, 0x5200, 4) = copy((const, 0x0, 4)) | (register, 0x5200, 4) | (const, 0x0, 4) | inferred |
| 493 | 0x7d8d60 | (unique, 0x100002b8, 4) = copy((register, 0x5200, 4)) | (unique, 0x100002b8, 4) | (register, 0x5200, 4) | inferred |
| 494 | 0x7d8d60 | (unique, 0x100002bc, 4) = copy((register, 0x5220, 4)) | (unique, 0x100002bc, 4) | (register, 0x5220, 4) | inferred |
| 495 | 0x7d8d64 | if ((register, 0x108, 1)) goto (ram, 0x7d8d68, 1) |  | (ram, 0x7d8d68, 1), (register, 0x108, 1) | inferred |
| 496 | 0x7d8d64 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 497 | 0x7d8d64 | (register, 0x5200, 4) = phi((unique, 0x100002b8, 4), (unique, 0x100002bc, 4)) | (register, 0x5200, 4) | (unique, 0x100002b8, 4), (unique, 0x100002bc, 4) | inferred |
| 498 | 0x7d8d64 | (unique, 0x100002c0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100002c0, 4) | (register, 0x5120, 4) | inferred |
| 499 | 0x7d8d64 | (unique, 0x100002c4, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002c4, 4) | (register, 0x50a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 52 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8b00\n0x7d8b5c"]
    BB1["Block 1\n0x7d8bb0\n0x7d8bb4"]
    BB2["Block 2\n0x7d8b60\n0x7d8b68"]
    BB3["Block 3\n0x7d8bb8\n0x7d8bbc"]
    BB4["Block 4\n0x7d8b6c\n0x7d8b74"]
    BB5["Block 5\n0x7d8bc0\n0x7d8bc4"]
    BB6["Block 6\n0x7d8b78\n0x7d8b80"]
    BB7["Block 7\n0x7d8bc8\n0x7d8bcc"]
    BB8["Block 8\n0x7d8b84\n0x7d8b8c"]
    BB9["Block 9\n0x7d8bd0\n0x7d8bd4"]
    BB10["Block 10\n0x7d8b90\n0x7d8b98"]
    BB11["Block 11\n0x7d8bd8\n0x7d8bd8"]
    BB12["Block 12\n0x7d8b9c\n0x7d8ba4"]
    BB13["Block 13\n0x7d8c68\n0x7d8c94"]
    BB14["Block 14\n0x7d8ba8\n0x7d8bac"]
    BB15["Block 15\n0x7d8bdc\n0x7d8bf0"]
    BB16["Block 16\n0x7d8bf0\n0x7d8bf0"]
    BB17["Block 17\n0x7d8bf0\n0x7d8bfc"]
    BB18["Block 18\n0x7d8bfc\n0x7d8c00"]
    BB19["Block 19\n0x7d8c00\n0x7d8c08"]
    BB20["Block 20\n0x7d8c0c\n0x7d8c18"]
    BB21["Block 21\n0x7d8c98\n0x7d8c98"]
    BB22["Block 22\n0x7d8c1c\n0x7d8c64"]
    BB23["Block 23\n0x7d8c9c\n0x7d8d0c"]
    BB24["Block 24\n0x7d8d48\n0x7d8d54"]
    BB25["Block 25\n0x7d8d54\n0x7d8d54"]
    BB26["Block 26\n0x7d8d58\n0x7d8d58"]
    BB27["Block 27\n0x7d8d58\n0x7d8d58"]
    BB28["Block 28\n0x7d8d5c\n0x7d8d60"]
    BB29["Block 29\n0x7d8d60\n0x7d8d60"]
    BB30["Block 30\n0x7d8d64\n0x7d8d64"]
    BB31["Block 31\n0x7d8d64\n0x7d8d64"]
    BB32["Block 32\n0x7d8d68\n0x7d8d70"]
    BB33["Block 33\n0x7d8d70\n0x7d8d70"]
    BB34["Block 34\n0x7d8d74\n0x7d8d78"]
    BB35["Block 35\n0x7d8d78\n0x7d8d78"]
    BB36["Block 36\n0x7d8d7c\n0x7d8d7c"]
    BB37["Block 37\n0x7d8d7c\n0x7d8d7c"]
    BB38["Block 38\n0x7d8d80\n0x7d8d80"]
    BB39["Block 39\n0x7d8d80\n0x7d8d80"]
    BB40["Block 40\n0x7d8d84\n0x7d8d84"]
    BB41["Block 41\n0x7d8d84\n0x7d8d84"]
    BB42["Block 42\n0x7d8d88\n0x7d8d94"]
    BB43["Block 43\n0x7d8d94\n0x7d8d94"]
    BB44["Block 44\n0x7d8d98\n0x7d8da8"]
    BB45["Block 45\n0x7d8da8\n0x7d8da8"]
    BB46["Block 46\n0x7d8dac\n0x7d8dac"]
    BB47["Block 47\n0x7d8dac\n0x7d8dac"]
    BB48["Block 48\n0x7d8db0\n0x7d8e78"]
    BB49["Block 49\n0x7d8e7c\n0x7d8ec4"]
    BB50["Block 50\n0x7d8d10\n0x7d8d44"]
    BB51["Block 51\n0x7d8c68\n0x7d8c94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB51
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB51
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d8b00 | 0x7d8b5c | 0 | 2 |
| 1 | 0x7d8bb0 | 0x7d8bb4 | 1 | 1 |
| 2 | 0x7d8b60 | 0x7d8b68 | 1 | 2 |
| 3 | 0x7d8bb8 | 0x7d8bbc | 1 | 1 |
| 4 | 0x7d8b6c | 0x7d8b74 | 1 | 2 |
| 5 | 0x7d8bc0 | 0x7d8bc4 | 1 | 1 |
| 6 | 0x7d8b78 | 0x7d8b80 | 1 | 2 |
| 7 | 0x7d8bc8 | 0x7d8bcc | 1 | 1 |
| 8 | 0x7d8b84 | 0x7d8b8c | 1 | 2 |
| 9 | 0x7d8bd0 | 0x7d8bd4 | 1 | 1 |
| 10 | 0x7d8b90 | 0x7d8b98 | 1 | 2 |
| 11 | 0x7d8bd8 | 0x7d8bd8 | 1 | 1 |
| 12 | 0x7d8b9c | 0x7d8ba4 | 1 | 2 |
| 13 | 0x7d8c68 | 0x7d8c94 | 1 | 0 |
| 14 | 0x7d8ba8 | 0x7d8bac | 1 | 1 |
| 15 | 0x7d8bdc | 0x7d8bf0 | 7 | 2 |
| 16 | 0x7d8bf0 | 0x7d8bf0 | 1 | 1 |
| 17 | 0x7d8bf0 | 0x7d8bfc | 2 | 2 |
| 18 | 0x7d8bfc | 0x7d8c00 | 1 | 1 |
| 19 | 0x7d8c00 | 0x7d8c08 | 2 | 2 |
| 20 | 0x7d8c0c | 0x7d8c18 | 1 | 2 |
| 21 | 0x7d8c98 | 0x7d8c98 | 1 | 1 |
| 22 | 0x7d8c1c | 0x7d8c64 | 1 | 1 |
| 23 | 0x7d8c9c | 0x7d8d0c | 2 | 1 |
| 24 | 0x7d8d48 | 0x7d8d54 | 2 | 2 |
| 25 | 0x7d8d54 | 0x7d8d54 | 1 | 1 |
| 26 | 0x7d8d58 | 0x7d8d58 | 2 | 2 |
| 27 | 0x7d8d58 | 0x7d8d58 | 1 | 1 |
| 28 | 0x7d8d5c | 0x7d8d60 | 2 | 2 |
| 29 | 0x7d8d60 | 0x7d8d60 | 1 | 1 |
| 30 | 0x7d8d64 | 0x7d8d64 | 2 | 2 |
| 31 | 0x7d8d64 | 0x7d8d64 | 1 | 1 |
| 32 | 0x7d8d68 | 0x7d8d70 | 2 | 2 |
| 33 | 0x7d8d70 | 0x7d8d70 | 1 | 1 |
| 34 | 0x7d8d74 | 0x7d8d78 | 2 | 2 |
| 35 | 0x7d8d78 | 0x7d8d78 | 1 | 1 |
| 36 | 0x7d8d7c | 0x7d8d7c | 2 | 2 |
| 37 | 0x7d8d7c | 0x7d8d7c | 1 | 1 |
| 38 | 0x7d8d80 | 0x7d8d80 | 2 | 2 |
| 39 | 0x7d8d80 | 0x7d8d80 | 1 | 1 |
| 40 | 0x7d8d84 | 0x7d8d84 | 2 | 2 |
| 41 | 0x7d8d84 | 0x7d8d84 | 1 | 1 |
| 42 | 0x7d8d88 | 0x7d8d94 | 2 | 2 |
| 43 | 0x7d8d94 | 0x7d8d94 | 1 | 1 |
| 44 | 0x7d8d98 | 0x7d8da8 | 2 | 2 |
| 45 | 0x7d8da8 | 0x7d8da8 | 1 | 1 |
| 46 | 0x7d8dac | 0x7d8dac | 2 | 2 |
| 47 | 0x7d8dac | 0x7d8dac | 1 | 1 |
| 48 | 0x7d8db0 | 0x7d8e78 | 2 | 2 |
| 49 | 0x7d8e7c | 0x7d8ec4 | 1 | 0 |
| 50 | 0x7d8d10 | 0x7d8d44 | 1 | 1 |
| 51 | 0x7d8c68 | 0x7d8c94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8b00\n0x7d8b5f"]
    BB1["Block 1\n0x7d8b60\n0x7d8b6b"]
    BB2["Block 2\n0x7d8b6c\n0x7d8b77"]
    BB3["Block 3\n0x7d8b78\n0x7d8b83"]
    BB4["Block 4\n0x7d8b84\n0x7d8b8f"]
    BB5["Block 5\n0x7d8b90\n0x7d8b9b"]
    BB6["Block 6\n0x7d8b9c\n0x7d8ba7"]
    BB7["Block 7\n0x7d8ba8\n0x7d8baf"]
    BB8["Block 8\n0x7d8bb0\n0x7d8bb7"]
    BB9["Block 9\n0x7d8bb8\n0x7d8bbf"]
    BB10["Block 10\n0x7d8bc0\n0x7d8bc7"]
    BB11["Block 11\n0x7d8bc8\n0x7d8bcf"]
    BB12["Block 12\n0x7d8bd0\n0x7d8bd7"]
    BB13["Block 13\n0x7d8bd8\n0x7d8bdb"]
    BB14["Block 14\n0x7d8bdc\n0x7d8c0b"]
    BB15["Block 15\n0x7d8c0c\n0x7d8c1b"]
    BB16["Block 16\n0x7d8c1c\n0x7d8c67"]
    BB17["Block 17\n0x7d8c68\n0x7d8c97"]
    BB18["Block 18\n0x7d8c98\n0x7d8c9b"]
    BB19["Block 19\n0x7d8c9c\n0x7d8d0f"]
    BB20["Block 20\n0x7d8d10\n0x7d8d47"]
    BB21["Block 21\n0x7d8d48\n0x7d8e7b"]
    BB22["Block 22\n0x7d8e7c\n0x7d8ec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d8b00 | 0x7d8b5f | 24 |
| 1 | 0x7d8b60 | 0x7d8b6b | 3 |
| 2 | 0x7d8b6c | 0x7d8b77 | 3 |
| 3 | 0x7d8b78 | 0x7d8b83 | 3 |
| 4 | 0x7d8b84 | 0x7d8b8f | 3 |
| 5 | 0x7d8b90 | 0x7d8b9b | 3 |
| 6 | 0x7d8b9c | 0x7d8ba7 | 3 |
| 7 | 0x7d8ba8 | 0x7d8baf | 2 |
| 8 | 0x7d8bb0 | 0x7d8bb7 | 2 |
| 9 | 0x7d8bb8 | 0x7d8bbf | 2 |
| 10 | 0x7d8bc0 | 0x7d8bc7 | 2 |
| 11 | 0x7d8bc8 | 0x7d8bcf | 2 |
| 12 | 0x7d8bd0 | 0x7d8bd7 | 2 |
| 13 | 0x7d8bd8 | 0x7d8bdb | 1 |
| 14 | 0x7d8bdc | 0x7d8c0b | 12 |
| 15 | 0x7d8c0c | 0x7d8c1b | 4 |
| 16 | 0x7d8c1c | 0x7d8c67 | 19 |
| 17 | 0x7d8c68 | 0x7d8c97 | 12 |
| 18 | 0x7d8c98 | 0x7d8c9b | 1 |
| 19 | 0x7d8c9c | 0x7d8d0f | 29 |
| 20 | 0x7d8d10 | 0x7d8d47 | 14 |
| 21 | 0x7d8d48 | 0x7d8e7b | 77 |
| 22 | 0x7d8e7c | 0x7d8ec7 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 14 |
| 0 | 15 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 24 | 25 |
| 28 | 29 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 48 | 49 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | speed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6ea8, 8) |
| call_arg | callee: (ram, 0x7d6f3c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x7d6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SpeedFX["SpeedFX"]
    Render_caller["Render"]
    Render_caller --> SpeedFX
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    SpeedFX -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    SpeedFX -->|"call"| ImmediateModeRenderStatesSet_callee
    rand_callee["rand"]
    SpeedFX -->|"call"| rand_callee
    rand_callee["rand"]
    SpeedFX -->|"call"| rand_callee
    None_callee[""]
    SpeedFX -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SpeedFX -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    SpeedFX -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    SpeedFX -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x7d6ea8` | `0x7d8c0c` | No | No |  |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x7d6f3c` | `0x7d8c10` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d8c3c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d8c44` | No | Yes | rand |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7d8c54` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8e08` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d8e74` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x7d6fc0` | `0x7d8ec4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867c0` | — | — | INDIRECTION | No | Yes |
| `0x90af70` | — | — | DATA | No | Yes |
| `0x7d7920` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

