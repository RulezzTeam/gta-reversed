# Function: `INT123_synth_ntom_real`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e76b0` |
| **Signature** | `int INT123_synth_ntom_real(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 392 |
| **Body Range** | `0x3e76b0` .. `0x3e7ccf` |

## Function Metadata

**Comment:**

synth_ntom.h:66
DWARF DIE: 1ec35c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e76b0
 * Signature: int INT123_synth_ntom_real(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: uint | uint
 * TYPE: ulong * | ulong
 * TYPE: size_t * | size_t
 * TYPE: double *[2] * | double *[2
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: double * | double
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* synth_ntom.h:66
   DWARF DIE: 1ec35c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_real(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  uint uVar1;
  size_t *psVar2;
  ulong *puVar3;
  uint uVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uchar *puVar11;
  double *(*papdVar12) [2];
  size_t sVar13;
  long lVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  uint uVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  double dVar25;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: double * samples@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * b0@[???]
                       Unresolved local var: int ntom@[???] */
  psVar2 = &(fr->buffer).fill;
  puVar11 = (fr->buffer).data;
  sVar13 = *psVar2;
  if (fr->have_eq_settings == 0) {
LAB_003e7758:
    if (channel != 0) goto LAB_003e7760;
LAB_003e7890:
    pdVar21 = (double *)(puVar11 + sVar13);
    uVar9 = fr->bo + 0xf;
    uVar22 = uVar9 & 0xf;
    fr->bo = uVar22;
    uVar24 = fr->INT123_ntom_val[0];
    papdVar12 = fr->real_buffs;
    fr->INT123_ntom_val[1] = uVar24;
    if ((uVar9 & 1) == 0) goto LAB_003e7780;
LAB_003e78c0:
    iVar23 = (int)uVar24;
    pdVar17 = (*papdVar12)[0];
    INT123_dct64((*papdVar12)[1] + (uVar22 + 1 & 0xf),pdVar17 + (int)uVar22,bandPtr);
  }
  else {
                    /* Begin: inline void INT123_do_equalizer(double * bandPtr, int channel,
                       double[32] * equalizer)
                       Unresolved local var: int i@[???] */
    if ((bandPtr < fr->equalizer + (long)channel + 1) && (fr->equalizer + channel < bandPtr + 0x20))
    {
      lVar14 = 0;
      do {
        *(double *)((long)bandPtr + lVar14) =
             *(double *)((long)bandPtr + lVar14) *
             *(double *)((long)fr->equalizer[channel] + lVar14);
        lVar14 = lVar14 + 8;
      } while (lVar14 != 0x100);
      goto LAB_003e7758;
    }
    dVar25 = fr->equalizer[channel][0];
    bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
    *bandPtr = *bandPtr * dVar25;
    dVar25 = fr->equalizer[channel][2];
    bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
    bandPtr[2] = bandPtr[2] * dVar25;
    dVar25 = fr->equalizer[channel][4];
    bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
    bandPtr[4] = bandPtr[4] * dVar25;
    dVar25 = fr->equalizer[channel][6];
    bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
    bandPtr[6] = bandPtr[6] * dVar25;
    dVar25 = fr->equalizer[channel][8];
    bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
    bandPtr[8] = bandPtr[8] * dVar25;
    dVar25 = fr->equalizer[channel][10];
    bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
    bandPtr[10] = bandPtr[10] * dVar25;
    dVar25 = fr->equalizer[channel][0xc];
    bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
    bandPtr[0xc] = bandPtr[0xc] * dVar25;
    dVar25 = fr->equalizer[channel][0xe];
    bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
    bandPtr[0xe] = bandPtr[0xe] * dVar25;
    dVar25 = fr->equalizer[channel][0x10];
    bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
    bandPtr[0x10] = bandPtr[0x10] * dVar25;
    dVar25 = fr->equalizer[channel][0x12];
    bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
    bandPtr[0x12] = bandPtr[0x12] * dVar25;
    dVar25 = fr->equalizer[channel][0x14];
    bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
    bandPtr[0x14] = bandPtr[0x14] * dVar25;
    dVar25 = fr->equalizer[channel][0x16];
    bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
    bandPtr[0x16] = bandPtr[0x16] * dVar25;
    dVar25 = fr->equalizer[channel][0x18];
    bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
    bandPtr[0x18] = bandPtr[0x18] * dVar25;
    dVar25 = fr->equalizer[channel][0x1a];
    bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
    bandPtr[0x1a] = bandPtr[0x1a] * dVar25;
    dVar25 = fr->equalizer[channel][0x1c];
    bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
    bandPtr[0x1c] = bandPtr[0x1c] * dVar25;
    dVar25 = fr->equalizer[channel][0x1e];
    bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
    bandPtr[0x1e] = bandPtr[0x1e] * dVar25;
    if (channel == 0) goto LAB_003e7890;
LAB_003e7760:
    uVar24 = fr->INT123_ntom_val[1];
    uVar22 = fr->bo;
    pdVar21 = (double *)(puVar11 + sVar13 + 8);
    papdVar12 = fr->real_buffs + 1;
    if ((uVar22 & 1) != 0) goto LAB_003e78c0;
LAB_003e7780:
    iVar23 = (int)uVar24;
    pdVar17 = (*papdVar12)[1];
    uVar24 = -(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar22 << 3;
    uVar22 = uVar22 + 1;
    INT123_dct64((double *)((long)(*papdVar12)[0] + uVar24),(double *)((long)pdVar17 + uVar24 + 8),
                 bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar15 = fr->decwin;
  puVar3 = &fr->ntom_step;
  uVar24 = *puVar3;
  lVar14 = -(long)(int)uVar22;
  iVar16 = 0x10;
  pdVar6 = pdVar15 + (0x10 - (long)(int)uVar22);
  uVar9 = (int)uVar24 + iVar23;
  pdVar20 = pdVar17;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double sum@[???] */
    iVar23 = uVar9 - 0x8000;
    pdVar19 = pdVar21;
    if (0x7fff < (int)uVar9) {
      uVar18 = 0xffff0000;
      if (-0x10000 < (int)~uVar9) {
        uVar18 = ~uVar9;
      }
      uVar1 = uVar9 + uVar18 + 0x8000;
      uVar4 = uVar1 >> 0xf;
      pdVar7 = pdVar21 + 2;
      uVar18 = uVar4 + 1;
      pdVar19 = pdVar7 + (uVar4 << 1);
      dVar25 = (((((((((((((((*pdVar6 * *pdVar20 - pdVar6[1] * pdVar20[1]) + pdVar20[2] * pdVar6[2])
                           - pdVar20[3] * pdVar6[3]) + pdVar20[4] * pdVar6[4]) -
                         pdVar20[5] * pdVar6[5]) + pdVar20[6] * pdVar6[6]) - pdVar20[7] * pdVar6[7])
                      + pdVar20[8] * pdVar6[8]) - pdVar20[9] * pdVar6[9]) + pdVar20[10] * pdVar6[10]
                    ) - pdVar20[0xb] * pdVar6[0xb]) + pdVar20[0xc] * pdVar6[0xc]) -
                 pdVar20[0xd] * pdVar6[0xd]) + pdVar20[0xe] * pdVar6[0xe]) -
               pdVar20[0xf] * pdVar6[0xf]) * 3.0517578125e-05;
      if (uVar18 < 2) {
LAB_003e7a10:
        iVar10 = uVar9 + 0x8000;
        do {
          iVar10 = iVar10 + -0x8000;
          *pdVar21 = dVar25;
          pdVar21 = pdVar21 + 2;
        } while (0xffff < iVar10);
      }
      else {
        lVar8 = (ulong)uVar18 - (ulong)(uVar18 & 1);
        if (lVar8 == 0) goto LAB_003e7a10;
        uVar9 = uVar9 + (int)lVar8 * -0x8000;
        pdVar21 = pdVar21 + lVar8 * 2;
        do {
          pdVar7[-2] = dVar25;
          *pdVar7 = dVar25;
          lVar8 = lVar8 + -2;
          pdVar7 = pdVar7 + 4;
        } while (lVar8 != 0);
        if ((uVar18 & 1) != 0) goto LAB_003e7a10;
      }
      uVar24 = *puVar3;
      uVar9 = iVar23 - (uVar1 & 0xffff8000);
    }
    pdVar20 = pdVar20 + 0x10;
    iVar16 = iVar16 + -1;
    pdVar6 = pdVar6 + 0x20;
    uVar9 = (int)uVar24 + uVar9;
    pdVar21 = pdVar19;
  } while (iVar16 != 0);
  iVar23 = uVar9 - 0x8000;
  if ((int)uVar9 < 0x8000) goto LAB_003e7b44;
                    /* Begin: lexical_block_1_1
                       Unresolved local var: double sum@[???] */
  uVar18 = 0xffff0000;
  if (-0x10000 < (int)~uVar9) {
    uVar18 = ~uVar9;
  }
  uVar1 = uVar18 + uVar9 + 0x8000;
  uVar4 = uVar1 >> 0xf;
  uVar18 = uVar4 + 1;
  pdVar21 = pdVar19 + (uVar4 * 2 + 2);
  dVar25 = (pdVar15[lVar14 + 0x212] * pdVar17[0x102] +
            pdVar17[0x100] * pdVar15[0x210 - (long)(int)uVar22] +
            pdVar17[0x104] * pdVar15[lVar14 + 0x214] + pdVar17[0x106] * pdVar15[lVar14 + 0x216] +
            pdVar17[0x108] * pdVar15[lVar14 + 0x218] + pdVar17[0x10a] * pdVar15[lVar14 + 0x21a] +
            pdVar17[0x10c] * pdVar15[lVar14 + 0x21c] + pdVar17[0x10e] * pdVar15[lVar14 + 0x21e]) *
           3.0517578125e-05;
  if (uVar18 < 2) {
LAB_003e7b28:
    iVar16 = uVar9 + 0x8000;
    do {
      iVar16 = iVar16 + -0x8000;
      *pdVar19 = dVar25;
      pdVar19 = pdVar19 + 2;
    } while (0xffff < iVar16);
  }
  else {
    lVar8 = (ulong)uVar18 - (ulong)(uVar18 & 1);
    if (lVar8 == 0) goto LAB_003e7b28;
    uVar9 = uVar9 + (int)lVar8 * -0x8000;
    lVar5 = lVar8 * 2;
    pdVar6 = pdVar19 + 2;
    do {
      pdVar6[-2] = dVar25;
      *pdVar6 = dVar25;
      lVar8 = lVar8 + -2;
      pdVar6 = pdVar6 + 4;
    } while (lVar8 != 0);
    pdVar19 = pdVar19 + lVar5;
    if ((uVar18 & 1) != 0) goto LAB_003e7b28;
  }
  uVar9 = iVar23 - (uVar1 & 0xffff8000);
LAB_003e7b44:
  iVar23 = 0xf;
  pdVar15 = pdVar15 + lVar14 + 0x1f0 + (long)(int)(uVar22 << 1);
  pdVar6 = pdVar17 + 0xf0;
  pdVar17 = pdVar17 + 0x100;
  do {
    pdVar19 = pdVar6;
                    /* Begin: lexical_block_1_2
                       Unresolved local var: double sum@[???] */
    uVar9 = (int)*puVar3 + uVar9;
    iVar16 = uVar9 - 0x8000;
    pdVar20 = pdVar21;
    if (0x7fff < (int)uVar9) {
      uVar22 = 0xffff0000;
      if (-0x10000 < (int)~uVar9) {
        uVar22 = ~uVar9;
      }
      uVar18 = uVar22 + uVar9 + 0x8000;
      uVar1 = uVar18 >> 0xf;
      pdVar6 = pdVar21 + 2;
      uVar22 = uVar1 + 1;
      pdVar20 = pdVar6 + (uVar1 << 1);
      dVar25 = (((((((((((((((-(pdVar15[-2] * pdVar17[-0xf]) - pdVar15[-1] * *pdVar19) -
                            pdVar17[-0xe] * pdVar15[-3]) - pdVar17[-0xd] * pdVar15[-4]) -
                          pdVar17[-0xc] * pdVar15[-5]) - pdVar17[-0xb] * pdVar15[-6]) -
                        pdVar17[-10] * pdVar15[-7]) - pdVar17[-9] * pdVar15[-8]) -
                      pdVar17[-8] * pdVar15[-9]) - pdVar17[-7] * pdVar15[-10]) -
                    pdVar17[-6] * pdVar15[-0xb]) - pdVar17[-5] * pdVar15[-0xc]) -
                  pdVar17[-4] * pdVar15[-0xd]) - pdVar17[-3] * pdVar15[-0xe]) -
                pdVar17[-2] * pdVar15[-0xf]) - pdVar17[-1] * pdVar15[-0x10]) * 3.0517578125e-05;
      if (uVar22 < 2) {
LAB_003e7c50:
        iVar10 = uVar9 + 0x8000;
        do {
          iVar10 = iVar10 + -0x8000;
          *pdVar21 = dVar25;
          pdVar21 = pdVar21 + 2;
        } while (0xffff < iVar10);
      }
      else {
        lVar14 = (ulong)uVar22 - (ulong)(uVar22 & 1);
        if (lVar14 == 0) goto LAB_003e7c50;
        uVar9 = uVar9 + (int)lVar14 * -0x8000;
        pdVar21 = pdVar21 + lVar14 * 2;
        do {
          pdVar6[-2] = dVar25;
          *pdVar6 = dVar25;
          lVar14 = lVar14 + -2;
          pdVar6 = pdVar6 + 4;
        } while (lVar14 != 0);
        if ((uVar22 & 1) != 0) goto LAB_003e7c50;
      }
      uVar9 = iVar16 - (uVar18 & 0xffff8000);
    }
    iVar23 = iVar23 + -1;
    pdVar15 = pdVar15 + -0x20;
    pdVar6 = pdVar19 + -0x10;
    pdVar17 = pdVar19;
    pdVar21 = pdVar20;
    if (iVar23 == 0) {
      fr->INT123_ntom_val[channel] = (long)(int)uVar9;
      if (final != 0) {
        lVar14 = -8;
        if (channel == 0) {
          lVar14 = 0;
        }
        *psVar2 = (size_t)((long)pdVar20 + (lVar14 - (long)(fr->buffer).data));
      }
      return 0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e76dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e76e0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e76e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000028e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e76e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e76e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e76e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 6 | `0x3e76e8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e76ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e76fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3e76fc` | **CBRANCH** | `` | `(ram, 0x3e7758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e770c` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e770c` | **INT_ADD** | `(unique, 0x10000f30, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e770c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004d6, 8), (unique, 0x10000f30, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e7714` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e7714` | **CBRANCH** | `` | `(ram, 0x3e77a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e771c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e7720` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e7720` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004f6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e7724` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e7728` | **CBRANCH** | `` | `(ram, 0x3e77a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e7734` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e773c` | **INT_ADD** | `(unique, 0x10001470, 8)` | `(unique, 0x10001468, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e773c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e773c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e773c` | **CAST** | `(unique, 0x10001468, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e773c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10001470, 8)` | Type cast without changing bit representation |
| 61 | `0x3e7740` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e7740` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e7740` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x1000051e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e7740` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e7740` | **INT_ADD** | `(unique, 0x10001480, 8)` | `(unique, 0x10001478, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e7740` | **CAST** | `(unique, 0x10001478, 8)` | `(unique, 0x10000f50, 8)` | Type cast without changing bit representation |
| 67 | `0x3e7740` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10001480, 8)` | Type cast without changing bit representation |
| 68 | `0x3e7744` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e7748` | **INT_ADD** | `(unique, 0x10001490, 8)` | `(unique, 0x10001488, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e7748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e7748` | **CAST** | `(unique, 0x10001488, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e7748` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10001490, 8)` | Type cast without changing bit representation |
| 73 | `0x3e774c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e7750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e7754` | **CBRANCH** | `` | `(ram, 0x3e773c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e7758` | **PTRADD** | `(unique, 0x10001498, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e7758` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10001498, 8)` | Type cast without changing bit representation |
| 78 | `0x3e775c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x3e775c` | **CBRANCH** | `` | `(ram, 0x3e7890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3e7768` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x3e7768` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3e7768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e776c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x3e776c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000026e, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3e776c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e7774` | **PTRADD** | `(unique, 0x100014a0, 8)` | `(register, 0x4048, 8), (unique, 0x10000f60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e7774` | **INT_ADD** | `(unique, 0x10000f60, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 88 | `0x3e7774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014a0, 8)` | Type cast without changing bit representation |
| 89 | `0x3e7778` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3e7778` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000546, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e777c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000025a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x3e777c` | **CBRANCH** | `` | `(ram, 0x3e78c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3e777c` | **INT_AND** | `(unique, 0x1000025a, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x3e7780` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000556, 8)` | Load value from memory address |
| 95 | `0x3e7780` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 96 | `0x3e7780` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3e7780` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3e7780` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3e7780` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x3e7780` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3e7780` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3e7780` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3e7780` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3e7784` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 105 | `0x3e7784` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000272, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3e7784` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 107 | `0x3e7784` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 108 | `0x3e7784` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 109 | `0x3e7784` | **INT_RIGHT** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 110 | `0x3e778c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000026e, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x3e7790` | **INT_ADD** | `(unique, 0x100014b0, 8)` | `(unique, 0x100014a8, 8), (register, 0x4048, 8)` | Integer addition |
| 112 | `0x3e7790` | **CAST** | `(unique, 0x100014a8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 113 | `0x3e7790` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100014b0, 8)` | Type cast without changing bit representation |
| 114 | `0x3e7798` | **INT_ADD** | `(unique, 0x100014c0, 8)` | `(unique, 0x100014b8, 8), (unique, 0x1000056e, 8)` | Integer addition |
| 115 | `0x3e7798` | **INT_ADD** | `(unique, 0x1000056e, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 116 | `0x3e7798` | **CAST** | `(unique, 0x100014b8, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 117 | `0x3e7798` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100014c0, 8)` | Type cast without changing bit representation |
| 118 | `0x3e779c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 119 | `0x3e77a4` | **BRANCH** | `` | `(ram, 0x3e78dc, 1)` | Unconditional jump to target address |
| 120 | `0x3e77a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 121 | `0x3e77a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001288, 8)` | Load value from memory address |
| 122 | `0x3e77a8` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3e77a8` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3e77a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000057e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e77a8` | **PTRADD** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000596, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e77a8` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000f88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3e77a8` | **PTRSUB** | `(unique, 0x10001288, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3e77a8` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000f90, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e77ac` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 130 | `0x3e77ac` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 131 | `0x3e77ac` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 132 | `0x3e77ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 133 | `0x3e77ac` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e77ac` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3e77ac` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e77b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 137 | `0x3e77b0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 138 | `0x3e77b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 139 | `0x3e77b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 140 | `0x3e77b4` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e77b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 142 | `0x3e77b8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 143 | `0x3e77b8` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3e77b8` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3e77b8` | **PTRADD** | `(unique, 0x10000fa0, 8)` | `(unique, 0x100005ce, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e77b8` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3e77b8` | **PTRADD** | `(unique, 0x10000fb8, 8)` | `(unique, 0x100005e6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e77b8` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000fb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e77b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fa8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3e77b8` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000fc0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3e77bc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 152 | `0x3e77bc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 153 | `0x3e77c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 154 | `0x3e77c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 155 | `0x3e77c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e77c0` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e77c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 158 | `0x3e77c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 159 | `0x3e77c4` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3e77c4` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3e77c4` | **PTRADD** | `(unique, 0x10000fd0, 8)` | `(unique, 0x1000060e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3e77c4` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000fd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3e77c4` | **PTRADD** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000626, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e77c4` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000fe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e77c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fd8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3e77c4` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000ff0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3e77c8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 168 | `0x3e77c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 169 | `0x3e77c8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 170 | `0x3e77c8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 171 | `0x3e77c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3e77c8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3e77c8` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3e77c8` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3e77cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 176 | `0x3e77cc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 177 | `0x3e77d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 178 | `0x3e77d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 179 | `0x3e77d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e77d0` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e77d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 182 | `0x3e77d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 183 | `0x3e77d4` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3e77d4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3e77d4` | **PTRADD** | `(unique, 0x10001000, 8)` | `(unique, 0x1000066e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3e77d4` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(unique, 0x10001000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3e77d4` | **PTRADD** | `(unique, 0x10001018, 8)` | `(unique, 0x10000686, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3e77d4` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(unique, 0x10001018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3e77d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001008, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3e77d4` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10001020, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3e77d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 192 | `0x3e77d8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 193 | `0x3e77dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 194 | `0x3e77dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 195 | `0x3e77dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e77dc` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3e77e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 198 | `0x3e77e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 199 | `0x3e77e0` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3e77e0` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3e77e0` | **PTRADD** | `(unique, 0x10001030, 8)` | `(unique, 0x100006ae, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3e77e0` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(unique, 0x10001030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3e77e0` | **PTRADD** | `(unique, 0x10001048, 8)` | `(unique, 0x100006c6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e77e0` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(unique, 0x10001048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3e77e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001038, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3e77e0` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10001050, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3e77e4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 208 | `0x3e77e4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 209 | `0x3e77e4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 210 | `0x3e77e4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 211 | `0x3e77e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3e77e4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3e77e4` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3e77e4` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3e77e8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 216 | `0x3e77e8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 217 | `0x3e77ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 218 | `0x3e77ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 219 | `0x3e77ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3e77ec` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3e77f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 222 | `0x3e77f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 223 | `0x3e77f0` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3e77f0` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3e77f0` | **PTRADD** | `(unique, 0x10001060, 8)` | `(unique, 0x1000070e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3e77f0` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(unique, 0x10001060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3e77f0` | **PTRADD** | `(unique, 0x10001078, 8)` | `(unique, 0x10000726, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3e77f0` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(unique, 0x10001078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e77f0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3e77f0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10001080, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3e77f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 232 | `0x3e77f4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 233 | `0x3e77f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 234 | `0x3e77f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 235 | `0x3e77f8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e77f8` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e77fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 238 | `0x3e77fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 239 | `0x3e77fc` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3e77fc` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3e77fc` | **PTRADD** | `(unique, 0x10001090, 8)` | `(unique, 0x1000074e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3e77fc` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10001090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3e77fc` | **PTRADD** | `(unique, 0x100010a8, 8)` | `(unique, 0x10000766, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e77fc` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(unique, 0x100010a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3e77fc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001098, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3e77fc` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x100010b0, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3e7800` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 248 | `0x3e7800` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 249 | `0x3e7800` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 250 | `0x3e7800` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 251 | `0x3e7800` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3e7800` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3e7800` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3e7800` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3e7804` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 256 | `0x3e7804` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 257 | `0x3e7808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 258 | `0x3e7808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 259 | `0x3e7808` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3e7808` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3e780c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 262 | `0x3e780c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 263 | `0x3e780c` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3e780c` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3e780c` | **PTRADD** | `(unique, 0x100010c0, 8)` | `(unique, 0x100007ae, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3e780c` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3e780c` | **PTRADD** | `(unique, 0x100010d8, 8)` | `(unique, 0x100007c6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3e780c` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(unique, 0x100010d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3e780c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010c8, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3e780c` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x100010e0, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3e7810` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 272 | `0x3e7810` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 273 | `0x3e7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 274 | `0x3e7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 275 | `0x3e7814` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3e7814` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3e7818` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 278 | `0x3e7818` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 279 | `0x3e7818` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3e7818` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3e7818` | **PTRADD** | `(unique, 0x100010f0, 8)` | `(unique, 0x100007ee, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3e7818` | **PTRSUB** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3e7818` | **PTRADD** | `(unique, 0x10001108, 8)` | `(unique, 0x10000806, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e7818` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(unique, 0x10001108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e7818` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010f8, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3e7818` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10001110, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3e781c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 288 | `0x3e781c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 289 | `0x3e781c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 290 | `0x3e781c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 291 | `0x3e781c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3e781c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3e781c` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3e781c` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3e7820` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 296 | `0x3e7820` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 297 | `0x3e7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 298 | `0x3e7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 299 | `0x3e7824` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3e7824` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3e7828` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 302 | `0x3e7828` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 303 | `0x3e7828` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3e7828` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3e7828` | **PTRADD** | `(unique, 0x10001120, 8)` | `(unique, 0x1000084e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3e7828` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(unique, 0x10001120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3e7828` | **PTRADD** | `(unique, 0x10001138, 8)` | `(unique, 0x10000866, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3e7828` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(unique, 0x10001138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3e7828` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001128, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3e7828` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10001140, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3e782c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 312 | `0x3e782c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 313 | `0x3e7830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 314 | `0x3e7830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 315 | `0x3e7830` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3e7830` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3e7834` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 318 | `0x3e7834` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 319 | `0x3e7834` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3e7834` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3e7834` | **PTRADD** | `(unique, 0x10001150, 8)` | `(unique, 0x1000088e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3e7834` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(unique, 0x10001150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3e7834` | **PTRADD** | `(unique, 0x10001168, 8)` | `(unique, 0x100008a6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e7834` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0x10001168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3e7834` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001158, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3e7834` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10001170, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3e7838` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 328 | `0x3e7838` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 329 | `0x3e7838` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 330 | `0x3e7838` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 331 | `0x3e7838` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3e7838` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x3e7838` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3e7838` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3e783c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 336 | `0x3e783c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 337 | `0x3e7840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 338 | `0x3e7840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 339 | `0x3e7840` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3e7840` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3e7844` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 342 | `0x3e7844` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 343 | `0x3e7844` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3e7844` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3e7844` | **PTRADD** | `(unique, 0x10001180, 8)` | `(unique, 0x100008ee, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3e7844` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(unique, 0x10001180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3e7844` | **PTRADD** | `(unique, 0x10001198, 8)` | `(unique, 0x10000906, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3e7844` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(unique, 0x10001198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3e7844` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001188, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x3e7844` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x100011a0, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3e7848` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 352 | `0x3e7848` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 353 | `0x3e784c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 354 | `0x3e784c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 355 | `0x3e784c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3e784c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3e7850` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 358 | `0x3e7850` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 359 | `0x3e7850` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3e7850` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3e7850` | **PTRADD** | `(unique, 0x100011b0, 8)` | `(unique, 0x1000092e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3e7850` | **PTRSUB** | `(unique, 0x100011b8, 8)` | `(unique, 0x100011b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3e7850` | **PTRADD** | `(unique, 0x100011c8, 8)` | `(unique, 0x10000946, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e7850` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(unique, 0x100011c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3e7850` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011b8, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3e7850` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x100011d0, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3e7854` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 368 | `0x3e7854` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 369 | `0x3e7854` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 370 | `0x3e7854` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 371 | `0x3e7854` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3e7854` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x3e7854` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3e7854` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3e7858` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 376 | `0x3e7858` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 377 | `0x3e785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 378 | `0x3e785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 379 | `0x3e785c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3e785c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3e7860` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 382 | `0x3e7860` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 383 | `0x3e7860` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3e7860` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3e7860` | **PTRADD** | `(unique, 0x100011e0, 8)` | `(unique, 0x1000098e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3e7860` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(unique, 0x100011e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3e7860` | **PTRADD** | `(unique, 0x100011f8, 8)` | `(unique, 0x100009a6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3e7860` | **PTRSUB** | `(unique, 0x10001200, 8)` | `(unique, 0x100011f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3e7860` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011e8, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x3e7860` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10001200, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3e7864` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 392 | `0x3e7864` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 393 | `0x3e7868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 394 | `0x3e7868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 395 | `0x3e7868` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3e7868` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x3e786c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 398 | `0x3e786c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 399 | `0x3e786c` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3e786c` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3e786c` | **PTRADD** | `(unique, 0x10001210, 8)` | `(unique, 0x100009ce, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x3e786c` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(unique, 0x10001210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3e786c` | **PTRADD** | `(unique, 0x10001228, 8)` | `(unique, 0x100009e6, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x3e786c` | **PTRSUB** | `(unique, 0x10001230, 8)` | `(unique, 0x10001228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3e786c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001218, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x3e786c` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x10001230, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x3e7870` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 408 | `0x3e7870` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 409 | `0x3e7870` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 410 | `0x3e7870` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 411 | `0x3e7870` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x3e7870` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x3e7870` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x3e7870` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x3e7874` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 416 | `0x3e7874` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 417 | `0x3e7878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 418 | `0x3e7878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 419 | `0x3e7878` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x3e7878` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3e787c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 422 | `0x3e787c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 423 | `0x3e787c` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3e787c` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3e787c` | **PTRADD** | `(unique, 0x10001240, 8)` | `(unique, 0x10000a2e, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3e787c` | **PTRSUB** | `(unique, 0x10001248, 8)` | `(unique, 0x10001240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3e787c` | **PTRADD** | `(unique, 0x10001258, 8)` | `(unique, 0x10000a46, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x3e787c` | **PTRSUB** | `(unique, 0x10001260, 8)` | `(unique, 0x10001258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3e787c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001248, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x3e787c` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10001260, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x3e7880` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 432 | `0x3e7880` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 433 | `0x3e7884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 434 | `0x3e7884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 435 | `0x3e7884` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x3e7884` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x3e788c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 438 | `0x3e788c` | **CBRANCH** | `` | `(ram, 0x3e7760, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3e7894` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 440 | `0x3e7894` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3e7898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 442 | `0x3e789c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 443 | `0x3e78a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 444 | `0x3e78a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3e78a8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 446 | `0x3e78a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3e78b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3e78b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 449 | `0x3e78b8` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3e78b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a86, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x3e78bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 452 | `0x3e78bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 453 | `0x3e78bc` | **CBRANCH** | `` | `(ram, 0x3e7780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3e78c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a96, 8)` | Load value from memory address |
| 455 | `0x3e78c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 456 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3e78c0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3e78c0` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3e78c0` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x3e78c0` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000a9e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x3e78c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 465 | `0x3e78c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 466 | `0x3e78d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 467 | `0x3e78d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3e78d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100014c8, 4)` | Sign-extend integer to a larger bit-width |
| 469 | `0x3e78d4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x3e78d4` | **CAST** | `(unique, 0x100014c8, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 471 | `0x3e78d8` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 472 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3e78e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x3e78e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3e78e4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x3e78ec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 480 | `0x3e78f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100014cc, 4)` | Sign-extend integer to a larger bit-width |
| 481 | `0x3e78f4` | **CAST** | `(unique, 0x100014cc, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 482 | `0x3e7900` | **INT_ADD** | `(register, 0x4070, 8)` | `(unique, 0x100001b2, 8), (const, 0x1f0, 8)` | Integer addition |
| 483 | `0x3e7900` | **INT_2COMP** | `(unique, 0x100001b2, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 484 | `0x3e7904` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 485 | `0x3e7908` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100014d0, 4)` | Sign-extend integer to a larger bit-width |
| 486 | `0x3e7908` | **CAST** | `(unique, 0x100014d0, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 487 | `0x3e790c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x3e7910` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 489 | `0x3e7914` | **INT_SUB** | `(unique, 0x10000ae6, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 490 | `0x3e7914` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000ae6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x3e7918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x40d8, 4)` | Integer addition |
| 492 | `0x3e7918` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x3e791c` | **COPY** | `(register, 0x4080, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 494 | `0x3e7920` | **COPY** | `(unique, 0x10001408, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 495 | `0x3e7920` | **COPY** | `(unique, 0x10001458, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 496 | `0x3e7924` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer subtraction |
| 497 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10001408, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001458, 8), (unique, 0x10001460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3e7928` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x100014d4, 4)` | Signed integer less-than (<) |
| 504 | `0x3e7928` | **CBRANCH** | `` | `(ram, 0x3e7a30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 505 | `0x3e7928` | **COPY** | `(unique, 0x10001450, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 506 | `0x3e7928` | **CAST** | `(unique, 0x100014d4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 507 | `0x3e792c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 508 | `0x3e792c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 509 | `0x3e792c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3e7930` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 511 | `0x3e7930` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 512 | `0x3e7930` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x3e7934` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 514 | `0x3e793c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x100014d8, 4)` | Signed integer less-than (<) |
| 515 | `0x3e793c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 516 | `0x3e793c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 517 | `0x3e793c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x10001394, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3e793c` | **COPY** | `(unique, 0x10001394, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 519 | `0x3e793c` | **CAST** | `(unique, 0x100014d8, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 520 | `0x3e7940` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 521 | `0x3e7944` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 522 | `0x3e7944` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 523 | `0x3e7948` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 524 | `0x3e7948` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 525 | `0x3e7948` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x3e7948` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x3e794c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 528 | `0x3e794c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 529 | `0x3e794c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e794c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3e7950` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 532 | `0x3e7954` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 533 | `0x3e7958` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 534 | `0x3e795c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 535 | `0x3e795c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 536 | `0x3e7960` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 537 | `0x3e7960` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 538 | `0x3e7964` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 539 | `0x3e7964` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 540 | `0x3e7964` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x3e7964` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3e7968` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 543 | `0x3e7968` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 544 | `0x3e7968` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x3e7968` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3e796c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x3e7970` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Left bit shift |
| 548 | `0x3e7974` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 549 | `0x3e7978` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 550 | `0x3e7978` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 551 | `0x3e797c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 552 | `0x3e797c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 553 | `0x3e7980` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 554 | `0x3e7980` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 555 | `0x3e7980` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x3e7980` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x3e7984` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 558 | `0x3e7984` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 559 | `0x3e7984` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e7984` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3e7988` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 562 | `0x3e7988` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3e798c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 564 | `0x3e7990` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 565 | `0x3e7994` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 566 | `0x3e7994` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 567 | `0x3e7998` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 568 | `0x3e7998` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 569 | `0x3e799c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 570 | `0x3e799c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 571 | `0x3e799c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3e799c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3e79a0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 574 | `0x3e79a0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 575 | `0x3e79a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x3e79a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x3e79a4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 578 | `0x3e79a4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 579 | `0x3e79a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 580 | `0x3e79a8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 581 | `0x3e79ac` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 582 | `0x3e79ac` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 583 | `0x3e79ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3e79ac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3e79b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 586 | `0x3e79b0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 587 | `0x3e79b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e79b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3e79b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 590 | `0x3e79b4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 591 | `0x3e79b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 592 | `0x3e79b8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 593 | `0x3e79bc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 594 | `0x3e79bc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 595 | `0x3e79bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3e79bc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x3e79c0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 598 | `0x3e79c0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 599 | `0x3e79c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x3e79c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x3e79c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 602 | `0x3e79c4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 603 | `0x3e79c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 604 | `0x3e79c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 605 | `0x3e79cc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 606 | `0x3e79cc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 607 | `0x3e79cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3e79cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x3e79d0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 610 | `0x3e79d0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 611 | `0x3e79d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x3e79d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x3e79d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 614 | `0x3e79d4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 615 | `0x3e79d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 616 | `0x3e79d8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 617 | `0x3e79dc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 618 | `0x3e79e0` | **CBRANCH** | `` | `(ram, 0x3e7a10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 619 | `0x3e79e4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 620 | `0x3e79e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 621 | `0x3e79e8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 622 | `0x3e79ec` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Integer subtraction |
| 623 | `0x3e79f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 624 | `0x3e79f0` | **CBRANCH** | `` | `(ram, 0x3e7a10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 625 | `0x3e79f4` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (unique, 0x100001d6, 4)` | Integer addition |
| 626 | `0x3e79f4` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x3e79f4` | **INT_MULT** | `(unique, 0x100001d6, 4)` | `(register, 0x4020, 4), (const, 0xffff8000, 4)` | Integer multiplication |
| 628 | `0x3e79f8` | **INT_MULT** | `(unique, 0x10000bf6, 8)` | `(register, 0x4020, 8), (const, 0x2, 8)` | Integer multiplication |
| 629 | `0x3e79f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x10000bf6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x3e79f8` | **COPY** | `(unique, 0x100013a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 631 | `0x3e79fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 632 | `0x3e79fc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100013a8, 8), (unique, 0x100013b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3e79fc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3e79fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x3e7a00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 8)` | Store value to memory address |
| 636 | `0x3e7a00` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3e7a04` | **INT_ADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 638 | `0x3e7a08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 639 | `0x3e7a08` | **CBRANCH** | `` | `(ram, 0x3e79fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 640 | `0x3e7a08` | **COPY** | `(unique, 0x100013b0, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 641 | `0x3e7a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x3e7a0c` | **CBRANCH** | `` | `(ram, 0x3e7a24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 643 | `0x3e7a10` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 644 | `0x3e7a10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3e7a10` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3e7a10` | **COPY** | `(unique, 0x10001440, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 647 | `0x3e7a14` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 648 | `0x3e7a14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001440, 8), (unique, 0x10001448, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3e7a14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3e7a1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 8)` | Store value to memory address |
| 651 | `0x3e7a1c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x3e7a20` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 653 | `0x3e7a20` | **CBRANCH** | `` | `(ram, 0x3e7a14, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 654 | `0x3e7a20` | **COPY** | `(unique, 0x10001448, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 655 | `0x3e7a24` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 656 | `0x3e7a28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 657 | `0x3e7a30` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3e7a30` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001450, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3e7a30` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3e7a30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x3e7a34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 662 | `0x3e7a38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x3e7a3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4048, 4)` | Integer addition |
| 664 | `0x3e7a3c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x3e7a40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 666 | `0x3e7a40` | **CBRANCH** | `` | `(ram, 0x3e7924, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 667 | `0x3e7a40` | **COPY** | `(unique, 0x10001460, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 668 | `0x3e7a48` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 669 | `0x3e7a4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3e7a50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100014dc, 4), (const, 0x8000, 4)` | Signed integer less-than (<) |
| 671 | `0x3e7a50` | **CBRANCH** | `` | `(ram, 0x3e7b44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 672 | `0x3e7a50` | **COPY** | `(unique, 0x10001438, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 673 | `0x3e7a50` | **CAST** | `(unique, 0x100014dc, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 674 | `0x3e7a54` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x3e7a54` | **INT_ADD** | `(unique, 0x10000cb6, 8)` | `(unique, 0x100001b2, 8), (const, 0x212, 8)` | Integer addition |
| 676 | `0x3e7a54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cb6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x3e7a58` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x3e7a58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x3e7a5c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 680 | `0x3e7a5c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x3e7a60` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 682 | `0x3e7a60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x3e7a64` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x3e7a64` | **INT_ADD** | `(unique, 0x10000cde, 8)` | `(unique, 0x100001b2, 8), (const, 0x214, 8)` | Integer addition |
| 685 | `0x3e7a64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cde, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x3e7a68` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x3e7a68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x3e7a6c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 689 | `0x3e7a6c` | **INT_ADD** | `(unique, 0x10000cf6, 8)` | `(unique, 0x100001b2, 8), (const, 0x216, 8)` | Integer addition |
| 690 | `0x3e7a6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cf6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x3e7a70` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 692 | `0x3e7a74` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x3e7a74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x3e7a78` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 695 | `0x3e7a78` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 696 | `0x3e7a7c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 697 | `0x3e7a7c` | **INT_ADD** | `(unique, 0x10000d0e, 8)` | `(unique, 0x100001b2, 8), (const, 0x218, 8)` | Integer addition |
| 698 | `0x3e7a7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d0e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x3e7a80` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 700 | `0x3e7a80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x3e7a84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 702 | `0x3e7a88` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 703 | `0x3e7a88` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 704 | `0x3e7a8c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x3e7a8c` | **INT_ADD** | `(unique, 0x10000d26, 8)` | `(unique, 0x100001b2, 8), (const, 0x21a, 8)` | Integer addition |
| 706 | `0x3e7a8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x3e7a90` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x3e7a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x3e7a94` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 710 | `0x3e7a9c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 711 | `0x3e7a9c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 712 | `0x3e7aa0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 713 | `0x3e7aa0` | **INT_ADD** | `(unique, 0x10000d3e, 8)` | `(unique, 0x100001b2, 8), (const, 0x21c, 8)` | Integer addition |
| 714 | `0x3e7aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x3e7aa4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x3e7aa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x3e7aa8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x100014e0, 4)` | Signed integer less-than (<) |
| 718 | `0x3e7aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 719 | `0x3e7aa8` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 720 | `0x3e7aa8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x3e7aa8` | **CAST** | `(unique, 0x100014e0, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 722 | `0x3e7aac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 723 | `0x3e7aac` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 724 | `0x3e7ab0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 725 | `0x3e7ab0` | **INT_ADD** | `(unique, 0x10000d56, 8)` | `(unique, 0x100001b2, 8), (const, 0x21e, 8)` | Integer addition |
| 726 | `0x3e7ab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d56, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x3e7ab4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x3e7ab4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x3e7ab8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 730 | `0x3e7abc` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 731 | `0x3e7ac0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 732 | `0x3e7ac0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 733 | `0x3e7ac4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 734 | `0x3e7ac8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 735 | `0x3e7ac8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 736 | `0x3e7acc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 737 | `0x3e7ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 738 | `0x3e7ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 739 | `0x3e7ad8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 740 | `0x3e7ad8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 741 | `0x3e7adc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 742 | `0x3e7ae0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 743 | `0x3e7ae0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x3e7ae4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 745 | `0x3e7ae8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 746 | `0x3e7aec` | **CBRANCH** | `` | `(ram, 0x3e7b24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 747 | `0x3e7af0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 748 | `0x3e7af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 749 | `0x3e7af4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 750 | `0x3e7af8` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Integer subtraction |
| 751 | `0x3e7afc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 752 | `0x3e7afc` | **CBRANCH** | `` | `(ram, 0x3e7b24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 753 | `0x3e7b00` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100001fe, 4)` | Integer addition |
| 754 | `0x3e7b00` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x3e7b00` | **INT_MULT** | `(unique, 0x100001fe, 4)` | `(register, 0x4090, 4), (const, 0xffff8000, 4)` | Integer multiplication |
| 756 | `0x3e7b04` | **INT_MULT** | `(unique, 0x10000d76, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer multiplication |
| 757 | `0x3e7b04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x10000d76, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x3e7b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x3e7b08` | **COPY** | `(unique, 0x10001398, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 760 | `0x3e7b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 761 | `0x3e7b0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001398, 8), (unique, 0x100013a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3e7b0c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3e7b0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x3e7b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8)` | Store value to memory address |
| 765 | `0x3e7b10` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x3e7b14` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 767 | `0x3e7b18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 768 | `0x3e7b18` | **CBRANCH** | `` | `(ram, 0x3e7b0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 769 | `0x3e7b18` | **COPY** | `(unique, 0x100013a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 770 | `0x3e7b1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 771 | `0x3e7b1c` | **CBRANCH** | `` | `(ram, 0x3e7b28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 772 | `0x3e7b1c` | **COPY** | `(unique, 0x100013f0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 773 | `0x3e7b28` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 774 | `0x3e7b28` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100013f0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3e7b28` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3e7b28` | **COPY** | `(unique, 0x100013e0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 777 | `0x3e7b2c` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 778 | `0x3e7b2c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100013e0, 8), (unique, 0x100013e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3e7b2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3e7b34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5020, 8)` | Store value to memory address |
| 781 | `0x3e7b34` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x3e7b38` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 783 | `0x3e7b38` | **CBRANCH** | `` | `(ram, 0x3e7b2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 784 | `0x3e7b38` | **COPY** | `(unique, 0x100013e8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 785 | `0x3e7b3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 786 | `0x3e7b44` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 787 | `0x3e7b44` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001438, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3e7b44` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3e7b48` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 790 | `0x3e7b4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100014e4, 4)` | Sign-extend integer to a larger bit-width |
| 791 | `0x3e7b4c` | **INT_ADD** | `(unique, 0x10000da6, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8)` | Integer addition |
| 792 | `0x3e7b4c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x10000da6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x3e7b4c` | **CAST** | `(unique, 0x100014e4, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 794 | `0x3e7b50` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 795 | `0x3e7b50` | **COPY** | `(unique, 0x100013b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 796 | `0x3e7b50` | **COPY** | `(unique, 0x100013d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 797 | `0x3e7b50` | **COPY** | `(unique, 0x10001428, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 798 | `0x3e7b54` | **LOAD** | `(unique, 0x10001388, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 799 | `0x3e7b54` | **MULTIEQUAL** | `(unique, 0x100013c8, 8)` | `(unique, 0x100013b8, 8), (unique, 0x100013c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100013d0, 8), (unique, 0x100013d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x22800, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001428, 8), (unique, 0x10001430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x3e7b54` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10001388, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x3e7b54` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x100013c8, 8)` | Direct copy/assignment of a value |
| 807 | `0x3e7b58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 808 | `0x3e7b5c` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 809 | `0x3e7b64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x100014e8, 4)` | Signed integer less-than (<) |
| 810 | `0x3e7b64` | **CBRANCH** | `` | `(ram, 0x3e7c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 811 | `0x3e7b64` | **COPY** | `(unique, 0x10001420, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 812 | `0x3e7b64` | **CAST** | `(unique, 0x100014e8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 813 | `0x3e7b68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 814 | `0x3e7b68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 815 | `0x3e7b68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x3e7b68` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x3e7b6c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 818 | `0x3e7b70` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 819 | `0x3e7b70` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 820 | `0x3e7b70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x3e7b70` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x3e7b74` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 823 | `0x3e7b74` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 824 | `0x3e7b74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x3e7b74` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x3e7b78` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 827 | `0x3e7b78` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 828 | `0x3e7b78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x3e7b78` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x3e7b7c` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 831 | `0x3e7b80` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 832 | `0x3e7b80` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 833 | `0x3e7b80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x3e7b80` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x3e7b84` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5020, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 836 | `0x3e7b84` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 837 | `0x3e7b84` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 838 | `0x3e7b88` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 839 | `0x3e7b88` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 840 | `0x3e7b8c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 841 | `0x3e7b8c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 842 | `0x3e7b8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x3e7b8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x3e7b90` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 845 | `0x3e7b90` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 846 | `0x3e7b90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x3e7b90` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x3e7b94` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 849 | `0x3e7b94` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 850 | `0x3e7b98` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 851 | `0x3e7b98` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 852 | `0x3e7b9c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 853 | `0x3e7b9c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 854 | `0x3e7b9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x3e7b9c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x3e7ba0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 857 | `0x3e7ba0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 858 | `0x3e7ba0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x3e7ba0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x3e7ba4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 861 | `0x3e7ba4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 862 | `0x3e7ba8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 863 | `0x3e7ba8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 864 | `0x3e7bac` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 865 | `0x3e7bac` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 866 | `0x3e7bac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x3e7bac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x3e7bb0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 869 | `0x3e7bb0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 870 | `0x3e7bb0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x3e7bb0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x3e7bb4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 873 | `0x3e7bb4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 874 | `0x3e7bb8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 875 | `0x3e7bb8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 876 | `0x3e7bbc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 877 | `0x3e7bbc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 878 | `0x3e7bbc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x3e7bbc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x3e7bc0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 881 | `0x3e7bc0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 882 | `0x3e7bc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x3e7bc0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x3e7bc4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 885 | `0x3e7bc4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 886 | `0x3e7bc8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 887 | `0x3e7bc8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 888 | `0x3e7bcc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 889 | `0x3e7bcc` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 890 | `0x3e7bcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x3e7bcc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x3e7bd0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 893 | `0x3e7bd0` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 894 | `0x3e7bd4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 895 | `0x3e7bd8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 896 | `0x3e7bd8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 897 | `0x3e7bd8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x3e7bd8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x3e7bdc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 900 | `0x3e7bdc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 901 | `0x3e7be4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 902 | `0x3e7be4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 903 | `0x3e7be8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 904 | `0x3e7be8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x3e7bec` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x100014ec, 4)` | Signed integer less-than (<) |
| 906 | `0x3e7bec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 907 | `0x3e7bec` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 908 | `0x3e7bec` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x10001390, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3e7bec` | **COPY** | `(unique, 0x10001390, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 910 | `0x3e7bec` | **CAST** | `(unique, 0x100014ec, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 911 | `0x3e7bf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 912 | `0x3e7bf4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 913 | `0x3e7bf8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 914 | `0x3e7bf8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 915 | `0x3e7bfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 916 | `0x3e7c00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x3e7c04` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Left bit shift |
| 918 | `0x3e7c08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 919 | `0x3e7c0c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 920 | `0x3e7c0c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 921 | `0x3e7c10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 922 | `0x3e7c10` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x3e7c14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 924 | `0x3e7c18` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 925 | `0x3e7c1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 926 | `0x3e7c20` | **CBRANCH** | `` | `(ram, 0x3e7c50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 927 | `0x3e7c24` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 928 | `0x3e7c28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 929 | `0x3e7c28` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 930 | `0x3e7c2c` | **INT_SUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4090, 8)` | Integer subtraction |
| 931 | `0x3e7c30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 932 | `0x3e7c30` | **CBRANCH** | `` | `(ram, 0x3e7c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 933 | `0x3e7c34` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x10000222, 4)` | Integer addition |
| 934 | `0x3e7c34` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 935 | `0x3e7c34` | **INT_MULT** | `(unique, 0x10000222, 4)` | `(register, 0x4000, 4), (const, 0xffff8000, 4)` | Integer multiplication |
| 936 | `0x3e7c38` | **INT_MULT** | `(unique, 0x10000ebe, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer multiplication |
| 937 | `0x3e7c38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x10000ebe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x3e7c38` | **COPY** | `(unique, 0x100013f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 939 | `0x3e7c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 940 | `0x3e7c3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3e7c3c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100013f8, 8), (unique, 0x10001400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3e7c3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x3e7c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x5020, 8)` | Store value to memory address |
| 944 | `0x3e7c40` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x3e7c44` | **INT_ADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 946 | `0x3e7c48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 947 | `0x3e7c48` | **CBRANCH** | `` | `(ram, 0x3e7c3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 948 | `0x3e7c48` | **COPY** | `(unique, 0x10001400, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 949 | `0x3e7c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 950 | `0x3e7c4c` | **CBRANCH** | `` | `(ram, 0x3e7c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 951 | `0x3e7c50` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 952 | `0x3e7c50` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3e7c50` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3e7c50` | **COPY** | `(unique, 0x10001410, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 955 | `0x3e7c54` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 956 | `0x3e7c54` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001410, 8), (unique, 0x10001418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3e7c54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3e7c5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 8)` | Store value to memory address |
| 959 | `0x3e7c5c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x3e7c60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 961 | `0x3e7c60` | **CBRANCH** | `` | `(ram, 0x3e7c54, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 962 | `0x3e7c60` | **COPY** | `(unique, 0x10001418, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 963 | `0x3e7c64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 964 | `0x3e7c6c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 965 | `0x3e7c6c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001420, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3e7c6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3e7c70` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x3e7c74` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x3e7c7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 970 | `0x3e7c7c` | **CBRANCH** | `` | `(ram, 0x3e7b54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 971 | `0x3e7c7c` | **COPY** | `(unique, 0x100013c0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 972 | `0x3e7c7c` | **COPY** | `(unique, 0x100013d8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 973 | `0x3e7c7c` | **COPY** | `(unique, 0x10001430, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 974 | `0x3e7c80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100014f0, 4)` | Sign-extend integer to a larger bit-width |
| 975 | `0x3e7c80` | **CAST** | `(unique, 0x100014f0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 976 | `0x3e7c84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 977 | `0x3e7c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 978 | `0x3e7c8c` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x3e7c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f06, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x3e7c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 981 | `0x3e7c90` | **CBRANCH** | `` | `(ram, 0x3e7cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 982 | `0x3e7c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f16, 8)` | Load value from memory address |
| 983 | `0x3e7c94` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x3e7c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 985 | `0x3e7ca0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xfffffffffffffff8, 8)` | Direct copy/assignment of a value |
| 986 | `0x3e7ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x3e7ca0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 988 | `0x3e7ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x3e7ca8` | **INT_ADD** | `(unique, 0x10001504, 8)` | `(unique, 0x100014fc, 8), (unique, 0x10000f1e, 8)` | Integer addition |
| 990 | `0x3e7ca8` | **INT_SUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x3b500, 8), (unique, 0x100014f4, 8)` | Integer subtraction |
| 991 | `0x3e7ca8` | **CAST** | `(unique, 0x100014f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 992 | `0x3e7ca8` | **CAST** | `(unique, 0x100014fc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 993 | `0x3e7ca8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001504, 8)` | Type cast without changing bit representation |
| 994 | `0x3e7cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 995 | `0x3e7ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 996 | `0x3e7ccc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 433 | 471 | 38 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 872 | 881 | 9 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 293 | 3831 | 3538 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 70 | 3973 | 3903 |
| uVar1 | (unique, 0x23300, 4) | ? | — | 429 | 519 | 90 |
| uVar1 | (unique, 0x23300, 4) | ? | — | 866 | 918 | 52 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 1233 | 1247 | 14 |
| papdVar12 | (unique, 0x24100, 8) | ? | — | 2842 | 3982 | 1140 |
| papdVar12 | (unique, 0x24100, 8) | ? | — | 2842 | 3822 | 980 |
| papdVar12 | (register, 0x4048, 8) | ? | — | 2843 | 3658 | 815 |
| papdVar12 | (register, 0x4048, 8) | ? | — | 2842 | 3826 | 984 |
| puVar11 | (register, 0x4048, 8) | ? | — | 68 | 211 | 143 |
| iVar10 | (unique, 0x23300, 4) | ? | — | 658 | 3445 | 2787 |
| iVar10 | (unique, 0x23300, 4) | ? | — | 1312 | 3495 | 2183 |
| iVar10 | (unique, 0x79000, 4) | ? | — | 663 | 3445 | 2782 |
| iVar10 | (unique, 0x79000, 4) | ? | — | 1317 | 3495 | 2178 |
| iVar10 | (register, 0x4048, 4) | ? | — | 663 | 3445 | 2782 |
| iVar10 | (register, 0x4048, 4) | ? | — | 1317 | 3495 | 2178 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1511 | 1545 | 34 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 328 | 3411 | 3083 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 705 | 4194 | 3489 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 984 | 4197 | 3213 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 929 | 3418 | 2489 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 683 | 3412 | 2729 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 634 | 3413 | 2779 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 957 | 3417 | 2460 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 1335 | 3421 | 2086 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 1288 | 3424 | 2136 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1312 | 3424 | 2112 |
| uVar9 | (register, 0x4048, 4) | ? | — | 984 | 3420 | 2436 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1439 | 3418 | 1979 |
| uVar9 | (register, 0x4048, 4) | ? | — | 3417 | 3420 | 3 |
| uVar9 | (register, 0x4048, 4) | ? | — | 658 | 3413 | 2755 |
| uVar9 | (register, 0x4048, 4) | ? | — | 705 | 3412 | 2707 |
| uVar9 | (register, 0x4048, 4) | ? | — | 340 | 4192 | 3852 |
| uVar9 | (register, 0x4048, 4) | ? | — | 3420 | 4199 | 779 |
| lVar8 | (register, 0x4020, 8) | ? | — | 649 | 2765 | 2116 |
| lVar8 | (register, 0x4020, 8) | ? | — | 630 | 3869 | 3239 |
| lVar8 | (register, 0x4020, 8) | ? | — | 649 | 2765 | 2116 |
| lVar8 | (register, 0x4090, 8) | ? | — | 951 | 2992 | 2041 |
| lVar8 | (register, 0x4090, 8) | ? | — | 925 | 3917 | 2992 |
| lVar8 | (register, 0x4090, 8) | ? | — | 951 | 2992 | 2041 |
| pdVar7 | (unique, 0x23700, 8) | ? | — | 3847 | 4153 | 306 |
| pdVar7 | (unique, 0x100013a8, 8) | ? | — | 2740 | 4153 | 1413 |
| pdVar7 | (unique, 0x100013b0, 8) | ? | — | 2740 | 4154 | 1414 |
| pdVar7 | (register, 0x4010, 8) | ? | — | 648 | 3872 | 3224 |
| pdVar6 | (unique, 0x23700, 8) | ? | — | 2945 | 3836 | 891 |
| pdVar6 | (unique, 0x23700, 8) | ? | — | 2945 | 3875 | 930 |
| pdVar6 | (unique, 0x23700, 8) | ? | — | 3956 | 4163 | 207 |
| pdVar6 | (unique, 0x10001398, 8) | ? | — | 2714 | 4151 | 1437 |
| pdVar6 | (unique, 0x100013a0, 8) | ? | — | 2714 | 4152 | 1438 |
| pdVar6 | (unique, 0x100013b8, 8) | ? | — | 2864 | 4155 | 1291 |
| pdVar6 | (unique, 0x100013c0, 8) | ? | — | 2864 | 4156 | 1292 |
| pdVar6 | (unique, 0x100013c8, 8) | ? | — | 2864 | 4157 | 1293 |
| pdVar6 | (unique, 0x100013f8, 8) | ? | — | 2968 | 4163 | 1195 |
| pdVar6 | (unique, 0x10001400, 8) | ? | — | 2968 | 4164 | 1196 |
| pdVar6 | (register, 0x4000, 8) | ? | — | 950 | 3921 | 2971 |
| pdVar6 | (register, 0x4078, 8) | ? | — | 351 | 3875 | 3524 |
| pdVar6 | (register, 0x4088, 8) | ? | — | 1302 | 3961 | 2659 |
| lVar5 | (unique, 0x10000d76, 8) | ? | — | 3917 | 3918 | 1 |
| pdVar20 | (unique, 0x22800, 8) | ? | — | 3011 | 3957 | 946 |
| pdVar20 | (unique, 0x23700, 8) | ? | — | 2977 | 3874 | 897 |
| pdVar20 | (unique, 0x10001408, 8) | ? | — | 2977 | 4165 | 1188 |
| pdVar20 | (unique, 0x10001420, 8) | ? | — | 3011 | 4168 | 1157 |
| pdVar20 | (register, 0x4088, 8) | ? | — | 361 | 3874 | 3513 |
| pdVar20 | (register, 0x40c0, 8) | ? | — | 3011 | 4201 | 1190 |
| pdVar19 | (unique, 0x22800, 8) | ? | — | 3017 | 3852 | 835 |
| pdVar19 | (unique, 0x100013e0, 8) | ? | — | 2957 | 4160 | 1203 |
| pdVar19 | (unique, 0x100013e8, 8) | ? | — | 2957 | 4161 | 1204 |
| pdVar19 | (unique, 0x100013f0, 8) | ? | — | 2958 | 4162 | 1204 |
| pdVar19 | (unique, 0x10001450, 8) | ? | — | 3017 | 4174 | 1157 |
| pdVar19 | (register, 0x4050, 8) | ? | — | 1014 | 4159 | 3145 |
| pdVar19 | (register, 0x4080, 8) | ? | — | 1459 | 3922 | 2463 |
| pdVar19 | (register, 0x4080, 8) | ? | — | 2958 | 4160 | 1202 |
| pdVar19 | (register, 0x40c0, 8) | ? | — | 2958 | 4176 | 1218 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 471 | 628 | 157 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 881 | 923 | 42 |
| uVar18 | (unique, 0x23300, 4) | ? | — | 1227 | 1277 | 50 |
| uVar18 | (unique, 0x3cc00, 4) | ? | — | 421 | 2374 | 1953 |
| uVar18 | (unique, 0x3cc00, 4) | ? | — | 387 | 2374 | 1987 |
| uVar18 | (unique, 0x3cc00, 4) | ? | — | 858 | 2372 | 1514 |
| uVar18 | (unique, 0x3cc00, 4) | ? | — | 841 | 2372 | 1531 |
| uVar18 | (unique, 0x10001394, 4) | ? | — | 2374 | 4150 | 1776 |
| uVar18 | (register, 0x4068, 4) | ? | — | 2372 | 3457 | 1085 |
| pdVar17 | (unique, 0x48400, 8) | ? | — | 1464 | 3829 | 2365 |
| pdVar17 | (unique, 0x48700, 8) | ? | — | 230 | 4187 | 3957 |
| pdVar17 | (unique, 0x100013d0, 8) | ? | — | 2904 | 4158 | 1254 |
| pdVar17 | (unique, 0x100013d8, 8) | ? | — | 2904 | 4159 | 1255 |
| pdVar17 | (register, 0x4060, 8) | ? | — | 2904 | 3955 | 1051 |
| pdVar17 | (register, 0x40d0, 8) | ? | — | 3040 | 4165 | 1125 |
| iVar16 | (unique, 0x23300, 4) | ? | — | 1439 | 3470 | 2031 |
| iVar16 | (unique, 0x78c00, 4) | ? | — | 693 | 3452 | 2759 |
| iVar16 | (unique, 0x79000, 4) | ? | — | 1444 | 3470 | 2026 |
| iVar16 | (unique, 0x7ac00, 4) | ? | — | 992 | 1335 | 343 |
| iVar16 | (register, 0x4048, 4) | ? | — | 1444 | 3470 | 2026 |
| iVar16 | (register, 0x4060, 4) | ? | — | 693 | 3452 | 2759 |
| iVar16 | (register, 0x4060, 4) | ? | — | 3452 | 3453 | 1 |
| pdVar15 | (unique, 0x22800, 8) | ? | — | 2919 | 3924 | 1005 |
| pdVar15 | (register, 0x4058, 8) | ? | — | 283 | 3924 | 3641 |
| pdVar15 | (register, 0x4068, 8) | ? | — | 2919 | 3963 | 1044 |
| pdVar15 | (register, 0x4068, 8) | ? | — | 2919 | 3963 | 1044 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 169 | 2890 | 2721 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 2367 | 3970 | 1603 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 1380 | 2367 | 987 |
| lVar14 | (unique, 0x3b500, 8) | ? | — | 1382 | 2367 | 985 |
| lVar14 | (unique, 0x100001b2, 8) | ? | — | 304 | 3913 | 3609 |
| lVar14 | (register, 0x4000, 8) | ? | — | 1303 | 2710 | 1407 |
| lVar14 | (register, 0x4000, 8) | ? | — | 1284 | 3958 | 2674 |
| lVar14 | (register, 0x4000, 8) | ? | — | 1303 | 2710 | 1407 |
| lVar14 | (register, 0x4058, 8) | ? | — | 148 | 3979 | 3831 |
| lVar14 | (register, 0x4058, 8) | ? | — | 139 | 2890 | 2751 |
| sVar13 | (register, 0x4050, 8) | ? | — | 70 | 3980 | 3910 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1561 | 1789 | 228 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1571 | 1792 | 221 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1589 | 1795 | 206 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1599 | 1798 | 199 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1617 | 1801 | 184 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1627 | 1804 | 177 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1645 | 1807 | 162 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1655 | 1810 | 155 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1673 | 1813 | 140 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1683 | 1816 | 133 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1701 | 1819 | 118 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1711 | 1822 | 111 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1729 | 1825 | 96 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1739 | 1828 | 89 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1757 | 1831 | 74 |
| dVar25 | (register, 0x5000, 8) | ? | — | 1767 | 1834 | 67 |
| dVar25 | (register, 0x5020, 8) | ? | — | 621 | 678 | 57 |
| dVar25 | (register, 0x5020, 8) | ? | — | 914 | 1459 | 545 |
| dVar25 | (register, 0x5020, 8) | ? | — | 1273 | 1332 | 59 |
| uVar24 | (register, 0x4010, 8) | ? | — | 2737 | 2744 | 7 |
| uVar24 | (register, 0x4010, 8) | ? | — | 2743 | 2744 | 1 |
| uVar24 | (register, 0x4010, 8) | ? | — | 682 | 2743 | 2061 |
| uVar24 | (register, 0x4010, 8) | ? | — | 293 | 2744 | 2451 |
| uVar24 | (register, 0x4048, 8) | ? | — | 247 | 3660 | 3413 |
| uVar24 | (register, 0x40d8, 8) | ? | — | 3043 | 3427 | 384 |
| uVar24 | (register, 0x40d8, 8) | ? | — | 3042 | 3428 | 386 |
| uVar24 | (register, 0x40d8, 8) | ? | — | 200 | 3043 | 2843 |
| uVar24 | (register, 0x40d8, 8) | ? | — | 1528 | 3043 | 1515 |
| iVar23 | (unique, 0x78c00, 4) | ? | — | 1338 | 3477 | 2139 |
| iVar23 | (unique, 0x7ac00, 4) | ? | — | 340 | 683 | 343 |
| iVar23 | (unique, 0x7ac00, 4) | ? | — | 723 | 957 | 234 |
| iVar23 | (register, 0x4058, 4) | ? | — | 1338 | 3477 | 2139 |
| iVar23 | (register, 0x4058, 4) | ? | — | 3476 | 3477 | 1 |
| iVar23 | (register, 0x40d8, 4) | ? | — | 328 | 3429 | 3101 |
| iVar23 | (register, 0x40d8, 4) | ? | — | 3427 | 3429 | 2 |
| iVar23 | (register, 0x40d8, 4) | ? | — | 3428 | 3429 | 1 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 252 | 3406 | 3154 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 1247 | 1282 | 35 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 1515 | 3513 | 1998 |
| uVar22 | (unique, 0x3cc00, 4) | ? | — | 1219 | 2369 | 1150 |
| uVar22 | (unique, 0x3cc00, 4) | ? | — | 1214 | 2369 | 1155 |
| uVar22 | (unique, 0x49a00, 4) | ? | — | 205 | 3513 | 3308 |
| uVar22 | (unique, 0x1000026e, 4) | ? | — | 206 | 3514 | 3308 |
| uVar22 | (unique, 0x10001390, 4) | ? | — | 2369 | 4149 | 1780 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 960 | 4191 | 3231 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 1472 | 4189 | 2717 |
| pdVar21 | (unique, 0x22800, 8) | ? | — | 3013 | 3916 | 903 |
| pdVar21 | (unique, 0x23700, 8) | ? | — | 3021 | 4184 | 1163 |
| pdVar21 | (unique, 0x24100, 8) | ? | — | 3016 | 3870 | 854 |
| pdVar21 | (unique, 0x24100, 8) | ? | — | 3010 | 3959 | 949 |
| pdVar21 | (unique, 0x10001410, 8) | ? | — | 3009 | 4166 | 1157 |
| pdVar21 | (unique, 0x10001418, 8) | ? | — | 3009 | 4167 | 1158 |
| pdVar21 | (unique, 0x10001428, 8) | ? | — | 3012 | 4169 | 1157 |
| pdVar21 | (unique, 0x10001430, 8) | ? | — | 3012 | 4170 | 1158 |
| pdVar21 | (unique, 0x10001438, 8) | ? | — | 3013 | 4171 | 1158 |
| pdVar21 | (unique, 0x10001440, 8) | ? | — | 3015 | 4172 | 1157 |
| pdVar21 | (unique, 0x10001448, 8) | ? | — | 3015 | 4173 | 1158 |
| pdVar21 | (unique, 0x10001458, 8) | ? | — | 3018 | 4175 | 1157 |
| pdVar21 | (unique, 0x10001460, 8) | ? | — | 3018 | 4176 | 1158 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 678 | 3873 | 3195 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3016 | 4172 | 1156 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3016 | 4174 | 1158 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3023 | 4175 | 1152 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3022 | 3023 | 1 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3021 | 3023 | 2 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3021 | 4183 | 1162 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 1332 | 3962 | 2630 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3010 | 4166 | 1156 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3010 | 4168 | 1158 |
| pdVar21 | (register, 0x40c0, 8) | ? | — | 3013 | 4169 | 1156 |
| bandPtr | (register, 0x4000, 8) | ? | — | 103 | 4181 | 4078 |
| channel | (register, 0x4008, 4) | ? | — | 192 | 4147 | 3955 |
| fr | (register, 0x4010, 8) | ? | — | 3567 | 3967 | 400 |
| final | (register, 0x4018, 4) | ? | — | 1363 | 1363 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| channel | int | 1 |
| fr | mpg123_handle * | 1 |
| final | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| papdVar12 | (register, 0x4048, 8) | 0x3e7780 | PTRSUB@0x3e7780, PTRSUB@0x3e7780 |
| papdVar12 | (register, 0x4048, 8) | 0x3e78c0 | PTRSUB@0x3e78c0, PTRSUB@0x3e78c0 |
| iVar10 | (register, 0x4048, 4) | 0x3e7a14 | INT_ADD@0x3e7a14 |
| iVar10 | (register, 0x4048, 4) | 0x3e7c54 | INT_ADD@0x3e7c54 |
| uVar9 | (register, 0x4048, 4) | 0x3e7c50 | INT_ADD@0x3e7c50 |
| uVar9 | (register, 0x4048, 4) | 0x3e7b54 | INT_ADD@0x3e7b58 |
| uVar9 | (register, 0x4048, 4) | 0x3e7b28 | INT_ADD@0x3e7b28 |
| uVar9 | (register, 0x4048, 4) | 0x3e7b44 | MULTIEQUAL@0x3e7b54 |
| uVar9 | (register, 0x4048, 4) | 0x3e7a10 | INT_ADD@0x3e7a10 |
| uVar9 | (register, 0x4048, 4) | 0x3e7a30 | INT_ADD@0x3e7a3c |
| uVar9 | (register, 0x4048, 4) | 0x3e7924 | INT_SUB@0x3e7924, CAST@0x3e7928, INT_NEGATE@0x3e7934, INT_NEGATE@0x3e793c, INT_ADD@0x3e... |
| uVar9 | (register, 0x4048, 4) | 0x3e7c6c | MULTIEQUAL@0x3e7b54, CAST@0x3e7c80 |
| lVar8 | (register, 0x4020, 8) | 0x3e79fc | INT_ADD@0x3e7a04 |
| lVar8 | (register, 0x4090, 8) | 0x3e7b0c | INT_ADD@0x3e7b14 |
| pdVar7 | (register, 0x4010, 8) | 0x3e79fc | PTRADD@0x3e79fc, PTRADD@0x3e7a00, STORE@0x3e7a00 |
| pdVar6 | (unique, 0x100013c8, 8) | 0x3e7b54 | COPY@0x3e7b54 |
| pdVar6 | (register, 0x4000, 8) | 0x3e7b0c | PTRADD@0x3e7b0c, PTRADD@0x3e7b10, STORE@0x3e7b10 |
| pdVar6 | (register, 0x4078, 8) | 0x3e7924 | LOAD@0x3e792c, PTRADD@0x3e792c, PTRADD@0x3e7948, PTRADD@0x3e7948, PTRADD@0x3e7964, PTRA... |
| pdVar6 | (register, 0x4088, 8) | 0x3e7c3c | PTRADD@0x3e7c3c, PTRADD@0x3e7c40, STORE@0x3e7c40 |
| pdVar20 | (register, 0x4088, 8) | 0x3e7924 | LOAD@0x3e7930, PTRADD@0x3e7930, PTRADD@0x3e794c, PTRADD@0x3e794c, PTRADD@0x3e7968, PTRA... |
| pdVar20 | (register, 0x40c0, 8) | 0x3e7c6c | COPY@0x3e7c7c, CAST@0x3e7ca8 |
| pdVar19 | (register, 0x4080, 8) | 0x3e7b2c | PTRADD@0x3e7b34, STORE@0x3e7b34 |
| pdVar19 | (register, 0x4080, 8) | 0x3e7b28 | COPY@0x3e7b28 |
| pdVar19 | (register, 0x40c0, 8) | 0x3e7a30 | COPY@0x3e7a40, COPY@0x3e7a50, PTRADD@0x3e7ae0, PTRADD@0x3e7b04, PTRADD@0x3e7b08, MULTIE... |
| uVar18 | (unique, 0x3cc00, 4) | 0x3e793c | INT_ADD@0x3e7950 |
| uVar18 | (unique, 0x3cc00, 4) | 0x3e7aa8 | INT_ADD@0x3e7ab8 |
| pdVar17 | (register, 0x4060, 8) | 0x3e7b54 | PTRADD@0x3e7b70, PTRADD@0x3e7b70, PTRADD@0x3e7b80, PTRADD@0x3e7b80, PTRADD@0x3e7b8c, PT... |
| pdVar17 | (register, 0x40d0, 8) | 0x3e78dc | PTRADD@0x3e790c, COPY@0x3e7920, PTRADD@0x3e7a4c, PTRADD@0x3e7a58, PTRADD@0x3e7a60, PTRA... |
| iVar16 | (register, 0x4048, 4) | 0x3e7b2c | INT_ADD@0x3e7b2c |
| iVar16 | (register, 0x4060, 4) | 0x3e7924 | INT_ADD@0x3e7a34 |
| pdVar15 | (register, 0x4068, 8) | 0x3e7b54 | PTRADD@0x3e7b68, PTRADD@0x3e7b68, PTRADD@0x3e7b74, PTRADD@0x3e7b74, PTRADD@0x3e7b78, PT... |
| lVar14 | (unique, 0x3b500, 8) | 0x3e7ca0 | INT_SUB@0x3e7ca8 |
| lVar14 | (register, 0x4000, 8) | 0x3e7c3c | INT_ADD@0x3e7c44 |
| lVar14 | (register, 0x4058, 8) | 0x3e773c | INT_ADD@0x3e773c, INT_ADD@0x3e7740, INT_ADD@0x3e7748, INT_ADD@0x3e774c |
| uVar24 | (register, 0x4010, 8) | 0x3e7a30 | MULTIEQUAL@0x3e7924, SUBPIECE@0x3e7a3c |
| uVar24 | (register, 0x4010, 8) | 0x3e7924 | MULTIEQUAL@0x3e7a30 |
| uVar24 | (register, 0x40d8, 8) | 0x3e7780 | SUBPIECE@0x3e7780 |
| uVar24 | (register, 0x40d8, 8) | 0x3e78c0 | SUBPIECE@0x3e78c0 |
| iVar23 | (register, 0x4058, 4) | 0x3e7b54 | INT_ADD@0x3e7c6c |
| iVar23 | (register, 0x40d8, 4) | 0x3e78dc | INT_ADD@0x3e7918 |
| uVar22 | (unique, 0x3cc00, 4) | 0x3e7bec | INT_ADD@0x3e7bf0 |
| uVar22 | (unique, 0x1000026e, 4) | 0x3e7780 | INT_ZEXT@0x3e776c, INT_RIGHT@0x3e7784, INT_ADD@0x3e778c |
| uVar22 | (register, 0x40c8, 4) | 0x3e78dc | CAST@0x3e78f4, CAST@0x3e7908, INT_LEFT@0x3e7b44 |
| uVar22 | (register, 0x40c8, 4) | 0x3e78c0 | INT_ADD@0x3e78c4, CAST@0x3e78d4, MULTIEQUAL@0x3e78dc |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7a14 | PTRADD@0x3e7a1c, STORE@0x3e7a1c |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7a10 | COPY@0x3e7a10 |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7924 | COPY@0x3e7928, PTRADD@0x3e796c, PTRADD@0x3e79f8, MULTIEQUAL@0x3e7a10, MULTIEQUAL@0x3e7a10 |
| pdVar21 | (register, 0x40c0, 8) | 0x3e78dc | COPY@0x3e7920 |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7780 | MULTIEQUAL@0x3e78dc |
| pdVar21 | (register, 0x40c0, 8) | 0x3e78c0 | MULTIEQUAL@0x3e78dc |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7c54 | PTRADD@0x3e7c5c, STORE@0x3e7c5c |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7c50 | COPY@0x3e7c50 |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7b54 | COPY@0x3e7b64, PTRADD@0x3e7c00, PTRADD@0x3e7c38, MULTIEQUAL@0x3e7c50, MULTIEQUAL@0x3e7c50 |
| pdVar21 | (register, 0x40c0, 8) | 0x3e7b44 | COPY@0x3e7b50 |

### SSA Def-Use Graph

Nodes: 186 | Edges: 734

## Decompiler AST

Nodes: 2048 | Edges: 2047

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e76b0 | — |
| block_1 | BlockNode | B1 | 0x3e7700 | — |
| block_2 | BlockNode | B2 | 0x3e7718 | — |
| block_3 | BlockNode | B3 | 0x3e772c | — |
| block_4 | BlockNode | B4 | 0x3e773c | — |
| block_5 | BlockNode | B5 | 0x3e7758 | — |
| block_6 | BlockNode | B6 | 0x3e77a8 | — |
| block_7 | BlockNode | B7 | 0x3e7890 | — |
| block_8 | BlockNode | B8 | 0x3e7760 | — |
| block_9 | BlockNode | B9 | 0x3e7780 | — |
| block_10 | BlockNode | B10 | 0x3e78c0 | — |
| block_11 | BlockNode | B11 | 0x3e78dc | — |
| block_12 | BlockNode | B12 | 0x3e7924 | — |
| block_13 | BlockNode | B13 | 0x3e792c | — |
| block_14 | BlockNode | B14 | 0x3e793c | — |
| block_15 | BlockNode | B15 | 0x3e793c | — |
| block_16 | BlockNode | B16 | 0x3e79e4 | — |
| block_17 | BlockNode | B17 | 0x3e79f4 | — |
| block_18 | BlockNode | B18 | 0x3e79fc | — |
| block_19 | BlockNode | B19 | 0x3e7a0c | — |
| block_20 | BlockNode | B20 | 0x3e7a10 | — |
| block_21 | BlockNode | B21 | 0x3e7a14 | — |
| block_22 | BlockNode | B22 | 0x3e7a24 | — |
| block_23 | BlockNode | B23 | 0x3e7a30 | — |
| block_24 | BlockNode | B24 | 0x3e7a44 | — |
| block_25 | BlockNode | B25 | 0x3e7a54 | — |
| block_26 | BlockNode | B26 | 0x3e7aa8 | — |
| block_27 | BlockNode | B27 | 0x3e7aa8 | — |
| block_28 | BlockNode | B28 | 0x3e7af0 | — |
| block_29 | BlockNode | B29 | 0x3e7b00 | — |
| block_30 | BlockNode | B30 | 0x3e7b0c | — |
| block_31 | BlockNode | B31 | 0x3e7b1c | — |
| block_32 | BlockNode | B32 | 0x3e7b28 | — |
| block_33 | BlockNode | B33 | 0x3e7b2c | — |
| block_34 | BlockNode | B34 | 0x3e7b3c | — |
| block_35 | BlockNode | B35 | 0x3e7b44 | — |
| block_36 | BlockNode | B36 | 0x3e7b54 | — |
| block_37 | BlockNode | B37 | 0x3e7b68 | — |
| block_38 | BlockNode | B38 | 0x3e7bec | — |
| block_39 | BlockNode | B39 | 0x3e7bec | — |
| block_40 | BlockNode | B40 | 0x3e7c24 | — |
| block_41 | BlockNode | B41 | 0x3e7c34 | — |
| block_42 | BlockNode | B42 | 0x3e7c3c | — |
| block_43 | BlockNode | B43 | 0x3e7c4c | — |
| block_44 | BlockNode | B44 | 0x3e7c50 | — |
| block_45 | BlockNode | B45 | 0x3e7c54 | — |
| block_46 | BlockNode | B46 | 0x3e7c64 | — |
| block_47 | BlockNode | B47 | 0x3e7c6c | — |
| block_48 | BlockNode | B48 | 0x3e7c80 | — |
| block_49 | BlockNode | B49 | 0x3e7c94 | — |
| block_50 | BlockNode | B50 | 0x3e7ca0 | — |
| block_51 | BlockNode | B51 | 0x3e7ca0 | — |
| block_52 | BlockNode | B52 | 0x3e7cb0 | — |
| stmt_0 | StmtNode | assignment | 0x3e76dc | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e76e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e76e0 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000028e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e76e4 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e76e4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e76e8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e76e8 | 6 |
| expr_13 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e76ec | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e76fc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e76fc | 9 |
| expr_19 | ExprNode | None (ram, 0x3e7758, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e7700 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e7700 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e7700 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e7700 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e7700 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e7700 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e7700 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e7700 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e7700 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e7700 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e7700 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e7700 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e7700 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e7700 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e7700 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e7700 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e7700 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e7700 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e7700 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e7700 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e7700 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e7700 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e7700 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e7700 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e7700 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e7700 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e7700 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e7700 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e7700 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e7700 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e7700 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e7700 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e7700 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e7700 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e7700 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e770c | 45 |
| expr_91 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e770c | 46 |
| expr_93 | ExprNode | (unique, 0x10000f30, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e770c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004d6, 8), (unique, 0x10000f30, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e7714 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e7714 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e77a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e771c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e7720 | 51 |
| expr_103 | ExprNode | (unique, 0x100004f6, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e7720 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004f6, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e7724 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e7728 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e77a8, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e7734 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e773c | 56 |
| expr_113 | ExprNode | (unique, 0x10001470, 8) (unique, 0x10001468, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e773c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e773c | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e773c | 59 |
| expr_119 | ExprNode | (unique, 0x10001468, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e773c | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10001470, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e7740 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e7740 | 62 |
| expr_125 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e7740 | 63 |
| expr_127 | ExprNode | (unique, 0x10000f48, 8) (unique, 0x1000051e, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e7740 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x10000f48, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e7740 | 65 |
| expr_131 | ExprNode | (unique, 0x10001480, 8) (unique, 0x10001478, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e7740 | 66 |
| expr_133 | ExprNode | (unique, 0x10001478, 8) (unique, 0x10000f50, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e7740 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10001480, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e7744 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e7748 | 69 |
| expr_139 | ExprNode | (unique, 0x10001490, 8) (unique, 0x10001488, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e7748 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e7748 | 71 |
| expr_143 | ExprNode | (unique, 0x10001488, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e7748 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x10001490, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e774c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e7750 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e7754 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e773c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e7758 | 76 |
| expr_153 | ExprNode | (unique, 0x10001498, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x3e7758 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x10001498, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e775c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3e775c | 79 |
| expr_159 | ExprNode | None (ram, 0x3e7890, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3e7768 | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e7768 | 81 |
| expr_163 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4010, 8), (const, 0x91c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e7768 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000052e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3e776c | 83 |
| expr_167 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e776c | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000026e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e776c | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e7774 | 86 |
| expr_173 | ExprNode | (unique, 0x100014a0, 8) (register, 0x4048, 8), (unique, 0x10000f60, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x3e7774 | 87 |
| expr_175 | ExprNode | (unique, 0x10000f60, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e7774 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100014a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e7778 | 89 |
| expr_179 | ExprNode | (unique, 0x10000546, 8) (register, 0x4010, 8), (const, 0x4830, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e7778 | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000546, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e777c | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000025a, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3e777c | 92 |
| expr_185 | ExprNode | None (ram, 0x3e78c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e777c | 93 |
| expr_187 | ExprNode | (unique, 0x1000025a, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | load | 0x3e7780 | 94 |
| expr_189 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000556, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3e7780 | 95 |
| expr_191 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e7780 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e7780 | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e7780 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e7780 | 99 |
| expr_199 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e7780 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026e, 4) (unique, 0x49a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e7780 | 101 |
| expr_203 | ExprNode | (unique, 0x10000556, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e7780 | 102 |
| expr_205 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e7780 | 103 |
| expr_207 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e7784 | 104 |
| expr_209 | ExprNode | (unique, 0x67500, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e7784 | 105 |
| expr_211 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000272, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e7784 | 106 |
| expr_213 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e7784 | 107 |
| expr_215 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e7784 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e7784 | 109 |
| expr_219 | ExprNode | (unique, 0x10000272, 4) (unique, 0x1000026e, 4), (const, 0x1f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e778c | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000026e, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e7790 | 111 |
| expr_223 | ExprNode | (unique, 0x100014b0, 8) (unique, 0x100014a8, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e7790 | 112 |
| expr_225 | ExprNode | (unique, 0x100014a8, 8) (unique, 0x48400, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e7790 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (unique, 0x100014b0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e7798 | 114 |
| expr_229 | ExprNode | (unique, 0x100014c0, 8) (unique, 0x100014b8, 8), (unique, 0x1000056e, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e7798 | 115 |
| expr_231 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e7798 | 116 |
| expr_233 | ExprNode | (unique, 0x100014b8, 8) (unique, 0x48700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e7798 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100014c0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x3e779c | 118 |
| expr_237 | ExprNode | None (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_238 | StmtNode | branch | 0x3e77a4 | 119 |
| expr_239 | ExprNode | None (ram, 0x3e78dc, 1) | — | — |
| stmt_240 | StmtNode | load | 0x3e77a8 | 120 |
| expr_241 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3e77a8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10001288, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e77a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e77a8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000596, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e77a8 | 124 |
| expr_249 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000057e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x3e77a8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000f88, 8) (unique, 0x10000596, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x3e77a8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000f90, 8) (unique, 0x10000f88, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e77a8 | 127 |
| expr_255 | ExprNode | (unique, 0x10001288, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e77a8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000f90, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | load | 0x3e77ac | 129 |
| expr_259 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3e77ac | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e77ac | 131 |
| expr_263 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e77ac | 132 |
| expr_265 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e77ac | 133 |
| expr_267 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e77ac | 134 |
| expr_269 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e77ac | 135 |
| expr_271 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e77b0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e77b0 | 137 |
| expr_275 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3e77b4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3e77b4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e77b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3e77b8 | 141 |
| expr_283 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3e77b8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e77b8 | 143 |
| expr_287 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e77b8 | 144 |
| expr_289 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e77b8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000fa0, 8) (unique, 0x100005ce, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x3e77b8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000fa8, 8) (unique, 0x10000fa0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e77b8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000fb8, 8) (unique, 0x100005e6, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x3e77b8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000fc0, 8) (unique, 0x10000fb8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e77b8 | 149 |
| expr_299 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fa8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e77b8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000fc0, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_302 | StmtNode | assignment | 0x3e77bc | 151 |
| expr_303 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e77bc | 152 |
| expr_305 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3e77c0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3e77c0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e77c0 | 155 |
| expr_311 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e77c0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3e77c4 | 157 |
| expr_315 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3e77c4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e77c4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e77c4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000626, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e77c4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000fd0, 8) (unique, 0x1000060e, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x3e77c4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000fd8, 8) (unique, 0x10000fd0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e77c4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000fe8, 8) (unique, 0x10000626, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x3e77c4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000ff0, 8) (unique, 0x10000fe8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e77c4 | 165 |
| expr_331 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fd8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e77c4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000ff0, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_334 | StmtNode | load | 0x3e77c8 | 167 |
| expr_335 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3e77c8 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3e77c8 | 169 |
| expr_339 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3e77c8 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e77c8 | 171 |
| expr_343 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3e77c8 | 172 |
| expr_345 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e77c8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e77c8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e77cc | 175 |
| expr_351 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e77cc | 176 |
| expr_353 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3e77d0 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3e77d0 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e77d0 | 179 |
| expr_359 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e77d0 | 180 |
| expr_361 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3e77d4 | 181 |
| expr_363 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3e77d4 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e77d4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000066e, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3e77d4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000686, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e77d4 | 185 |
| expr_371 | ExprNode | (unique, 0x10001000, 8) (unique, 0x1000066e, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x3e77d4 | 186 |
| expr_373 | ExprNode | (unique, 0x10001008, 8) (unique, 0x10001000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e77d4 | 187 |
| expr_375 | ExprNode | (unique, 0x10001018, 8) (unique, 0x10000686, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x3e77d4 | 188 |
| expr_377 | ExprNode | (unique, 0x10001020, 8) (unique, 0x10001018, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e77d4 | 189 |
| expr_379 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001008, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e77d4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10001020, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_382 | StmtNode | assignment | 0x3e77d8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e77d8 | 192 |
| expr_385 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_386 | StmtNode | store | 0x3e77dc | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3e77dc | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e77dc | 195 |
| expr_391 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e77dc | 196 |
| expr_393 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3e77e0 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3e77e0 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e77e0 | 199 |
| expr_399 | ExprNode | (unique, 0x100006ae, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e77e0 | 200 |
| expr_401 | ExprNode | (unique, 0x100006c6, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e77e0 | 201 |
| expr_403 | ExprNode | (unique, 0x10001030, 8) (unique, 0x100006ae, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x3e77e0 | 202 |
| expr_405 | ExprNode | (unique, 0x10001038, 8) (unique, 0x10001030, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e77e0 | 203 |
| expr_407 | ExprNode | (unique, 0x10001048, 8) (unique, 0x100006c6, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x3e77e0 | 204 |
| expr_409 | ExprNode | (unique, 0x10001050, 8) (unique, 0x10001048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e77e0 | 205 |
| expr_411 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001038, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e77e0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10001050, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_414 | StmtNode | load | 0x3e77e4 | 207 |
| expr_415 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_416 | StmtNode | load | 0x3e77e4 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3e77e4 | 209 |
| expr_419 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3e77e4 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e77e4 | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3e77e4 | 212 |
| expr_425 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e77e4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e77e4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e77e8 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e77e8 | 216 |
| expr_433 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_434 | StmtNode | store | 0x3e77ec | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_436 | StmtNode | store | 0x3e77ec | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e77ec | 219 |
| expr_439 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e77ec | 220 |
| expr_441 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3e77f0 | 221 |
| expr_443 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_444 | StmtNode | load | 0x3e77f0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e76dc | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e76e0 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x1000028e, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e76e0 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000028e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3e76e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e76e4 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 5 | 0x3e76e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 6 | 0x3e76e8 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e76ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e76fc | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e76fc | if ((unique, 0x31500, 1)) goto (ram, 0x3e7758, 1) |  | (ram, 0x3e7758, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e7700 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e770c | (unique, 0x100004d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004d6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e770c | (unique, 0x10000f30, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000f30, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e770c | (unique, 0x24100, 8) = ptradd((unique, 0x100004d6, 8), (unique, 0x10000f30, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004d6, 8), (unique, 0x10000f30, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e7714 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e7714 | if ((unique, 0x2000, 1)) goto (ram, 0x3e77a8, 1) |  | (ram, 0x3e77a8, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e771c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e7720 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004f6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e7720 | (unique, 0x24100, 8) = ptradd((unique, 0x100004f6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004f6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e7724 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e7728 | if ((register, 0x105, 1)) goto (ram, 0x3e77a8, 1) |  | (ram, 0x3e77a8, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e7734 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e773c | (unique, 0x10001470, 8) = (unique, 0x10001468, 8) + (register, 0x4058, 8) | (unique, 0x10001470, 8) | (unique, 0x10001468, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e773c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e773c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e773c | (unique, 0x10001468, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001468, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e773c | (unique, 0x1a6500, 8) = cast((unique, 0x10001470, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10001470, 8) | inferred |
| 61 | 0x3e7740 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e7740 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000051e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e7740 | (unique, 0x10000f48, 8) = ptradd((unique, 0x1000051e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f48, 8) | (unique, 0x1000051e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e7740 | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0x0, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e7740 | (unique, 0x10001480, 8) = (unique, 0x10001478, 8) + (register, 0x4058, 8) | (unique, 0x10001480, 8) | (unique, 0x10001478, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e7740 | (unique, 0x10001478, 8) = cast((unique, 0x10000f50, 8)) | (unique, 0x10001478, 8) | (unique, 0x10000f50, 8) | inferred |
| 67 | 0x3e7740 | (unique, 0x1a6500, 8) = cast((unique, 0x10001480, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10001480, 8) | inferred |
| 68 | 0x3e7744 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e7748 | (unique, 0x10001490, 8) = (unique, 0x10001488, 8) + (register, 0x4058, 8) | (unique, 0x10001490, 8) | (unique, 0x10001488, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e7748 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e7748 | (unique, 0x10001488, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001488, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e7748 | (unique, 0x284b00, 8) = cast((unique, 0x10001490, 8)) | (unique, 0x284b00, 8) | (unique, 0x10001490, 8) | inferred |
| 73 | 0x3e774c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e7750 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e7754 | if ((register, 0x108, 1)) goto (ram, 0x3e773c, 1) |  | (ram, 0x3e773c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e7758 | (unique, 0x10001498, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x10001498, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e7758 | (register, 0x40c0, 8) = cast((unique, 0x10001498, 8)) | (register, 0x40c0, 8) | (unique, 0x10001498, 8) | inferred |
| 78 | 0x3e775c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3e775c | if ((unique, 0x31500, 1)) goto (ram, 0x3e7890, 1) |  | (ram, 0x3e7890, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x3e7768 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x3e7768 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 82 | 0x3e7768 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3e776c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x3e776c | (register, 0x40c8, 8) = int_zext((unique, 0x1000026e, 4)) | (register, 0x40c8, 8) | (unique, 0x1000026e, 4) | inferred |
| 85 | 0x3e776c | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 86 | 0x3e7774 | (unique, 0x100014a0, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000f60, 8), (const, 0x1, 8)) | (unique, 0x100014a0, 8) | (register, 0x4048, 8), (unique, 0x10000f60, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3e7774 | (unique, 0x10000f60, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000f60, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 88 | 0x3e7774 | (unique, 0x23700, 8) = cast((unique, 0x100014a0, 8)) | (unique, 0x23700, 8) | (unique, 0x100014a0, 8) | inferred |
| 89 | 0x3e7778 | (unique, 0x10000546, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000546, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 90 | 0x3e7778 | (unique, 0x24100, 8) = ptradd((unique, 0x10000546, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000546, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x3e777c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000025a, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000025a, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3e777c | if ((unique, 0x30c00, 1)) goto (ram, 0x3e78c0, 1) |  | (ram, 0x3e78c0, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x3e777c | (unique, 0x1000025a, 4) = int_and((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x1000025a, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 94 | 0x3e7780 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000556, 8) | exact |
| 95 | 0x3e7780 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 96 | 0x3e7780 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 97 | 0x3e7780 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 98 | 0x3e7780 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 99 | 0x3e7780 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 100 | 0x3e7780 | (unique, 0x1000026e, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (unique, 0x1000026e, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 101 | 0x3e7780 | (unique, 0x10000556, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3e7780 | (unique, 0x1000055e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3e7780 | (unique, 0x48500, 8) = ptradd((unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3e7784 | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 105 | 0x3e7784 | (unique, 0x67600, 8) = int_zext((unique, 0x10000272, 4)) | (unique, 0x67600, 8) | (unique, 0x10000272, 4) | inferred |
| 106 | 0x3e7784 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 107 | 0x3e7784 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 108 | 0x3e7784 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 109 | 0x3e7784 | (unique, 0x10000272, 4) = int_right((unique, 0x1000026e, 4), (const, 0x1f, 8)) | (unique, 0x10000272, 4) | (unique, 0x1000026e, 4), (const, 0x1f, 8) | inferred |
| 110 | 0x3e778c | (unique, 0x22f00, 4) = (unique, 0x1000026e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000026e, 4), (const, 0x1, 4) | exact |
| 111 | 0x3e7790 | (unique, 0x100014b0, 8) = (unique, 0x100014a8, 8) + (register, 0x4048, 8) | (unique, 0x100014b0, 8) | (unique, 0x100014a8, 8), (register, 0x4048, 8) | exact |
| 112 | 0x3e7790 | (unique, 0x100014a8, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100014a8, 8) | (unique, 0x48400, 8) | inferred |
| 113 | 0x3e7790 | (unique, 0x24100, 8) = cast((unique, 0x100014b0, 8)) | (unique, 0x24100, 8) | (unique, 0x100014b0, 8) | inferred |
| 114 | 0x3e7798 | (unique, 0x100014c0, 8) = (unique, 0x100014b8, 8) + (unique, 0x1000056e, 8) | (unique, 0x100014c0, 8) | (unique, 0x100014b8, 8), (unique, 0x1000056e, 8) | exact |
| 115 | 0x3e7798 | (unique, 0x1000056e, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000056e, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 116 | 0x3e7798 | (unique, 0x100014b8, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100014b8, 8) | (unique, 0x48700, 8) | inferred |
| 117 | 0x3e7798 | (unique, 0x23700, 8) = cast((unique, 0x100014c0, 8)) | (unique, 0x23700, 8) | (unique, 0x100014c0, 8) | inferred |
| 118 | 0x3e779c | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 119 | 0x3e77a4 | branch((ram, 0x3e78dc, 1)) |  | (ram, 0x3e78dc, 1) | inferred |
| 120 | 0x3e77a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 121 | 0x3e77a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001288, 8) | exact |
| 122 | 0x3e77a8 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000057e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 123 | 0x3e77a8 | (unique, 0x10000596, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000596, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 124 | 0x3e77a8 | (unique, 0xc400, 8) = ptradd((unique, 0x1000057e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x1000057e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 125 | 0x3e77a8 | (unique, 0x10000f88, 8) = ptradd((unique, 0x10000596, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f88, 8) | (unique, 0x10000596, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 126 | 0x3e77a8 | (unique, 0x10000f90, 8) = ptrsub((unique, 0x10000f88, 8), (const, 0x0, 8)) | (unique, 0x10000f90, 8) | (unique, 0x10000f88, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3e77a8 | (unique, 0x10001288, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10001288, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3e77a8 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000f90, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000f90, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3e77ac | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 130 | 0x3e77ac | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 131 | 0x3e77ac | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 132 | 0x3e77ac | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 133 | 0x3e77ac | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3e77ac | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3e77ac | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3e77b0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 137 | 0x3e77b0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 138 | 0x3e77b4 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 139 | 0x3e77b4 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 140 | 0x3e77b4 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3e77b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 142 | 0x3e77b8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 143 | 0x3e77b8 | (unique, 0x100005ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005ce, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 144 | 0x3e77b8 | (unique, 0x100005e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005e6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 145 | 0x3e77b8 | (unique, 0x10000fa0, 8) = ptradd((unique, 0x100005ce, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fa0, 8) | (unique, 0x100005ce, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 146 | 0x3e77b8 | (unique, 0x10000fa8, 8) = ptrsub((unique, 0x10000fa0, 8), (const, 0x0, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x10000fa0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3e77b8 | (unique, 0x10000fb8, 8) = ptradd((unique, 0x100005e6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x100005e6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 148 | 0x3e77b8 | (unique, 0x10000fc0, 8) = ptrsub((unique, 0x10000fb8, 8), (const, 0x0, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x10000fb8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3e77b8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fa8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fa8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3e77b8 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000fc0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000fc0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 151 | 0x3e77bc | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 152 | 0x3e77bc | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 153 | 0x3e77c0 | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 154 | 0x3e77c0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 155 | 0x3e77c0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3e77c0 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3e77c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 158 | 0x3e77c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 159 | 0x3e77c4 | (unique, 0x1000060e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000060e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 160 | 0x3e77c4 | (unique, 0x10000626, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000626, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 161 | 0x3e77c4 | (unique, 0x10000fd0, 8) = ptradd((unique, 0x1000060e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fd0, 8) | (unique, 0x1000060e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 162 | 0x3e77c4 | (unique, 0x10000fd8, 8) = ptrsub((unique, 0x10000fd0, 8), (const, 0x0, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000fd0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3e77c4 | (unique, 0x10000fe8, 8) = ptradd((unique, 0x10000626, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fe8, 8) | (unique, 0x10000626, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 164 | 0x3e77c4 | (unique, 0x10000ff0, 8) = ptrsub((unique, 0x10000fe8, 8), (const, 0x0, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000fe8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3e77c4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fd8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fd8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 166 | 0x3e77c4 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000ff0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000ff0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 167 | 0x3e77c8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 168 | 0x3e77c8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 169 | 0x3e77c8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 170 | 0x3e77c8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 171 | 0x3e77c8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3e77c8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 173 | 0x3e77c8 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3e77c8 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3e77cc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 176 | 0x3e77cc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 177 | 0x3e77d0 | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 178 | 0x3e77d0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 179 | 0x3e77d0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3e77d0 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3e77d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 182 | 0x3e77d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 183 | 0x3e77d4 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000066e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 184 | 0x3e77d4 | (unique, 0x10000686, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000686, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 185 | 0x3e77d4 | (unique, 0x10001000, 8) = ptradd((unique, 0x1000066e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001000, 8) | (unique, 0x1000066e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 186 | 0x3e77d4 | (unique, 0x10001008, 8) = ptrsub((unique, 0x10001000, 8), (const, 0x0, 8)) | (unique, 0x10001008, 8) | (unique, 0x10001000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3e77d4 | (unique, 0x10001018, 8) = ptradd((unique, 0x10000686, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001018, 8) | (unique, 0x10000686, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 188 | 0x3e77d4 | (unique, 0x10001020, 8) = ptrsub((unique, 0x10001018, 8), (const, 0x0, 8)) | (unique, 0x10001020, 8) | (unique, 0x10001018, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3e77d4 | (unique, 0xc400, 8) = ptradd((unique, 0x10001008, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001008, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3e77d4 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10001020, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10001020, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3e77d8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 192 | 0x3e77d8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 193 | 0x3e77dc | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 194 | 0x3e77dc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 195 | 0x3e77dc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3e77dc | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3e77e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 198 | 0x3e77e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 199 | 0x3e77e0 | (unique, 0x100006ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006ae, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 200 | 0x3e77e0 | (unique, 0x100006c6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006c6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 201 | 0x3e77e0 | (unique, 0x10001030, 8) = ptradd((unique, 0x100006ae, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001030, 8) | (unique, 0x100006ae, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 202 | 0x3e77e0 | (unique, 0x10001038, 8) = ptrsub((unique, 0x10001030, 8), (const, 0x0, 8)) | (unique, 0x10001038, 8) | (unique, 0x10001030, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3e77e0 | (unique, 0x10001048, 8) = ptradd((unique, 0x100006c6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001048, 8) | (unique, 0x100006c6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 204 | 0x3e77e0 | (unique, 0x10001050, 8) = ptrsub((unique, 0x10001048, 8), (const, 0x0, 8)) | (unique, 0x10001050, 8) | (unique, 0x10001048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x3e77e0 | (unique, 0xc400, 8) = ptradd((unique, 0x10001038, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001038, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3e77e0 | (unique, 0x10000032, 8) = ptradd((unique, 0x10001050, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10001050, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 207 | 0x3e77e4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 208 | 0x3e77e4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 209 | 0x3e77e4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 210 | 0x3e77e4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 211 | 0x3e77e4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 212 | 0x3e77e4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3e77e4 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3e77e4 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3e77e8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 216 | 0x3e77e8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 217 | 0x3e77ec | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 218 | 0x3e77ec | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 219 | 0x3e77ec | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3e77ec | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 221 | 0x3e77f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 222 | 0x3e77f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 223 | 0x3e77f0 | (unique, 0x1000070e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000070e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 224 | 0x3e77f0 | (unique, 0x10000726, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000726, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 225 | 0x3e77f0 | (unique, 0x10001060, 8) = ptradd((unique, 0x1000070e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001060, 8) | (unique, 0x1000070e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 226 | 0x3e77f0 | (unique, 0x10001068, 8) = ptrsub((unique, 0x10001060, 8), (const, 0x0, 8)) | (unique, 0x10001068, 8) | (unique, 0x10001060, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3e77f0 | (unique, 0x10001078, 8) = ptradd((unique, 0x10000726, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001078, 8) | (unique, 0x10000726, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 228 | 0x3e77f0 | (unique, 0x10001080, 8) = ptrsub((unique, 0x10001078, 8), (const, 0x0, 8)) | (unique, 0x10001080, 8) | (unique, 0x10001078, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3e77f0 | (unique, 0xc400, 8) = ptradd((unique, 0x10001068, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001068, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 230 | 0x3e77f0 | (unique, 0x1000003a, 8) = ptradd((unique, 0x10001080, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10001080, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 231 | 0x3e77f4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 232 | 0x3e77f4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 233 | 0x3e77f8 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 234 | 0x3e77f8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 235 | 0x3e77f8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3e77f8 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3e77fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 238 | 0x3e77fc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 239 | 0x3e77fc | (unique, 0x1000074e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000074e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 240 | 0x3e77fc | (unique, 0x10000766, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000766, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 241 | 0x3e77fc | (unique, 0x10001090, 8) = ptradd((unique, 0x1000074e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001090, 8) | (unique, 0x1000074e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 242 | 0x3e77fc | (unique, 0x10001098, 8) = ptrsub((unique, 0x10001090, 8), (const, 0x0, 8)) | (unique, 0x10001098, 8) | (unique, 0x10001090, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3e77fc | (unique, 0x100010a8, 8) = ptradd((unique, 0x10000766, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010a8, 8) | (unique, 0x10000766, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 244 | 0x3e77fc | (unique, 0x100010b0, 8) = ptrsub((unique, 0x100010a8, 8), (const, 0x0, 8)) | (unique, 0x100010b0, 8) | (unique, 0x100010a8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3e77fc | (unique, 0xc400, 8) = ptradd((unique, 0x10001098, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001098, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3e77fc | (unique, 0x10000042, 8) = ptradd((unique, 0x100010b0, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x100010b0, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 247 | 0x3e7800 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 248 | 0x3e7800 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 249 | 0x3e7800 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 250 | 0x3e7800 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 251 | 0x3e7800 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3e7800 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 253 | 0x3e7800 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3e7800 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3e7804 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 256 | 0x3e7804 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 257 | 0x3e7808 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 258 | 0x3e7808 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 259 | 0x3e7808 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3e7808 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3e780c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 262 | 0x3e780c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 263 | 0x3e780c | (unique, 0x100007ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007ae, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 264 | 0x3e780c | (unique, 0x100007c6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007c6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 265 | 0x3e780c | (unique, 0x100010c0, 8) = ptradd((unique, 0x100007ae, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010c0, 8) | (unique, 0x100007ae, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 266 | 0x3e780c | (unique, 0x100010c8, 8) = ptrsub((unique, 0x100010c0, 8), (const, 0x0, 8)) | (unique, 0x100010c8, 8) | (unique, 0x100010c0, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3e780c | (unique, 0x100010d8, 8) = ptradd((unique, 0x100007c6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010d8, 8) | (unique, 0x100007c6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 268 | 0x3e780c | (unique, 0x100010e0, 8) = ptrsub((unique, 0x100010d8, 8), (const, 0x0, 8)) | (unique, 0x100010e0, 8) | (unique, 0x100010d8, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3e780c | (unique, 0xc400, 8) = ptradd((unique, 0x100010c8, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010c8, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3e780c | (unique, 0x1000004a, 8) = ptradd((unique, 0x100010e0, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100010e0, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3e7810 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 272 | 0x3e7810 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 273 | 0x3e7814 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 274 | 0x3e7814 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 275 | 0x3e7814 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3e7814 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3e7818 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 278 | 0x3e7818 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 279 | 0x3e7818 | (unique, 0x100007ee, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007ee, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 280 | 0x3e7818 | (unique, 0x10000806, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000806, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 281 | 0x3e7818 | (unique, 0x100010f0, 8) = ptradd((unique, 0x100007ee, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010f0, 8) | (unique, 0x100007ee, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 282 | 0x3e7818 | (unique, 0x100010f8, 8) = ptrsub((unique, 0x100010f0, 8), (const, 0x0, 8)) | (unique, 0x100010f8, 8) | (unique, 0x100010f0, 8), (const, 0x0, 8) | inferred |
| 283 | 0x3e7818 | (unique, 0x10001108, 8) = ptradd((unique, 0x10000806, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001108, 8) | (unique, 0x10000806, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 284 | 0x3e7818 | (unique, 0x10001110, 8) = ptrsub((unique, 0x10001108, 8), (const, 0x0, 8)) | (unique, 0x10001110, 8) | (unique, 0x10001108, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3e7818 | (unique, 0xc400, 8) = ptradd((unique, 0x100010f8, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010f8, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3e7818 | (unique, 0x10000052, 8) = ptradd((unique, 0x10001110, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10001110, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3e781c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 288 | 0x3e781c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 289 | 0x3e781c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 290 | 0x3e781c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 291 | 0x3e781c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3e781c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 293 | 0x3e781c | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3e781c | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 295 | 0x3e7820 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 296 | 0x3e7820 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 297 | 0x3e7824 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 298 | 0x3e7824 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 299 | 0x3e7824 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3e7824 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3e7828 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 302 | 0x3e7828 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 303 | 0x3e7828 | (unique, 0x1000084e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000084e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 304 | 0x3e7828 | (unique, 0x10000866, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000866, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 305 | 0x3e7828 | (unique, 0x10001120, 8) = ptradd((unique, 0x1000084e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001120, 8) | (unique, 0x1000084e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 306 | 0x3e7828 | (unique, 0x10001128, 8) = ptrsub((unique, 0x10001120, 8), (const, 0x0, 8)) | (unique, 0x10001128, 8) | (unique, 0x10001120, 8), (const, 0x0, 8) | inferred |
| 307 | 0x3e7828 | (unique, 0x10001138, 8) = ptradd((unique, 0x10000866, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001138, 8) | (unique, 0x10000866, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 308 | 0x3e7828 | (unique, 0x10001140, 8) = ptrsub((unique, 0x10001138, 8), (const, 0x0, 8)) | (unique, 0x10001140, 8) | (unique, 0x10001138, 8), (const, 0x0, 8) | inferred |
| 309 | 0x3e7828 | (unique, 0xc400, 8) = ptradd((unique, 0x10001128, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001128, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 310 | 0x3e7828 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10001140, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10001140, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 311 | 0x3e782c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 312 | 0x3e782c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 313 | 0x3e7830 | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 314 | 0x3e7830 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 315 | 0x3e7830 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3e7830 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3e7834 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 318 | 0x3e7834 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 319 | 0x3e7834 | (unique, 0x1000088e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000088e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 320 | 0x3e7834 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008a6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 321 | 0x3e7834 | (unique, 0x10001150, 8) = ptradd((unique, 0x1000088e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001150, 8) | (unique, 0x1000088e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 322 | 0x3e7834 | (unique, 0x10001158, 8) = ptrsub((unique, 0x10001150, 8), (const, 0x0, 8)) | (unique, 0x10001158, 8) | (unique, 0x10001150, 8), (const, 0x0, 8) | inferred |
| 323 | 0x3e7834 | (unique, 0x10001168, 8) = ptradd((unique, 0x100008a6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001168, 8) | (unique, 0x100008a6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 324 | 0x3e7834 | (unique, 0x10001170, 8) = ptrsub((unique, 0x10001168, 8), (const, 0x0, 8)) | (unique, 0x10001170, 8) | (unique, 0x10001168, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3e7834 | (unique, 0xc400, 8) = ptradd((unique, 0x10001158, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001158, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 326 | 0x3e7834 | (unique, 0x10000062, 8) = ptradd((unique, 0x10001170, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10001170, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 327 | 0x3e7838 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 328 | 0x3e7838 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 329 | 0x3e7838 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 330 | 0x3e7838 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 331 | 0x3e7838 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 332 | 0x3e7838 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 333 | 0x3e7838 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3e7838 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3e783c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 336 | 0x3e783c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 337 | 0x3e7840 | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 338 | 0x3e7840 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 339 | 0x3e7840 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3e7840 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3e7844 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 342 | 0x3e7844 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 343 | 0x3e7844 | (unique, 0x100008ee, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008ee, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 344 | 0x3e7844 | (unique, 0x10000906, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000906, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 345 | 0x3e7844 | (unique, 0x10001180, 8) = ptradd((unique, 0x100008ee, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001180, 8) | (unique, 0x100008ee, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 346 | 0x3e7844 | (unique, 0x10001188, 8) = ptrsub((unique, 0x10001180, 8), (const, 0x0, 8)) | (unique, 0x10001188, 8) | (unique, 0x10001180, 8), (const, 0x0, 8) | inferred |
| 347 | 0x3e7844 | (unique, 0x10001198, 8) = ptradd((unique, 0x10000906, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001198, 8) | (unique, 0x10000906, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 348 | 0x3e7844 | (unique, 0x100011a0, 8) = ptrsub((unique, 0x10001198, 8), (const, 0x0, 8)) | (unique, 0x100011a0, 8) | (unique, 0x10001198, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3e7844 | (unique, 0xc400, 8) = ptradd((unique, 0x10001188, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001188, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 350 | 0x3e7844 | (unique, 0x1000006a, 8) = ptradd((unique, 0x100011a0, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x100011a0, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 351 | 0x3e7848 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 352 | 0x3e7848 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 353 | 0x3e784c | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 354 | 0x3e784c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 355 | 0x3e784c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 356 | 0x3e784c | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 357 | 0x3e7850 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 358 | 0x3e7850 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 359 | 0x3e7850 | (unique, 0x1000092e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000092e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 360 | 0x3e7850 | (unique, 0x10000946, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000946, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 361 | 0x3e7850 | (unique, 0x100011b0, 8) = ptradd((unique, 0x1000092e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011b0, 8) | (unique, 0x1000092e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 362 | 0x3e7850 | (unique, 0x100011b8, 8) = ptrsub((unique, 0x100011b0, 8), (const, 0x0, 8)) | (unique, 0x100011b8, 8) | (unique, 0x100011b0, 8), (const, 0x0, 8) | inferred |
| 363 | 0x3e7850 | (unique, 0x100011c8, 8) = ptradd((unique, 0x10000946, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011c8, 8) | (unique, 0x10000946, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 364 | 0x3e7850 | (unique, 0x100011d0, 8) = ptrsub((unique, 0x100011c8, 8), (const, 0x0, 8)) | (unique, 0x100011d0, 8) | (unique, 0x100011c8, 8), (const, 0x0, 8) | inferred |
| 365 | 0x3e7850 | (unique, 0xc400, 8) = ptradd((unique, 0x100011b8, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011b8, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3e7850 | (unique, 0x10000072, 8) = ptradd((unique, 0x100011d0, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x100011d0, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 367 | 0x3e7854 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 368 | 0x3e7854 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 369 | 0x3e7854 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 370 | 0x3e7854 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 371 | 0x3e7854 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3e7854 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 373 | 0x3e7854 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 374 | 0x3e7854 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 375 | 0x3e7858 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 376 | 0x3e7858 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 377 | 0x3e785c | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 378 | 0x3e785c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 379 | 0x3e785c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3e785c | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 381 | 0x3e7860 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 382 | 0x3e7860 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 383 | 0x3e7860 | (unique, 0x1000098e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000098e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 384 | 0x3e7860 | (unique, 0x100009a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009a6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 385 | 0x3e7860 | (unique, 0x100011e0, 8) = ptradd((unique, 0x1000098e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011e0, 8) | (unique, 0x1000098e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 386 | 0x3e7860 | (unique, 0x100011e8, 8) = ptrsub((unique, 0x100011e0, 8), (const, 0x0, 8)) | (unique, 0x100011e8, 8) | (unique, 0x100011e0, 8), (const, 0x0, 8) | inferred |
| 387 | 0x3e7860 | (unique, 0x100011f8, 8) = ptradd((unique, 0x100009a6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011f8, 8) | (unique, 0x100009a6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 388 | 0x3e7860 | (unique, 0x10001200, 8) = ptrsub((unique, 0x100011f8, 8), (const, 0x0, 8)) | (unique, 0x10001200, 8) | (unique, 0x100011f8, 8), (const, 0x0, 8) | inferred |
| 389 | 0x3e7860 | (unique, 0xc400, 8) = ptradd((unique, 0x100011e8, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011e8, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 390 | 0x3e7860 | (unique, 0x1000007a, 8) = ptradd((unique, 0x10001200, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10001200, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 391 | 0x3e7864 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 392 | 0x3e7864 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 393 | 0x3e7868 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 394 | 0x3e7868 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 395 | 0x3e7868 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3e7868 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3e786c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 398 | 0x3e786c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 399 | 0x3e786c | (unique, 0x100009ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009ce, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 400 | 0x3e786c | (unique, 0x100009e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009e6, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 401 | 0x3e786c | (unique, 0x10001210, 8) = ptradd((unique, 0x100009ce, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001210, 8) | (unique, 0x100009ce, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 402 | 0x3e786c | (unique, 0x10001218, 8) = ptrsub((unique, 0x10001210, 8), (const, 0x0, 8)) | (unique, 0x10001218, 8) | (unique, 0x10001210, 8), (const, 0x0, 8) | inferred |
| 403 | 0x3e786c | (unique, 0x10001228, 8) = ptradd((unique, 0x100009e6, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001228, 8) | (unique, 0x100009e6, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 404 | 0x3e786c | (unique, 0x10001230, 8) = ptrsub((unique, 0x10001228, 8), (const, 0x0, 8)) | (unique, 0x10001230, 8) | (unique, 0x10001228, 8), (const, 0x0, 8) | inferred |
| 405 | 0x3e786c | (unique, 0xc400, 8) = ptradd((unique, 0x10001218, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001218, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 406 | 0x3e786c | (unique, 0x10000082, 8) = ptradd((unique, 0x10001230, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x10001230, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 407 | 0x3e7870 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 408 | 0x3e7870 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 409 | 0x3e7870 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 410 | 0x3e7870 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 411 | 0x3e7870 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 412 | 0x3e7870 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 413 | 0x3e7870 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 414 | 0x3e7870 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 415 | 0x3e7874 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 416 | 0x3e7874 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 417 | 0x3e7878 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 418 | 0x3e7878 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 419 | 0x3e7878 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3e7878 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 421 | 0x3e787c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 422 | 0x3e787c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 423 | 0x3e787c | (unique, 0x10000a2e, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a2e, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 424 | 0x3e787c | (unique, 0x10000a46, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a46, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 425 | 0x3e787c | (unique, 0x10001240, 8) = ptradd((unique, 0x10000a2e, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001240, 8) | (unique, 0x10000a2e, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 426 | 0x3e787c | (unique, 0x10001248, 8) = ptrsub((unique, 0x10001240, 8), (const, 0x0, 8)) | (unique, 0x10001248, 8) | (unique, 0x10001240, 8), (const, 0x0, 8) | inferred |
| 427 | 0x3e787c | (unique, 0x10001258, 8) = ptradd((unique, 0x10000a46, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001258, 8) | (unique, 0x10000a46, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 428 | 0x3e787c | (unique, 0x10001260, 8) = ptrsub((unique, 0x10001258, 8), (const, 0x0, 8)) | (unique, 0x10001260, 8) | (unique, 0x10001258, 8), (const, 0x0, 8) | inferred |
| 429 | 0x3e787c | (unique, 0xc400, 8) = ptradd((unique, 0x10001248, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001248, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 430 | 0x3e787c | (unique, 0x1000008a, 8) = ptradd((unique, 0x10001260, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10001260, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 431 | 0x3e7880 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 432 | 0x3e7880 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 433 | 0x3e7884 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 434 | 0x3e7884 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 435 | 0x3e7884 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 436 | 0x3e7884 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 437 | 0x3e788c | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 438 | 0x3e788c | if ((unique, 0x31300, 1)) goto (ram, 0x3e7760, 1) |  | (ram, 0x3e7760, 1), (unique, 0x31300, 1) | inferred |
| 439 | 0x3e7894 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 440 | 0x3e7894 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 441 | 0x3e7898 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 442 | 0x3e789c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 443 | 0x3e78a0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 444 | 0x3e78a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 445 | 0x3e78a8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 446 | 0x3e78a8 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 447 | 0x3e78b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 448 | 0x3e78b8 | *((unique, 0xe300, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8) | exact |
| 449 | 0x3e78b8 | (unique, 0x10000a86, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x10000a86, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 450 | 0x3e78b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a86, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a86, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 451 | 0x3e78bc | (unique, 0x30a00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 452 | 0x3e78bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x3e78bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3e7780, 1) |  | (ram, 0x3e7780, 1), (unique, 0x30c00, 1) | inferred |
| 454 | 0x3e78c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000a96, 8) | exact |
| 455 | 0x3e78c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 456 | 0x3e78c0 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 457 | 0x3e78c0 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 458 | 0x3e78c0 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 459 | 0x3e78c0 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 460 | 0x3e78c0 | (register, 0x40c8, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (register, 0x40c8, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 461 | 0x3e78c0 | (unique, 0x10000a96, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000a96, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3e78c0 | (unique, 0x10000a9e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000a9e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 463 | 0x3e78c0 | (unique, 0x48500, 8) = ptradd((unique, 0x10000a9e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000a9e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 464 | 0x3e78c4 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 465 | 0x3e78c8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 466 | 0x3e78d0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 467 | 0x3e78d0 | (unique, 0x22800, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 468 | 0x3e78d4 | (unique, 0xb700, 8) = int_sext((unique, 0x100014c8, 4)) | (unique, 0xb700, 8) | (unique, 0x100014c8, 4) | inferred |
| 469 | 0x3e78d4 | (unique, 0x22800, 8) = ptradd((unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 470 | 0x3e78d4 | (unique, 0x100014c8, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100014c8, 4) | (register, 0x40c8, 4) | inferred |
| 471 | 0x3e78d8 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 472 | 0x3e78dc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 473 | 0x3e78dc | (register, 0x40d0, 8) = phi((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x40d0, 8) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 474 | 0x3e78dc | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (register, 0x40c8, 4) | inferred |
| 475 | 0x3e78dc | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 476 | 0x3e78e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x3e78e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 478 | 0x3e78e4 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x91d0, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x91d0, 8) | inferred |
| 479 | 0x3e78ec | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 480 | 0x3e78f4 | (register, 0x4048, 8) = int_sext((unique, 0x100014cc, 4)) | (register, 0x4048, 8) | (unique, 0x100014cc, 4) | inferred |
| 481 | 0x3e78f4 | (unique, 0x100014cc, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100014cc, 4) | (register, 0x40c8, 4) | inferred |
| 482 | 0x3e7900 | (register, 0x4070, 8) = (unique, 0x100001b2, 8) + (const, 0x1f0, 8) | (register, 0x4070, 8) | (unique, 0x100001b2, 8), (const, 0x1f0, 8) | exact |
| 483 | 0x3e7900 | (unique, 0x100001b2, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001b2, 8) | (register, 0x4048, 8) | inferred |
| 484 | 0x3e7904 | (register, 0x4068, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4068, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 485 | 0x3e7908 | (unique, 0xb700, 8) = int_sext((unique, 0x100014d0, 4)) | (unique, 0xb700, 8) | (unique, 0x100014d0, 4) | inferred |
| 486 | 0x3e7908 | (unique, 0x100014d0, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100014d0, 4) | (register, 0x40c8, 4) | inferred |
| 487 | 0x3e790c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8) | inferred |
| 488 | 0x3e7910 | (register, 0x4060, 4) = copy((const, 0x10, 4)) | (register, 0x4060, 4) | (const, 0x10, 4) | inferred |
| 489 | 0x3e7914 | (unique, 0x10000ae6, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000ae6, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 490 | 0x3e7914 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000ae6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (unique, 0x10000ae6, 8), (const, 0x8, 8) | inferred |
| 491 | 0x3e7918 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x40d8, 4) | exact |
| 492 | 0x3e7918 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 493 | 0x3e791c | (register, 0x4080, 4) = copy((const, 0xffff0000, 4)) | (register, 0x4080, 4) | (const, 0xffff0000, 4) | inferred |
| 494 | 0x3e7920 | (unique, 0x10001408, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10001408, 8) | (register, 0x40d0, 8) | inferred |
| 495 | 0x3e7920 | (unique, 0x10001458, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10001458, 8) | (register, 0x40c0, 8) | inferred |
| 496 | 0x3e7924 | (unique, 0x7ac00, 4) = (register, 0x4048, 4) - (const, 0x8000, 4) | (unique, 0x7ac00, 4) | (register, 0x4048, 4), (const, 0x8000, 4) | exact |
| 497 | 0x3e7924 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 498 | 0x3e7924 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 499 | 0x3e7924 | (register, 0x4088, 8) = phi((unique, 0x10001408, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x10001408, 8), (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x3e76b0\n0x3e76fc"]
    BB1["Block 1\n0x3e7700\n0x3e7714"]
    BB2["Block 2\n0x3e7718\n0x3e7728"]
    BB3["Block 3\n0x3e772c\n0x3e7738"]
    BB4["Block 4\n0x3e773c\n0x3e7754"]
    BB5["Block 5\n0x3e7758\n0x3e775c"]
    BB6["Block 6\n0x3e77a8\n0x3e788c"]
    BB7["Block 7\n0x3e7890\n0x3e78bc"]
    BB8["Block 8\n0x3e7760\n0x3e777c"]
    BB9["Block 9\n0x3e7780\n0x3e77a4"]
    BB10["Block 10\n0x3e78c0\n0x3e78d8"]
    BB11["Block 11\n0x3e78dc\n0x3e7920"]
    BB12["Block 12\n0x3e7924\n0x3e7928"]
    BB13["Block 13\n0x3e792c\n0x3e793c"]
    BB14["Block 14\n0x3e793c\n0x3e793c"]
    BB15["Block 15\n0x3e793c\n0x3e79e0"]
    BB16["Block 16\n0x3e79e4\n0x3e79f0"]
    BB17["Block 17\n0x3e79f4\n0x3e79f8"]
    BB18["Block 18\n0x3e79fc\n0x3e7a08"]
    BB19["Block 19\n0x3e7a0c\n0x3e7a0c"]
    BB20["Block 20\n0x3e7a10\n0x3e7a10"]
    BB21["Block 21\n0x3e7a14\n0x3e7a20"]
    BB22["Block 22\n0x3e7a24\n0x3e7a2c"]
    BB23["Block 23\n0x3e7a30\n0x3e7a40"]
    BB24["Block 24\n0x3e7a44\n0x3e7a50"]
    BB25["Block 25\n0x3e7a54\n0x3e7aa8"]
    BB26["Block 26\n0x3e7aa8\n0x3e7aa8"]
    BB27["Block 27\n0x3e7aa8\n0x3e7aec"]
    BB28["Block 28\n0x3e7af0\n0x3e7afc"]
    BB29["Block 29\n0x3e7b00\n0x3e7b08"]
    BB30["Block 30\n0x3e7b0c\n0x3e7b18"]
    BB31["Block 31\n0x3e7b1c\n0x3e7b1c"]
    BB32["Block 32\n0x3e7b28\n0x3e7b28"]
    BB33["Block 33\n0x3e7b2c\n0x3e7b38"]
    BB34["Block 34\n0x3e7b3c\n0x3e7b40"]
    BB35["Block 35\n0x3e7b44\n0x3e7b50"]
    BB36["Block 36\n0x3e7b54\n0x3e7b64"]
    BB37["Block 37\n0x3e7b68\n0x3e7bec"]
    BB38["Block 38\n0x3e7bec\n0x3e7bec"]
    BB39["Block 39\n0x3e7bec\n0x3e7c20"]
    BB40["Block 40\n0x3e7c24\n0x3e7c30"]
    BB41["Block 41\n0x3e7c34\n0x3e7c38"]
    BB42["Block 42\n0x3e7c3c\n0x3e7c48"]
    BB43["Block 43\n0x3e7c4c\n0x3e7c4c"]
    BB44["Block 44\n0x3e7c50\n0x3e7c50"]
    BB45["Block 45\n0x3e7c54\n0x3e7c60"]
    BB46["Block 46\n0x3e7c64\n0x3e7c68"]
    BB47["Block 47\n0x3e7c6c\n0x3e7c7c"]
    BB48["Block 48\n0x3e7c80\n0x3e7c90"]
    BB49["Block 49\n0x3e7c94\n0x3e7ca0"]
    BB50["Block 50\n0x3e7ca0\n0x3e7ca0"]
    BB51["Block 51\n0x3e7ca0\n0x3e7cac"]
    BB52["Block 52\n0x3e7cb0\n0x3e7ccc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB12
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB36
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e76b0 | 0x3e76fc | 0 | 2 |
| 1 | 0x3e7700 | 0x3e7714 | 1 | 2 |
| 2 | 0x3e7718 | 0x3e7728 | 1 | 2 |
| 3 | 0x3e772c | 0x3e7738 | 1 | 1 |
| 4 | 0x3e773c | 0x3e7754 | 2 | 2 |
| 5 | 0x3e7758 | 0x3e775c | 2 | 2 |
| 6 | 0x3e77a8 | 0x3e788c | 2 | 2 |
| 7 | 0x3e7890 | 0x3e78bc | 2 | 2 |
| 8 | 0x3e7760 | 0x3e777c | 2 | 2 |
| 9 | 0x3e7780 | 0x3e77a4 | 2 | 1 |
| 10 | 0x3e78c0 | 0x3e78d8 | 2 | 1 |
| 11 | 0x3e78dc | 0x3e7920 | 2 | 1 |
| 12 | 0x3e7924 | 0x3e7928 | 2 | 2 |
| 13 | 0x3e792c | 0x3e793c | 1 | 2 |
| 14 | 0x3e793c | 0x3e793c | 1 | 1 |
| 15 | 0x3e793c | 0x3e79e0 | 2 | 2 |
| 16 | 0x3e79e4 | 0x3e79f0 | 1 | 2 |
| 17 | 0x3e79f4 | 0x3e79f8 | 1 | 1 |
| 18 | 0x3e79fc | 0x3e7a08 | 2 | 2 |
| 19 | 0x3e7a0c | 0x3e7a0c | 1 | 2 |
| 20 | 0x3e7a10 | 0x3e7a10 | 3 | 1 |
| 21 | 0x3e7a14 | 0x3e7a20 | 2 | 2 |
| 22 | 0x3e7a24 | 0x3e7a2c | 2 | 1 |
| 23 | 0x3e7a30 | 0x3e7a40 | 2 | 2 |
| 24 | 0x3e7a44 | 0x3e7a50 | 1 | 2 |
| 25 | 0x3e7a54 | 0x3e7aa8 | 1 | 2 |
| 26 | 0x3e7aa8 | 0x3e7aa8 | 1 | 1 |
| 27 | 0x3e7aa8 | 0x3e7aec | 2 | 2 |
| 28 | 0x3e7af0 | 0x3e7afc | 1 | 2 |
| 29 | 0x3e7b00 | 0x3e7b08 | 1 | 1 |
| 30 | 0x3e7b0c | 0x3e7b18 | 2 | 2 |
| 31 | 0x3e7b1c | 0x3e7b1c | 1 | 2 |
| 32 | 0x3e7b28 | 0x3e7b28 | 3 | 1 |
| 33 | 0x3e7b2c | 0x3e7b38 | 2 | 2 |
| 34 | 0x3e7b3c | 0x3e7b40 | 2 | 1 |
| 35 | 0x3e7b44 | 0x3e7b50 | 2 | 1 |
| 36 | 0x3e7b54 | 0x3e7b64 | 2 | 2 |
| 37 | 0x3e7b68 | 0x3e7bec | 1 | 2 |
| 38 | 0x3e7bec | 0x3e7bec | 1 | 1 |
| 39 | 0x3e7bec | 0x3e7c20 | 2 | 2 |
| 40 | 0x3e7c24 | 0x3e7c30 | 1 | 2 |
| 41 | 0x3e7c34 | 0x3e7c38 | 1 | 1 |
| 42 | 0x3e7c3c | 0x3e7c48 | 2 | 2 |
| 43 | 0x3e7c4c | 0x3e7c4c | 1 | 2 |
| 44 | 0x3e7c50 | 0x3e7c50 | 3 | 1 |
| 45 | 0x3e7c54 | 0x3e7c60 | 2 | 2 |
| 46 | 0x3e7c64 | 0x3e7c68 | 2 | 1 |
| 47 | 0x3e7c6c | 0x3e7c7c | 2 | 2 |
| 48 | 0x3e7c80 | 0x3e7c90 | 1 | 2 |
| 49 | 0x3e7c94 | 0x3e7ca0 | 1 | 2 |
| 50 | 0x3e7ca0 | 0x3e7ca0 | 1 | 1 |
| 51 | 0x3e7ca0 | 0x3e7cac | 2 | 1 |
| 52 | 0x3e7cb0 | 0x3e7ccc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x3e76b0\n0x3e76ff"]
    BB1["Block 1\n0x3e7700\n0x3e7717"]
    BB2["Block 2\n0x3e7718\n0x3e772b"]
    BB3["Block 3\n0x3e772c\n0x3e773b"]
    BB4["Block 4\n0x3e773c\n0x3e7757"]
    BB5["Block 5\n0x3e7758\n0x3e775f"]
    BB6["Block 6\n0x3e7760\n0x3e777f"]
    BB7["Block 7\n0x3e7780\n0x3e77a7"]
    BB8["Block 8\n0x3e77a8\n0x3e788f"]
    BB9["Block 9\n0x3e7890\n0x3e78bf"]
    BB10["Block 10\n0x3e78c0\n0x3e78db"]
    BB11["Block 11\n0x3e78dc\n0x3e7923"]
    BB12["Block 12\n0x3e7924\n0x3e792b"]
    BB13["Block 13\n0x3e792c\n0x3e79e3"]
    BB14["Block 14\n0x3e79e4\n0x3e79f3"]
    BB15["Block 15\n0x3e79f4\n0x3e79fb"]
    BB16["Block 16\n0x3e79fc\n0x3e7a0b"]
    BB17["Block 17\n0x3e7a0c\n0x3e7a0f"]
    BB18["Block 18\n0x3e7a10\n0x3e7a13"]
    BB19["Block 19\n0x3e7a14\n0x3e7a23"]
    BB20["Block 20\n0x3e7a24\n0x3e7a2f"]
    BB21["Block 21\n0x3e7a30\n0x3e7a43"]
    BB22["Block 22\n0x3e7a44\n0x3e7a53"]
    BB23["Block 23\n0x3e7a54\n0x3e7aef"]
    BB24["Block 24\n0x3e7af0\n0x3e7aff"]
    BB25["Block 25\n0x3e7b00\n0x3e7b0b"]
    BB26["Block 26\n0x3e7b0c\n0x3e7b1b"]
    BB27["Block 27\n0x3e7b1c\n0x3e7b1f"]
    BB28["Block 28\n0x3e7b20\n0x3e7b23"]
    BB29["Block 29\n0x3e7b24\n0x3e7b27"]
    BB30["Block 30\n0x3e7b28\n0x3e7b2b"]
    BB31["Block 31\n0x3e7b2c\n0x3e7b3b"]
    BB32["Block 32\n0x3e7b3c\n0x3e7b43"]
    BB33["Block 33\n0x3e7b44\n0x3e7b53"]
    BB34["Block 34\n0x3e7b54\n0x3e7b67"]
    BB35["Block 35\n0x3e7b68\n0x3e7c23"]
    BB36["Block 36\n0x3e7c24\n0x3e7c33"]
    BB37["Block 37\n0x3e7c34\n0x3e7c3b"]
    BB38["Block 38\n0x3e7c3c\n0x3e7c4b"]
    BB39["Block 39\n0x3e7c4c\n0x3e7c4f"]
    BB40["Block 40\n0x3e7c50\n0x3e7c53"]
    BB41["Block 41\n0x3e7c54\n0x3e7c63"]
    BB42["Block 42\n0x3e7c64\n0x3e7c6b"]
    BB43["Block 43\n0x3e7c6c\n0x3e7c7f"]
    BB44["Block 44\n0x3e7c80\n0x3e7c93"]
    BB45["Block 45\n0x3e7c94\n0x3e7caf"]
    BB46["Block 46\n0x3e7cb0\n0x3e7ccf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB34
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e76b0 | 0x3e76ff | 20 |
| 1 | 0x3e7700 | 0x3e7717 | 6 |
| 2 | 0x3e7718 | 0x3e772b | 5 |
| 3 | 0x3e772c | 0x3e773b | 4 |
| 4 | 0x3e773c | 0x3e7757 | 7 |
| 5 | 0x3e7758 | 0x3e775f | 2 |
| 6 | 0x3e7760 | 0x3e777f | 8 |
| 7 | 0x3e7780 | 0x3e77a7 | 10 |
| 8 | 0x3e77a8 | 0x3e788f | 58 |
| 9 | 0x3e7890 | 0x3e78bf | 12 |
| 10 | 0x3e78c0 | 0x3e78db | 7 |
| 11 | 0x3e78dc | 0x3e7923 | 18 |
| 12 | 0x3e7924 | 0x3e792b | 2 |
| 13 | 0x3e792c | 0x3e79e3 | 46 |
| 14 | 0x3e79e4 | 0x3e79f3 | 4 |
| 15 | 0x3e79f4 | 0x3e79fb | 2 |
| 16 | 0x3e79fc | 0x3e7a0b | 4 |
| 17 | 0x3e7a0c | 0x3e7a0f | 1 |
| 18 | 0x3e7a10 | 0x3e7a13 | 1 |
| 19 | 0x3e7a14 | 0x3e7a23 | 4 |
| 20 | 0x3e7a24 | 0x3e7a2f | 3 |
| 21 | 0x3e7a30 | 0x3e7a43 | 5 |
| 22 | 0x3e7a44 | 0x3e7a53 | 4 |
| 23 | 0x3e7a54 | 0x3e7aef | 39 |
| 24 | 0x3e7af0 | 0x3e7aff | 4 |
| 25 | 0x3e7b00 | 0x3e7b0b | 3 |
| 26 | 0x3e7b0c | 0x3e7b1b | 4 |
| 27 | 0x3e7b1c | 0x3e7b1f | 1 |
| 28 | 0x3e7b20 | 0x3e7b23 | 1 |
| 29 | 0x3e7b24 | 0x3e7b27 | 1 |
| 30 | 0x3e7b28 | 0x3e7b2b | 1 |
| 31 | 0x3e7b2c | 0x3e7b3b | 4 |
| 32 | 0x3e7b3c | 0x3e7b43 | 2 |
| 33 | 0x3e7b44 | 0x3e7b53 | 4 |
| 34 | 0x3e7b54 | 0x3e7b67 | 5 |
| 35 | 0x3e7b68 | 0x3e7c23 | 47 |
| 36 | 0x3e7c24 | 0x3e7c33 | 4 |
| 37 | 0x3e7c34 | 0x3e7c3b | 2 |
| 38 | 0x3e7c3c | 0x3e7c4b | 4 |
| 39 | 0x3e7c4c | 0x3e7c4f | 1 |
| 40 | 0x3e7c50 | 0x3e7c53 | 1 |
| 41 | 0x3e7c54 | 0x3e7c63 | 4 |
| 42 | 0x3e7c64 | 0x3e7c6b | 2 |
| 43 | 0x3e7c6c | 0x3e7c7f | 5 |
| 44 | 0x3e7c80 | 0x3e7c93 | 5 |
| 45 | 0x3e7c94 | 0x3e7caf | 7 |
| 46 | 0x3e7cb0 | 0x3e7ccf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 1 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 15 | 20 |
| 20 | 21 |
| 15 | 22 |
| 23 | 24 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 27 | 32 |
| 32 | 33 |
| 27 | 34 |
| 36 | 37 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 39 | 44 |
| 44 | 45 |
| 39 | 46 |
| 47 | 48 |
| 48 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | channel | int |
| parameter | fr | mpg123_handle * |
| parameter | final | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284b00, 8) |
| call_arg | callee: (ram, 0x3cdd94, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xc400, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_real["INT123_synth_ntom_real"]
    INT123_synth_ntom_real_m2s_caller["INT123_synth_ntom_real_m2s"]
    INT123_synth_ntom_real_m2s_caller --> INT123_synth_ntom_real
    INT123_synth_ntom_real_mono_caller["INT123_synth_ntom_real_mono"]
    INT123_synth_ntom_real_mono_caller --> INT123_synth_ntom_real
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom_real -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom_real -->|"call"| INT123_dct64_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_synth_ntom_real_m2s` | `—` | `0x3e7cd0` |
| `INT123_synth_ntom_real_mono` | `—` | `0x3e760c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e779c` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e78d8` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950ee0` | — | — | DATA | No | Yes |
| `0x86bf30` | — | — | INDIRECTION | No | Yes |
| `0x89c7f8` | — | — | DATA | No | Yes |
| `0x3e7654` | INT123_synth_ntom_real_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e7d04` | INT123_synth_ntom_real_m2s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | INT123_synth_ntom_real | — | WRITE | Yes | Yes |
