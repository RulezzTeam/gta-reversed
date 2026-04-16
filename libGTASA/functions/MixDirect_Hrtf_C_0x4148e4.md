# Function: `MixDirect_Hrtf_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4148e4` |
| **Signature** | `void MixDirect_Hrtf_C(DirectParams * params, ALfloat * data, ALuint srcchan, ALuint OutPos, ALuint SamplesToDo, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 317 |
| **Body Range** | `0x4148e4` .. `0x414dd7` |

## Function Metadata

**Comment:**

mixer_inc.c:32
DWARF DIE: 224b04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4148e4
 * Signature: void MixDirect_Hrtf_C(DirectParams * params, ALfloat * data, ALuint srcchan, ALuint OutPos, ALuint SamplesToDo, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ALfloat[2] * | ALfloat[2
 * TYPE: uint | uint
 * TYPE: ALfloat[2048] * | ALfloat[2048
 * TYPE: ALfloat * | ALfloat
 * TYPE: ulong | ulong
 * TYPE: ALfloat[128][2] * | ALfloat[128][2
 * TYPE: float[256] | float[256
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: long | long
 * TYPE: DirectParams * | DirectParams
 * TYPE: HrtfState * | HrtfState
 */

/* WARNING: Type propagation algorithm not settling */
/* mixer_inc.c:32
   DWARF DIE: 224b04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MixDirect_Hrtf_C(DirectParams *params,ALfloat *data,ALuint srcchan,ALuint OutPos,
                     ALuint SamplesToDo,ALuint BufferSize)

{
  ALfloat *pAVar1;
  uint uVar2;
  uint uVar3;
  ALfloat (*paAVar4) [2048];
  uint uVar5;
  int iVar6;
  int iVar7;
  ALfloat (*paAVar8) [2];
  ALfloat (*paaAVar9) [128] [2];
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  ALfloat (*paAVar13) [2];
  ulong uVar14;
  uint uVar15;
  ALfloat *pAVar16;
  HrtfState *pHVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ALuint AVar21;
  long lVar22;
  ALfloat *pAVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  long lVar28;
  uint uVar29;
  ALfloat *pAVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float local_440 [256];
  
                    /* Unresolved local var: ALfloat[128][2] Coeffs@[DW_OP_fbreg: 0]
                       Unresolved local var: ALfloat[2] * CoeffStep@[???]
                       Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALfloat * ClickRemoval@[???]
                       Unresolved local var: ALfloat * PendingClicks@[???]
                       Unresolved local var: ALuint IrSize@[???]
                       Unresolved local var: ALuint c@[???]
                       Unresolved local var: ALuint pos@[???]
                       Unresolved local var: ALuint * TargetDelay@[???]
                       Unresolved local var: ALint Counter@[???]
                       Unresolved local var: ALuint Offset@[???]
                       Unresolved local var: ALfloat left@[???]
                       Unresolved local var: ALfloat right@[???]
                       Unresolved local var: ALuint[2] Delay@[???]
                       Unresolved local var: ALint * DelayStep@[???]
                       Unresolved local var: ALfloat[2] * TargetCoeffs@[???]
                       Unresolved local var: ALfloat * History@[???]
                       Unresolved local var: ALfloat[2] * Values@[???] */
  pfVar10 = local_440;
  pHVar17 = (params->Hrtf).State;
  paAVar4 = params->OutBuffer;
  pAVar30 = params->ClickRemoval;
  pAVar16 = params->PendingClicks;
  uVar5 = (params->Hrtf).Params.IrSize;
  uVar19 = (ulong)uVar5;
  AVar21 = pHVar17->Offset;
                    /* Begin: inline ALuint maxu(ALuint a, ALuint b) */
  uVar20 = pHVar17->Counter;
  if (pHVar17->Counter <= OutPos) {
    uVar20 = OutPos;
  }
  uVar18 = (ulong)srcchan;
  iVar25 = uVar20 - OutPos;
  if (uVar5 != 0) {
    fVar31 = (float)iVar25;
    if (uVar5 < 4) {
      lVar22 = 0;
    }
    else {
      lVar22 = uVar19 - (uVar5 & 3);
      if (lVar22 != 0) {
        paaAVar9 = (params->Hrtf).Params.Coeffs + uVar18;
        paAVar13 = (params->Hrtf).Params.CoeffStep;
        lVar28 = lVar22;
        do {
          paAVar8 = *paaAVar9;
          fVar33 = (*paaAVar9)[0][1];
          fVar32 = (*paaAVar9)[1][0];
          fVar37 = (*paaAVar9)[1][1];
          fVar35 = (*paaAVar9)[2][0];
          fVar42 = (*paaAVar9)[2][1];
          fVar36 = (*paaAVar9)[3][0];
          fVar34 = (*paaAVar9)[3][1];
          paaAVar9 = (ALfloat (*) [128] [2])(*paaAVar9 + 4);
          pAVar23 = *paAVar13;
          fVar41 = (*paAVar13)[1];
          fVar38 = paAVar13[1][0];
          fVar43 = paAVar13[1][1];
          fVar39 = paAVar13[2][0];
          fVar44 = paAVar13[2][1];
          fVar40 = paAVar13[3][0];
          fVar45 = paAVar13[3][1];
          paAVar13 = paAVar13 + 4;
          lVar28 = lVar28 + -4;
          *pfVar10 = (*paAVar8)[0] - *pAVar23 * fVar31;
          pfVar10[1] = fVar33 - fVar41 * fVar31;
          pfVar10[2] = fVar32 - fVar38 * fVar31;
          pfVar10[3] = fVar37 - fVar43 * fVar31;
          pfVar10[4] = fVar35 - fVar39 * fVar31;
          pfVar10[5] = fVar42 - fVar44 * fVar31;
          pfVar10[6] = fVar36 - fVar40 * fVar31;
          pfVar10[7] = fVar34 - fVar45 * fVar31;
          pfVar10 = pfVar10 + 8;
        } while (lVar28 != 0);
        if ((uVar5 & 3) == 0) goto LAB_004149d8;
      }
    }
    lVar28 = uVar19 - lVar22;
    pAVar23 = (params->Hrtf).Params.Dir + lVar22 * 2 + -9;
    pfVar10 = (float *)((ulong)(local_440 + lVar22 * 2) | 4);
    do {
      lVar28 = lVar28 + -1;
      pfVar10[-1] = pAVar23[uVar18 * 0x100 + 0xc] - fVar31 * pAVar23[0x90c];
      pAVar1 = pAVar23 + uVar18 * 0x100 + 0xd;
      paAVar13 = (ALfloat (*) [2])(pAVar23 + 0x90d);
      pAVar23 = pAVar23 + 2;
      *pfVar10 = *pAVar1 - fVar31 * (*paAVar13)[0];
      pfVar10 = pfVar10 + 2;
    } while (lVar28 != 0);
  }
LAB_004149d8:
  uVar20 = AVar21 + OutPos;
  uVar29 = (params->Hrtf).Params.Delay[srcchan][0] - (params->Hrtf).Params.DelayStep[0] * iVar25;
  uVar24 = (ulong)OutPos;
  uVar11 = (params->Hrtf).Params.Delay[uVar18][1] - (params->Hrtf).Params.DelayStep[1] * iVar25;
  if (OutPos == 0) {
    pHVar17->History[uVar18][uVar20 & 0x3f] = *data;
    uVar15 = uVar20 - (uVar29 >> 0x14);
    uVar27 = uVar20 + 1 & 0x7f;
    fVar31 = pHVar17->History[uVar18][uVar15 & 0x3f];
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    uVar12 = uVar20 - (uVar11 >> 0x14);
    fVar35 = pHVar17->History[uVar18][uVar12 & 0x3f];
    fVar32 = pHVar17->History[uVar18][uVar12 + 0x3f & 0x3f];
    *pAVar30 = *pAVar30 -
               (pHVar17->Values[uVar18][uVar27][0] +
               local_440[0] *
               (fVar31 + (pHVar17->History[uVar18][uVar15 + 0x3f & 0x3f] - fVar31) *
                         (float)(uVar29 & 0xfffff) * 9.536743e-07));
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    pAVar30[1] = pAVar30[1] -
                 (pHVar17->Values[uVar18][uVar27][1] +
                 local_440[1] *
                 (fVar35 + (fVar32 - fVar35) * (float)(uVar11 & 0xfffff) * 9.536743e-07));
  }
  uVar26 = 0;
  if ((0 < iVar25) && (BufferSize != 0)) {
    uVar27 = AVar21 + OutPos;
    uVar26 = 0;
    uVar15 = uVar29;
    uVar12 = uVar11;
    do {
      uVar27 = uVar27 + 1;
      uVar29 = uVar20 - (uVar15 >> 0x14);
      pHVar17->History[uVar18][uVar20 & 0x3f] = data[uVar26];
      uVar11 = uVar20 - (uVar12 >> 0x14);
      fVar36 = pHVar17->History[uVar18][uVar29 + 0x3f & 0x3f];
      fVar35 = pHVar17->History[uVar18][uVar11 + 0x3f & 0x3f];
      iVar6 = (params->Hrtf).Params.DelayStep[0];
      iVar7 = (params->Hrtf).Params.DelayStep[1];
      fVar31 = pHVar17->History[uVar18][uVar29 & 0x3f];
      fVar32 = pHVar17->History[uVar18][uVar11 & 0x3f];
      pHVar17->Values[uVar18][uVar20 + uVar5 & 0x7f] = (ALfloat  [2])0x0;
      uVar29 = iVar6 + uVar15;
      uVar11 = iVar7 + uVar12;
      uVar20 = uVar20 + 1;
                    /* Begin: inline void ApplyCoeffsStep(ALuint Offset, ALfloat[2] * Values, ALuint
                       IrSize, ALfloat[2] * Coeffs, ALfloat[2] * CoeffStep, ALfloat left, ALfloat
                       right)
                       Unresolved local var: ALuint c@[???] */
      if (uVar5 != 0) {
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
        uVar14 = uVar19;
        pfVar10 = (float *)((ulong)local_440 | 4);
        pAVar30 = (params->Hrtf).Params.CoeffStep[0] + 1;
        uVar2 = uVar27;
        do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: ALuint off@[???] */
          uVar3 = uVar2 & 0x7f;
          fVar33 = pfVar10[-1];
          fVar42 = pHVar17->Values[uVar18][uVar3][1];
          uVar14 = uVar14 - 1;
          uVar2 = uVar2 + 1;
          pHVar17->Values[uVar18][uVar3][0] =
               pHVar17->Values[uVar18][uVar3][0] +
               fVar33 * (fVar31 + (fVar36 - fVar31) * (float)(uVar15 & 0xfffff) * 9.536743e-07);
          fVar37 = *pfVar10;
          pHVar17->Values[uVar18][uVar3][1] =
               fVar42 + fVar37 * (fVar32 + (fVar35 - fVar32) *
                                           (float)(uVar12 & 0xfffff) * 9.536743e-07);
          pfVar10[-1] = fVar33 + (*(ALfloat (*) [2])(pAVar30 + -1))[0];
          *pfVar10 = fVar37 + *pAVar30;
          pfVar10 = pfVar10 + 2;
          pAVar30 = pAVar30 + 2;
        } while (uVar14 != 0);
      }
      pAVar30 = *paAVar4 + uVar24;
      uVar24 = (ulong)((int)uVar24 + 1);
      *pAVar30 = pHVar17->Values[uVar18][uVar20 & 0x7f][0] + *pAVar30;
      uVar26 = uVar26 + 1;
      pAVar30[0x800] = pHVar17->Values[uVar18][uVar20 & 0x7f][1] + pAVar30[0x800];
    } while ((1 < iVar25) &&
            (iVar25 = iVar25 + -1, uVar15 = uVar29, uVar12 = uVar11, uVar26 < BufferSize));
  }
  uVar27 = (uint)uVar26;
  AVar21 = (ALuint)uVar24;
  if (uVar27 < BufferSize) {
    uVar26 = uVar26 & 0xffffffff;
    iVar25 = uVar20 + BufferSize;
    uVar15 = uVar20;
    do {
      uVar15 = uVar15 + 1;
      pHVar17->History[uVar18][uVar20 & 0x3f] = data[uVar26];
      fVar31 = pHVar17->History[uVar18][uVar20 - (uVar29 >> 0x14) & 0x3f];
      fVar32 = pHVar17->History[uVar18][uVar20 - (uVar11 >> 0x14) & 0x3f];
      uVar12 = uVar20 + uVar5;
      uVar20 = uVar20 + 1;
      pHVar17->Values[uVar18][uVar12 & 0x7f] = (ALfloat  [2])0x0;
                    /* Begin: inline void ApplyCoeffs(ALuint Offset, ALfloat[2] * Values, ALuint
                       IrSize, ALfloat[2] * Coeffs, ALfloat left, ALfloat right)
                       Unresolved local var: ALuint c@[???] */
      uVar14 = uVar19;
      pfVar10 = (float *)((ulong)local_440 | 4);
      uVar12 = uVar15;
      if (uVar5 != 0) {
        do {
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: ALuint off@[???] */
          uVar2 = uVar12 & 0x7f;
          fVar35 = pHVar17->Values[uVar18][uVar2][1];
          uVar14 = uVar14 - 1;
          pHVar17->Values[uVar18][uVar2][0] =
               pHVar17->Values[uVar18][uVar2][0] + pfVar10[-1] * fVar31;
          pHVar17->Values[uVar18][uVar2][1] = fVar35 + *pfVar10 * fVar32;
          pfVar10 = pfVar10 + 2;
          uVar12 = uVar12 + 1;
        } while (uVar14 != 0);
      }
      pAVar30 = *paAVar4 + uVar24;
      uVar26 = uVar26 + 1;
      uVar24 = (ulong)((int)uVar24 + 1);
      *pAVar30 = pHVar17->Values[uVar18][uVar20 & 0x7f][0] + *pAVar30;
      pAVar30[0x800] = pHVar17->Values[uVar18][uVar20 & 0x7f][1] + pAVar30[0x800];
    } while (uVar26 != BufferSize);
    uVar20 = iVar25 - uVar27;
    AVar21 = (AVar21 + BufferSize) - uVar27;
    uVar27 = BufferSize;
  }
  if (AVar21 == SamplesToDo) {
    uVar5 = uVar20 + 1 & 0x7f;
    pHVar17->History[uVar18][uVar20 & 0x3f] = data[uVar27];
    fVar31 = pHVar17->History[uVar18][uVar20 - (uVar11 >> 0x14) & 0x3f];
    *pAVar16 = *pAVar16 +
               pHVar17->Values[uVar18][uVar5][0] +
               local_440[0] * pHVar17->History[uVar18][uVar20 - (uVar29 >> 0x14) & 0x3f];
    pAVar16[1] = pAVar16[1] + pHVar17->Values[uVar18][uVar5][1] + local_440[1] * fVar31;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4148f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4148f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4148f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4148f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4148f8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4148f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x2870, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4148fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 7 | `0x4148fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x4148fc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4148fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x414900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x414900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x414904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x414904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x414904` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x414904` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x414904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a3, 8), (const, 0x2860, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x414908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x414908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x41490c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x41490c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2d10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x414910` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x41491c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Unsigned integer less-than-or-equal (<=) |
| 23 | `0x41491c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x41491c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001285, 4), (unique, 0x10001289, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x41491c` | **COPY** | `(unique, 0x10001285, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 26 | `0x41491c` | **COPY** | `(unique, 0x10001289, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 27 | `0x414920` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x414924` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x414924` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x414924` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x100008b3, 8), (const, 0x2810, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x414924` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d24, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x414928` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x4018, 4)` | Integer subtraction |
| 33 | `0x41492c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x41492c` | **CBRANCH** | `` | `(ram, 0x4149d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x414930` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 36 | `0x414934` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 37 | `0x414938` | **CBRANCH** | `` | `(ram, 0x414944, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x41493c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x414940` | **BRANCH** | `` | `(ram, 0x41498c, 1)` | Unconditional jump to target address |
| 40 | `0x414944` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 41 | `0x414944` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x414948` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (register, 0x4090, 8)` | Integer subtraction |
| 43 | `0x41494c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x41494c` | **CBRANCH** | `` | `(ram, 0x41498c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x41495c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x41495c` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x41495c` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x100008c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x41495c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d3c, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x414960` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x414960` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x414960` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100008d3, 8), (const, 0x2410, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x414968` | **COPY** | `(unique, 0x100012a5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 53 | `0x41496c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001164, 8)` | Load value from memory address |
| 54 | `0x41496c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 55 | `0x41496c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000104c, 8)` | Load value from memory address |
| 56 | `0x41496c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 57 | `0x41496c` | **LOAD** | `(register, 0x5048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001054, 8)` | Load value from memory address |
| 58 | `0x41496c` | **LOAD** | `(register, 0x5068, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 59 | `0x41496c` | **LOAD** | `(register, 0x504c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000105c, 8)` | Load value from memory address |
| 60 | `0x41496c` | **LOAD** | `(register, 0x506c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 61 | `0x41496c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x41496c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x24100, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x41496c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x41496c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100012a5, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x41496c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x41496c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x41496c` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x41496c` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x41496c` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x41496c` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x41496c` | **PTRSUB** | `(unique, 0x10001064, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x41496c` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x41496c` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x41496c` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x41496c` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x41496c` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x41496c` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x41496c` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x41496c` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x10001044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x41496c` | **PTRSUB** | `(unique, 0x1000116c, 8)` | `(unique, 0x10001064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10001074, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x41496c` | **PTRADD** | `(unique, 0x10001184, 8)` | `(unique, 0x10001084, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x41496c` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x10001184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10001094, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x41496c` | **PTRADD** | `(unique, 0x100011a4, 8)` | `(unique, 0x100010a4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x41496c` | **PTRSUB** | `(unique, 0x100011ac, 8)` | `(unique, 0x100011a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100010b4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x41496c` | **PTRADD** | `(unique, 0x100011c4, 8)` | `(unique, 0x100010c4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x41496c` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(unique, 0x100011c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x41496c` | **PTRADD** | `(unique, 0x10001311, 8)` | `(unique, 0x100010d4, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000116c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000118c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100011ac, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x41496c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100011cc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x41496c` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001311, 8)` | Type cast without changing bit representation |
| 96 | `0x414970` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 97 | `0x414970` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 98 | `0x414970` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 99 | `0x414970` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 100 | `0x414970` | **LOAD** | `(register, 0x5088, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 101 | `0x414970` | **LOAD** | `(register, 0x50a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 102 | `0x414970` | **LOAD** | `(register, 0x508c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 103 | `0x414970` | **LOAD** | `(register, 0x50ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 104 | `0x414970` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x414970` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x414970` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x414970` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x414970` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x414970` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x414970` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x414970` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x414970` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x414970` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x414970` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4030, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x100001db, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x414970` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x414974` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 124 | `0x414978` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x414978` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x414978` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5088, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x414978` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x508c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 128 | `0x414978` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 129 | `0x414978` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 130 | `0x414978` | **FLOAT_SUB** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x4808, 4)` | Floating-point subtraction |
| 131 | `0x414978` | **FLOAT_SUB** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x480c, 4)` | Floating-point subtraction |
| 132 | `0x41497c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x41497c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 134 | `0x41497c` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x50a8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x41497c` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x50ac, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x41497c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 137 | `0x41497c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 138 | `0x41497c` | **FLOAT_SUB** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x4808, 4)` | Floating-point subtraction |
| 139 | `0x41497c` | **FLOAT_SUB** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x480c, 4)` | Floating-point subtraction |
| 140 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5040, 4)` | Store value to memory address |
| 141 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 4)` | Store value to memory address |
| 142 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 4)` | Store value to memory address |
| 143 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 4)` | Store value to memory address |
| 144 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 4)` | Store value to memory address |
| 145 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 4)` | Store value to memory address |
| 146 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 4)` | Store value to memory address |
| 147 | `0x414980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 4)` | Store value to memory address |
| 148 | `0x414980` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x414980` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x414980` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x414980` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4038, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x414984` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x414984` | **CBRANCH** | `` | `(ram, 0x41496c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x414988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x414988` | **CBRANCH** | `` | `(ram, 0x4149d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x41498c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x41498c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x41498c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x414994` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4060, 8), (register, 0x4070, 8)` | Integer subtraction |
| 167 | `0x414998` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x414998` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x414998` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000903, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x414998` | **INT_MULT** | `(unique, 0x10000fb4, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer multiplication |
| 171 | `0x414998` | **INT_ADD** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000fb4, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 172 | `0x414998` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d5c, 8), (unique, 0x10000fbc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x41499c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x41499c` | **INT_MULT** | `(unique, 0x10000913, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer multiplication |
| 175 | `0x41499c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002a3, 8), (unique, 0x10000913, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4149a0` | **INT_OR** | `(unique, 0x10001321, 8)` | `(unique, 0x10001319, 8), (const, 0x4, 8)` | Bitwise OR |
| 177 | `0x4149a0` | **CAST** | `(unique, 0x10001319, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 178 | `0x4149a0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10001321, 8)` | Type cast without changing bit representation |
| 179 | `0x4149a4` | **COPY** | `(unique, 0x1000128d, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 180 | `0x4149a8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000128d, 8), (unique, 0x10001295, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4149a8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4149a8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4149ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4149ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x90c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4149b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x4149b0` | **INT_MULT** | `(unique, 0x100010fc, 8)` | `(register, 0x4050, 8), (const, 0x100, 8)` | Integer multiplication |
| 187 | `0x4149b0` | **INT_ADD** | `(unique, 0x10001104, 8)` | `(unique, 0x100010fc, 8), (const, 0xc, 8)` | Integer addition |
| 188 | `0x4149b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (unique, 0x10001104, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4149b4` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 190 | `0x4149b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 191 | `0x4149b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 192 | `0x4149bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 193 | `0x4149bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4149c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x4149c0` | **INT_MULT** | `(unique, 0x10001114, 8)` | `(register, 0x4050, 8), (const, 0x100, 8)` | Integer multiplication |
| 196 | `0x4149c0` | **INT_ADD** | `(unique, 0x1000111c, 8)` | `(unique, 0x10001114, 8), (const, 0xd, 8)` | Integer addition |
| 197 | `0x4149c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (unique, 0x1000111c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4149c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000113c, 8)` | Load value from memory address |
| 199 | `0x4149c4` | **PTRADD** | `(unique, 0x10001329, 8)` | `(register, 0x4070, 8), (const, 0x90d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4149c4` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4149c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001329, 8)` | Type cast without changing bit representation |
| 202 | `0x4149c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4149cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 204 | `0x4149cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 205 | `0x4149d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 206 | `0x4149d0` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4149d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x4149d4` | **CBRANCH** | `` | `(ram, 0x4149a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4149d4` | **COPY** | `(unique, 0x10001295, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 210 | `0x4149d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000114c, 8)` | Load value from memory address |
| 211 | `0x4149d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4149d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4149d8` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4149e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x4149e0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4149e0` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4149e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000923, 8), (const, 0x2858, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4149e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x4149e4` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4149e4` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4149e4` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000933, 8), (const, 0x2810, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4149e4` | **PTRADD** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000d7c, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4149e4` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000fcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4149e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fd4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4149e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x4149e8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4149e8` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4149e8` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000943, 8), (const, 0x2858, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4149e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4149ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer addition |
| 231 | `0x4149f0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 232 | `0x4149f0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 233 | `0x4149f4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 234 | `0x4149f8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 235 | `0x4149f8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 236 | `0x4149fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x4149fc` | **CBRANCH** | `` | `(ram, 0x414ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x414a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 239 | `0x414a08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 240 | `0x414a10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x414a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 242 | `0x414a10` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x414a10` | **PTRADD** | `(unique, 0x10000953, 8)` | `(unique, 0x1000033b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x414a10` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x414a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000095b, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x414a14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 247 | `0x414a1c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x414a1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 249 | `0x414a20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x414a24` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55700, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x414a24` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 252 | `0x414a30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 253 | `0x414a34` | **INT_ZEXT** | `(unique, 0x10001205, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x414a34` | **INT_ZEXT** | `(unique, 0x1000120d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x414a38` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 256 | `0x414a3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Integer addition |
| 257 | `0x414a40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 258 | `0x414a44` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 259 | `0x414a44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 260 | `0x414a44` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x414a44` | **PTRADD** | `(unique, 0x1000096b, 8)` | `(unique, 0x1000036b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x414a44` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x1000096b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x414a44` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000973, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x414a48` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x414a48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 266 | `0x414a48` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x414a48` | **PTRADD** | `(unique, 0x10000983, 8)` | `(unique, 0x10000383, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x414a48` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000983, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x414a48` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000098b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x414a4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db4, 8)` | Load value from memory address |
| 271 | `0x414a4c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x414a4c` | **PTRADD** | `(unique, 0x1000099b, 8)` | `(unique, 0x1000039b, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x414a4c` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x414a4c` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x414a4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009a3, 8), (unique, 0x10001205, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x414a54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x35800000, 4)` | Floating-point multiplication |
| 277 | `0x414a58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 278 | `0x414a5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 279 | `0x414a5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x414a60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbc0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 281 | `0x414a60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x414a64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x48700, 8)` | Load value from memory address |
| 283 | `0x414a64` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 284 | `0x414a64` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x414a68` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x55700, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x414a68` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 287 | `0x414a6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 288 | `0x414a70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Integer addition |
| 289 | `0x414a74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 290 | `0x414a78` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x414a78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 292 | `0x414a78` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x414a78` | **PTRADD** | `(unique, 0x100009b3, 8)` | `(unique, 0x100003bb, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x414a78` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x100009b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x414a78` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100009bb, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x414a7c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 297 | `0x414a7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 298 | `0x414a7c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x414a7c` | **PTRADD** | `(unique, 0x100009cb, 8)` | `(unique, 0x100003d3, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x414a7c` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0x100009cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x414a7c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100009d3, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x414a80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 303 | `0x414a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 304 | `0x414a88` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 305 | `0x414a8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x414a8c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x414a8c` | **PTRADD** | `(unique, 0x100009eb, 8)` | `(unique, 0x100003eb, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x414a8c` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x414a8c` | **PTRADD** | `(unique, 0x10000dd4, 8)` | `(unique, 0x100009f3, 8), (unique, 0x1000120d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x414a8c` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x414a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ddc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x414a94` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x414a94` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 314 | `0x414a98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x35800000, 4)` | Floating-point multiplication |
| 315 | `0x414a9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 316 | `0x414aa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 317 | `0x414aa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x414aa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbc4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 319 | `0x414aa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x414aa8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 321 | `0x414aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 322 | `0x414aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x414ab4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 324 | `0x414ab8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 325 | `0x414ab8` | **CBRANCH** | `` | `(ram, 0x414c38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x414abc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x414abc` | **CBRANCH** | `` | `(ram, 0x414c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x414ad0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer addition |
| 329 | `0x414ad4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 330 | `0x414ad8` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x414adc` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x414adc` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x414adc` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000a03, 8), (const, 0x2410, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x414adc` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x414adc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ff4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x414ae0` | **INT_OR** | `(unique, 0x10001339, 8)` | `(unique, 0x10001331, 8), (const, 0x4, 8)` | Bitwise OR |
| 337 | `0x414ae0` | **CAST** | `(unique, 0x10001331, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 338 | `0x414ae0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001339, 8)` | Type cast without changing bit representation |
| 339 | `0x414ae4` | **INT_ADD** | `(register, 0x4088, 4)` | `(unique, 0x100000a4, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x414ae4` | **COPY** | `(unique, 0x100012ed, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 341 | `0x414ae4` | **COPY** | `(unique, 0x100012f5, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 342 | `0x414ae8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 343 | `0x414ae8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x414ae8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x414ae8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x414ae8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x414ae8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100012ed, 4), (unique, 0x100012f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x414ae8` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x100012f5, 4), (unique, 0x100012f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x414ae8` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(unique, 0x23d00, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x414ae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x414af0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4010, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 352 | `0x414af0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 353 | `0x414af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x3f, 4)` | Bitwise AND |
| 354 | `0x414afc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Integer addition |
| 355 | `0x414b00` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x414b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 357 | `0x414b00` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x414b00` | **PTRADD** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000453, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x414b00` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x414b00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a1b, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x414b04` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4030, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x414b04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 363 | `0x414b08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 364 | `0x414b0c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x414b0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 366 | `0x414b0c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x414b0c` | **PTRADD** | `(unique, 0x10000a2b, 8)` | `(unique, 0x1000046b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x414b0c` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x414b0c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000a33, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x414b10` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 371 | `0x414b14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Integer addition |
| 372 | `0x414b18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 373 | `0x414b1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 374 | `0x414b20` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x414b20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 376 | `0x414b20` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x414b20` | **PTRADD** | `(unique, 0x10000a43, 8)` | `(unique, 0x10000483, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x414b20` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000a43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x414b20` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000a4b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x414b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x414b24` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x414b24` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x414b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5b, 8), (const, 0x2858, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x414b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x414b28` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x414b28` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x414b28` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000a6b, 8), (const, 0x2858, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x414b28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e1c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x414b2c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x414b2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 391 | `0x414b2c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x414b2c` | **PTRADD** | `(unique, 0x10000a7b, 8)` | `(unique, 0x100004bb, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x414b2c` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x414b2c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000a83, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x414b30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | Integer addition |
| 396 | `0x414b34` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 397 | `0x414b34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 398 | `0x414b34` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x414b34` | **PTRADD** | `(unique, 0x10000a93, 8)` | `(unique, 0x100004d3, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x414b34` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000a93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x414b34` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000a9b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x414b3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 403 | `0x414b40` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x414b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 405 | `0x414b44` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x414b44` | **PTRADD** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000513, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x414b44` | **PTRSUB** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x414b44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab3, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x414b48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 410 | `0x414b4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4030, 4)` | Integer addition |
| 411 | `0x414b50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 412 | `0x414b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 413 | `0x414b54` | **CBRANCH** | `` | `(ram, 0x414be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x414b58` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 415 | `0x414b5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4030, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 416 | `0x414b60` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 417 | `0x414b60` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 418 | `0x414b64` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x414b64` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 420 | `0x414b68` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 421 | `0x414b6c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 422 | `0x414b70` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x35800000, 4)` | Floating-point multiplication |
| 423 | `0x414b74` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x35800000, 4)` | Floating-point multiplication |
| 424 | `0x414b78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 425 | `0x414b78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x414b7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 427 | `0x414b7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 428 | `0x414b8c` | **COPY** | `(unique, 0x1000129d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 429 | `0x414b8c` | **COPY** | `(unique, 0x100012cd, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 430 | `0x414b8c` | **COPY** | `(unique, 0x100012dd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 431 | `0x414b8c` | **COPY** | `(unique, 0x100012fd, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 432 | `0x414b90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000054, 4), (const, 0x7f, 4)` | Bitwise AND |
| 433 | `0x414b90` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x1000129d, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x414b90` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100012cd, 8), (unique, 0x100012d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x414b90` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100012dd, 8), (unique, 0x100012e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x414b90` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x100012fd, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x414b98` | **INT_ZEXT** | `(unique, 0x10001215, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 438 | `0x414b98` | **INT_ZEXT** | `(unique, 0x1000121d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x414b98` | **INT_ZEXT** | `(unique, 0x10001225, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x414b98` | **INT_ZEXT** | `(unique, 0x1000122d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 441 | `0x414b9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 442 | `0x414b9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x414ba0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8)` | Load value from memory address |
| 444 | `0x414ba0` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x414ba0` | **PTRADD** | `(unique, 0x10000ac3, 8)` | `(unique, 0x1000055b, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x414ba0` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000ac3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x414ba0` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x414ba0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000acb, 8), (unique, 0x10001215, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x414ba4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x414ba4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x414ba4` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(unique, 0x10000573, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x414ba4` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x414ba4` | **PTRADD** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000aeb, 8), (unique, 0x1000121d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x414ba4` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x414ba4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x414ba8` | **INT_SUB** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x1, 8)` | Integer subtraction |
| 457 | `0x414bac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000054, 4), (const, 0x1, 4)` | Integer addition |
| 458 | `0x414bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 459 | `0x414bb0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 460 | `0x414bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8), (register, 0x5080, 4)` | Store value to memory address |
| 461 | `0x414bb4` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x414bb4` | **PTRADD** | `(unique, 0x10000afb, 8)` | `(unique, 0x1000058b, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x414bb4` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x414bb4` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x414bb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b03, 8), (unique, 0x10001225, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x414bb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 467 | `0x414bbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 468 | `0x414bbc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x414bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 470 | `0x414bc0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x414bc0` | **PTRADD** | `(unique, 0x10000b1b, 8)` | `(unique, 0x100005a3, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x414bc0` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x414bc0` | **PTRADD** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000b23, 8), (unique, 0x1000122d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x414bc0` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x414bc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e84, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x414bc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 477 | `0x414bc4` | **PTRADD** | `(unique, 0x10001341, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x414bc4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x414bc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001341, 8)` | Type cast without changing bit representation |
| 480 | `0x414bc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 481 | `0x414bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 482 | `0x414bcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x414bd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 484 | `0x414bd0` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x414bd4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 486 | `0x414bd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 487 | `0x414bd8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x414bdc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x414bdc` | **CBRANCH** | `` | `(ram, 0x414b90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 490 | `0x414bdc` | **COPY** | `(unique, 0x100012d5, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 491 | `0x414bdc` | **COPY** | `(unique, 0x100012e5, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 492 | `0x414be0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 493 | `0x414be4` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x414be4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000b33, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x414be8` | **INT_ZEXT** | `(unique, 0x10001235, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 496 | `0x414be8` | **INT_ZEXT** | `(unique, 0x1000123d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 497 | `0x414bec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 498 | `0x414bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e9c, 8)` | Load value from memory address |
| 499 | `0x414bf0` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x414bf0` | **PTRADD** | `(unique, 0x10000b43, 8)` | `(unique, 0x100005f3, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x414bf0` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x10000b43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x414bf0` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x414bf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4b, 8), (unique, 0x10001235, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x414bf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x414bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x414bf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 507 | `0x414bf8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 508 | `0x414bf8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x414c00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 510 | `0x414c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5020, 4)` | Store value to memory address |
| 511 | `0x414c08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x414c08` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x414c08` | **PTRADD** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000613, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x414c08` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x414c08` | **PTRADD** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000b6b, 8), (unique, 0x1000123d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x414c08` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000eac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x414c08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x414c0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 519 | `0x414c10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 520 | `0x414c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 521 | `0x414c14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x414c18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4078, 4)` | Signed integer less-than (<) |
| 523 | `0x414c18` | **CBRANCH** | `` | `(ram, 0x414c40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x414c1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 525 | `0x414c20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4090, 8)` | Unsigned integer less-than (<) |
| 526 | `0x414c30` | **CBRANCH** | `` | `(ram, 0x414ae8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 527 | `0x414c30` | **COPY** | `(unique, 0x100012f1, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 528 | `0x414c30` | **COPY** | `(unique, 0x100012f9, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 529 | `0x414c40` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a0, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 530 | `0x414c40` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x414c40` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (register, 0x4080, 8), (register, 0x4080, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x414c40` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x414c40` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x23d00, 4), (unique, 0x55700, 4), (unique, 0x55700, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x414c40` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x23d00, 4), (unique, 0x55700, 4), (unique, 0x55700, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x414c44` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4080, 4), (register, 0x4028, 4)` | Unsigned integer less-than (<) |
| 536 | `0x414c44` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x414c48` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4018, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x414c4c` | **CBRANCH** | `` | `(ram, 0x414d4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 539 | `0x414c4c` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x414c54` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4080, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 541 | `0x414c58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4028, 4)` | Integer addition |
| 542 | `0x414c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4028, 4)` | Integer addition |
| 543 | `0x414c60` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 544 | `0x414c64` | **INT_OR** | `(unique, 0x10001351, 8)` | `(unique, 0x10001349, 8), (const, 0x4, 8)` | Bitwise OR |
| 545 | `0x414c64` | **CAST** | `(unique, 0x10001349, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 546 | `0x414c64` | **CAST** | `(register, 0x4030, 8)` | `(unique, 0x10001351, 8)` | Type cast without changing bit representation |
| 547 | `0x414c68` | **INT_ADD** | `(register, 0x4038, 4)` | `(unique, 0x100000a8, 4), (const, 0x1, 4)` | Integer addition |
| 548 | `0x414c68` | **COPY** | `(unique, 0x10001309, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 549 | `0x414c6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x414c6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x414c6c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x414c6c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x414c6c` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x10001309, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x414c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x414c74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x3f, 4)` | Bitwise AND |
| 556 | `0x414c7c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 557 | `0x414c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 558 | `0x414c7c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x414c7c` | **PTRADD** | `(unique, 0x10000b7b, 8)` | `(unique, 0x1000065b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x414c7c` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x414c7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b83, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x414c80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 563 | `0x414c84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 564 | `0x414c88` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 565 | `0x414c8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 566 | `0x414c90` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 567 | `0x414c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 568 | `0x414c90` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x414c90` | **PTRADD** | `(unique, 0x10000b93, 8)` | `(unique, 0x10000673, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x414c90` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000b93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x414c90` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000b9b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x414c94` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x414c94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 574 | `0x414c94` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x414c94` | **PTRADD** | `(unique, 0x10000bab, 8)` | `(unique, 0x1000068b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x414c94` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(unique, 0x10000bab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x414c94` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000bb3, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x414c98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | Integer addition |
| 579 | `0x414c9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 580 | `0x414ca4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 581 | `0x414ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 582 | `0x414cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 583 | `0x414cac` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x414cac` | **PTRADD** | `(unique, 0x10000bc3, 8)` | `(unique, 0x100006cb, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x414cac` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x414cac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bcb, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x414cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 588 | `0x414cb0` | **CBRANCH** | `` | `(ram, 0x414cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 589 | `0x414cb0` | **COPY** | `(unique, 0x100012b5, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 590 | `0x414cb0` | **COPY** | `(unique, 0x100012c5, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 591 | `0x414cb0` | **COPY** | `(unique, 0x10001305, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 592 | `0x414cc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000070, 4), (const, 0x7f, 4)` | Bitwise AND |
| 593 | `0x414cc0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100012ad, 8), (unique, 0x100012b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x414cc0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100012bd, 8), (unique, 0x100012c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x414cc0` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x10001301, 4), (unique, 0x10001305, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x414cc8` | **INT_ZEXT** | `(unique, 0x10001245, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 597 | `0x414cc8` | **INT_ZEXT** | `(unique, 0x1000124d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 598 | `0x414cc8` | **INT_ZEXT** | `(unique, 0x10001255, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 599 | `0x414cc8` | **INT_ZEXT** | `(unique, 0x1000125d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 600 | `0x414ccc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 601 | `0x414ccc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x414cd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee4, 8)` | Load value from memory address |
| 603 | `0x414cd0` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x414cd0` | **PTRADD** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000713, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x414cd0` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000bdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x414cd0` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x414cd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000be3, 8), (unique, 0x10001245, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x414cd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 609 | `0x414cd4` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x414cd4` | **PTRADD** | `(unique, 0x10000bfb, 8)` | `(unique, 0x1000072b, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x414cd4` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(unique, 0x10000bfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x414cd4` | **PTRADD** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000c03, 8), (unique, 0x1000124d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x414cd4` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000ef4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x414cd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000efc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x414cd8` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 616 | `0x414cdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000070, 4), (const, 0x1, 4)` | Integer addition |
| 617 | `0x414ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 618 | `0x414ce0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x414ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 620 | `0x414ce4` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x414ce4` | **PTRADD** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000743, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x414ce4` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000c13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x414ce4` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x414ce4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c1b, 8), (unique, 0x10001255, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x414ce8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 626 | `0x414ce8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x414cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 628 | `0x414cec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 629 | `0x414cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 630 | `0x414cf0` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x414cf0` | **PTRADD** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000763, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x414cf0` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000c33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x414cf0` | **PTRADD** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000c3b, 8), (unique, 0x1000125d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x414cf0` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000f1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x414cf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f24, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x414cf4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x414cf4` | **CBRANCH** | `` | `(ram, 0x414cc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 638 | `0x414cf4` | **COPY** | `(unique, 0x100012ad, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 639 | `0x414cf4` | **COPY** | `(unique, 0x100012bd, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 640 | `0x414cf4` | **COPY** | `(unique, 0x10001301, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 641 | `0x414cf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 642 | `0x414cfc` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x414cfc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000c4b, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x414d00` | **INT_ZEXT** | `(unique, 0x10001265, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 645 | `0x414d00` | **INT_ZEXT** | `(unique, 0x1000126d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 646 | `0x414d04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 647 | `0x414d08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f3c, 8)` | Load value from memory address |
| 648 | `0x414d08` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x414d08` | **PTRADD** | `(unique, 0x10000c5b, 8)` | `(unique, 0x1000078b, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x414d08` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x414d08` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x414d08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c63, 8), (unique, 0x10001265, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x414d0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x414d0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x414d10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 656 | `0x414d14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 657 | `0x414d14` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 658 | `0x414d14` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x414d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 660 | `0x414d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4)` | Store value to memory address |
| 661 | `0x414d20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 662 | `0x414d20` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x414d20` | **PTRADD** | `(unique, 0x10000c7b, 8)` | `(unique, 0x100007ab, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x414d20` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x414d20` | **PTRADD** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000c83, 8), (unique, 0x1000126d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x414d20` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x414d20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f54, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x414d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | Integer inequality comparison (!=) |
| 669 | `0x414d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 670 | `0x414d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 671 | `0x414d30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x414d34` | **CBRANCH** | `` | `(ram, 0x414c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x414d38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4080, 4)` | Integer subtraction |
| 674 | `0x414d3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4080, 4)` | Integer subtraction |
| 675 | `0x414d44` | **COPY** | `(unique, 0x1000130d, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 676 | `0x414d50` | **INT_EQUAL** | `(unique, 0x1000088f, 1)` | `(unique, 0x10000897, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 677 | `0x414d54` | **CBRANCH** | `` | `(ram, 0x414dc0, 1), (unique, 0x1000088f, 1)` | Conditional branch based on boolean condition |
| 678 | `0x414d54` | **MULTIEQUAL** | `(unique, 0x1000088b, 4)` | `(unique, 0x1000130d, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x414d54` | **MULTIEQUAL** | `(unique, 0x10000890, 4)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x414d54` | **MULTIEQUAL** | `(unique, 0x10000897, 4)` | `(unique, 0x79a00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x414d58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x1000088b, 4)` | Zero-extend integer to a larger bit-width |
| 682 | `0x414d58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 683 | `0x414d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x414d64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000890, 4), (const, 0x1, 4)` | Integer addition |
| 685 | `0x414d68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000890, 4), (const, 0x3f, 4)` | Bitwise AND |
| 686 | `0x414d6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000890, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 687 | `0x414d74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7f, 4)` | Bitwise AND |
| 688 | `0x414d78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 689 | `0x414d7c` | **INT_ZEXT** | `(unique, 0x10001275, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 690 | `0x414d7c` | **INT_ZEXT** | `(unique, 0x1000127d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 691 | `0x414d80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 692 | `0x414d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 693 | `0x414d80` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x414d80` | **PTRADD** | `(unique, 0x10000c93, 8)` | `(unique, 0x1000080b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x414d80` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000c93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x414d80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c9b, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x414d84` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 698 | `0x414d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 699 | `0x414d84` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x414d84` | **PTRADD** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000823, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x414d84` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000cab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x414d84` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000cb3, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x414d88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8)` | Load value from memory address |
| 704 | `0x414d88` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x414d88` | **PTRADD** | `(unique, 0x10000cc3, 8)` | `(unique, 0x1000083b, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x414d88` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000cc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x414d88` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x414d88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ccb, 8), (unique, 0x10001275, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x414d90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000890, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 710 | `0x414d94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 711 | `0x414d98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbc0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 712 | `0x414d98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 713 | `0x414d9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 714 | `0x414d9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 715 | `0x414d9c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x414da0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 717 | `0x414da0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 718 | `0x414da0` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x414da0` | **PTRADD** | `(unique, 0x10000cdb, 8)` | `(unique, 0x1000085b, 8), (register, 0x4050, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x414da0` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(unique, 0x10000cdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x414da0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000ce3, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x414da4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 723 | `0x414da8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 724 | `0x414dac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 725 | `0x414dac` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4048, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x414dac` | **PTRADD** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000873, 8), (register, 0x4050, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x414dac` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x414dac` | **PTRADD** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000d03, 8), (unique, 0x1000127d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x414dac` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(unique, 0x10000f8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x414dac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f94, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x414db4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffbc4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 732 | `0x414db4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 733 | `0x414db8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 734 | `0x414dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 735 | `0x414dbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x414dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar45 | (register, 0x50ac, 4) | ? | — | 1415 | 1432 | 17 |
| fVar43 | (register, 0x50a4, 4) | ? | — | 1407 | 1430 | 23 |
| fVar44 | (register, 0x50a8, 4) | ? | — | 1411 | 1431 | 20 |
| fVar41 | (register, 0x50a0, 4) | ? | — | 1403 | 1429 | 26 |
| fVar42 | (register, 0x5068, 4) | ? | — | 1393 | 1435 | 42 |
| fVar42 | (register, 0x50a0, 4) | ? | — | 693 | 717 | 24 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 545 | 603 | 58 |
| paAVar8 | (unique, 0x10001044, 8) | ? | — | 3356 | 3394 | 38 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 1237 | 3430 | 2193 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 36 | 1345 | 1309 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 542 | 596 | 54 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 660 | 3420 | 2760 |
| paAVar4 | (unique, 0x48400, 8) | ? | — | 28 | 3228 | 3200 |
| pAVar1 | (unique, 0xc000, 8) | ? | — | 144 | 3386 | 3242 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 702 | 2685 | 1983 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 993 | 3426 | 2433 |
| uVar2 | (unique, 0x10000054, 4) | ? | — | 660 | 2685 | 2025 |
| uVar2 | (unique, 0x100012fd, 4) | ? | — | 2685 | 3449 | 764 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 248 | 281 | 33 |
| uVar15 | (unique, 0x100000a8, 4) | ? | — | 894 | 2730 | 1836 |
| uVar15 | (unique, 0x100012ed, 4) | ? | — | 2632 | 3445 | 813 |
| uVar15 | (unique, 0x100012f1, 4) | ? | — | 2632 | 3446 | 814 |
| uVar15 | (unique, 0x10001309, 4) | ? | — | 2730 | 3452 | 722 |
| uVar15 | (register, 0x4010, 4) | ? | — | 482 | 2632 | 2150 |
| uVar15 | (register, 0x4038, 4) | ? | — | 894 | 3451 | 2557 |
| pAVar16 | (register, 0x4040, 8) | ? | — | 34 | 3102 | 3068 |
| paAVar13 | (unique, 0xc000, 8) | ? | — | 3389 | 3457 | 68 |
| paAVar13 | (unique, 0x24100, 8) | ? | — | 1953 | 3261 | 1308 |
| paAVar13 | (register, 0x3104, 8) | ? | — | 1953 | 2901 | 948 |
| paAVar13 | (register, 0x4030, 8) | ? | — | 1953 | 2901 | 948 |
| uVar14 | (unique, 0x1000129d, 8) | ? | — | 1950 | 3435 | 1485 |
| uVar14 | (unique, 0x100012ad, 8) | ? | — | 2174 | 3437 | 1263 |
| uVar14 | (unique, 0x100012b5, 8) | ? | — | 2174 | 3438 | 1264 |
| uVar14 | (register, 0x4030, 8) | ? | — | 698 | 1950 | 1252 |
| uVar14 | (register, 0x4030, 8) | ? | — | 698 | 1950 | 1252 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 1031 | 2174 | 1143 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 1031 | 3437 | 2406 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 603 | 3448 | 2845 |
| uVar11 | (unique, 0x55700, 4) | ? | — | 201 | 3447 | 3246 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 508 | 525 | 17 |
| uVar11 | (register, 0x4018, 4) | ? | — | 870 | 2680 | 1810 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 954 | 958 | 4 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 342 | 349 | 7 |
| uVar12 | (unique, 0x10000070, 4) | ? | — | 993 | 2709 | 1716 |
| uVar12 | (unique, 0x100012f5, 4) | ? | — | 2636 | 3447 | 811 |
| uVar12 | (unique, 0x100012f9, 4) | ? | — | 2636 | 3448 | 812 |
| uVar12 | (unique, 0x10001301, 4) | ? | — | 2709 | 3450 | 741 |
| uVar12 | (unique, 0x10001305, 4) | ? | — | 2709 | 3451 | 742 |
| uVar12 | (register, 0x4030, 4) | ? | — | 507 | 2636 | 2129 |
| paaAVar9 | (unique, 0x23700, 8) | ? | — | 1890 | 3337 | 1447 |
| paaAVar9 | (register, 0x3104, 8) | ? | — | 1890 | 3454 | 1564 |
| paaAVar9 | (register, 0x4010, 8) | ? | — | 1890 | 3374 | 1484 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | ? | — | 2739 | 2741 | 2 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | ? | — | 2731 | 2739 | 8 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | ? | — | 2731 | 2741 | 10 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | ? | — | 2740 | 2741 | 1 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | ? | — | 327 | 2740 | 2413 |
| pAVar23 | (unique, 0x23700, 8) | ? | — | 2070 | 3390 | 1320 |
| pAVar23 | (unique, 0x24100, 8) | ? | — | 2070 | 3340 | 1270 |
| pAVar23 | (unique, 0x100001ab, 8) | ? | — | 1401 | 2883 | 1482 |
| pAVar23 | (register, 0x4070, 8) | ? | — | 2070 | 3390 | 1320 |
| uVar24 | (register, 0x4070, 8) | ? | — | 2050 | 3302 | 1252 |
| uVar24 | (register, 0x4070, 8) | ? | — | 2057 | 3322 | 1265 |
| uVar24 | (register, 0x4070, 8) | ? | — | 2066 | 2694 | 628 |
| uVar24 | (register, 0x4070, 8) | ? | — | 1109 | 2066 | 957 |
| uVar24 | (register, 0x4070, 8) | ? | — | 796 | 2068 | 1272 |
| uVar24 | (register, 0x4070, 8) | ? | — | 199 | 2068 | 1869 |
| AVar21 | (unique, 0x48f00, 4) | ? | — | 42 | 447 | 405 |
| AVar21 | (unique, 0x79a00, 4) | ? | — | 1150 | 3109 | 1959 |
| AVar21 | (unique, 0x10000897, 4) | ? | — | 1336 | 3109 | 1773 |
| AVar21 | (register, 0x4070, 4) | ? | — | 885 | 3109 | 2224 |
| lVar22 | (register, 0x4070, 8) | ? | — | 102 | 3338 | 3236 |
| lVar22 | (register, 0x4070, 8) | ? | — | 98 | 2071 | 1973 |
| lVar22 | (register, 0x4070, 8) | ? | — | 1347 | 3436 | 2089 |
| params | (register, 0x4000, 8) | ? | — | 2856 | 2978 | 122 |
| data | (register, 0x4008, 8) | ? | — | 206 | 3078 | 2872 |
| uVar19 | (register, 0x4060, 8) | ? | — | 37 | 3438 | 3401 |
| srcchan | (register, 0x4010, 4) | ? | — | 44 | 70 | 26 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 610 | 2624 | 2014 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 981 | 2626 | 1645 |
| uVar20 | (unique, 0x23d00, 4) | ? | — | 192 | 2624 | 2432 |
| uVar20 | (unique, 0x3b200, 4) | ? | — | 78 | 1725 | 1647 |
| uVar20 | (unique, 0x79a00, 4) | ? | — | 1148 | 3105 | 1957 |
| uVar20 | (unique, 0x10000890, 4) | ? | — | 1222 | 3105 | 1883 |
| uVar20 | (unique, 0x10001285, 4) | ? | — | 1725 | 3431 | 1706 |
| uVar20 | (unique, 0x10001289, 4) | ? | — | 1725 | 3432 | 1707 |
| uVar20 | (register, 0x4068, 4) | ? | — | 912 | 2626 | 1714 |
| uVar20 | (register, 0x4068, 4) | ? | — | 878 | 3452 | 2574 |
| uVar20 | (register, 0x4068, 4) | ? | — | 483 | 2623 | 2140 |
| OutPos | (register, 0x4018, 4) | ? | — | 65 | 3432 | 3367 |
| pHVar17 | (register, 0x4048, 8) | ? | — | 26 | 3100 | 3074 |
| SamplesToDo | (register, 0x4020, 4) | ? | — | 1336 | 1336 | 0 |
| uVar18 | (register, 0x4050, 8) | ? | — | 70 | 3384 | 3314 |
| BufferSize | (register, 0x4028, 4) | ? | — | 433 | 3453 | 3020 |
| fVar31 | (register, 0x5000, 4) | ? | — | 92 | 1432 | 1340 |
| fVar31 | (register, 0x5000, 4) | ? | — | 938 | 1039 | 101 |
| fVar31 | (register, 0x5020, 4) | ? | — | 550 | 653 | 103 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1298 | 1322 | 24 |
| fVar31 | (register, 0x5040, 4) | ? | — | 290 | 326 | 36 |
| fVar32 | (register, 0x5020, 4) | ? | — | 946 | 1050 | 104 |
| fVar32 | (register, 0x5040, 4) | ? | — | 366 | 403 | 37 |
| fVar32 | (register, 0x5040, 4) | ? | — | 565 | 655 | 90 |
| fVar32 | (register, 0x5044, 4) | ? | — | 1387 | 1424 | 37 |
| uVar29 | (unique, 0x23d00, 4) | ? | — | 596 | 3446 | 2850 |
| uVar29 | (unique, 0x55700, 4) | ? | — | 197 | 3445 | 3248 |
| uVar29 | (unique, 0x79a00, 4) | ? | — | 483 | 531 | 48 |
| uVar29 | (register, 0x40a0, 4) | ? | — | 859 | 2677 | 1818 |
| pAVar30 | (unique, 0x22800, 8) | ? | — | 773 | 3302 | 2529 |
| pAVar30 | (unique, 0x22800, 8) | ? | — | 1079 | 3322 | 2243 |
| pAVar30 | (unique, 0x48700, 8) | ? | — | 30 | 2957 | 2927 |
| pAVar30 | (unique, 0x100012dd, 8) | ? | — | 2201 | 3443 | 1242 |
| pAVar30 | (unique, 0x100012e5, 8) | ? | — | 2201 | 3444 | 1243 |
| pAVar30 | (register, 0x40b8, 8) | ? | — | 735 | 3015 | 2280 |
| uVar27 | (unique, 0x23d00, 4) | ? | — | 447 | 2729 | 2282 |
| uVar27 | (unique, 0x24300, 4) | ? | — | 264 | 3416 | 3152 |
| uVar27 | (unique, 0x100000a4, 4) | ? | — | 464 | 2729 | 2265 |
| uVar27 | (unique, 0x1000088b, 4) | ? | — | 1197 | 3103 | 1906 |
| uVar27 | (unique, 0x1000130d, 4) | ? | — | 3103 | 3453 | 350 |
| uVar27 | (register, 0x4080, 4) | ? | — | 861 | 3103 | 2242 |
| uVar27 | (register, 0x4088, 4) | ? | — | 464 | 3449 | 2985 |
| lVar28 | (unique, 0x100012a5, 8) | ? | — | 2137 | 3436 | 1299 |
| lVar28 | (register, 0x4090, 8) | ? | — | 138 | 2126 | 1988 |
| lVar28 | (register, 0x4090, 8) | ? | — | 102 | 2126 | 2024 |
| lVar28 | (register, 0x4090, 8) | ? | — | 138 | 2126 | 1988 |
| lVar28 | (register, 0x4098, 8) | ? | — | 1418 | 2137 | 719 |
| lVar28 | (register, 0x4098, 8) | ? | — | 1418 | 2137 | 719 |
| iVar25 | (unique, 0x23d00, 4) | ? | — | 878 | 1148 | 270 |
| iVar25 | (unique, 0x78c00, 4) | ? | — | 836 | 2605 | 1769 |
| iVar25 | (unique, 0x79a00, 4) | ? | — | 78 | 2605 | 2527 |
| iVar25 | (register, 0x4078, 4) | ? | — | 834 | 2605 | 1771 |
| uVar26 | (unique, 0x23700, 8) | ? | — | 1099 | 1865 | 766 |
| uVar26 | (unique, 0x23700, 8) | ? | — | 823 | 2096 | 1273 |
| uVar26 | (register, 0x4000, 8) | ? | — | 1099 | 3027 | 1928 |
| uVar26 | (register, 0x4000, 8) | ? | — | 874 | 1865 | 991 |
| uVar26 | (register, 0x4080, 8) | ? | — | 823 | 2960 | 2137 |
| uVar26 | (register, 0x4080, 8) | ? | — | 451 | 2096 | 1645 |
| uVar26 | (register, 0x4080, 8) | ? | — | 874 | 2095 | 1221 |
| uVar26 | (register, 0x4080, 8) | ? | — | 430 | 2095 | 1665 |
| fVar39 | (register, 0x5088, 4) | ? | — | 1409 | 1421 | 12 |
| fVar40 | (register, 0x508c, 4) | ? | — | 1413 | 1422 | 9 |
| fVar37 | (register, 0x5064, 4) | ? | — | 1389 | 1434 | 45 |
| fVar37 | (register, 0x5080, 4) | ? | — | 711 | 740 | 29 |
| fVar38 | (register, 0x5084, 4) | ? | — | 1405 | 1420 | 15 |
| fVar35 | (register, 0x5048, 4) | ? | — | 1391 | 1425 | 34 |
| fVar35 | (register, 0x5060, 4) | ? | — | 536 | 637 | 101 |
| fVar35 | (register, 0x5080, 4) | ? | — | 358 | 409 | 51 |
| fVar35 | (register, 0x5080, 4) | ? | — | 1026 | 1051 | 25 |
| fVar36 | (register, 0x504c, 4) | ? | — | 1395 | 1426 | 31 |
| fVar36 | (register, 0x5080, 4) | ? | — | 515 | 632 | 117 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1385 | 1433 | 48 |
| fVar33 | (register, 0x5060, 4) | ? | — | 681 | 726 | 45 |
| fVar34 | (register, 0x506c, 4) | ? | — | 1397 | 1436 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| params | DirectParams * | 1 |
| data | ALfloat * | 1 |
| srcchan | typedef ALuint uint | 1 |
| OutPos | typedef ALuint uint | 1 |
| SamplesToDo | typedef ALuint uint | 1 |
| BufferSize | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000054, 4) | 0x414b90 | INT_AND@0x414b90, INT_ADD@0x414bac |
| uVar15 | (unique, 0x100000a8, 4) | 0x414c6c | INT_ADD@0x414c68 |
| uVar15 | (register, 0x4010, 4) | 0x414ae8 | INT_RIGHT@0x414af0, INT_ADD@0x414b48, INT_AND@0x414b58 |
| paAVar13 | (register, 0x4030, 8) | 0x41496c | PTRSUB@0x414970, PTRSUB@0x414970, PTRADD@0x414970, PTRADD@0x414970, PTRADD@0x414970, PT... |
| uVar14 | (register, 0x4030, 8) | 0x414b90 | INT_SUB@0x414ba8 |
| uVar14 | (register, 0x40a8, 8) | 0x414cc0 | INT_SUB@0x414cd8 |
| uVar11 | (register, 0x4018, 4) | 0x414c40 | INT_RIGHT@0x414c48 |
| uVar12 | (unique, 0x10000070, 4) | 0x414cc0 | INT_AND@0x414cc0, INT_ADD@0x414cdc |
| uVar12 | (register, 0x4030, 4) | 0x414ae8 | INT_RIGHT@0x414b04, INT_ADD@0x414b4c, INT_AND@0x414b5c |
| paaAVar9 | (register, 0x4010, 8) | 0x41496c | PTRSUB@0x41496c, PTRSUB@0x41496c, PTRSUB@0x41496c, PTRSUB@0x41496c, PTRSUB@0x41496c, PT... |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | 0x41496c | INDIRECT@0x414980 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | 0x41498c | MULTIEQUAL@0x4149d8 |
| local_440 | (stack, 0xfffffffffffffbc0, 4) | 0x4149d8 | FLOAT_MULT@0x414a60, FLOAT_MULT@0x414d98 |
| pAVar23 | (register, 0x4070, 8) | 0x4149a8 | PTRADD@0x4149ac, PTRADD@0x4149b0, PTRADD@0x4149c0, PTRADD@0x4149c4, PTRADD@0x4149c8 |
| uVar24 | (register, 0x4070, 8) | 0x414ae8 | PTRADD@0x414be4, SUBPIECE@0x414bf8 |
| uVar24 | (register, 0x4070, 8) | 0x414c6c | PTRADD@0x414cfc, SUBPIECE@0x414d14 |
| uVar24 | (register, 0x4070, 8) | 0x414c40 | SUBPIECE@0x414c4c, MULTIEQUAL@0x414c6c |
| AVar21 | (unique, 0x10000897, 4) | 0x414d54 | INT_EQUAL@0x414d50 |
| lVar22 | (register, 0x4070, 8) | 0x41498c | INT_SUB@0x414994, INT_MULT@0x414998, INT_MULT@0x41499c |
| uVar20 | (unique, 0x3b200, 4) | 0x41491c | INT_SUB@0x414928 |
| uVar20 | (unique, 0x10000890, 4) | 0x414d54 | INT_ADD@0x414d64, INT_AND@0x414d68, INT_SUB@0x414d6c, INT_SUB@0x414d90 |
| uVar20 | (register, 0x4068, 4) | 0x414c6c | INT_AND@0x414c74, INT_SUB@0x414c80, INT_SUB@0x414c84, INT_ADD@0x414c98, INT_ADD@0x414ca8 |
| uVar20 | (register, 0x4068, 4) | 0x414c40 | INT_ADD@0x414c58, COPY@0x414c68, MULTIEQUAL@0x414c6c, MULTIEQUAL@0x414d54 |
| uVar20 | (register, 0x4068, 4) | 0x414ae8 | INT_SUB@0x414af0, INT_AND@0x414af4, INT_SUB@0x414b04, INT_ADD@0x414b30, INT_ADD@0x414b50 |
| uVar29 | (register, 0x40a0, 4) | 0x414c40 | INT_RIGHT@0x414c40 |
| pAVar30 | (register, 0x40b8, 8) | 0x414b90 | PTRADD@0x414bc4, PTRADD@0x414bd0, LOAD@0x414bd0 |
| uVar27 | (unique, 0x100000a4, 4) | 0x414ae8 | INT_ADD@0x414ae4 |
| uVar27 | (unique, 0x1000088b, 4) | 0x414d54 | INT_ZEXT@0x414d58 |
| lVar28 | (register, 0x4090, 8) | 0x4149a8 | INT_ADD@0x4149b4 |
| lVar28 | (register, 0x4098, 8) | 0x41496c | INT_ADD@0x414974 |
| iVar25 | (register, 0x4078, 4) | 0x414ae8 | INT_SLESS@0x414c18, INT_ADD@0x414c1c |
| uVar26 | (register, 0x4000, 8) | 0x414c6c | PTRADD@0x414c6c, INT_ADD@0x414d10 |
| uVar26 | (register, 0x4080, 8) | 0x414ae8 | PTRADD@0x414ae8, INT_ADD@0x414c0c |
| uVar26 | (register, 0x4080, 8) | 0x414c40 | SUBPIECE@0x414c44, INT_AND@0x414c54 |

### SSA Def-Use Graph

Nodes: 152 | Edges: 555

## Decompiler AST

Nodes: 1505 | Edges: 1504

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4148e4 | — |
| block_1 | BlockNode | B1 | 0x41491c | — |
| block_2 | BlockNode | B2 | 0x41491c | — |
| block_3 | BlockNode | B3 | 0x414930 | — |
| block_4 | BlockNode | B4 | 0x414944 | — |
| block_5 | BlockNode | B5 | 0x414950 | — |
| block_6 | BlockNode | B6 | 0x41496c | — |
| block_7 | BlockNode | B7 | 0x414988 | — |
| block_8 | BlockNode | B8 | 0x41493c | — |
| block_9 | BlockNode | B9 | 0x41498c | — |
| block_10 | BlockNode | B10 | 0x4149a8 | — |
| block_11 | BlockNode | B11 | 0x4149d8 | — |
| block_12 | BlockNode | B12 | 0x414a00 | — |
| block_13 | BlockNode | B13 | 0x414ab0 | — |
| block_14 | BlockNode | B14 | 0x414abc | — |
| block_15 | BlockNode | B15 | 0x414ac0 | — |
| block_16 | BlockNode | B16 | 0x414ae8 | — |
| block_17 | BlockNode | B17 | 0x414b58 | — |
| block_18 | BlockNode | B18 | 0x414b90 | — |
| block_19 | BlockNode | B19 | 0x414be0 | — |
| block_20 | BlockNode | B20 | 0x414c1c | — |
| block_21 | BlockNode | B21 | 0x414c40 | — |
| block_22 | BlockNode | B22 | 0x414c50 | — |
| block_23 | BlockNode | B23 | 0x414c6c | — |
| block_24 | BlockNode | B24 | 0x414cc0 | — |
| block_25 | BlockNode | B25 | 0x414cf8 | — |
| block_26 | BlockNode | B26 | 0x414d38 | — |
| block_27 | BlockNode | B27 | 0x414d54 | — |
| block_28 | BlockNode | B28 | 0x414d58 | — |
| block_29 | BlockNode | B29 | 0x414dc0 | — |
| stmt_0 | StmtNode | assignment | 0x4148f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4148f4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4148f4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4148f8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4148f8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4148f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x2870, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4148fc | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4148fc | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4148fc | 8 |
| expr_17 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4148fc | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x414900 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x414900 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x414904 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x414904 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x414904 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x414904 | 15 |
| expr_31 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x414904 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a3, 8), (const, 0x2860, 8) | — | — |
| stmt_34 | StmtNode | load | 0x414908 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x414908 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x41490c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41490c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2d10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x414910 | 21 |
| expr_43 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41491c | 22 |
| expr_45 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x41491c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41491c | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001285, 4), (unique, 0x10001289, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41491c | 25 |
| expr_51 | ExprNode | (unique, 0x10001285, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41491c | 26 |
| expr_53 | ExprNode | (unique, 0x10001289, 4) (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x414920 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x414924 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x414924 | 29 |
| expr_59 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x414924 | 30 |
| expr_61 | ExprNode | (unique, 0x10000d24, 8) (unique, 0x100008b3, 8), (const, 0x2810, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x414924 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000d24, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x414928 | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (register, 0x4018, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41492c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x41492c | 34 |
| expr_69 | ExprNode | None (ram, 0x4149d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x414930 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x414934 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x414938 | 37 |
| expr_75 | ExprNode | None (ram, 0x414944, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x41493c | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x414940 | 39 |
| expr_79 | ExprNode | None (ram, 0x41498c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x414944 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x414944 | 41 |
| expr_83 | ExprNode | (register, 0x4090, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x414948 | 42 |
| expr_85 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 8), (register, 0x4090, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41494c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x41494c | 44 |
| expr_89 | ExprNode | None (ram, 0x41498c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x41495c | 45 |
| expr_91 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41495c | 46 |
| expr_93 | ExprNode | (unique, 0x100008c3, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41495c | 47 |
| expr_95 | ExprNode | (unique, 0x10000d3c, 8) (unique, 0x100008c3, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41495c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d3c, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x414960 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x414960 | 50 |
| expr_101 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x414960 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008d3, 8), (const, 0x2410, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x414968 | 52 |
| expr_105 | ExprNode | (unique, 0x100012a5, 8) (register, 0x4070, 8) | — | — |
| stmt_106 | StmtNode | load | 0x41496c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10001164, 8) | — | — |
| stmt_108 | StmtNode | load | 0x41496c | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_110 | StmtNode | load | 0x41496c | 55 |
| expr_111 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000104c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x41496c | 56 |
| expr_113 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_114 | StmtNode | load | 0x41496c | 57 |
| expr_115 | ExprNode | (register, 0x5048, 4) (const, 0x1b1, 4), (unique, 0x10001054, 8) | — | — |
| stmt_116 | StmtNode | load | 0x41496c | 58 |
| expr_117 | ExprNode | (register, 0x5068, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_118 | StmtNode | load | 0x41496c | 59 |
| expr_119 | ExprNode | (register, 0x504c, 4) (const, 0x1b1, 4), (unique, 0x1000105c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x41496c | 60 |
| expr_121 | ExprNode | (register, 0x506c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41496c | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x3104, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41496c | 62 |
| expr_125 | ExprNode | (register, 0x4030, 8) (unique, 0x24100, 8), (register, 0x3104, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41496c | 63 |
| expr_127 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (register, 0x3104, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41496c | 64 |
| expr_129 | ExprNode | (register, 0x4098, 8) (unique, 0x100012a5, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41496c | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffbc0, 4) (stack, 0xfffffffffffffbc0, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x41496c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffbc4, 4) (stack, 0xfffffffffffffbc4, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x41496c | 67 |
| expr_135 | ExprNode | (unique, 0x10001044, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41496c | 68 |
| expr_137 | ExprNode | (unique, 0x1000104c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41496c | 69 |
| expr_139 | ExprNode | (unique, 0x10001054, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x41496c | 70 |
| expr_141 | ExprNode | (unique, 0x1000105c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41496c | 71 |
| expr_143 | ExprNode | (unique, 0x10001064, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41496c | 72 |
| expr_145 | ExprNode | (unique, 0x10001074, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41496c | 73 |
| expr_147 | ExprNode | (unique, 0x10001084, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41496c | 74 |
| expr_149 | ExprNode | (unique, 0x10001094, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41496c | 75 |
| expr_151 | ExprNode | (unique, 0x100010a4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41496c | 76 |
| expr_153 | ExprNode | (unique, 0x100010b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x41496c | 77 |
| expr_155 | ExprNode | (unique, 0x100010c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x41496c | 78 |
| expr_157 | ExprNode | (unique, 0x100010d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41496c | 79 |
| expr_159 | ExprNode | (unique, 0x10001164, 8) (unique, 0x10001044, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41496c | 80 |
| expr_161 | ExprNode | (unique, 0x1000116c, 8) (unique, 0x10001064, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41496c | 81 |
| expr_163 | ExprNode | (register, 0x3104, 8) (unique, 0x10001074, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41496c | 82 |
| expr_165 | ExprNode | (unique, 0x10001184, 8) (unique, 0x10001084, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_166 | StmtNode | assignment | 0x41496c | 83 |
| expr_167 | ExprNode | (unique, 0x1000118c, 8) (unique, 0x10001184, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x41496c | 84 |
| expr_169 | ExprNode | (register, 0x3104, 8) (unique, 0x10001094, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41496c | 85 |
| expr_171 | ExprNode | (unique, 0x100011a4, 8) (unique, 0x100010a4, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_172 | StmtNode | assignment | 0x41496c | 86 |
| expr_173 | ExprNode | (unique, 0x100011ac, 8) (unique, 0x100011a4, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x41496c | 87 |
| expr_175 | ExprNode | (register, 0x3104, 8) (unique, 0x100010b4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41496c | 88 |
| expr_177 | ExprNode | (unique, 0x100011c4, 8) (unique, 0x100010c4, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_178 | StmtNode | assignment | 0x41496c | 89 |
| expr_179 | ExprNode | (unique, 0x100011cc, 8) (unique, 0x100011c4, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41496c | 90 |
| expr_181 | ExprNode | (unique, 0x10001311, 8) (unique, 0x100010d4, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | assignment | 0x41496c | 91 |
| expr_183 | ExprNode | (register, 0x3104, 8) (unique, 0x1000116c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x41496c | 92 |
| expr_185 | ExprNode | (register, 0x3104, 8) (unique, 0x1000118c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41496c | 93 |
| expr_187 | ExprNode | (register, 0x3104, 8) (unique, 0x100011ac, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x41496c | 94 |
| expr_189 | ExprNode | (register, 0x3104, 8) (unique, 0x100011cc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41496c | 95 |
| expr_191 | ExprNode | (register, 0x3104, 8) (unique, 0x10001311, 8) | — | — |
| stmt_192 | StmtNode | load | 0x414970 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_194 | StmtNode | load | 0x414970 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_196 | StmtNode | load | 0x414970 | 98 |
| expr_197 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_198 | StmtNode | load | 0x414970 | 99 |
| expr_199 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_200 | StmtNode | load | 0x414970 | 100 |
| expr_201 | ExprNode | (register, 0x5088, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_202 | StmtNode | load | 0x414970 | 101 |
| expr_203 | ExprNode | (register, 0x50a8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_204 | StmtNode | load | 0x414970 | 102 |
| expr_205 | ExprNode | (register, 0x508c, 4) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_206 | StmtNode | load | 0x414970 | 103 |
| expr_207 | ExprNode | (register, 0x50ac, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x414970 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x414970 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x414970 | 106 |
| expr_213 | ExprNode | (register, 0x3104, 8) (register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x414970 | 107 |
| expr_215 | ExprNode | (unique, 0x100001cb, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x414970 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x414970 | 109 |
| expr_219 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x414970 | 110 |
| expr_221 | ExprNode | (register, 0x3104, 8) (register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x414970 | 111 |
| expr_223 | ExprNode | (unique, 0x100001f3, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x414970 | 112 |
| expr_225 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x414970 | 113 |
| expr_227 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x414970 | 114 |
| expr_229 | ExprNode | (register, 0x3104, 8) (register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x414970 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021b, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x414970 | 116 |
| expr_233 | ExprNode | (unique, 0x10000223, 8) (register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x414970 | 117 |
| expr_235 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x414970 | 118 |
| expr_237 | ExprNode | (register, 0x3104, 8) (register, 0x4030, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x414970 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x414970 | 120 |
| expr_241 | ExprNode | (register, 0x3104, 8) (unique, 0x100001db, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x414970 | 121 |
| expr_243 | ExprNode | (register, 0x3104, 8) (unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x414970 | 122 |
| expr_245 | ExprNode | (register, 0x3104, 8) (unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x414974 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x414978 | 124 |
| expr_249 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x414978 | 125 |
| expr_251 | ExprNode | (register, 0x4804, 4) (register, 0x5084, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x414978 | 126 |
| expr_253 | ExprNode | (register, 0x4808, 4) (register, 0x5088, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x414978 | 127 |
| expr_255 | ExprNode | (register, 0x480c, 4) (register, 0x508c, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x414978 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x414978 | 129 |
| expr_259 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x414978 | 130 |
| expr_261 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x4808, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x414978 | 131 |
| expr_263 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x480c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41497c | 132 |
| expr_265 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41497c | 133 |
| expr_267 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41497c | 134 |
| expr_269 | ExprNode | (register, 0x4808, 4) (register, 0x50a8, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41497c | 135 |
| expr_271 | ExprNode | (register, 0x480c, 4) (register, 0x50ac, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41497c | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x4800, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41497c | 137 |
| expr_275 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x4804, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41497c | 138 |
| expr_277 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 4), (register, 0x4808, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x41497c | 139 |
| expr_279 | ExprNode | (register, 0x506c, 4) (register, 0x506c, 4), (register, 0x480c, 4) | — | — |
| stmt_280 | StmtNode | store | 0x414980 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | store | 0x414980 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | store | 0x414980 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 4) | — | — |
| stmt_286 | StmtNode | store | 0x414980 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 4) | — | — |
| stmt_288 | StmtNode | store | 0x414980 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 4) | — | — |
| stmt_290 | StmtNode | store | 0x414980 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 4) | — | — |
| stmt_292 | StmtNode | store | 0x414980 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 4) | — | — |
| stmt_294 | StmtNode | store | 0x414980 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x414980 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffbc0, 4) (stack, 0xfffffffffffffbc0, 4), (const, 0x5a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x414980 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffbc4, 4) (stack, 0xfffffffffffffbc4, 4), (const, 0x5a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x414980 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffbc4, 4) (stack, 0xfffffffffffffbc4, 4), (const, 0x5a2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x414980 | 151 |
| expr_303 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x414980 | 152 |
| expr_305 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x414980 | 153 |
| expr_307 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x414980 | 154 |
| expr_309 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x414980 | 155 |
| expr_311 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x414980 | 156 |
| expr_313 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x414980 | 157 |
| expr_315 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x414980 | 158 |
| expr_317 | ExprNode | (register, 0x3104, 8) (register, 0x4038, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x414984 | 159 |
| expr_319 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x414984 | 160 |
| expr_321 | ExprNode | None (ram, 0x41496c, 1), (unique, 0x31400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x414988 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x414988 | 162 |
| expr_325 | ExprNode | None (ram, 0x4149d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x41498c | 163 |
| expr_327 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_328 | StmtNode | assignment | 0x41498c | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffbc0, 4) (stack, 0xfffffffffffffbc0, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x41498c | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffbc4, 4) (stack, 0xfffffffffffffbc4, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x414994 | 166 |
| expr_333 | ExprNode | (register, 0x4090, 8) (register, 0x4060, 8), (register, 0x4070, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x414998 | 167 |
| expr_335 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x414998 | 168 |
| expr_337 | ExprNode | (unique, 0x10000903, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x414998 | 169 |
| expr_339 | ExprNode | (unique, 0x10000d5c, 8) (unique, 0x10000903, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x414998 | 170 |
| expr_341 | ExprNode | (unique, 0x10000fb4, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x414998 | 171 |
| expr_343 | ExprNode | (unique, 0x10000fbc, 8) (unique, 0x10000fb4, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x414998 | 172 |
| expr_345 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000d5c, 8), (unique, 0x10000fbc, 8), (const... | — | — |
| stmt_346 | StmtNode | assignment | 0x41499c | 173 |
| expr_347 | ExprNode | (unique, 0x100002a3, 8) (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x41499c | 174 |
| expr_349 | ExprNode | (unique, 0x10000913, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x41499c | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a3, 8), (unique, 0x10000913, 8), (const... | — | — |
| stmt_352 | StmtNode | assignment | 0x4149a0 | 176 |
| expr_353 | ExprNode | (unique, 0x10001321, 8) (unique, 0x10001319, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4149a0 | 177 |
| expr_355 | ExprNode | (unique, 0x10001319, 8) (unique, 0x24100, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4149a0 | 178 |
| expr_357 | ExprNode | (register, 0x4010, 8) (unique, 0x10001321, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4149a4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000128d, 8) (register, 0x4010, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4149a8 | 180 |
| expr_361 | ExprNode | (register, 0x4010, 8) (unique, 0x1000128d, 8), (unique, 0x10001295, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4149a8 | 181 |
| expr_363 | ExprNode | (register, 0x4070, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4149a8 | 182 |
| expr_365 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (register, 0x4090, 8) | — | — |
| stmt_366 | StmtNode | load | 0x4149ac | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4149ac | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x90c, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | load | 0x4149b0 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4149b0 | 186 |
| expr_373 | ExprNode | (unique, 0x100010fc, 8) (register, 0x4050, 8), (const, 0x100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4149b0 | 187 |
| expr_375 | ExprNode | (unique, 0x10001104, 8) (unique, 0x100010fc, 8), (const, 0xc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4149b0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (unique, 0x10001104, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x4149b4 | 189 |
| expr_379 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4149b8 | 190 |
| expr_381 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4149b8 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_384 | StmtNode | store | 0x4149bc | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4149bc | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_388 | StmtNode | load | 0x4149c0 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4149c0 | 195 |
| expr_391 | ExprNode | (unique, 0x10001114, 8) (register, 0x4050, 8), (const, 0x100, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4149c0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000111c, 8) (unique, 0x10001114, 8), (const, 0xd, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4149c0 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (unique, 0x1000111c, 8), (const, 0... | — | — |
| stmt_396 | StmtNode | load | 0x4149c4 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000113c, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4149c4 | 199 |
| expr_399 | ExprNode | (unique, 0x10001329, 8) (register, 0x4070, 8), (const, 0x90d, 8), (const, 0x4... | — | — |
| stmt_400 | StmtNode | assignment | 0x4149c4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000113c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4149c4 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001329, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4149c8 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4149cc | 203 |
| expr_407 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4149cc | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_410 | StmtNode | store | 0x4149d0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4149d0 | 206 |
| expr_413 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4149d4 | 207 |
| expr_415 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x4149d4 | 208 |
| expr_417 | ExprNode | None (ram, 0x4149a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4149d4 | 209 |
| expr_419 | ExprNode | (unique, 0x10001295, 8) (register, 0x4010, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4149d8 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000114c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4149d8 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffbc0, 4) (stack, 0xfffffffffffffbc0, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x4149d8 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffbc4, 4) (stack, 0xfffffffffffffbc4, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x4149d8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000114c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x4149e0 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4149e0 | 215 |
| expr_431 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4149e0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000923, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4149e0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000923, 8), (const, 0x2858, 8) | — | — |
| stmt_436 | StmtNode | load | 0x4149e4 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4149e4 | 219 |
| expr_439 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4149e4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000933, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4149e4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000d7c, 8) (unique, 0x10000933, 8), (const, 0x2810, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4149e4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000fcc, 8) (unique, 0x10000d7c, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_446 | StmtNode | assignment | 0x4149e4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000fd4, 8) (unique, 0x10000fcc, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4149e4 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000fd4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | load | 0x4149e8 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4149e8 | 226 |
| expr_453 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4149e8 | 227 |
| expr_455 | ExprNode | (unique, 0x10000943, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4149e8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000d8c, 8) (unique, 0x10000943, 8), (const, 0x2858, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4149e8 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d8c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4149ec | 230 |
| expr_461 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4149f0 | 231 |
| expr_463 | ExprNode | (unique, 0x55500, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4149f0 | 232 |
| expr_465 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4149f4 | 233 |
| expr_467 | ExprNode | (register, 0x4070, 8) (register, 0x4018, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4149f8 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4148f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | inferred |
| 1 | 0x4148f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | inferred |
| 2 | 0x4148f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | inferred |
| 3 | 0x4148f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4148f8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x4148f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x2870, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x2870, 8) | inferred |
| 6 | 0x4148fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 7 | 0x4148fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x4148fc | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4148fc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x414900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x414900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x414904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x414904 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x414904 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x414904 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 16 | 0x414904 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x2860, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a3, 8), (const, 0x2860, 8) | inferred |
| 17 | 0x414908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x414908 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 19 | 0x41490c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x41490c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2d10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2d10, 8) | inferred |
| 21 | 0x414910 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 22 | 0x41491c | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 23 | 0x41491c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 24 | 0x41491c | (unique, 0x3b200, 4) = phi((unique, 0x10001285, 4), (unique, 0x10001289, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001285, 4), (unique, 0x10001289, 4) | inferred |
| 25 | 0x41491c | (unique, 0x10001285, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001285, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x41491c | (unique, 0x10001289, 4) = copy((register, 0x4018, 4)) | (unique, 0x10001289, 4) | (register, 0x4018, 4) | inferred |
| 27 | 0x414920 | (register, 0x4050, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 28 | 0x414924 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x414924 | (unique, 0x100008b3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x414924 | (unique, 0x10000d24, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x2810, 8)) | (unique, 0x10000d24, 8) | (unique, 0x100008b3, 8), (const, 0x2810, 8) | inferred |
| 31 | 0x414924 | (unique, 0x24100, 8) = ptradd((unique, 0x10000d24, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d24, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 32 | 0x414928 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x4018, 4) | exact |
| 33 | 0x41492c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x41492c | if ((unique, 0x31500, 1)) goto (ram, 0x4149d8, 1) |  | (ram, 0x4149d8, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x414930 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 36 | 0x414934 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 37 | 0x414938 | if ((register, 0x105, 1)) goto (ram, 0x414944, 1) |  | (ram, 0x414944, 1), (register, 0x105, 1) | inferred |
| 38 | 0x41493c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x414940 | branch((ram, 0x41498c, 1)) |  | (ram, 0x41498c, 1) | inferred |
| 40 | 0x414944 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 41 | 0x414944 | (register, 0x4090, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4090, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x414948 | (register, 0x4070, 8) = (register, 0x4060, 8) - (register, 0x4090, 8) | (register, 0x4070, 8) | (register, 0x4060, 8), (register, 0x4090, 8) | exact |
| 43 | 0x41494c | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 44 | 0x41494c | if ((unique, 0x31600, 1)) goto (ram, 0x41498c, 1) |  | (ram, 0x41498c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x41495c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x41495c | (unique, 0x100008c3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x41495c | (unique, 0x10000d3c, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x10, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x100008c3, 8), (const, 0x10, 8) | inferred |
| 48 | 0x41495c | (unique, 0x23700, 8) = ptradd((unique, 0x10000d3c, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d3c, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 49 | 0x414960 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x414960 | (unique, 0x100008d3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x414960 | (unique, 0x24100, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x2410, 8)) | (unique, 0x24100, 8) | (unique, 0x100008d3, 8), (const, 0x2410, 8) | inferred |
| 52 | 0x414968 | (unique, 0x100012a5, 8) = copy((register, 0x4070, 8)) | (unique, 0x100012a5, 8) | (register, 0x4070, 8) | inferred |
| 53 | 0x41496c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001164, 8) | exact |
| 54 | 0x41496c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 55 | 0x41496c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000104c, 8) | exact |
| 56 | 0x41496c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 57 | 0x41496c | (register, 0x5048, 4) = *((const, 0x1b1, 4)) | (register, 0x5048, 4) | (const, 0x1b1, 4), (unique, 0x10001054, 8) | exact |
| 58 | 0x41496c | (register, 0x5068, 4) = *((const, 0x1b1, 4)) | (register, 0x5068, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 59 | 0x41496c | (register, 0x504c, 4) = *((const, 0x1b1, 4)) | (register, 0x504c, 4) | (const, 0x1b1, 4), (unique, 0x1000105c, 8) | exact |
| 60 | 0x41496c | (register, 0x506c, 4) = *((const, 0x1b1, 4)) | (register, 0x506c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 61 | 0x41496c | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x3104, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x3104, 8) | inferred |
| 62 | 0x41496c | (register, 0x4030, 8) = phi((unique, 0x24100, 8), (register, 0x3104, 8)) | (register, 0x4030, 8) | (unique, 0x24100, 8), (register, 0x3104, 8) | inferred |
| 63 | 0x41496c | (register, 0x4038, 8) = phi((register, 0x8, 8), (register, 0x3104, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (register, 0x3104, 8) | inferred |
| 64 | 0x41496c | (register, 0x4098, 8) = phi((unique, 0x100012a5, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100012a5, 8), (register, 0x4098, 8) | inferred |
| 65 | 0x41496c | (stack, 0xfffffffffffffbc0, 4) = phi((stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4)) | (stack, 0xfffffffffffffbc0, 4) | (stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4) | inferred |
| 66 | 0x41496c | (stack, 0xfffffffffffffbc4, 4) = phi((stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4)) | (stack, 0xfffffffffffffbc4, 4) | (stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4) | inferred |
| 67 | 0x41496c | (unique, 0x10001044, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10001044, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x41496c | (unique, 0x1000104c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000104c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 69 | 0x41496c | (unique, 0x10001054, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10001054, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 70 | 0x41496c | (unique, 0x1000105c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000105c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 71 | 0x41496c | (unique, 0x10001064, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10001064, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x41496c | (unique, 0x10001074, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10001074, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x41496c | (unique, 0x10001084, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10001084, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x41496c | (unique, 0x10001094, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10001094, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 75 | 0x41496c | (unique, 0x100010a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100010a4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 76 | 0x41496c | (unique, 0x100010b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100010b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x41496c | (unique, 0x100010c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100010c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x41496c | (unique, 0x100010d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100010d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 79 | 0x41496c | (unique, 0x10001164, 8) = ptrsub((unique, 0x10001044, 8), (const, 0x0, 8)) | (unique, 0x10001164, 8) | (unique, 0x10001044, 8), (const, 0x0, 8) | inferred |
| 80 | 0x41496c | (unique, 0x1000116c, 8) = ptrsub((unique, 0x10001064, 8), (const, 0x0, 8)) | (unique, 0x1000116c, 8) | (unique, 0x10001064, 8), (const, 0x0, 8) | inferred |
| 81 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x10001074, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10001074, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x41496c | (unique, 0x10001184, 8) = ptradd((unique, 0x10001084, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10001184, 8) | (unique, 0x10001084, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x41496c | (unique, 0x1000118c, 8) = ptrsub((unique, 0x10001184, 8), (const, 0x0, 8)) | (unique, 0x1000118c, 8) | (unique, 0x10001184, 8), (const, 0x0, 8) | inferred |
| 84 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x10001094, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10001094, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 85 | 0x41496c | (unique, 0x100011a4, 8) = ptradd((unique, 0x100010a4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100011a4, 8) | (unique, 0x100010a4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 86 | 0x41496c | (unique, 0x100011ac, 8) = ptrsub((unique, 0x100011a4, 8), (const, 0x0, 8)) | (unique, 0x100011ac, 8) | (unique, 0x100011a4, 8), (const, 0x0, 8) | inferred |
| 87 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x100010b4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100010b4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 88 | 0x41496c | (unique, 0x100011c4, 8) = ptradd((unique, 0x100010c4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100011c4, 8) | (unique, 0x100010c4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 89 | 0x41496c | (unique, 0x100011cc, 8) = ptrsub((unique, 0x100011c4, 8), (const, 0x0, 8)) | (unique, 0x100011cc, 8) | (unique, 0x100011c4, 8), (const, 0x0, 8) | inferred |
| 90 | 0x41496c | (unique, 0x10001311, 8) = ptradd((unique, 0x100010d4, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10001311, 8) | (unique, 0x100010d4, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 91 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x1000116c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000116c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 92 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x1000118c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000118c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 93 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x100011ac, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100011ac, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 94 | 0x41496c | (register, 0x3104, 8) = ptradd((unique, 0x100011cc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100011cc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x41496c | (register, 0x3104, 8) = cast((unique, 0x10001311, 8)) | (register, 0x3104, 8) | (unique, 0x10001311, 8) | inferred |
| 96 | 0x414970 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 97 | 0x414970 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 98 | 0x414970 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 99 | 0x414970 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 100 | 0x414970 | (register, 0x5088, 4) = *((const, 0x1b1, 4)) | (register, 0x5088, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 101 | 0x414970 | (register, 0x50a8, 4) = *((const, 0x1b1, 4)) | (register, 0x50a8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 102 | 0x414970 | (register, 0x508c, 4) = *((const, 0x1b1, 4)) | (register, 0x508c, 4) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 103 | 0x414970 | (register, 0x50ac, 4) = *((const, 0x1b1, 4)) | (register, 0x50ac, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 104 | 0x414970 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 105 | 0x414970 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 106 | 0x414970 | (register, 0x3104, 8) = ptradd((register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 107 | 0x414970 | (unique, 0x100001cb, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 108 | 0x414970 | (unique, 0x100001d3, 8) = ptradd((register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001d3, 8) | (register, 0x4030, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x414970 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 110 | 0x414970 | (register, 0x3104, 8) = ptradd((register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 111 | 0x414970 | (unique, 0x100001f3, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 112 | 0x414970 | (unique, 0x100001fb, 8) = ptradd((register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (register, 0x4030, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 113 | 0x414970 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 114 | 0x414970 | (register, 0x3104, 8) = ptradd((register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 115 | 0x414970 | (unique, 0x1000021b, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 116 | 0x414970 | (unique, 0x10000223, 8) = ptradd((register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000223, 8) | (register, 0x4030, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 117 | 0x414970 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 118 | 0x414970 | (register, 0x3104, 8) = ptradd((register, 0x4030, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4030, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 119 | 0x414970 | (register, 0x3104, 8) = ptradd((unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 120 | 0x414970 | (register, 0x3104, 8) = ptradd((unique, 0x100001db, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001db, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 121 | 0x414970 | (register, 0x3104, 8) = ptradd((unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 122 | 0x414970 | (register, 0x3104, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 123 | 0x414974 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 124 | 0x414978 | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x414978 | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x414978 | (register, 0x4808, 4) = float_mult((register, 0x5088, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5088, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x414978 | (register, 0x480c, 4) = float_mult((register, 0x508c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x508c, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x414978 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 129 | 0x414978 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 130 | 0x414978 | (register, 0x5048, 4) = float_sub((register, 0x5048, 4), (register, 0x4808, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x4808, 4) | inferred |
| 131 | 0x414978 | (register, 0x504c, 4) = float_sub((register, 0x504c, 4), (register, 0x480c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x480c, 4) | inferred |
| 132 | 0x41497c | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x41497c | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x41497c | (register, 0x4808, 4) = float_mult((register, 0x50a8, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x50a8, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x41497c | (register, 0x480c, 4) = float_mult((register, 0x50ac, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x50ac, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x41497c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x4800, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4800, 4) | inferred |
| 137 | 0x41497c | (register, 0x5064, 4) = float_sub((register, 0x5064, 4), (register, 0x4804, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x4804, 4) | inferred |
| 138 | 0x41497c | (register, 0x5068, 4) = float_sub((register, 0x5068, 4), (register, 0x4808, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x4808, 4) | inferred |
| 139 | 0x41497c | (register, 0x506c, 4) = float_sub((register, 0x506c, 4), (register, 0x480c, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x480c, 4) | inferred |
| 140 | 0x414980 | *((register, 0x4038, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x5040, 4) | exact |
| 141 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 4) | exact |
| 142 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x5044, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 4) | exact |
| 143 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x5064, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 4) | exact |
| 144 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x5048, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 4) | exact |
| 145 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x5068, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 4) | exact |
| 146 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x504c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 4) | exact |
| 147 | 0x414980 | *((register, 0x3104, 8)) = (register, 0x506c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 4) | exact |
| 148 | 0x414980 | (stack, 0xfffffffffffffbc0, 4) = indirect((stack, 0xfffffffffffffbc0, 4), (const, 0x5a0, 4)) | (stack, 0xfffffffffffffbc0, 4) | (stack, 0xfffffffffffffbc0, 4), (const, 0x5a0, 4) | inferred |
| 149 | 0x414980 | (stack, 0xfffffffffffffbc4, 4) = indirect((stack, 0xfffffffffffffbc4, 4), (const, 0x5a0, 4)) | (stack, 0xfffffffffffffbc4, 4) | (stack, 0xfffffffffffffbc4, 4), (const, 0x5a0, 4) | inferred |
| 150 | 0x414980 | (stack, 0xfffffffffffffbc4, 4) = indirect((stack, 0xfffffffffffffbc4, 4), (const, 0x5a2, 4)) | (stack, 0xfffffffffffffbc4, 4) | (stack, 0xfffffffffffffbc4, 4), (const, 0x5a2, 4) | inferred |
| 151 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 152 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 153 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 154 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 155 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 156 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 157 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 158 | 0x414980 | (register, 0x3104, 8) = ptradd((register, 0x4038, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4038, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 159 | 0x414984 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 160 | 0x414984 | if ((unique, 0x31400, 1)) goto (ram, 0x41496c, 1) |  | (ram, 0x41496c, 1), (unique, 0x31400, 1) | inferred |
| 161 | 0x414988 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 162 | 0x414988 | if ((unique, 0x31500, 1)) goto (ram, 0x4149d8, 1) |  | (ram, 0x4149d8, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x41498c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 164 | 0x41498c | (stack, 0xfffffffffffffbc0, 4) = phi((stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4)) | (stack, 0xfffffffffffffbc0, 4) | (stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4), (st... | inferred |
| 165 | 0x41498c | (stack, 0xfffffffffffffbc4, 4) = phi((stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4)) | (stack, 0xfffffffffffffbc4, 4) | (stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4), (st... | inferred |
| 166 | 0x414994 | (register, 0x4090, 8) = (register, 0x4060, 8) - (register, 0x4070, 8) | (register, 0x4090, 8) | (register, 0x4060, 8), (register, 0x4070, 8) | exact |
| 167 | 0x414998 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x414998 | (unique, 0x10000903, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 169 | 0x414998 | (unique, 0x10000d5c, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x4, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x10000903, 8), (const, 0x4, 8) | inferred |
| 170 | 0x414998 | (unique, 0x10000fb4, 8) = int_mult((register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0x10000fb4, 8) | (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 171 | 0x414998 | (unique, 0x10000fbc, 8) = (unique, 0x10000fb4, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x10000fbc, 8) | (unique, 0x10000fb4, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 172 | 0x414998 | (unique, 0x24100, 8) = ptradd((unique, 0x10000d5c, 8), (unique, 0x10000fbc, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d5c, 8), (unique, 0x10000fbc, 8), (const, 0x4, 8) | inferred |
| 173 | 0x41499c | (unique, 0x100002a3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbc0, 8)) | (unique, 0x100002a3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbc0, 8) | inferred |
| 174 | 0x41499c | (unique, 0x10000913, 8) = int_mult((register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0x10000913, 8) | (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 175 | 0x41499c | (unique, 0x24100, 8) = ptradd((unique, 0x100002a3, 8), (unique, 0x10000913, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a3, 8), (unique, 0x10000913, 8), (const, 0x4, 8) | inferred |
| 176 | 0x4149a0 | (unique, 0x10001321, 8) = int_or((unique, 0x10001319, 8), (const, 0x4, 8)) | (unique, 0x10001321, 8) | (unique, 0x10001319, 8), (const, 0x4, 8) | inferred |
| 177 | 0x4149a0 | (unique, 0x10001319, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001319, 8) | (unique, 0x24100, 8) | inferred |
| 178 | 0x4149a0 | (register, 0x4010, 8) = cast((unique, 0x10001321, 8)) | (register, 0x4010, 8) | (unique, 0x10001321, 8) | inferred |
| 179 | 0x4149a4 | (unique, 0x1000128d, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000128d, 8) | (register, 0x4010, 8) | inferred |
| 180 | 0x4149a8 | (register, 0x4010, 8) = phi((unique, 0x1000128d, 8), (unique, 0x10001295, 8)) | (register, 0x4010, 8) | (unique, 0x1000128d, 8), (unique, 0x10001295, 8) | inferred |
| 181 | 0x4149a8 | (register, 0x4070, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x4149a8 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 183 | 0x4149ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4149ac | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (const, 0x90c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x90c, 8), (const, 0x4, 8) | inferred |
| 185 | 0x4149b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x4149b0 | (unique, 0x100010fc, 8) = int_mult((register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x100010fc, 8) | (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 187 | 0x4149b0 | (unique, 0x10001104, 8) = (unique, 0x100010fc, 8) + (const, 0xc, 8) | (unique, 0x10001104, 8) | (unique, 0x100010fc, 8), (const, 0xc, 8) | exact |
| 188 | 0x4149b0 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (unique, 0x10001104, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (unique, 0x10001104, 8), (const, 0x4, 8) | inferred |
| 189 | 0x4149b4 | (register, 0x4090, 8) = (register, 0x4090, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xffffffffffffffff, 8) | exact |
| 190 | 0x4149b8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x4149b8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 192 | 0x4149bc | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 193 | 0x4149bc | (unique, 0xcb00, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 194 | 0x4149c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x4149c0 | (unique, 0x10001114, 8) = int_mult((register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10001114, 8) | (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 196 | 0x4149c0 | (unique, 0x1000111c, 8) = (unique, 0x10001114, 8) + (const, 0xd, 8) | (unique, 0x1000111c, 8) | (unique, 0x10001114, 8), (const, 0xd, 8) | exact |
| 197 | 0x4149c0 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (unique, 0x1000111c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (unique, 0x1000111c, 8), (const, 0x4, 8) | inferred |
| 198 | 0x4149c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000113c, 8) | exact |
| 199 | 0x4149c4 | (unique, 0x10001329, 8) = ptradd((register, 0x4070, 8), (const, 0x90d, 8), (const, 0x4, 8)) | (unique, 0x10001329, 8) | (register, 0x4070, 8), (const, 0x90d, 8), (const, 0x4, 8) | inferred |
| 200 | 0x4149c4 | (unique, 0x1000113c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000113c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4149c4 | (unique, 0xc000, 8) = cast((unique, 0x10001329, 8)) | (unique, 0xc000, 8) | (unique, 0x10001329, 8) | inferred |
| 202 | 0x4149c8 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 203 | 0x4149cc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x4149cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 205 | 0x4149d0 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 206 | 0x4149d0 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 207 | 0x4149d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4149d4 | if ((unique, 0x31400, 1)) goto (ram, 0x4149a8, 1) |  | (ram, 0x4149a8, 1), (unique, 0x31400, 1) | inferred |
| 209 | 0x4149d4 | (unique, 0x10001295, 8) = copy((register, 0x4010, 8)) | (unique, 0x10001295, 8) | (register, 0x4010, 8) | inferred |
| 210 | 0x4149d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000114c, 8) | exact |
| 211 | 0x4149d8 | (stack, 0xfffffffffffffbc0, 4) = phi((stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4)) | (stack, 0xfffffffffffffbc0, 4) | (stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc0, 4), (st... | inferred |
| 212 | 0x4149d8 | (stack, 0xfffffffffffffbc4, 4) = phi((stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4)) | (stack, 0xfffffffffffffbc4, 4) | (stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc4, 4), (st... | inferred |
| 213 | 0x4149d8 | (unique, 0x1000114c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000114c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4149e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x4149e0 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 216 | 0x4149e0 | (unique, 0x10000923, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4149e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x2858, 8)) | (unique, 0xc000, 8) | (unique, 0x10000923, 8), (const, 0x2858, 8) | inferred |
| 218 | 0x4149e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x4149e4 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 220 | 0x4149e4 | (unique, 0x10000933, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000933, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4149e4 | (unique, 0x10000d7c, 8) = ptrsub((unique, 0x10000933, 8), (const, 0x2810, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x10000933, 8), (const, 0x2810, 8) | inferred |
| 222 | 0x4149e4 | (unique, 0x10000fcc, 8) = ptradd((unique, 0x10000d7c, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x10000fcc, 8) | (unique, 0x10000d7c, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 223 | 0x4149e4 | (unique, 0x10000fd4, 8) = ptrsub((unique, 0x10000fcc, 8), (const, 0x0, 8)) | (unique, 0x10000fd4, 8) | (unique, 0x10000fcc, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4149e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000fd4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000fd4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 225 | 0x4149e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x4149e8 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 227 | 0x4149e8 | (unique, 0x10000943, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000943, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4149e8 | (unique, 0x10000d8c, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x2858, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000943, 8), (const, 0x2858, 8) | inferred |
| 229 | 0x4149e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d8c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d8c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 230 | 0x4149ec | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | exact |
| 231 | 0x4149f0 | (unique, 0x55500, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55500, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 232 | 0x4149f0 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 233 | 0x4149f4 | (register, 0x4070, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4070, 8) | (register, 0x4018, 4) | inferred |
| 234 | 0x4149f8 | (unique, 0x55500, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55500, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 235 | 0x4149f8 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 236 | 0x4149fc | (unique, 0x31300, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 237 | 0x4149fc | if ((unique, 0x31300, 1)) goto (ram, 0x414ab0, 1) |  | (ram, 0x414ab0, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x414a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 239 | 0x414a08 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3f, 4) | inferred |
| 240 | 0x414a10 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 241 | 0x414a10 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 242 | 0x414a10 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000033b, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 243 | 0x414a10 | (unique, 0x10000953, 8) = ptradd((unique, 0x1000033b, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000953, 8) | (unique, 0x1000033b, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 244 | 0x414a10 | (unique, 0x1000095b, 8) = ptrsub((unique, 0x10000953, 8), (const, 0x0, 8)) | (unique, 0x1000095b, 8) | (unique, 0x10000953, 8), (const, 0x0, 8) | inferred |
| 245 | 0x414a10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000095b, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000095b, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 246 | 0x414a14 | (unique, 0x24300, 4) = int_and((unique, 0x55700, 4), (const, 0xfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x55700, 4), (const, 0xfffff, 4) | inferred |
| 247 | 0x414a1c | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 248 | 0x414a1c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 249 | 0x414a20 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 250 | 0x414a24 | (unique, 0x7f00, 4) = int_right((unique, 0x55700, 4), (const, 0x14, 4)) | (unique, 0x7f00, 4) | (unique, 0x55700, 4), (const, 0x14, 4) | inferred |
| 251 | 0x414a24 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x7f00, 4) | exact |
| 252 | 0x414a30 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7f, 4) | inferred |
| 253 | 0x414a34 | (unique, 0x10001205, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001205, 8) | (unique, 0x24300, 4) | inferred |
| 254 | 0x414a34 | (unique, 0x1000120d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000120d, 8) | (unique, 0x24300, 4) | inferred |
| 255 | 0x414a38 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | inferred |
| 256 | 0x414a3c | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | exact |
| 257 | 0x414a40 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3f, 4) | inferred |
| 258 | 0x414a44 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 259 | 0x414a44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 260 | 0x414a44 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000036b, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 261 | 0x414a44 | (unique, 0x1000096b, 8) = ptradd((unique, 0x1000036b, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x1000096b, 8) | (unique, 0x1000036b, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 262 | 0x414a44 | (unique, 0x10000973, 8) = ptrsub((unique, 0x1000096b, 8), (const, 0x0, 8)) | (unique, 0x10000973, 8) | (unique, 0x1000096b, 8), (const, 0x0, 8) | inferred |
| 263 | 0x414a44 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000973, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000973, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 264 | 0x414a48 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 265 | 0x414a48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 266 | 0x414a48 | (unique, 0x10000383, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000383, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 267 | 0x414a48 | (unique, 0x10000983, 8) = ptradd((unique, 0x10000383, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000983, 8) | (unique, 0x10000383, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 268 | 0x414a48 | (unique, 0x1000098b, 8) = ptrsub((unique, 0x10000983, 8), (const, 0x0, 8)) | (unique, 0x1000098b, 8) | (unique, 0x10000983, 8), (const, 0x0, 8) | inferred |
| 269 | 0x414a48 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000098b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000098b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 270 | 0x414a4c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000db4, 8) | exact |
| 271 | 0x414a4c | (unique, 0x1000039b, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x1000039b, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 272 | 0x414a4c | (unique, 0x1000099b, 8) = ptradd((unique, 0x1000039b, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x1000099b, 8) | (unique, 0x1000039b, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 273 | 0x414a4c | (unique, 0x100009a3, 8) = ptrsub((unique, 0x1000099b, 8), (const, 0x0, 8)) | (unique, 0x100009a3, 8) | (unique, 0x1000099b, 8), (const, 0x0, 8) | inferred |
| 274 | 0x414a4c | (unique, 0x10000db4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000db4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x414a4c | (unique, 0xc000, 8) = ptradd((unique, 0x100009a3, 8), (unique, 0x10001205, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a3, 8), (unique, 0x10001205, 8), (const, 0x8, 8) | inferred |
| 276 | 0x414a54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x35800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x35800000, 4) | inferred |
| 277 | 0x414a58 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 278 | 0x414a5c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x414a5c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x414a60 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffbc0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffbc0, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x414a60 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x414a64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x48700, 8) | exact |
| 283 | 0x414a64 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 284 | 0x414a64 | (unique, 0x1a2300, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 285 | 0x414a68 | (unique, 0x7f00, 4) = int_right((unique, 0x55700, 4), (const, 0x14, 4)) | (unique, 0x7f00, 4) | (unique, 0x55700, 4), (const, 0x14, 4) | inferred |
| 286 | 0x414a68 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x7f00, 4) | exact |
| 287 | 0x414a6c | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | inferred |
| 288 | 0x414a70 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | exact |
| 289 | 0x414a74 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3f, 4) | inferred |
| 290 | 0x414a78 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 291 | 0x414a78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 292 | 0x414a78 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003bb, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 293 | 0x414a78 | (unique, 0x100009b3, 8) = ptradd((unique, 0x100003bb, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x100009b3, 8) | (unique, 0x100003bb, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 294 | 0x414a78 | (unique, 0x100009bb, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x0, 8)) | (unique, 0x100009bb, 8) | (unique, 0x100009b3, 8), (const, 0x0, 8) | inferred |
| 295 | 0x414a78 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100009bb, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100009bb, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 296 | 0x414a7c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 297 | 0x414a7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 298 | 0x414a7c | (unique, 0x100003d3, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100003d3, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 299 | 0x414a7c | (unique, 0x100009cb, 8) = ptradd((unique, 0x100003d3, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x100009cb, 8) | (unique, 0x100003d3, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 300 | 0x414a7c | (unique, 0x100009d3, 8) = ptrsub((unique, 0x100009cb, 8), (const, 0x0, 8)) | (unique, 0x100009d3, 8) | (unique, 0x100009cb, 8), (const, 0x0, 8) | inferred |
| 301 | 0x414a7c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100009d3, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100009d3, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 302 | 0x414a80 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x414a84 | *((unique, 0x48700, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (register, 0x5000, 4) | exact |
| 304 | 0x414a88 | (unique, 0x24300, 4) = int_and((unique, 0x55700, 4), (const, 0xfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x55700, 4), (const, 0xfffff, 4) | inferred |
| 305 | 0x414a8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x414a8c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x100003eb, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 307 | 0x414a8c | (unique, 0x100009eb, 8) = ptradd((unique, 0x100003eb, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x100009eb, 8) | (unique, 0x100003eb, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 308 | 0x414a8c | (unique, 0x100009f3, 8) = ptrsub((unique, 0x100009eb, 8), (const, 0x0, 8)) | (unique, 0x100009f3, 8) | (unique, 0x100009eb, 8), (const, 0x0, 8) | inferred |
| 309 | 0x414a8c | (unique, 0x10000dd4, 8) = ptradd((unique, 0x100009f3, 8), (unique, 0x1000120d, 8), (const, 0x8, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x100009f3, 8), (unique, 0x1000120d, 8), (const, 0x8, 8) | inferred |
| 310 | 0x414a8c | (unique, 0x10000ddc, 8) = ptrsub((unique, 0x10000dd4, 8), (const, 0x0, 8)) | (unique, 0x10000ddc, 8) | (unique, 0x10000dd4, 8), (const, 0x0, 8) | inferred |
| 311 | 0x414a8c | (unique, 0xc000, 8) = ptradd((unique, 0x10000ddc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ddc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 312 | 0x414a94 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 313 | 0x414a94 | (register, 0x50a0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50a0, 4) | (unique, 0x2b9700, 8) | inferred |
| 314 | 0x414a98 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x35800000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x35800000, 4) | inferred |
| 315 | 0x414a9c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 316 | 0x414aa0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x414aa0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x414aa4 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffbc4, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffbc4, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x414aa4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x414aa8 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x414aac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 322 | 0x414aac | (unique, 0xc000, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 323 | 0x414ab4 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 324 | 0x414ab8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 325 | 0x414ab8 | if ((unique, 0x2400, 1)) goto (ram, 0x414c38, 1) |  | (ram, 0x414c38, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x414abc | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 327 | 0x414abc | if ((unique, 0x31500, 1)) goto (ram, 0x414c38, 1) |  | (ram, 0x414c38, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x414ad0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | exact |
| 329 | 0x414ad4 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 330 | 0x414ad8 | (register, 0x4090, 8) = int_zext((register, 0x4028, 4)) | (register, 0x4090, 8) | (register, 0x4028, 4) | inferred |
| 331 | 0x414adc | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 332 | 0x414adc | (unique, 0x10000a03, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000a03, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 333 | 0x414adc | (unique, 0x10000dec, 8) = ptrsub((unique, 0x10000a03, 8), (const, 0x2410, 8)) | (unique, 0x10000dec, 8) | (unique, 0x10000a03, 8), (const, 0x2410, 8) | inferred |
| 334 | 0x414adc | (unique, 0x10000ff4, 8) = ptrsub((unique, 0x10000dec, 8), (const, 0x0, 8)) | (unique, 0x10000ff4, 8) | (unique, 0x10000dec, 8), (const, 0x0, 8) | inferred |
| 335 | 0x414adc | (unique, 0x24100, 8) = ptradd((unique, 0x10000ff4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ff4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 336 | 0x414ae0 | (unique, 0x10001339, 8) = int_or((unique, 0x10001331, 8), (const, 0x4, 8)) | (unique, 0x10001339, 8) | (unique, 0x10001331, 8), (const, 0x4, 8) | inferred |
| 337 | 0x414ae0 | (unique, 0x10001331, 8) = cast((register, 0x8, 8)) | (unique, 0x10001331, 8) | (register, 0x8, 8) | inferred |
| 338 | 0x414ae0 | (register, 0x4098, 8) = cast((unique, 0x10001339, 8)) | (register, 0x4098, 8) | (unique, 0x10001339, 8) | inferred |
| 339 | 0x414ae4 | (register, 0x4088, 4) = (unique, 0x100000a4, 4) + (const, 0x1, 4) | (register, 0x4088, 4) | (unique, 0x100000a4, 4), (const, 0x1, 4) | exact |
| 340 | 0x414ae4 | (unique, 0x100012ed, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100012ed, 4) | (unique, 0x55700, 4) | inferred |
| 341 | 0x414ae4 | (unique, 0x100012f5, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100012f5, 4) | (unique, 0x55700, 4) | inferred |
| 342 | 0x414ae8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 343 | 0x414ae8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 344 | 0x414ae8 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 345 | 0x414ae8 | (register, 0x4078, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4078, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 346 | 0x414ae8 | (register, 0x4068, 4) = phi((unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 347 | 0x414ae8 | (register, 0x4010, 4) = phi((unique, 0x100012ed, 4), (unique, 0x100012f1, 4)) | (register, 0x4010, 4) | (unique, 0x100012ed, 4), (unique, 0x100012f1, 4) | inferred |
| 348 | 0x414ae8 | (register, 0x4030, 4) = phi((unique, 0x100012f5, 4), (unique, 0x100012f9, 4)) | (register, 0x4030, 4) | (unique, 0x100012f5, 4), (unique, 0x100012f9, 4) | inferred |
| 349 | 0x414ae8 | (unique, 0x100000a4, 4) = phi((unique, 0x23d00, 4), (register, 0x4088, 4)) | (unique, 0x100000a4, 4) | (unique, 0x23d00, 4), (register, 0x4088, 4) | inferred |
| 350 | 0x414ae8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 351 | 0x414af0 | (unique, 0x7f00, 4) = int_right((register, 0x4010, 4), (const, 0x14, 4)) | (unique, 0x7f00, 4) | (register, 0x4010, 4), (const, 0x14, 4) | inferred |
| 352 | 0x414af0 | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 353 | 0x414af4 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0x3f, 4) | inferred |
| 354 | 0x414afc | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | exact |
| 355 | 0x414b00 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 356 | 0x414b00 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 357 | 0x414b00 | (unique, 0x10000453, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000453, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 358 | 0x414b00 | (unique, 0x10000a13, 8) = ptradd((unique, 0x10000453, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000a13, 8) | (unique, 0x10000453, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 359 | 0x414b00 | (unique, 0x10000a1b, 8) = ptrsub((unique, 0x10000a13, 8), (const, 0x0, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x10000a13, 8), (const, 0x0, 8) | inferred |
| 360 | 0x414b00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a1b, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a1b, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 361 | 0x414b04 | (unique, 0x7f00, 4) = int_right((register, 0x4030, 4), (const, 0x14, 4)) | (unique, 0x7f00, 4) | (register, 0x4030, 4), (const, 0x14, 4) | inferred |
| 362 | 0x414b04 | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (unique, 0x7f00, 4) | exact |
| 363 | 0x414b08 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3f, 4) | inferred |
| 364 | 0x414b0c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 365 | 0x414b0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 366 | 0x414b0c | (unique, 0x1000046b, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000046b, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 367 | 0x414b0c | (unique, 0x10000a2b, 8) = ptradd((unique, 0x1000046b, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x1000046b, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 368 | 0x414b0c | (unique, 0x10000a33, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x0, 8)) | (unique, 0x10000a33, 8) | (unique, 0x10000a2b, 8), (const, 0x0, 8) | inferred |
| 369 | 0x414b0c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000a33, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000a33, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 370 | 0x414b10 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | inferred |
| 371 | 0x414b14 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3f, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | exact |
| 372 | 0x414b18 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3f, 4) | inferred |
| 373 | 0x414b1c | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0x3f, 4) | inferred |
| 374 | 0x414b20 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 375 | 0x414b20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 376 | 0x414b20 | (unique, 0x10000483, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000483, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 377 | 0x414b20 | (unique, 0x10000a43, 8) = ptradd((unique, 0x10000483, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000a43, 8) | (unique, 0x10000483, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 378 | 0x414b20 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x10000a43, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x10000a43, 8), (const, 0x0, 8) | inferred |
| 379 | 0x414b20 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000a4b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000a4b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 380 | 0x414b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x414b24 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 382 | 0x414b24 | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 383 | 0x414b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x2858, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5b, 8), (const, 0x2858, 8) | inferred |
| 384 | 0x414b28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x414b28 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 386 | 0x414b28 | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 387 | 0x414b28 | (unique, 0x10000e1c, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x2858, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x10000a6b, 8), (const, 0x2858, 8) | inferred |
| 388 | 0x414b28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e1c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e1c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 389 | 0x414b2c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 390 | 0x414b2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 391 | 0x414b2c | (unique, 0x100004bb, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100004bb, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 392 | 0x414b2c | (unique, 0x10000a7b, 8) = ptradd((unique, 0x100004bb, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x100004bb, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 393 | 0x414b2c | (unique, 0x10000a83, 8) = ptrsub((unique, 0x10000a7b, 8), (const, 0x0, 8)) | (unique, 0x10000a83, 8) | (unique, 0x10000a7b, 8), (const, 0x0, 8) | inferred |
| 394 | 0x414b2c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000a83, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000a83, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 395 | 0x414b30 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x48f00, 4) | exact |
| 396 | 0x414b34 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 397 | 0x414b34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 398 | 0x414b34 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100004d3, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 399 | 0x414b34 | (unique, 0x10000a93, 8) = ptradd((unique, 0x100004d3, 8), (register, 0x4050, 8), (const, 0x100, 8)) | (unique, 0x10000a93, 8) | (unique, 0x100004d3, 8), (register, 0x4050, 8), (const, 0x100, 8) | inferred |
| 400 | 0x414b34 | (unique, 0x10000a9b, 8) = ptrsub((unique, 0x10000a93, 8), (const, 0x0, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x10000a93, 8), (const, 0x0, 8) | inferred |
| 401 | 0x414b34 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000a9b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000a9b, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 402 | 0x414b3c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7f, 4) | inferred |
| 403 | 0x414b40 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 404 | 0x414b44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 405 | 0x414b44 | (unique, 0x10000513, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x10000513, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 406 | 0x414b44 | (unique, 0x10000aab, 8) = ptradd((unique, 0x10000513, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x10000aab, 8) | (unique, 0x10000513, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 407 | 0x414b44 | (unique, 0x10000ab3, 8) = ptrsub((unique, 0x10000aab, 8), (const, 0x0, 8)) | (unique, 0x10000ab3, 8) | (unique, 0x10000aab, 8), (const, 0x0, 8) | inferred |
| 408 | 0x414b44 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ab3, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab3, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 409 | 0x414b48 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 410 | 0x414b4c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4030, 4) | exact |
| 411 | 0x414b50 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 412 | 0x414b54 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 413 | 0x414b54 | if ((unique, 0x31500, 1)) goto (ram, 0x414be0, 1) |  | (ram, 0x414be0, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x414b58 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xfffff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xfffff, 4) | inferred |
| 415 | 0x414b5c | (unique, 0x24300, 4) = int_and((register, 0x4030, 4), (const, 0xfffff, 4)) | (unique, 0x24300, 4) | (register, 0x4030, 4), (const, 0xfffff, 4) | inferred |
| 416 | 0x414b60 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 417 | 0x414b60 | (register, 0x50a0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50a0, 4) | (unique, 0x2b9700, 8) | inferred |
| 418 | 0x414b64 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 419 | 0x414b64 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 420 | 0x414b68 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 421 | 0x414b6c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x414b70 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x35800000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x35800000, 4) | inferred |
| 423 | 0x414b74 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x35800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x35800000, 4) | inferred |
| 424 | 0x414b78 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 425 | 0x414b78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x414b7c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 427 | 0x414b7c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 428 | 0x414b8c | (unique, 0x1000129d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000129d, 8) | (register, 0x4060, 8) | inferred |
| 429 | 0x414b8c | (unique, 0x100012cd, 8) = copy((register, 0x4098, 8)) | (unique, 0x100012cd, 8) | (register, 0x4098, 8) | inferred |
| 430 | 0x414b8c | (unique, 0x100012dd, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100012dd, 8) | (unique, 0x24100, 8) | inferred |
| 431 | 0x414b8c | (unique, 0x100012fd, 4) = copy((register, 0x4088, 4)) | (unique, 0x100012fd, 4) | (register, 0x4088, 4) | inferred |
| 432 | 0x414b90 | (unique, 0x24300, 4) = int_and((unique, 0x10000054, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (unique, 0x10000054, 4), (const, 0x7f, 4) | inferred |
| 433 | 0x414b90 | (register, 0x4030, 8) = phi((unique, 0x1000129d, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (unique, 0x1000129d, 8), (register, 0x4030, 8) | inferred |
| 434 | 0x414b90 | (register, 0x40b0, 8) = phi((unique, 0x100012cd, 8), (unique, 0x100012d5, 8)) | (register, 0x40b0, 8) | (unique, 0x100012cd, 8), (unique, 0x100012d5, 8) | inferred |
| 435 | 0x414b90 | (register, 0x40b8, 8) = phi((unique, 0x100012dd, 8), (unique, 0x100012e5, 8)) | (register, 0x40b8, 8) | (unique, 0x100012dd, 8), (unique, 0x100012e5, 8) | inferred |
| 436 | 0x414b90 | (unique, 0x10000054, 4) = phi((unique, 0x100012fd, 4), (unique, 0x22f00, 4)) | (unique, 0x10000054, 4) | (unique, 0x100012fd, 4), (unique, 0x22f00, 4) | inferred |
| 437 | 0x414b98 | (unique, 0x10001215, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001215, 8) | (unique, 0x24300, 4) | inferred |
| 438 | 0x414b98 | (unique, 0x1000121d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000121d, 8) | (unique, 0x24300, 4) | inferred |
| 439 | 0x414b98 | (unique, 0x10001225, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001225, 8) | (unique, 0x24300, 4) | inferred |
| 440 | 0x414b98 | (unique, 0x1000122d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000122d, 8) | (unique, 0x24300, 4) | inferred |
| 441 | 0x414b9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 442 | 0x414b9c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 443 | 0x414ba0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000e44, 8) | exact |
| 444 | 0x414ba0 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x1000055b, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 445 | 0x414ba0 | (unique, 0x10000ac3, 8) = ptradd((unique, 0x1000055b, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x10000ac3, 8) | (unique, 0x1000055b, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 446 | 0x414ba0 | (unique, 0x10000acb, 8) = ptrsub((unique, 0x10000ac3, 8), (const, 0x0, 8)) | (unique, 0x10000acb, 8) | (unique, 0x10000ac3, 8), (const, 0x0, 8) | inferred |
| 447 | 0x414ba0 | (unique, 0x10000e44, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e44, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x414ba0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000acb, 8), (unique, 0x10001215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000acb, 8), (unique, 0x10001215, 8), (const, 0x8, 8) | inferred |
| 449 | 0x414ba4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x414ba4 | (unique, 0x10000573, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x10000573, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 451 | 0x414ba4 | (unique, 0x10000ae3, 8) = ptradd((unique, 0x10000573, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x10000ae3, 8) | (unique, 0x10000573, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 452 | 0x414ba4 | (unique, 0x10000aeb, 8) = ptrsub((unique, 0x10000ae3, 8), (const, 0x0, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x10000ae3, 8), (const, 0x0, 8) | inferred |
| 453 | 0x414ba4 | (unique, 0x10000e54, 8) = ptradd((unique, 0x10000aeb, 8), (unique, 0x1000121d, 8), (const, 0x8, 8)) | (unique, 0x10000e54, 8) | (unique, 0x10000aeb, 8), (unique, 0x1000121d, 8), (const, 0x8, 8) | inferred |
| 454 | 0x414ba4 | (unique, 0x10000e5c, 8) = ptrsub((unique, 0x10000e54, 8), (const, 0x0, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x10000e54, 8), (const, 0x0, 8) | inferred |
| 455 | 0x414ba4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e5c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e5c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 456 | 0x414ba8 | (register, 0x4030, 8) = (register, 0x4030, 8) - (const, 0x1, 8) | (register, 0x4030, 8) | (register, 0x4030, 8), (const, 0x1, 8) | exact |
| 457 | 0x414bac | (unique, 0x22f00, 4) = (unique, 0x10000054, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000054, 4), (const, 0x1, 4) | exact |
| 458 | 0x414bb0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 459 | 0x414bb0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 460 | 0x414bb4 | *((unique, 0x10000e6c, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e6c, 8), (register, 0x5080, 4) | exact |
| 461 | 0x414bb4 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x1000058b, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 462 | 0x414bb4 | (unique, 0x10000afb, 8) = ptradd((unique, 0x1000058b, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x10000afb, 8) | (unique, 0x1000058b, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 463 | 0x414bb4 | (unique, 0x10000b03, 8) = ptrsub((unique, 0x10000afb, 8), (const, 0x0, 8)) | (unique, 0x10000b03, 8) | (unique, 0x10000afb, 8), (const, 0x0, 8) | inferred |
| 464 | 0x414bb4 | (unique, 0x10000e6c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e6c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x414bb4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000b03, 8), (unique, 0x10001225, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b03, 8), (unique, 0x10001225, 8), (const, 0x8, 8) | inferred |
| 466 | 0x414bb8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 467 | 0x414bbc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 468 | 0x414bbc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x414bc0 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 470 | 0x414bc0 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x100005a3, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |
| 471 | 0x414bc0 | (unique, 0x10000b1b, 8) = ptradd((unique, 0x100005a3, 8), (register, 0x4050, 8), (const, 0x400, 8)) | (unique, 0x10000b1b, 8) | (unique, 0x100005a3, 8), (register, 0x4050, 8), (const, 0x400, 8) | inferred |
| 472 | 0x414bc0 | (unique, 0x10000b23, 8) = ptrsub((unique, 0x10000b1b, 8), (const, 0x0, 8)) | (unique, 0x10000b23, 8) | (unique, 0x10000b1b, 8), (const, 0x0, 8) | inferred |
| 473 | 0x414bc0 | (unique, 0x10000e7c, 8) = ptradd((unique, 0x10000b23, 8), (unique, 0x1000122d, 8), (const, 0x8, 8)) | (unique, 0x10000e7c, 8) | (unique, 0x10000b23, 8), (unique, 0x1000122d, 8), (const, 0x8, 8) | inferred |
| 474 | 0x414bc0 | (unique, 0x10000e84, 8) = ptrsub((unique, 0x10000e7c, 8), (const, 0x0, 8)) | (unique, 0x10000e84, 8) | (unique, 0x10000e7c, 8), (const, 0x0, 8) | inferred |
| 475 | 0x414bc0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e84, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e84, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 476 | 0x414bc4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100005bb, 8) | exact |
| 477 | 0x414bc4 | (unique, 0x10001341, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10001341, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 478 | 0x414bc4 | (unique, 0x100005bb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 479 | 0x414bc4 | (unique, 0xcb00, 8) = cast((unique, 0x10001341, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001341, 8) | inferred |
| 480 | 0x414bc8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 481 | 0x414bcc | *((unique, 0xcb00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 4) | exact |
| 482 | 0x414bcc | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 483 | 0x414bd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 484 | 0x414bd0 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 485 | 0x414bd4 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 486 | 0x414bd8 | *((register, 0x40b0, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5060, 4) | exact |
| 487 | 0x414bd8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 488 | 0x414bdc | (unique, 0x31400, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 489 | 0x414bdc | if ((unique, 0x31400, 1)) goto (ram, 0x414b90, 1) |  | (ram, 0x414b90, 1), (unique, 0x31400, 1) | inferred |
| 490 | 0x414bdc | (unique, 0x100012d5, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100012d5, 8) | (register, 0x40b0, 8) | inferred |
| 491 | 0x414bdc | (unique, 0x100012e5, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100012e5, 8) | (register, 0x40b8, 8) | inferred |
| 492 | 0x414be0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7f, 4) | inferred |
| 493 | 0x414be4 | (unique, 0x10000b33, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000b33, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 494 | 0x414be4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000b33, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000b33, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 495 | 0x414be8 | (unique, 0x10001235, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001235, 8) | (unique, 0x24300, 4) | inferred |
| 496 | 0x414be8 | (unique, 0x1000123d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000123d, 8) | (unique, 0x24300, 4) | inferred |
| 497 | 0x414bec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 498 | 0x414bf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000e9c, 8) | exact |
| 499 | 0x414bf0 | (unique, 0x100005f3, 8) = ptrsub((register, 0x4048, 8), (const, 0x910, 8)) | (unique, 0x100005f3, 8) | (register, 0x4048, 8), (const, 0x910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1088 | local_440 | undefined4 | local | 0 | 0 | 0 |
| -1084 | local_43c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4148e4\n0x41491c"]
    BB1["Block 1\n0x41491c\n0x41491c"]
    BB2["Block 2\n0x41491c\n0x41492c"]
    BB3["Block 3\n0x414930\n0x414938"]
    BB4["Block 4\n0x414944\n0x41494c"]
    BB5["Block 5\n0x414950\n0x414968"]
    BB6["Block 6\n0x41496c\n0x414984"]
    BB7["Block 7\n0x414988\n0x414988"]
    BB8["Block 8\n0x41493c\n0x414940"]
    BB9["Block 9\n0x41498c\n0x4149a4"]
    BB10["Block 10\n0x4149a8\n0x4149d4"]
    BB11["Block 11\n0x4149d8\n0x4149fc"]
    BB12["Block 12\n0x414a00\n0x414aac"]
    BB13["Block 13\n0x414ab0\n0x414ab8"]
    BB14["Block 14\n0x414abc\n0x414abc"]
    BB15["Block 15\n0x414ac0\n0x414ae4"]
    BB16["Block 16\n0x414ae8\n0x414b54"]
    BB17["Block 17\n0x414b58\n0x414b8c"]
    BB18["Block 18\n0x414b90\n0x414bdc"]
    BB19["Block 19\n0x414be0\n0x414c18"]
    BB20["Block 20\n0x414c1c\n0x414c30"]
    BB21["Block 21\n0x414c40\n0x414c4c"]
    BB22["Block 22\n0x414c50\n0x414c68"]
    BB23["Block 23\n0x414c6c\n0x414cb0"]
    BB24["Block 24\n0x414cc0\n0x414cf4"]
    BB25["Block 25\n0x414cf8\n0x414d34"]
    BB26["Block 26\n0x414d38\n0x414d44"]
    BB27["Block 27\n0x414d54\n0x414d54"]
    BB28["Block 28\n0x414d58\n0x414dbc"]
    BB29["Block 29\n0x414dc0\n0x414dd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4148e4 | 0x41491c | 0 | 2 |
| 1 | 0x41491c | 0x41491c | 1 | 1 |
| 2 | 0x41491c | 0x41492c | 2 | 2 |
| 3 | 0x414930 | 0x414938 | 1 | 2 |
| 4 | 0x414944 | 0x41494c | 1 | 2 |
| 5 | 0x414950 | 0x414968 | 1 | 1 |
| 6 | 0x41496c | 0x414984 | 2 | 2 |
| 7 | 0x414988 | 0x414988 | 1 | 2 |
| 8 | 0x41493c | 0x414940 | 1 | 1 |
| 9 | 0x41498c | 0x4149a4 | 3 | 1 |
| 10 | 0x4149a8 | 0x4149d4 | 2 | 2 |
| 11 | 0x4149d8 | 0x4149fc | 3 | 2 |
| 12 | 0x414a00 | 0x414aac | 1 | 1 |
| 13 | 0x414ab0 | 0x414ab8 | 2 | 2 |
| 14 | 0x414abc | 0x414abc | 1 | 2 |
| 15 | 0x414ac0 | 0x414ae4 | 1 | 1 |
| 16 | 0x414ae8 | 0x414b54 | 2 | 2 |
| 17 | 0x414b58 | 0x414b8c | 1 | 1 |
| 18 | 0x414b90 | 0x414bdc | 2 | 2 |
| 19 | 0x414be0 | 0x414c18 | 2 | 2 |
| 20 | 0x414c1c | 0x414c30 | 1 | 2 |
| 21 | 0x414c40 | 0x414c4c | 4 | 2 |
| 22 | 0x414c50 | 0x414c68 | 1 | 1 |
| 23 | 0x414c6c | 0x414cb0 | 2 | 2 |
| 24 | 0x414cc0 | 0x414cf4 | 2 | 2 |
| 25 | 0x414cf8 | 0x414d34 | 2 | 2 |
| 26 | 0x414d38 | 0x414d44 | 1 | 1 |
| 27 | 0x414d54 | 0x414d54 | 2 | 2 |
| 28 | 0x414d58 | 0x414dbc | 1 | 1 |
| 29 | 0x414dc0 | 0x414dd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4148e4\n0x41492f"]
    BB1["Block 1\n0x414930\n0x41493b"]
    BB2["Block 2\n0x41493c\n0x414943"]
    BB3["Block 3\n0x414944\n0x41494f"]
    BB4["Block 4\n0x414950\n0x41496b"]
    BB5["Block 5\n0x41496c\n0x414987"]
    BB6["Block 6\n0x414988\n0x41498b"]
    BB7["Block 7\n0x41498c\n0x4149a7"]
    BB8["Block 8\n0x4149a8\n0x4149d7"]
    BB9["Block 9\n0x4149d8\n0x4149ff"]
    BB10["Block 10\n0x414a00\n0x414aaf"]
    BB11["Block 11\n0x414ab0\n0x414abb"]
    BB12["Block 12\n0x414abc\n0x414abf"]
    BB13["Block 13\n0x414ac0\n0x414ae7"]
    BB14["Block 14\n0x414ae8\n0x414b57"]
    BB15["Block 15\n0x414b58\n0x414b8f"]
    BB16["Block 16\n0x414b90\n0x414bdf"]
    BB17["Block 17\n0x414be0\n0x414c1b"]
    BB18["Block 18\n0x414c1c\n0x414c33"]
    BB19["Block 19\n0x414c34\n0x414c37"]
    BB20["Block 20\n0x414c38\n0x414c3f"]
    BB21["Block 21\n0x414c40\n0x414c4f"]
    BB22["Block 22\n0x414c50\n0x414c6b"]
    BB23["Block 23\n0x414c6c\n0x414cb3"]
    BB24["Block 24\n0x414cb4\n0x414cbf"]
    BB25["Block 25\n0x414cc0\n0x414cf7"]
    BB26["Block 26\n0x414cf8\n0x414d37"]
    BB27["Block 27\n0x414d38\n0x414d47"]
    BB28["Block 28\n0x414d48\n0x414d4b"]
    BB29["Block 29\n0x414d4c\n0x414d57"]
    BB30["Block 30\n0x414d58\n0x414dbf"]
    BB31["Block 31\n0x414dc0\n0x414dd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB23
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4148e4 | 0x41492f | 19 |
| 1 | 0x414930 | 0x41493b | 3 |
| 2 | 0x41493c | 0x414943 | 2 |
| 3 | 0x414944 | 0x41494f | 3 |
| 4 | 0x414950 | 0x41496b | 7 |
| 5 | 0x41496c | 0x414987 | 7 |
| 6 | 0x414988 | 0x41498b | 1 |
| 7 | 0x41498c | 0x4149a7 | 7 |
| 8 | 0x4149a8 | 0x4149d7 | 12 |
| 9 | 0x4149d8 | 0x4149ff | 10 |
| 10 | 0x414a00 | 0x414aaf | 44 |
| 11 | 0x414ab0 | 0x414abb | 3 |
| 12 | 0x414abc | 0x414abf | 1 |
| 13 | 0x414ac0 | 0x414ae7 | 10 |
| 14 | 0x414ae8 | 0x414b57 | 28 |
| 15 | 0x414b58 | 0x414b8f | 14 |
| 16 | 0x414b90 | 0x414bdf | 20 |
| 17 | 0x414be0 | 0x414c1b | 15 |
| 18 | 0x414c1c | 0x414c33 | 6 |
| 19 | 0x414c34 | 0x414c37 | 1 |
| 20 | 0x414c38 | 0x414c3f | 2 |
| 21 | 0x414c40 | 0x414c4f | 4 |
| 22 | 0x414c50 | 0x414c6b | 7 |
| 23 | 0x414c6c | 0x414cb3 | 18 |
| 24 | 0x414cb4 | 0x414cbf | 3 |
| 25 | 0x414cc0 | 0x414cf7 | 14 |
| 26 | 0x414cf8 | 0x414d37 | 16 |
| 27 | 0x414d38 | 0x414d47 | 4 |
| 28 | 0x414d48 | 0x414d4b | 1 |
| 29 | 0x414d4c | 0x414d57 | 3 |
| 30 | 0x414d58 | 0x414dbf | 26 |
| 31 | 0x414dc0 | 0x414dd7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | params | DirectParams * |
| parameter | data | ALfloat * |
| parameter | srcchan | typedef ALuint uint |
| parameter | OutPos | typedef ALuint uint |
| parameter | SamplesToDo | typedef ALuint uint |
| parameter | BufferSize | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000e6c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000f0c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d930` | — | — | DATA | No | Yes |
| `0x86ca70` | — | — | INDIRECTION | No | Yes |
| `0x89f9b0` | — | — | DATA | No | Yes |
| `0x40fa0c` | CalcNonAttnSourceParams | — | DATA | No | Yes |
| `0x40f280` | CalcSourceParams | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MixDirect_Hrtf_C | — | WRITE | Yes | Yes |
