# Function: `INT123_synth_ntom_s32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9230` |
| **Signature** | `int INT123_synth_ntom_s32(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 396 |
| **Body Range** | `0x3e9230` .. `0x3e985f` |

## Function Metadata

**Comment:**

synth_ntom.h:66
DWARF DIE: 1ec9dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9230
 * Signature: int INT123_synth_ntom_s32(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong * | ulong
 * TYPE: int | int
 * TYPE: size_t * | size_t
 * TYPE: double *[2] * | double *[2
 * TYPE: uint | uint
 * TYPE: double * | double
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: uchar * | uchar
 */

/* synth_ntom.h:66
   DWARF DIE: 1ec9dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_s32(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  size_t *psVar1;
  ulong *puVar2;
  uint uVar3;
  double *(*papdVar4) [2];
  int iVar5;
  int iVar6;
  uint uVar7;
  uchar *puVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  double *pdVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  double *pdVar16;
  uint uVar17;
  double *pdVar18;
  double *pdVar19;
  uint uVar20;
  ulong uVar21;
  double dVar22;
  double dVar23;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: int32_t * samples@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * b0@[???]
                       Unresolved local var: int ntom@[???] */
  psVar1 = &(fr->buffer).fill;
  puVar8 = (fr->buffer).data;
  sVar10 = *psVar1;
  if (fr->have_eq_settings != 0) {
                    /* Begin: inline void INT123_do_equalizer(double * bandPtr, int channel,
                       double[32] * equalizer)
                       Unresolved local var: int i@[???] */
    if ((bandPtr < fr->equalizer + (long)channel + 1) && (fr->equalizer + channel < bandPtr + 0x20))
    {
      lVar11 = 0;
      do {
        *(double *)((long)bandPtr + lVar11) =
             *(double *)((long)bandPtr + lVar11) *
             *(double *)((long)fr->equalizer[channel] + lVar11);
        lVar11 = lVar11 + 8;
      } while (lVar11 != 0x100);
    }
    else {
      dVar22 = fr->equalizer[channel][0];
      bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
      *bandPtr = *bandPtr * dVar22;
      dVar22 = fr->equalizer[channel][2];
      bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
      bandPtr[2] = bandPtr[2] * dVar22;
      dVar22 = fr->equalizer[channel][4];
      bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
      bandPtr[4] = bandPtr[4] * dVar22;
      dVar22 = fr->equalizer[channel][6];
      bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
      bandPtr[6] = bandPtr[6] * dVar22;
      dVar22 = fr->equalizer[channel][8];
      bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
      bandPtr[8] = bandPtr[8] * dVar22;
      dVar22 = fr->equalizer[channel][10];
      bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
      bandPtr[10] = bandPtr[10] * dVar22;
      dVar22 = fr->equalizer[channel][0xc];
      bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
      bandPtr[0xc] = bandPtr[0xc] * dVar22;
      dVar22 = fr->equalizer[channel][0xe];
      bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
      bandPtr[0xe] = bandPtr[0xe] * dVar22;
      dVar22 = fr->equalizer[channel][0x10];
      bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
      bandPtr[0x10] = bandPtr[0x10] * dVar22;
      dVar22 = fr->equalizer[channel][0x12];
      bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
      bandPtr[0x12] = bandPtr[0x12] * dVar22;
      dVar22 = fr->equalizer[channel][0x14];
      bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
      bandPtr[0x14] = bandPtr[0x14] * dVar22;
      dVar22 = fr->equalizer[channel][0x16];
      bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
      bandPtr[0x16] = bandPtr[0x16] * dVar22;
      dVar22 = fr->equalizer[channel][0x18];
      bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
      bandPtr[0x18] = bandPtr[0x18] * dVar22;
      dVar22 = fr->equalizer[channel][0x1a];
      bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
      bandPtr[0x1a] = bandPtr[0x1a] * dVar22;
      dVar22 = fr->equalizer[channel][0x1c];
      bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
      bandPtr[0x1c] = bandPtr[0x1c] * dVar22;
      dVar22 = fr->equalizer[channel][0x1e];
      bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
      bandPtr[0x1e] = bandPtr[0x1e] * dVar22;
    }
  }
  if (channel == 0) {
    uVar7 = fr->bo + 0xf;
    uVar20 = uVar7 & 0xf;
    fr->bo = uVar20;
    uVar21 = fr->INT123_ntom_val[0];
    papdVar4 = fr->real_buffs;
    fr->INT123_ntom_val[1] = uVar21;
  }
  else {
    uVar21 = fr->INT123_ntom_val[1];
    uVar20 = fr->bo;
    sVar10 = sVar10 + 4;
    papdVar4 = fr->real_buffs + 1;
    uVar7 = uVar20;
  }
  piVar13 = (int *)(puVar8 + sVar10);
  if ((uVar7 & 1) == 0) {
    pdVar18 = (*papdVar4)[1];
    uVar9 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar20 << 3;
    uVar20 = uVar20 + 1;
    INT123_dct64((double *)((long)(*papdVar4)[0] + uVar9),(double *)((long)pdVar18 + uVar9 + 8),
                 bandPtr);
  }
  else {
    pdVar18 = (*papdVar4)[0];
    INT123_dct64((*papdVar4)[1] + (uVar20 + 1 & 0xf),pdVar18 + (int)uVar20,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar12 = fr->decwin;
  puVar2 = &fr->ntom_step;
  uVar9 = *puVar2;
  lVar11 = -(long)(int)uVar20;
  iVar5 = 0;
  iVar15 = 0x10;
  pdVar16 = pdVar12 + (0x10 - (long)(int)uVar20);
  uVar7 = (int)uVar9 + (int)uVar21;
  pdVar19 = pdVar18;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double sum@[???] */
    uVar3 = uVar7;
    if (0x7fff < (int)uVar7) {
      iVar6 = uVar7 + 0x8000;
      uVar3 = 0xffff0000;
      if (-0x10000 < (int)~uVar7) {
        uVar3 = ~uVar7;
      }
      uVar3 = iVar6 + uVar3;
      piVar14 = piVar13 + (ulong)(uVar3 >> 0xe & 0x3fffe) + 2;
      dVar23 = ((((((((((((((*pdVar16 * *pdVar19 - pdVar16[1] * pdVar19[1]) +
                           pdVar19[2] * pdVar16[2]) - pdVar19[3] * pdVar16[3]) +
                         pdVar19[4] * pdVar16[4]) - pdVar19[5] * pdVar16[5]) +
                       pdVar19[6] * pdVar16[6]) - pdVar19[7] * pdVar16[7]) + pdVar19[8] * pdVar16[8]
                     ) - pdVar19[9] * pdVar16[9]) + pdVar19[10] * pdVar16[10]) -
                  pdVar19[0xb] * pdVar16[0xb]) + pdVar19[0xc] * pdVar16[0xc]) -
                pdVar19[0xd] * pdVar16[0xd]) + pdVar19[0xe] * pdVar16[0xe]) -
               pdVar19[0xf] * pdVar16[0xf];
      dVar22 = dVar23 * 65536.0;
      do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: double tmpsum@[???] */
        if (dVar22 <= 2147483647.0) {
          if (-2147483648.0 <= dVar22) {
            *piVar13 = (int)(dVar23 * 65536.0);
          }
          else {
            *piVar13 = -0x80000000;
            iVar5 = iVar5 + 1;
          }
        }
        else {
          *piVar13 = 0x7fffffff;
          iVar5 = iVar5 + 1;
        }
        iVar6 = iVar6 + -0x8000;
        piVar13 = piVar13 + 2;
      } while (0xffff < iVar6);
      uVar9 = *puVar2;
      piVar13 = piVar14;
      uVar3 = (uVar7 - 0x8000) - (uVar3 & 0xffff8000);
    }
    pdVar19 = pdVar19 + 0x10;
    iVar15 = iVar15 + -1;
    pdVar16 = pdVar16 + 0x20;
    uVar7 = (int)uVar9 + uVar3;
  } while (iVar15 != 0);
  if (0x7fff < (int)uVar7) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: double sum@[???] */
    uVar17 = 0xffff0000;
    if (-0x10000 < (int)~uVar7) {
      uVar17 = ~uVar7;
    }
    uVar17 = uVar17 + uVar7 + 0x8000;
    dVar23 = pdVar12[lVar11 + 0x212] * pdVar18[0x102] +
             pdVar18[0x100] * pdVar12[0x210 - (long)(int)uVar20] +
             pdVar18[0x104] * pdVar12[lVar11 + 0x214] + pdVar18[0x106] * pdVar12[lVar11 + 0x216] +
             pdVar18[0x108] * pdVar12[lVar11 + 0x218] + pdVar18[0x10a] * pdVar12[lVar11 + 0x21a] +
             pdVar18[0x10c] * pdVar12[lVar11 + 0x21c] + pdVar18[0x10e] * pdVar12[lVar11 + 0x21e];
    iVar15 = (int)uVar9 + uVar3 + 0x8000;
    piVar14 = piVar13 + ((uVar17 >> 0xe & 0x3fffe) + 2);
    dVar22 = dVar23 * 65536.0;
    do {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: double tmpsum@[???] */
      if (dVar22 <= 2147483647.0) {
        if (-2147483648.0 <= dVar22) {
          *piVar13 = (int)(dVar23 * 65536.0);
        }
        else {
          *piVar13 = -0x80000000;
          iVar5 = iVar5 + 1;
        }
      }
      else {
        *piVar13 = 0x7fffffff;
        iVar5 = iVar5 + 1;
      }
      iVar15 = iVar15 + -0x8000;
      piVar13 = piVar13 + 2;
    } while (0xffff < iVar15);
    uVar7 = (uVar7 - 0x8000) - (uVar17 & 0xffff8000);
    piVar13 = piVar14;
  }
  iVar15 = 0xf;
  pdVar12 = pdVar12 + lVar11 + 0x1f0 + (long)(int)(uVar20 << 1);
  pdVar16 = pdVar18 + 0x100;
  pdVar18 = pdVar18 + 0xf0;
  do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: double sum@[???] */
    uVar7 = (int)*puVar2 + uVar7;
    piVar14 = piVar13;
    if (0x7fff < (int)uVar7) {
      uVar20 = 0xffff0000;
      if (-0x10000 < (int)~uVar7) {
        uVar20 = ~uVar7;
      }
      uVar20 = uVar20 + uVar7 + 0x8000;
      dVar23 = ((((((((((((((-(pdVar12[-2] * pdVar16[-0xf]) - pdVar12[-1] * *pdVar18) -
                           pdVar16[-0xe] * pdVar12[-3]) - pdVar16[-0xd] * pdVar12[-4]) -
                         pdVar16[-0xc] * pdVar12[-5]) - pdVar16[-0xb] * pdVar12[-6]) -
                       pdVar16[-10] * pdVar12[-7]) - pdVar16[-9] * pdVar12[-8]) -
                     pdVar16[-8] * pdVar12[-9]) - pdVar16[-7] * pdVar12[-10]) -
                   pdVar16[-6] * pdVar12[-0xb]) - pdVar16[-5] * pdVar12[-0xc]) -
                 pdVar16[-4] * pdVar12[-0xd]) - pdVar16[-3] * pdVar12[-0xe]) -
               pdVar16[-2] * pdVar12[-0xf]) - pdVar16[-1] * pdVar12[-0x10];
      piVar14 = piVar13 + (ulong)(uVar20 >> 0xe & 0x3fffe) + 2;
      dVar22 = dVar23 * 65536.0;
      iVar6 = uVar7 + 0x8000;
      do {
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: double tmpsum@[???] */
        if (dVar22 <= 2147483647.0) {
          if (-2147483648.0 <= dVar22) {
            *piVar13 = (int)(dVar23 * 65536.0);
          }
          else {
            *piVar13 = -0x80000000;
            iVar5 = iVar5 + 1;
          }
        }
        else {
          *piVar13 = 0x7fffffff;
          iVar5 = iVar5 + 1;
        }
        iVar6 = iVar6 + -0x8000;
        piVar13 = piVar13 + 2;
      } while (0xffff < iVar6);
      uVar7 = (uVar7 - 0x8000) - (uVar20 & 0xffff8000);
    }
    iVar15 = iVar15 + -1;
    pdVar12 = pdVar12 + -0x20;
    piVar13 = piVar14;
    pdVar16 = pdVar18;
    pdVar18 = pdVar18 + -0x10;
  } while (iVar15 != 0);
  fr->INT123_ntom_val[channel] = (long)(int)uVar7;
  if (final != 0) {
    lVar11 = -4;
    if (channel == 0) {
      lVar11 = 0;
    }
    *psVar1 = (long)piVar14 + (lVar11 - (long)(fr->buffer).data);
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e925c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e9260` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e9260` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e9264` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e9264` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e9268` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 6 | `0x3e9268` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e926c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e927c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e927c` | **CBRANCH** | `` | `(ram, 0x3e92d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e9280` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e928c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e928c` | **INT_ADD** | `(unique, 0x10000ef5, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e928c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004f4, 8), (unique, 0x10000ef5, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e9294` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e9294` | **CBRANCH** | `` | `(ram, 0x3e9328, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e929c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e92a0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e92a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000514, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e92a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e92a8` | **CBRANCH** | `` | `(ram, 0x3e9328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e92b4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e92bc` | **INT_ADD** | `(unique, 0x100013cd, 8)` | `(unique, 0x100013c5, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e92bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e92bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e92bc` | **CAST** | `(unique, 0x100013c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e92bc` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100013cd, 8)` | Type cast without changing bit representation |
| 61 | `0x3e92c0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e92c0` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e92c0` | **PTRADD** | `(unique, 0x10000f0d, 8)` | `(unique, 0x1000053c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e92c0` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e92c0` | **INT_ADD** | `(unique, 0x100013dd, 8)` | `(unique, 0x100013d5, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e92c0` | **CAST** | `(unique, 0x100013d5, 8)` | `(unique, 0x10000f15, 8)` | Type cast without changing bit representation |
| 67 | `0x3e92c0` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100013dd, 8)` | Type cast without changing bit representation |
| 68 | `0x3e92c4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e92c8` | **INT_ADD** | `(unique, 0x100013ed, 8)` | `(unique, 0x100013e5, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e92c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e92c8` | **CAST** | `(unique, 0x100013e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e92c8` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100013ed, 8)` | Type cast without changing bit representation |
| 73 | `0x3e92cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e92d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e92d4` | **CBRANCH** | `` | `(ram, 0x3e92bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e92d8` | **PTRADD** | `(unique, 0x100013f5, 8)` | `(register, 0x4048, 8), (unique, 0x1000124d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e92d8` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x100013f5, 8)` | Type cast without changing bit representation |
| 78 | `0x3e92dc` | **INT_EQUAL** | `(unique, 0x100002a0, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x3e92dc` | **CBRANCH** | `` | `(ram, 0x3e9410, 1), (unique, 0x100002a0, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3e92e8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x3e92e8` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3e92e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e92ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x3e92ec` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000027a, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3e92ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e92f4` | **INT_ADD** | `(unique, 0x10000f25, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x3e92f8` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3e92f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e92fc` | **COPY** | `(unique, 0x100013c1, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 90 | `0x3e9300` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 91 | `0x3e9300` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 92 | `0x3e9300` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e9300` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3e9300` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3e9304` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 96 | `0x3e9304` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000259, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3e9304` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 98 | `0x3e9304` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 99 | `0x3e9304` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 100 | `0x3e9304` | **INT_RIGHT** | `(unique, 0x10000259, 4)` | `(unique, 0x1000027a, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 101 | `0x3e930c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000027a, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x3e9310` | **INT_ADD** | `(unique, 0x10001409, 8)` | `(unique, 0x10001401, 8), (register, 0x4048, 8)` | Integer addition |
| 103 | `0x3e9310` | **CAST** | `(unique, 0x10001401, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 104 | `0x3e9310` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001409, 8)` | Type cast without changing bit representation |
| 105 | `0x3e9318` | **INT_ADD** | `(unique, 0x10001419, 8)` | `(unique, 0x10001411, 8), (unique, 0x1000058c, 8)` | Integer addition |
| 106 | `0x3e9318` | **INT_ADD** | `(unique, 0x1000058c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 107 | `0x3e9318` | **CAST** | `(unique, 0x10001411, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 108 | `0x3e9318` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001419, 8)` | Type cast without changing bit representation |
| 109 | `0x3e931c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 110 | `0x3e9324` | **BRANCH** | `` | `(ram, 0x3e945c, 1)` | Unconditional jump to target address |
| 111 | `0x3e9328` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 112 | `0x3e9328` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001255, 8)` | Load value from memory address |
| 113 | `0x3e9328` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3e9328` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3e9328` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e9328` | **PTRADD** | `(unique, 0x10000f4d, 8)` | `(unique, 0x100005b4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3e9328` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3e9328` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3e9328` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000f55, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3e932c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 121 | `0x3e932c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 122 | `0x3e932c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 123 | `0x3e932c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 124 | `0x3e932c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e932c` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e932c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3e9330` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 128 | `0x3e9330` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 129 | `0x3e9334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 130 | `0x3e9334` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 131 | `0x3e9334` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e9338` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 133 | `0x3e9338` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 134 | `0x3e9338` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3e9338` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3e9338` | **PTRADD** | `(unique, 0x10000f65, 8)` | `(unique, 0x100005ec, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e9338` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3e9338` | **PTRADD** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000604, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3e9338` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3e9338` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f6d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e9338` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000f85, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3e933c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 143 | `0x3e933c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 144 | `0x3e9340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 145 | `0x3e9340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 146 | `0x3e9340` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3e9340` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e9344` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 149 | `0x3e9344` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 150 | `0x3e9344` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3e9344` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3e9344` | **PTRADD** | `(unique, 0x10000f95, 8)` | `(unique, 0x1000062c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e9344` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3e9344` | **PTRADD** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000644, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3e9344` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3e9344` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f9d, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e9344` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000fb5, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3e9348` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 159 | `0x3e9348` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 160 | `0x3e9348` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 161 | `0x3e9348` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 162 | `0x3e9348` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3e9348` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e9348` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3e9348` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3e934c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 167 | `0x3e934c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 168 | `0x3e9350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 169 | `0x3e9350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 170 | `0x3e9350` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3e9350` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3e9354` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 173 | `0x3e9354` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 174 | `0x3e9354` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3e9354` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3e9354` | **PTRADD** | `(unique, 0x10000fc5, 8)` | `(unique, 0x1000068c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e9354` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3e9354` | **PTRADD** | `(unique, 0x10000fdd, 8)` | `(unique, 0x100006a4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3e9354` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3e9354` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fcd, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e9354` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000fe5, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3e9358` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 183 | `0x3e9358` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 184 | `0x3e935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 185 | `0x3e935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 186 | `0x3e935c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3e935c` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3e9360` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 189 | `0x3e9360` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 190 | `0x3e9360` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3e9360` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3e9360` | **PTRADD** | `(unique, 0x10000ff5, 8)` | `(unique, 0x100006cc, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e9360` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000ff5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3e9360` | **PTRADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x100006e4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3e9360` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3e9360` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ffd, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3e9360` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10001015, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3e9364` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 199 | `0x3e9364` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 200 | `0x3e9364` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 201 | `0x3e9364` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 202 | `0x3e9364` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3e9364` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e9364` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3e9364` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3e9368` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 207 | `0x3e9368` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 208 | `0x3e936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 209 | `0x3e936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 210 | `0x3e936c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3e936c` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3e9370` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 213 | `0x3e9370` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 214 | `0x3e9370` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3e9370` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3e9370` | **PTRADD** | `(unique, 0x10001025, 8)` | `(unique, 0x1000072c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e9370` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0x10001025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3e9370` | **PTRADD** | `(unique, 0x1000103d, 8)` | `(unique, 0x10000744, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3e9370` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x1000103d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3e9370` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000102d, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3e9370` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10001045, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3e9374` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 223 | `0x3e9374` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 224 | `0x3e9378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 225 | `0x3e9378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 226 | `0x3e9378` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3e9378` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3e937c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 229 | `0x3e937c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 230 | `0x3e937c` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3e937c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3e937c` | **PTRADD** | `(unique, 0x10001055, 8)` | `(unique, 0x1000076c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e937c` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3e937c` | **PTRADD** | `(unique, 0x1000106d, 8)` | `(unique, 0x10000784, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3e937c` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3e937c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000105d, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e937c` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10001075, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3e9380` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 239 | `0x3e9380` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 240 | `0x3e9380` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 241 | `0x3e9380` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 242 | `0x3e9380` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3e9380` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e9380` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3e9380` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3e9384` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 247 | `0x3e9384` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 248 | `0x3e9388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 249 | `0x3e9388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 250 | `0x3e9388` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3e9388` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3e938c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 253 | `0x3e938c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 254 | `0x3e938c` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3e938c` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3e938c` | **PTRADD** | `(unique, 0x10001085, 8)` | `(unique, 0x100007cc, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e938c` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10001085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3e938c` | **PTRADD** | `(unique, 0x1000109d, 8)` | `(unique, 0x100007e4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3e938c` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3e938c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000108d, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3e938c` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x100010a5, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3e9390` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 263 | `0x3e9390` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 264 | `0x3e9394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 265 | `0x3e9394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 266 | `0x3e9394` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3e9394` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3e9398` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 269 | `0x3e9398` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 270 | `0x3e9398` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3e9398` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3e9398` | **PTRADD** | `(unique, 0x100010b5, 8)` | `(unique, 0x1000080c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3e9398` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3e9398` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x10000824, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3e9398` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3e9398` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010bd, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3e9398` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x100010d5, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3e939c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 279 | `0x3e939c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 280 | `0x3e939c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 281 | `0x3e939c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 282 | `0x3e939c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3e939c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e939c` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3e939c` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3e93a0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 287 | `0x3e93a0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 288 | `0x3e93a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 289 | `0x3e93a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 290 | `0x3e93a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3e93a4` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3e93a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 293 | `0x3e93a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 294 | `0x3e93a8` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3e93a8` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3e93a8` | **PTRADD** | `(unique, 0x100010e5, 8)` | `(unique, 0x1000086c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3e93a8` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(unique, 0x100010e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3e93a8` | **PTRADD** | `(unique, 0x100010fd, 8)` | `(unique, 0x10000884, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3e93a8` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x100010fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3e93a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010ed, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3e93a8` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10001105, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3e93ac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 303 | `0x3e93ac` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 304 | `0x3e93b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 305 | `0x3e93b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 306 | `0x3e93b0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x3e93b0` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3e93b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 309 | `0x3e93b4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 310 | `0x3e93b4` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3e93b4` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3e93b4` | **PTRADD** | `(unique, 0x10001115, 8)` | `(unique, 0x100008ac, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e93b4` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x10001115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3e93b4` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x100008c4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3e93b4` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3e93b4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000111d, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3e93b4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10001135, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3e93b8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 319 | `0x3e93b8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 320 | `0x3e93b8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 321 | `0x3e93b8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 322 | `0x3e93b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x3e93b8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e93b8` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3e93b8` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3e93bc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 327 | `0x3e93bc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 328 | `0x3e93c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 329 | `0x3e93c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 330 | `0x3e93c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3e93c0` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3e93c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 333 | `0x3e93c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 334 | `0x3e93c4` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3e93c4` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3e93c4` | **PTRADD** | `(unique, 0x10001145, 8)` | `(unique, 0x1000090c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3e93c4` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3e93c4` | **PTRADD** | `(unique, 0x1000115d, 8)` | `(unique, 0x10000924, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3e93c4` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3e93c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000114d, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3e93c4` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10001165, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3e93c8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 343 | `0x3e93c8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 344 | `0x3e93cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 345 | `0x3e93cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 346 | `0x3e93cc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3e93cc` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3e93d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 349 | `0x3e93d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 350 | `0x3e93d0` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3e93d0` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3e93d0` | **PTRADD** | `(unique, 0x10001175, 8)` | `(unique, 0x1000094c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e93d0` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10001175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3e93d0` | **PTRADD** | `(unique, 0x1000118d, 8)` | `(unique, 0x10000964, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3e93d0` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3e93d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000117d, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3e93d0` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10001195, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3e93d4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 359 | `0x3e93d4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 360 | `0x3e93d4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 361 | `0x3e93d4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 362 | `0x3e93d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3e93d4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e93d4` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3e93d4` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3e93d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 367 | `0x3e93d8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 368 | `0x3e93dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 369 | `0x3e93dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 370 | `0x3e93dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3e93dc` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3e93e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 373 | `0x3e93e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 374 | `0x3e93e0` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3e93e0` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3e93e0` | **PTRADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x100009ac, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3e93e0` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x100011a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3e93e0` | **PTRADD** | `(unique, 0x100011bd, 8)` | `(unique, 0x100009c4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3e93e0` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x100011bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3e93e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011ad, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3e93e0` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x100011c5, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x3e93e4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 383 | `0x3e93e4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 384 | `0x3e93e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 385 | `0x3e93e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 386 | `0x3e93e8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x3e93e8` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3e93ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 389 | `0x3e93ec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 390 | `0x3e93ec` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3e93ec` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3e93ec` | **PTRADD** | `(unique, 0x100011d5, 8)` | `(unique, 0x100009ec, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3e93ec` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0x100011d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3e93ec` | **PTRADD** | `(unique, 0x100011ed, 8)` | `(unique, 0x10000a04, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3e93ec` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x100011ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3e93ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011dd, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x3e93ec` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x100011f5, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3e93f0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 399 | `0x3e93f0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 400 | `0x3e93f0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 401 | `0x3e93f0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 402 | `0x3e93f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x3e93f0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x3e93f0` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3e93f0` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x3e93f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 407 | `0x3e93f4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 408 | `0x3e93f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 409 | `0x3e93f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 410 | `0x3e93f8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x3e93f8` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x3e93fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 413 | `0x3e93fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 414 | `0x3e93fc` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3e93fc` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3e93fc` | **PTRADD** | `(unique, 0x10001205, 8)` | `(unique, 0x10000a4c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x3e93fc` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(unique, 0x10001205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3e93fc` | **PTRADD** | `(unique, 0x1000121d, 8)` | `(unique, 0x10000a64, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x3e93fc` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0x1000121d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3e93fc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000120d, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3e93fc` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10001225, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x3e9400` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 423 | `0x3e9400` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 424 | `0x3e9404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 425 | `0x3e9404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 426 | `0x3e9404` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x3e9404` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x3e9414` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 429 | `0x3e9414` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3e9418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 431 | `0x3e941c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 432 | `0x3e9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 433 | `0x3e9420` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3e9428` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 435 | `0x3e9428` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3e9434` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x3e9438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 438 | `0x3e9438` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3e9438` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3e943c` | **INT_AND** | `(unique, 0x10000297, 4)` | `(unique, 0x1000029b, 4), (const, 0x1, 4)` | Bitwise AND |
| 441 | `0x3e943c` | **INT_EQUAL** | `(unique, 0x1000028e, 1)` | `(unique, 0x10000297, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 442 | `0x3e943c` | **CBRANCH** | `` | `(ram, 0x3e9300, 1), (unique, 0x1000028e, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3e943c` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3e943c` | **MULTIEQUAL** | `(unique, 0x1000027e, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3e943c` | **MULTIEQUAL** | `(unique, 0x10000286, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3e943c` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(unique, 0x100013bd, 4), (unique, 0x100013c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3e943c` | **MULTIEQUAL** | `(unique, 0x1000124d, 8)` | `(register, 0x4050, 8), (unique, 0x10000f25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3e943c` | **COPY** | `(unique, 0x100013bd, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 449 | `0x3e9440` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 450 | `0x3e9440` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 451 | `0x3e9440` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3e9440` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3e9440` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000abc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3e9444` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000027a, 4), (const, 0x1, 4)` | Integer addition |
| 455 | `0x3e9448` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 456 | `0x3e9450` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 457 | `0x3e9450` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x3e9454` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100013fd, 4)` | Sign-extend integer to a larger bit-width |
| 459 | `0x3e9454` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x3e9454` | **CAST** | `(unique, 0x100013fd, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| 461 | `0x3e9458` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 462 | `0x3e945c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3e945c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3e945c` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x1000027e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 465 | `0x3e9460` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x3e9460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3e9464` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3e9474` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 469 | `0x3e9484` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10001421, 4)` | Sign-extend integer to a larger bit-width |
| 470 | `0x3e9484` | **CAST** | `(unique, 0x10001421, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 471 | `0x3e9490` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x100001b2, 8), (const, 0x1f0, 8)` | Integer addition |
| 472 | `0x3e9490` | **INT_2COMP** | `(unique, 0x100001b2, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 473 | `0x3e9494` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 474 | `0x3e9498` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001425, 4)` | Sign-extend integer to a larger bit-width |
| 475 | `0x3e9498` | **CAST** | `(unique, 0x10001425, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 476 | `0x3e949c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 477 | `0x3e94a0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 478 | `0x3e94a4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 479 | `0x3e94b0` | **INT_SUB** | `(unique, 0x10000b7c, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 480 | `0x3e94b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000b7c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3e94b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x40d8, 4)` | Integer addition |
| 482 | `0x3e94b4` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x3e94bc` | **COPY** | `(unique, 0x100013a5, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 484 | `0x3e94c0` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer subtraction |
| 485 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100013a5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000028f, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3e94c0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3e94c4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7fff, 4), (unique, 0x10001429, 4)` | Signed integer less-than (<) |
| 493 | `0x3e94c4` | **CBRANCH** | `` | `(ram, 0x3e94d0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 494 | `0x3e94c4` | **COPY** | `(unique, 0x100013b9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 495 | `0x3e94c4` | **CAST** | `(unique, 0x10001429, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 496 | `0x3e94d0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 497 | `0x3e94d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 498 | `0x3e94d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3e94d4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 500 | `0x3e94d4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 501 | `0x3e94d4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x3e94d8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 503 | `0x3e94e0` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 504 | `0x3e94e4` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 505 | `0x3e94e8` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 506 | `0x3e94e8` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199a00, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 507 | `0x3e94ec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 508 | `0x3e94ec` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 509 | `0x3e94ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3e94ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x3e94f0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 512 | `0x3e94f0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 513 | `0x3e94f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x3e94f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3e94f4` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1000142d, 4)` | Signed integer less-than (<) |
| 516 | `0x3e94f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3e94f4` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 518 | `0x3e94f4` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x10001361, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3e94f4` | **COPY** | `(unique, 0x10001361, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 520 | `0x3e94f4` | **CAST** | `(unique, 0x1000142d, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 521 | `0x3e94f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 522 | `0x3e94fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x3e9500` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 524 | `0x3e9500` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 525 | `0x3e9504` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 526 | `0x3e9504` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 527 | `0x3e9508` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 528 | `0x3e9508` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 529 | `0x3e9508` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e9508` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3e950c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 532 | `0x3e950c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 533 | `0x3e950c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3e950c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x3e9510` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 536 | `0x3e9514` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 537 | `0x3e9518` | **INT_ADD** | `(unique, 0x10000be4, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 538 | `0x3e9518` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (unique, 0x10000be4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x3e951c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 540 | `0x3e951c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 541 | `0x3e9520` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 542 | `0x3e9520` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 543 | `0x3e9524` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 544 | `0x3e9524` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 545 | `0x3e9524` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3e9524` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x3e9528` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 548 | `0x3e9528` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 549 | `0x3e9528` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x3e9528` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x3e952c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 552 | `0x3e9530` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 553 | `0x3e9530` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 554 | `0x3e9534` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 555 | `0x3e9534` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 556 | `0x3e9538` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 557 | `0x3e9538` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 558 | `0x3e9538` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x3e9538` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e953c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 561 | `0x3e953c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 562 | `0x3e953c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3e953c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x3e9540` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 565 | `0x3e9540` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 566 | `0x3e9544` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 567 | `0x3e9544` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 568 | `0x3e9548` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 569 | `0x3e9548` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 570 | `0x3e9548` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x3e9548` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3e954c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 573 | `0x3e954c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 574 | `0x3e954c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3e954c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x3e9550` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 577 | `0x3e9550` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 578 | `0x3e9554` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 579 | `0x3e9554` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 580 | `0x3e9558` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 581 | `0x3e9558` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 582 | `0x3e9558` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x3e9558` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3e955c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 585 | `0x3e955c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 586 | `0x3e955c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x3e955c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e9560` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 589 | `0x3e9560` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 590 | `0x3e9564` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 591 | `0x3e9564` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 592 | `0x3e9568` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 593 | `0x3e9568` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 594 | `0x3e9568` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3e9568` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3e956c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 597 | `0x3e956c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 598 | `0x3e956c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4090, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x3e956c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4090, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x3e9570` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 601 | `0x3e9570` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 602 | `0x3e9574` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 603 | `0x3e9574` | **FLOAT_SUB** | `(register, 0x5080, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 604 | `0x3e9578` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 605 | `0x3e957c` | **FLOAT_MULT** | `(unique, 0x170f00, 8)` | `(register, 0x5080, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 606 | `0x3e957c` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x170f00, 8)` | P-code operation |
| 607 | `0x3e9580` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3e9580` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3e9580` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3e9584` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 611 | `0x3e9584` | **CBRANCH** | `` | `(ram, 0x3e9594, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x3e9588` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 613 | `0x3e958c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 614 | `0x3e9590` | **BRANCH** | `` | `(ram, 0x3e95ac, 1)` | Unconditional jump to target address |
| 615 | `0x3e9594` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 616 | `0x3e9598` | **CBRANCH** | `` | `(ram, 0x3e95a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 617 | `0x3e959c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 618 | `0x3e95a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 619 | `0x3e95a4` | **BRANCH** | `` | `(ram, 0x3e95ac, 1)` | Unconditional jump to target address |
| 620 | `0x3e95a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4020, 4)` | Store value to memory address |
| 621 | `0x3e95ac` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4010, 4), (const, 0xffff8000, 4)` | Integer addition |
| 622 | `0x3e95ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3e95b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3e95b8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 625 | `0x3e95b8` | **CBRANCH** | `` | `(ram, 0x3e9580, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 626 | `0x3e95bc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 627 | `0x3e95c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 628 | `0x3e95c4` | **COPY** | `(unique, 0x100013ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 629 | `0x3e95c4` | **COPY** | `(unique, 0x100013b5, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 630 | `0x3e95c8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x3e95c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100013ad, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3e95c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3e95c8` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(unique, 0x100013b5, 4), (unique, 0x100013b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3e95c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x3e95cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 636 | `0x3e95d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3e95d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (unique, 0x100001e3, 4)` | Integer addition |
| 638 | `0x3e95d4` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x3e95d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 640 | `0x3e95d8` | **CBRANCH** | `` | `(ram, 0x3e94c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 641 | `0x3e95dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x3e95e0` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 643 | `0x3e95e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x3e95e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x10001431, 4)` | Signed integer less-than (<) |
| 645 | `0x3e95e8` | **CBRANCH** | `` | `(ram, 0x3e96d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 646 | `0x3e95e8` | **CAST** | `(unique, 0x10001431, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 647 | `0x3e95ec` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x3e95ec` | **INT_ADD** | `(unique, 0x10000cbc, 8)` | `(unique, 0x100001b2, 8), (const, 0x212, 8)` | Integer addition |
| 649 | `0x3e95ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cbc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x3e95f0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x3e95f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x3e95f4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 653 | `0x3e95f4` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x3e95f8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x3e95f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x3e95fc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x3e95fc` | **INT_ADD** | `(unique, 0x10000ce4, 8)` | `(unique, 0x100001b2, 8), (const, 0x214, 8)` | Integer addition |
| 658 | `0x3e95fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000ce4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x3e9600` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 660 | `0x3e9600` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x3e9604` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x3e9604` | **INT_ADD** | `(unique, 0x10000cfc, 8)` | `(unique, 0x100001b2, 8), (const, 0x216, 8)` | Integer addition |
| 663 | `0x3e9604` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cfc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x3e9608` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 665 | `0x3e960c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x3e960c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x3e9610` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 668 | `0x3e9610` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x50a0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 669 | `0x3e9614` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x3e9614` | **INT_ADD** | `(unique, 0x10000d14, 8)` | `(unique, 0x100001b2, 8), (const, 0x218, 8)` | Integer addition |
| 671 | `0x3e9614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x3e9618` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x3e9618` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x3e961c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 675 | `0x3e9620` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 676 | `0x3e9620` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 677 | `0x3e9624` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x3e9624` | **INT_ADD** | `(unique, 0x10000d2c, 8)` | `(unique, 0x100001b2, 8), (const, 0x21a, 8)` | Integer addition |
| 679 | `0x3e9624` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3e9628` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 681 | `0x3e9628` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x3e962c` | **COPY** | `(register, 0x4080, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 683 | `0x3e9634` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 684 | `0x3e9634` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 685 | `0x3e9638` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 686 | `0x3e9638` | **INT_ADD** | `(unique, 0x10000d44, 8)` | `(unique, 0x100001b2, 8), (const, 0x21c, 8)` | Integer addition |
| 687 | `0x3e9638` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d44, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x3e963c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 689 | `0x3e963c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3e9640` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x10001435, 4)` | Signed integer less-than (<) |
| 691 | `0x3e9640` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 692 | `0x3e9640` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 693 | `0x3e9640` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4080, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3e9640` | **CAST** | `(unique, 0x10001435, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 695 | `0x3e9644` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 696 | `0x3e9644` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 697 | `0x3e9648` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 698 | `0x3e9648` | **INT_ADD** | `(unique, 0x10000d5c, 8)` | `(unique, 0x100001b2, 8), (const, 0x21e, 8)` | Integer addition |
| 699 | `0x3e9648` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d5c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x3e964c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 701 | `0x3e964c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x3e9650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 703 | `0x3e9654` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 704 | `0x3e9658` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 705 | `0x3e9658` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 706 | `0x3e965c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 707 | `0x3e9660` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 708 | `0x3e9660` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 709 | `0x3e9664` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 710 | `0x3e9668` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (unique, 0x100001e3, 4)` | Integer addition |
| 711 | `0x3e966c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 712 | `0x3e9670` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 713 | `0x3e9670` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 714 | `0x3e9678` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 715 | `0x3e967c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 716 | `0x3e9680` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 717 | `0x3e9680` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3e9684` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 719 | `0x3e9688` | **FLOAT_MULT** | `(unique, 0x170f00, 8)` | `(register, 0x5080, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 720 | `0x3e9688` | **TRUNC** | `(register, 0x4080, 4)` | `(unique, 0x170f00, 8)` | P-code operation |
| 721 | `0x3e9690` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x3e9690` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3e9690` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3e9694` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 725 | `0x3e9694` | **CBRANCH** | `` | `(ram, 0x3e96a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 726 | `0x3e9698` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 727 | `0x3e969c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 728 | `0x3e96a0` | **BRANCH** | `` | `(ram, 0x3e96bc, 1)` | Unconditional jump to target address |
| 729 | `0x3e96a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 730 | `0x3e96a8` | **CBRANCH** | `` | `(ram, 0x3e96b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 731 | `0x3e96ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 732 | `0x3e96b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 733 | `0x3e96b4` | **BRANCH** | `` | `(ram, 0x3e96bc, 1)` | Unconditional jump to target address |
| 734 | `0x3e96b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4080, 4)` | Store value to memory address |
| 735 | `0x3e96bc` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4078, 4), (const, 0xffff8000, 4)` | Integer addition |
| 736 | `0x3e96bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x3e96c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x3e96c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 739 | `0x3e96c8` | **CBRANCH** | `` | `(ram, 0x3e9690, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 740 | `0x3e96cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 741 | `0x3e96d0` | **BRANCH** | `` | `(ram, 0x3e96d8, 1)` | Unconditional jump to target address |
| 742 | `0x3e96d0` | **COPY** | `(unique, 0x1000137d, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 743 | `0x3e96d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 744 | `0x3e96d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000137d, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x3e96d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x3e96d8` | **MULTIEQUAL** | `(unique, 0x10000204, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x3e96dc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 748 | `0x3e96e0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 749 | `0x3e96e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001439, 4)` | Sign-extend integer to a larger bit-width |
| 750 | `0x3e96e8` | **INT_ADD** | `(unique, 0x10000d84, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 751 | `0x3e96e8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x10000d84, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x3e96e8` | **CAST** | `(unique, 0x10001439, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 753 | `0x3e96ec` | **COPY** | `(unique, 0x1000136d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 754 | `0x3e96ec` | **COPY** | `(unique, 0x10001385, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 755 | `0x3e96ec` | **COPY** | `(unique, 0x10001395, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 756 | `0x3e96f0` | **LOAD** | `(unique, 0x10001355, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 757 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x22800, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000136d, 8), (unique, 0x10001375, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001385, 8), (unique, 0x1000138d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10001395, 8), (unique, 0x1000139d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000204, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3e96f0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3e96f0` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10001355, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x3e96f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 766 | `0x3e96f8` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 767 | `0x3e9700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x1000143d, 4)` | Signed integer less-than (<) |
| 768 | `0x3e9700` | **CBRANCH** | `` | `(ram, 0x3e9800, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 769 | `0x3e9700` | **COPY** | `(unique, 0x10001365, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 770 | `0x3e9700` | **CAST** | `(unique, 0x1000143d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 771 | `0x3e9704` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 772 | `0x3e9704` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 773 | `0x3e9704` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x3e9704` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x3e9708` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 776 | `0x3e970c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 777 | `0x3e970c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 778 | `0x3e970c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x3e970c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x3e9710` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 781 | `0x3e9710` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 782 | `0x3e9710` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x3e9710` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x3e9714` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 785 | `0x3e9714` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 786 | `0x3e9714` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x3e9714` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x3e9718` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 789 | `0x3e971c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 790 | `0x3e971c` | **LOAD** | `(register, 0x5280, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 791 | `0x3e971c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x3e971c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x3e9720` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5060, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 794 | `0x3e9720` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 795 | `0x3e9720` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199200, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 796 | `0x3e9724` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 797 | `0x3e9724` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 798 | `0x3e9728` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 799 | `0x3e9728` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 800 | `0x3e9728` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3e9728` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x3e972c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 803 | `0x3e972c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 804 | `0x3e972c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3e972c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3e9730` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 807 | `0x3e9730` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 808 | `0x3e9734` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5280, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 809 | `0x3e9734` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 810 | `0x3e9738` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 811 | `0x3e9738` | **LOAD** | `(register, 0x5280, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 812 | `0x3e9738` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x3e9738` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x3e973c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 815 | `0x3e973c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 816 | `0x3e973c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x3e973c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x3e9740` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 819 | `0x3e9740` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 820 | `0x3e9744` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 821 | `0x3e9744` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 822 | `0x3e9748` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 823 | `0x3e9748` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 824 | `0x3e9748` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x3e9748` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x3e974c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 827 | `0x3e974c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 828 | `0x3e974c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x3e974c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x3e9750` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 831 | `0x3e9750` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 832 | `0x3e9754` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5280, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 833 | `0x3e9754` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 834 | `0x3e9758` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 835 | `0x3e9758` | **LOAD** | `(register, 0x5280, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 836 | `0x3e9758` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x3e9758` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x3e975c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 839 | `0x3e975c` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 840 | `0x3e975c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x3e975c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x3e9760` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 843 | `0x3e9760` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 844 | `0x3e9764` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 845 | `0x3e9764` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 846 | `0x3e9768` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 847 | `0x3e9768` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 848 | `0x3e9768` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x3e9768` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x3e976c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 851 | `0x3e976c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 852 | `0x3e9770` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5280, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 853 | `0x3e9770` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 854 | `0x3e9774` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 855 | `0x3e9774` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 856 | `0x3e9774` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x3e9774` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x3e9778` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 859 | `0x3e9778` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 860 | `0x3e977c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 861 | `0x3e977c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x3e9780` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 863 | `0x3e9788` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x10001441, 4)` | Signed integer less-than (<) |
| 864 | `0x3e9788` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 865 | `0x3e9788` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 866 | `0x3e9788` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1000135d, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x3e9788` | **COPY** | `(unique, 0x1000135d, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 868 | `0x3e9788` | **CAST** | `(unique, 0x10001441, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 869 | `0x3e978c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 870 | `0x3e9790` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 871 | `0x3e9794` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 872 | `0x3e9798` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 873 | `0x3e9798` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 874 | `0x3e979c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 875 | `0x3e97a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 876 | `0x3e97a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 877 | `0x3e97a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 878 | `0x3e97a8` | **FLOAT_SUB** | `(register, 0x5080, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 879 | `0x3e97ac` | **INT_ADD** | `(unique, 0x10000e94, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 880 | `0x3e97ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000e94, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x3e97b0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 882 | `0x3e97b4` | **FLOAT_MULT** | `(unique, 0x170f00, 8)` | `(register, 0x5080, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 883 | `0x3e97b4` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170f00, 8)` | P-code operation |
| 884 | `0x3e97b8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 885 | `0x3e97bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3e97bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x3e97bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x3e97c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 889 | `0x3e97c0` | **CBRANCH** | `` | `(ram, 0x3e97d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 890 | `0x3e97c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 891 | `0x3e97c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 892 | `0x3e97cc` | **BRANCH** | `` | `(ram, 0x3e97e8, 1)` | Unconditional jump to target address |
| 893 | `0x3e97d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 894 | `0x3e97d4` | **CBRANCH** | `` | `(ram, 0x3e97e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 895 | `0x3e97d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 896 | `0x3e97dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 897 | `0x3e97e0` | **BRANCH** | `` | `(ram, 0x3e97e8, 1)` | Unconditional jump to target address |
| 898 | `0x3e97e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 4)` | Store value to memory address |
| 899 | `0x3e97e8` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 900 | `0x3e97e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x3e97f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x3e97f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 903 | `0x3e97f4` | **CBRANCH** | `` | `(ram, 0x3e97bc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 904 | `0x3e97f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 905 | `0x3e9800` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 906 | `0x3e9800` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001365, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x3e9800` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x3e9800` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3e9804` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x3e9808` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x3e9810` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 912 | `0x3e9810` | **CBRANCH** | `` | `(ram, 0x3e96f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 913 | `0x3e9810` | **COPY** | `(unique, 0x10001375, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 914 | `0x3e9810` | **COPY** | `(unique, 0x1000138d, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 915 | `0x3e9810` | **COPY** | `(unique, 0x1000139d, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 916 | `0x3e9814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001445, 4)` | Sign-extend integer to a larger bit-width |
| 917 | `0x3e9814` | **CAST** | `(unique, 0x10001445, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 918 | `0x3e9818` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 919 | `0x3e9820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 920 | `0x3e9820` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x3e9820` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ecc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x3e9824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 923 | `0x3e9824` | **CBRANCH** | `` | `(ram, 0x3e9844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 924 | `0x3e9828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edc, 8)` | Load value from memory address |
| 925 | `0x3e9828` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x3e982c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 927 | `0x3e9834` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xfffffffffffffffc, 8)` | Direct copy/assignment of a value |
| 928 | `0x3e9834` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x3e9834` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 930 | `0x3e9834` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x3e983c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10001451, 8), (unique, 0x10000ee4, 8)` | Integer addition |
| 932 | `0x3e983c` | **INT_SUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0x3b500, 8), (unique, 0x10001449, 8)` | Integer subtraction |
| 933 | `0x3e983c` | **CAST** | `(unique, 0x10001449, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 934 | `0x3e983c` | **CAST** | `(unique, 0x10001451, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 935 | `0x3e9840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 936 | `0x3e985c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 937 | `0x3e985c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4010, 8) | ? | — | 3621 | 4010 | 389 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 295 | 3885 | 3590 |
| final | (register, 0x4018, 4) | ? | — | 1055 | 1055 | 0 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 70 | 4015 | 3945 |
| papdVar4 | (unique, 0x24100, 8) | ? | — | 3610 | 3876 | 266 |
| papdVar4 | (unique, 0x24100, 8) | ? | — | 3610 | 4024 | 414 |
| papdVar4 | (unique, 0x10000286, 8) | ? | — | 3610 | 3880 | 270 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 1257 | 1330 | 73 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 1257 | 2360 | 1103 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 1252 | 2360 | 1108 |
| uVar3 | (unique, 0x100001e3, 4) | ? | — | 390 | 3454 | 3064 |
| uVar3 | (unique, 0x10001361, 4) | ? | — | 2360 | 4193 | 1833 |
| uVar3 | (unique, 0x100013b5, 4) | ? | — | 3454 | 4204 | 750 |
| uVar3 | (unique, 0x100013b9, 4) | ? | — | 3454 | 4205 | 751 |
| pdVar18 | (unique, 0x48400, 8) | ? | — | 1520 | 3883 | 2363 |
| pdVar18 | (unique, 0x48700, 8) | ? | — | 230 | 4218 | 3988 |
| pdVar18 | (unique, 0x10001395, 8) | ? | — | 2956 | 4200 | 1244 |
| pdVar18 | (unique, 0x1000139d, 8) | ? | — | 2956 | 4201 | 1245 |
| pdVar18 | (register, 0x4088, 8) | ? | — | 719 | 4199 | 3480 |
| pdVar18 | (register, 0x40d0, 8) | ? | — | 3002 | 4202 | 1200 |
| uVar17 | (unique, 0x23300, 4) | ? | — | 550 | 589 | 39 |
| uVar17 | (unique, 0x3cc00, 4) | ? | — | 542 | 2358 | 1816 |
| uVar17 | (unique, 0x3cc00, 4) | ? | — | 525 | 2358 | 1833 |
| uVar17 | (register, 0x4080, 4) | ? | — | 2358 | 3462 | 1104 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 252 | 3392 | 3140 |
| uVar20 | (unique, 0x23300, 4) | ? | — | 932 | 940 | 8 |
| uVar20 | (unique, 0x24300, 4) | ? | — | 1571 | 3608 | 2037 |
| uVar20 | (unique, 0x3cc00, 4) | ? | — | 924 | 2355 | 1431 |
| uVar20 | (unique, 0x3cc00, 4) | ? | — | 919 | 2355 | 1436 |
| uVar20 | (unique, 0x49a00, 4) | ? | — | 205 | 4207 | 4002 |
| uVar20 | (unique, 0x1000027a, 4) | ? | — | 206 | 4215 | 4009 |
| uVar20 | (unique, 0x1000135d, 4) | ? | — | 2355 | 4192 | 1837 |
| uVar20 | (register, 0x40c8, 4) | ? | — | 661 | 4221 | 3560 |
| pdVar19 | (unique, 0x23700, 8) | ? | — | 2966 | 3940 | 974 |
| pdVar19 | (unique, 0x100013a5, 8) | ? | — | 2966 | 4202 | 1236 |
| pdVar19 | (register, 0x4090, 8) | ? | — | 1189 | 3940 | 2751 |
| piVar14 | (unique, 0x22800, 8) | ? | — | 3967 | 4197 | 230 |
| piVar14 | (unique, 0x23700, 8) | ? | — | 3918 | 4203 | 285 |
| piVar14 | (unique, 0x23700, 8) | ? | — | 2862 | 4004 | 1142 |
| piVar14 | (unique, 0x10001365, 8) | ? | — | 2862 | 4194 | 1332 |
| piVar14 | (register, 0x4058, 8) | ? | — | 2862 | 4231 | 1369 |
| piVar13 | (unique, 0x23700, 8) | ? | — | 2863 | 4005 | 1142 |
| piVar13 | (unique, 0x23700, 8) | ? | — | 2976 | 3968 | 992 |
| piVar13 | (unique, 0x23700, 8) | ? | — | 2979 | 3939 | 960 |
| piVar13 | (unique, 0x1000028f, 8) | ? | — | 2980 | 4214 | 1234 |
| piVar13 | (unique, 0x1000136d, 8) | ? | — | 2864 | 4195 | 1331 |
| piVar13 | (unique, 0x10001375, 8) | ? | — | 2864 | 4196 | 1332 |
| piVar13 | (unique, 0x1000137d, 8) | ? | — | 2865 | 4197 | 1332 |
| piVar13 | (unique, 0x100013ad, 8) | ? | — | 2978 | 4203 | 1225 |
| piVar13 | (register, 0x4058, 8) | ? | — | 995 | 4005 | 3010 |
| piVar13 | (register, 0x4058, 8) | ? | — | 2863 | 4194 | 1331 |
| piVar13 | (register, 0x4058, 8) | ? | — | 2865 | 4195 | 1330 |
| piVar13 | (register, 0x40c0, 8) | ? | — | 1456 | 3939 | 2483 |
| piVar13 | (register, 0x40c0, 8) | ? | — | 626 | 3968 | 3342 |
| piVar13 | (register, 0x40c0, 8) | ? | — | 2865 | 3967 | 1102 |
| piVar13 | (register, 0x40c0, 8) | ? | — | 2978 | 3918 | 940 |
| pdVar16 | (unique, 0x23700, 8) | ? | — | 2949 | 3905 | 956 |
| pdVar16 | (unique, 0x23700, 8) | ? | — | 2949 | 3941 | 992 |
| pdVar16 | (unique, 0x10001385, 8) | ? | — | 2890 | 4198 | 1308 |
| pdVar16 | (unique, 0x1000138d, 8) | ? | — | 2890 | 4199 | 1309 |
| pdVar16 | (register, 0x4060, 8) | ? | — | 2890 | 4001 | 1111 |
| pdVar16 | (register, 0x4080, 8) | ? | — | 1179 | 3941 | 2762 |
| iVar15 | (unique, 0x23300, 4) | ? | — | 585 | 3472 | 2887 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 378 | 3457 | 3079 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 1030 | 3495 | 2465 |
| iVar15 | (unique, 0x79000, 4) | ? | — | 636 | 3472 | 2836 |
| iVar15 | (register, 0x4060, 4) | ? | — | 378 | 3457 | 3079 |
| iVar15 | (register, 0x4060, 4) | ? | — | 3457 | 3458 | 1 |
| iVar15 | (register, 0x4068, 4) | ? | — | 1030 | 3495 | 2465 |
| iVar15 | (register, 0x4068, 4) | ? | — | 3494 | 3495 | 1 |
| iVar15 | (register, 0x4078, 4) | ? | — | 636 | 3472 | 2836 |
| sVar10 | (unique, 0x10000f25, 8) | ? | — | 4022 | 4123 | 101 |
| sVar10 | (unique, 0x1000124d, 8) | ? | — | 188 | 4123 | 3935 |
| sVar10 | (register, 0x4050, 8) | ? | — | 70 | 4123 | 4053 |
| uVar9 | (register, 0x4010, 8) | ? | — | 2733 | 2756 | 23 |
| uVar9 | (register, 0x4010, 8) | ? | — | 1489 | 2752 | 1263 |
| uVar9 | (register, 0x4010, 8) | ? | — | 2752 | 2756 | 4 |
| uVar9 | (register, 0x4010, 8) | ? | — | 295 | 2756 | 2461 |
| uVar9 | (register, 0x4048, 8) | ? | — | 247 | 3714 | 3467 |
| pdVar12 | (unique, 0x22800, 8) | ? | — | 2844 | 3970 | 1126 |
| pdVar12 | (register, 0x4050, 8) | ? | — | 2844 | 4006 | 1162 |
| pdVar12 | (register, 0x4050, 8) | ? | — | 2844 | 4006 | 1162 |
| pdVar12 | (register, 0x4058, 8) | ? | — | 283 | 3970 | 3687 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 169 | 2867 | 2698 |
| lVar11 | (unique, 0x3b500, 8) | ? | — | 2353 | 4013 | 1660 |
| lVar11 | (unique, 0x3b500, 8) | ? | — | 1072 | 2353 | 1281 |
| lVar11 | (unique, 0x3b500, 8) | ? | — | 1074 | 2353 | 1279 |
| lVar11 | (unique, 0x100001b2, 8) | ? | — | 316 | 3964 | 3648 |
| lVar11 | (register, 0x4058, 8) | ? | — | 148 | 4021 | 3873 |
| lVar11 | (register, 0x4058, 8) | ? | — | 139 | 2867 | 2728 |
| iVar6 | (unique, 0x23300, 4) | ? | — | 1215 | 3432 | 2217 |
| iVar6 | (unique, 0x23300, 4) | ? | — | 975 | 3512 | 2537 |
| iVar6 | (unique, 0x79000, 4) | ? | — | 1466 | 3432 | 1966 |
| iVar6 | (unique, 0x79000, 4) | ? | — | 1005 | 3512 | 2507 |
| iVar6 | (register, 0x4010, 4) | ? | — | 1466 | 3432 | 1966 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1005 | 3512 | 2507 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1460 | 3399 | 1939 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1512 | 3399 | 1887 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 630 | 3405 | 2775 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1170 | 3405 | 2235 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 999 | 3410 | 2411 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1144 | 3410 | 2266 |
| iVar5 | (register, 0x4000, 4) | ? | — | 999 | 3410 | 2411 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3408 | 3413 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 630 | 3405 | 2775 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3403 | 3408 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3403 | 3405 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1460 | 3399 | 1939 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3397 | 3402 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3396 | 3397 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3397 | 3404 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3398 | 3402 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2701 | 3413 | 712 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3409 | 3413 | 4 |
| puVar8 | (register, 0x4048, 8) | ? | — | 68 | 188 | 120 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1567 | 4206 | 2639 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 689 | 4227 | 3538 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 349 | 3417 | 3068 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 390 | 4224 | 3834 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 1027 | 3421 | 2394 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 658 | 3493 | 2835 |
| uVar7 | (unique, 0x10000204, 4) | ? | — | 3420 | 3493 | 73 |
| uVar7 | (unique, 0x1000029b, 4) | ? | — | 1601 | 3614 | 2013 |
| uVar7 | (unique, 0x100013bd, 4) | ? | — | 3614 | 4206 | 592 |
| uVar7 | (unique, 0x100013c1, 4) | ? | — | 3614 | 4207 | 593 |
| uVar7 | (register, 0x4048, 4) | ? | — | 689 | 3420 | 2731 |
| uVar7 | (register, 0x4048, 4) | ? | — | 3420 | 4229 | 809 |
| uVar7 | (register, 0x4048, 4) | ? | — | 359 | 4222 | 3863 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1617 | 1845 | 228 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1627 | 1848 | 221 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1645 | 1851 | 206 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1655 | 1854 | 199 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1673 | 1857 | 184 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1683 | 1860 | 177 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1701 | 1863 | 162 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1711 | 1866 | 155 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1729 | 1869 | 140 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1739 | 1872 | 133 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1757 | 1875 | 118 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1767 | 1878 | 111 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1785 | 1881 | 96 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1795 | 1884 | 89 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1813 | 1887 | 74 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1823 | 1890 | 67 |
| dVar22 | (register, 0x5060, 8) | ? | — | 1432 | 3448 | 2016 |
| dVar22 | (register, 0x5060, 8) | ? | — | 601 | 3486 | 2885 |
| dVar22 | (register, 0x5060, 8) | ? | — | 963 | 3523 | 2560 |
| uVar21 | (unique, 0x1000027e, 8) | ? | — | 3427 | 3609 | 182 |
| uVar21 | (register, 0x40d8, 8) | ? | — | 1584 | 3609 | 2025 |
| uVar21 | (register, 0x40d8, 8) | ? | — | 200 | 3609 | 3409 |
| dVar23 | (register, 0x5080, 8) | ? | — | 1431 | 1437 | 6 |
| dVar23 | (register, 0x5080, 8) | ? | — | 577 | 606 | 29 |
| dVar23 | (register, 0x5080, 8) | ? | — | 955 | 968 | 13 |
| bandPtr | (register, 0x4000, 8) | ? | — | 103 | 4212 | 4109 |
| channel | (register, 0x4008, 4) | ? | — | 192 | 4190 | 3998 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| final | int | 1 |
| bandPtr | double * | 1 |
| channel | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| papdVar4 | (unique, 0x10000286, 8) | 0x3e943c | PTRSUB@0x3e9440, PTRSUB@0x3e9440, PTRSUB@0x3e9300, PTRSUB@0x3e9300 |
| uVar3 | (unique, 0x3cc00, 4) | 0x3e94f4 | INT_ADD@0x3e94f8 |
| uVar3 | (unique, 0x100001e3, 4) | 0x3e95c8 | INT_ADD@0x3e95d4, INT_ADD@0x3e9668 |
| pdVar18 | (register, 0x4088, 8) | 0x3e96f0 | LOAD@0x3e9708, PTRADD@0x3e9808, COPY@0x3e9810 |
| pdVar18 | (register, 0x40d0, 8) | 0x3e945c | COPY@0x3e94bc, PTRADD@0x3e95dc, PTRADD@0x3e95e4, PTRADD@0x3e95f0, PTRADD@0x3e95f8, PTRA... |
| uVar17 | (unique, 0x3cc00, 4) | 0x3e9640 | INT_ADD@0x3e9650 |
| uVar20 | (unique, 0x3cc00, 4) | 0x3e9788 | INT_ADD@0x3e978c |
| uVar20 | (unique, 0x1000027a, 4) | 0x3e943c | INT_ADD@0x3e9444, CAST@0x3e9454, INT_ZEXT@0x3e92ec, INT_RIGHT@0x3e9304, INT_ADD@0x3e930... |
| uVar20 | (register, 0x40c8, 4) | 0x3e945c | CAST@0x3e9484, CAST@0x3e9498, INT_LEFT@0x3e96d8 |
| pdVar19 | (register, 0x4090, 8) | 0x3e94c0 | LOAD@0x3e94d4, PTRADD@0x3e94d4, PTRADD@0x3e94f0, PTRADD@0x3e94f0, PTRADD@0x3e950c, PTRA... |
| piVar14 | (register, 0x4058, 8) | 0x3e9800 | COPY@0x3e9810, CAST@0x3e983c |
| piVar13 | (register, 0x4058, 8) | 0x3e97bc | STORE@0x3e97e4, STORE@0x3e97d8, STORE@0x3e97c4, PTRADD@0x3e97f0 |
| piVar13 | (register, 0x4058, 8) | 0x3e96f0 | COPY@0x3e9700, PTRADD@0x3e97ac, MULTIEQUAL@0x3e97bc |
| piVar13 | (register, 0x4058, 8) | 0x3e96d8 | COPY@0x3e96ec |
| piVar13 | (register, 0x40c0, 8) | 0x3e9580 | STORE@0x3e95a8, STORE@0x3e959c, STORE@0x3e9588, PTRADD@0x3e95b4 |
| piVar13 | (register, 0x40c0, 8) | 0x3e9690 | STORE@0x3e96b8, STORE@0x3e96ac, STORE@0x3e9698, PTRADD@0x3e96c4 |
| piVar13 | (register, 0x40c0, 8) | 0x3e95c8 | MULTIEQUAL@0x3e94c0, PTRADD@0x3e9680, MULTIEQUAL@0x3e9690, MULTIEQUAL@0x3e96d8 |
| piVar13 | (register, 0x40c0, 8) | 0x3e94c0 | PTRADD@0x3e9518, MULTIEQUAL@0x3e9580, MULTIEQUAL@0x3e95c8 |
| pdVar16 | (register, 0x4060, 8) | 0x3e96f0 | PTRADD@0x3e970c, PTRADD@0x3e970c, PTRADD@0x3e971c, PTRADD@0x3e971c, PTRADD@0x3e9728, PT... |
| pdVar16 | (register, 0x4080, 8) | 0x3e94c0 | LOAD@0x3e94d0, PTRADD@0x3e94d0, PTRADD@0x3e94ec, PTRADD@0x3e94ec, PTRADD@0x3e9508, PTRA... |
| iVar15 | (register, 0x4060, 4) | 0x3e94c0 | INT_ADD@0x3e95cc |
| iVar15 | (register, 0x4068, 4) | 0x3e96f0 | INT_ADD@0x3e9800 |
| iVar15 | (register, 0x4078, 4) | 0x3e9690 | INT_ADD@0x3e96bc |
| sVar10 | (unique, 0x1000124d, 8) | 0x3e943c | PTRADD@0x3e92d8 |
| uVar9 | (register, 0x4010, 8) | 0x3e95c8 | MULTIEQUAL@0x3e94c0, SUBPIECE@0x3e95d4 |
| uVar9 | (register, 0x4010, 8) | 0x3e94c0 | MULTIEQUAL@0x3e95c8 |
| pdVar12 | (register, 0x4050, 8) | 0x3e96f0 | PTRADD@0x3e9704, PTRADD@0x3e9704, PTRADD@0x3e9710, PTRADD@0x3e9710, PTRADD@0x3e9714, PT... |
| lVar11 | (unique, 0x3b500, 8) | 0x3e9834 | INT_SUB@0x3e983c |
| lVar11 | (register, 0x4058, 8) | 0x3e92bc | INT_ADD@0x3e92bc, INT_ADD@0x3e92c0, INT_ADD@0x3e92c8, INT_ADD@0x3e92cc |
| iVar6 | (register, 0x4010, 4) | 0x3e9580 | INT_ADD@0x3e95ac |
| iVar6 | (register, 0x4048, 4) | 0x3e97bc | INT_ADD@0x3e97e8 |
| iVar5 | (register, 0x4000, 4) | 0x3e97bc | INT_ADD@0x3e97dc, INT_ADD@0x3e97c8, MULTIEQUAL@0x3e97e8 |
| iVar5 | (register, 0x4000, 4) | 0x3e96f0 | MULTIEQUAL@0x3e97bc, MULTIEQUAL@0x3e9800 |
| iVar5 | (register, 0x4000, 4) | 0x3e9690 | INT_ADD@0x3e96b0, INT_ADD@0x3e969c, MULTIEQUAL@0x3e96bc |
| iVar5 | (register, 0x4000, 4) | 0x3e96d8 | MULTIEQUAL@0x3e96f0 |
| iVar5 | (register, 0x4000, 4) | 0x3e96bc | MULTIEQUAL@0x3e9690, MULTIEQUAL@0x3e96d8 |
| iVar5 | (register, 0x4000, 4) | 0x3e9580 | INT_ADD@0x3e95a0, INT_ADD@0x3e958c, MULTIEQUAL@0x3e95ac |
| iVar5 | (register, 0x4000, 4) | 0x3e94c0 | MULTIEQUAL@0x3e9580, MULTIEQUAL@0x3e95c8 |
| iVar5 | (register, 0x4000, 4) | 0x3e95c8 | MULTIEQUAL@0x3e94c0, MULTIEQUAL@0x3e9690, MULTIEQUAL@0x3e96d8 |
| iVar5 | (register, 0x4000, 4) | 0x3e95ac | MULTIEQUAL@0x3e9580, MULTIEQUAL@0x3e95c8 |
| iVar5 | (register, 0x4000, 4) | 0x3e9800 | MULTIEQUAL@0x3e96f0, COPY@0x3e985c |
| iVar5 | (register, 0x4000, 4) | 0x3e97e8 | MULTIEQUAL@0x3e97bc, MULTIEQUAL@0x3e9800 |
| uVar7 | (unique, 0x10000204, 4) | 0x3e96d8 | MULTIEQUAL@0x3e96f0 |
| uVar7 | (unique, 0x1000029b, 4) | 0x3e943c | INT_AND@0x3e943c |
| uVar7 | (register, 0x4048, 4) | 0x3e96f0 | INT_ADD@0x3e96f4 |
| uVar7 | (register, 0x4048, 4) | 0x3e9800 | MULTIEQUAL@0x3e96f0, CAST@0x3e9814 |
| uVar7 | (register, 0x4048, 4) | 0x3e94c0 | INT_SUB@0x3e94c0, CAST@0x3e94c4, COPY@0x3e94c4, INT_NEGATE@0x3e94d8, INT_ADD@0x3e94e0, ... |
| uVar21 | (unique, 0x1000027e, 8) | 0x3e943c | SUBPIECE@0x3e945c |

### SSA Def-Use Graph

Nodes: 155 | Edges: 642

## Decompiler AST

Nodes: 1931 | Edges: 1930

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9230 | — |
| block_1 | BlockNode | B1 | 0x3e9280 | — |
| block_2 | BlockNode | B2 | 0x3e9298 | — |
| block_3 | BlockNode | B3 | 0x3e9328 | — |
| block_4 | BlockNode | B4 | 0x3e92ac | — |
| block_5 | BlockNode | B5 | 0x3e92bc | — |
| block_6 | BlockNode | B6 | 0x3e92dc | — |
| block_7 | BlockNode | B7 | 0x3e9410 | — |
| block_8 | BlockNode | B8 | 0x3e92e0 | — |
| block_9 | BlockNode | B9 | 0x3e943c | — |
| block_10 | BlockNode | B10 | 0x3e9440 | — |
| block_11 | BlockNode | B11 | 0x3e9300 | — |
| block_12 | BlockNode | B12 | 0x3e945c | — |
| block_13 | BlockNode | B13 | 0x3e94c0 | — |
| block_14 | BlockNode | B14 | 0x3e94d0 | — |
| block_15 | BlockNode | B15 | 0x3e94f4 | — |
| block_16 | BlockNode | B16 | 0x3e94f4 | — |
| block_17 | BlockNode | B17 | 0x3e9580 | — |
| block_18 | BlockNode | B18 | 0x3e9594 | — |
| block_19 | BlockNode | B19 | 0x3e95a8 | — |
| block_20 | BlockNode | B20 | 0x3e959c | — |
| block_21 | BlockNode | B21 | 0x3e9588 | — |
| block_22 | BlockNode | B22 | 0x3e95ac | — |
| block_23 | BlockNode | B23 | 0x3e95bc | — |
| block_24 | BlockNode | B24 | 0x3e95c8 | — |
| block_25 | BlockNode | B25 | 0x3e95dc | — |
| block_26 | BlockNode | B26 | 0x3e95ec | — |
| block_27 | BlockNode | B27 | 0x3e9640 | — |
| block_28 | BlockNode | B28 | 0x3e9640 | — |
| block_29 | BlockNode | B29 | 0x3e9690 | — |
| block_30 | BlockNode | B30 | 0x3e96a4 | — |
| block_31 | BlockNode | B31 | 0x3e96b8 | — |
| block_32 | BlockNode | B32 | 0x3e96ac | — |
| block_33 | BlockNode | B33 | 0x3e9698 | — |
| block_34 | BlockNode | B34 | 0x3e96bc | — |
| block_35 | BlockNode | B35 | 0x3e96cc | — |
| block_36 | BlockNode | B36 | 0x3e96d8 | — |
| block_37 | BlockNode | B37 | 0x3e96f0 | — |
| block_38 | BlockNode | B38 | 0x3e9704 | — |
| block_39 | BlockNode | B39 | 0x3e9788 | — |
| block_40 | BlockNode | B40 | 0x3e9788 | — |
| block_41 | BlockNode | B41 | 0x3e97bc | — |
| block_42 | BlockNode | B42 | 0x3e97d0 | — |
| block_43 | BlockNode | B43 | 0x3e97e4 | — |
| block_44 | BlockNode | B44 | 0x3e97d8 | — |
| block_45 | BlockNode | B45 | 0x3e97c4 | — |
| block_46 | BlockNode | B46 | 0x3e97e8 | — |
| block_47 | BlockNode | B47 | 0x3e97f8 | — |
| block_48 | BlockNode | B48 | 0x3e9800 | — |
| block_49 | BlockNode | B49 | 0x3e9814 | — |
| block_50 | BlockNode | B50 | 0x3e9828 | — |
| block_51 | BlockNode | B51 | 0x3e9834 | — |
| block_52 | BlockNode | B52 | 0x3e9834 | — |
| block_53 | BlockNode | B53 | 0x3e9844 | — |
| stmt_0 | StmtNode | assignment | 0x3e925c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e9260 | 1 |
| expr_3 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e9260 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ac, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e9264 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e9264 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e9268 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e9268 | 6 |
| expr_13 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e926c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e927c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e927c | 9 |
| expr_19 | ExprNode | None (ram, 0x3e92d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e9280 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e9280 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e9280 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e9280 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e9280 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e9280 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e9280 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e9280 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e9280 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e9280 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e9280 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e9280 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e9280 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e9280 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e9280 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e9280 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e9280 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e9280 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e9280 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e9280 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e9280 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e9280 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e9280 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e9280 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e9280 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9280 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e9280 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e9280 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e9280 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e9280 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e9280 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e9280 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e9280 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e9280 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e9280 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e928c | 45 |
| expr_91 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e928c | 46 |
| expr_93 | ExprNode | (unique, 0x10000ef5, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e928c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004f4, 8), (unique, 0x10000ef5, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e9294 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e9294 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e9328, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e929c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e92a0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000514, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e92a0 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000514, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e92a4 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e92a8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e9328, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e92b4 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e92bc | 56 |
| expr_113 | ExprNode | (unique, 0x100013cd, 8) (unique, 0x100013c5, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e92bc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e92bc | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e92bc | 59 |
| expr_119 | ExprNode | (unique, 0x100013c5, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e92bc | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100013cd, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e92c0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e92c0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e92c0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000f0d, 8) (unique, 0x1000053c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e92c0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f15, 8) (unique, 0x10000f0d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e92c0 | 65 |
| expr_131 | ExprNode | (unique, 0x100013dd, 8) (unique, 0x100013d5, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e92c0 | 66 |
| expr_133 | ExprNode | (unique, 0x100013d5, 8) (unique, 0x10000f15, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e92c0 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100013dd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e92c4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e92c8 | 69 |
| expr_139 | ExprNode | (unique, 0x100013ed, 8) (unique, 0x100013e5, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e92c8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e92c8 | 71 |
| expr_143 | ExprNode | (unique, 0x100013e5, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e92c8 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x100013ed, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e92cc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e92d0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e92d4 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e92bc, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e92d8 | 76 |
| expr_153 | ExprNode | (unique, 0x100013f5, 8) (register, 0x4048, 8), (unique, 0x1000124d, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x3e92d8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100013f5, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e92dc | 78 |
| expr_157 | ExprNode | (unique, 0x100002a0, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3e92dc | 79 |
| expr_159 | ExprNode | None (ram, 0x3e9410, 1), (unique, 0x100002a0, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3e92e8 | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e92e8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4010, 8), (const, 0x91c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e92e8 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3e92ec | 83 |
| expr_167 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e92ec | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000027a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e92ec | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e92f4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000f25, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e92f8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000564, 8) (register, 0x4010, 8), (const, 0x4830, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e92f8 | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e92fc | 89 |
| expr_179 | ExprNode | (unique, 0x100013c1, 4) (unique, 0x49a00, 4) | — | — |
| stmt_180 | StmtNode | load | 0x3e9300 | 90 |
| expr_181 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3e9300 | 91 |
| expr_183 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e9300 | 92 |
| expr_185 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e9300 | 93 |
| expr_187 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e9300 | 94 |
| expr_189 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e9304 | 95 |
| expr_191 | ExprNode | (unique, 0x67500, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e9304 | 96 |
| expr_193 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000259, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e9304 | 97 |
| expr_195 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e9304 | 98 |
| expr_197 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e9304 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e9304 | 100 |
| expr_201 | ExprNode | (unique, 0x10000259, 4) (unique, 0x1000027a, 4), (const, 0x1f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e930c | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000027a, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e9310 | 102 |
| expr_205 | ExprNode | (unique, 0x10001409, 8) (unique, 0x10001401, 8), (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e9310 | 103 |
| expr_207 | ExprNode | (unique, 0x10001401, 8) (unique, 0x48400, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e9310 | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001409, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e9318 | 105 |
| expr_211 | ExprNode | (unique, 0x10001419, 8) (unique, 0x10001411, 8), (unique, 0x1000058c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e9318 | 106 |
| expr_213 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e9318 | 107 |
| expr_215 | ExprNode | (unique, 0x10001411, 8) (unique, 0x48700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e9318 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001419, 8) | — | — |
| stmt_218 | StmtNode | call | 0x3e931c | 109 |
| expr_219 | ExprNode | None (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_220 | StmtNode | branch | 0x3e9324 | 110 |
| expr_221 | ExprNode | None (ram, 0x3e945c, 1) | — | — |
| stmt_222 | StmtNode | load | 0x3e9328 | 111 |
| expr_223 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3e9328 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10001255, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e9328 | 113 |
| expr_227 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e9328 | 114 |
| expr_229 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e9328 | 115 |
| expr_231 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x3e9328 | 116 |
| expr_233 | ExprNode | (unique, 0x10000f4d, 8) (unique, 0x100005b4, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x3e9328 | 117 |
| expr_235 | ExprNode | (unique, 0x10000f55, 8) (unique, 0x10000f4d, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e9328 | 118 |
| expr_237 | ExprNode | (unique, 0x10001255, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e9328 | 119 |
| expr_239 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000f55, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_240 | StmtNode | load | 0x3e932c | 120 |
| expr_241 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3e932c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3e932c | 122 |
| expr_245 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3e932c | 123 |
| expr_247 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e932c | 124 |
| expr_249 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e932c | 125 |
| expr_251 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e932c | 126 |
| expr_253 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e9330 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e9330 | 128 |
| expr_257 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3e9334 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3e9334 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e9334 | 131 |
| expr_263 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e9338 | 132 |
| expr_265 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3e9338 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e9338 | 134 |
| expr_269 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e9338 | 135 |
| expr_271 | ExprNode | (unique, 0x10000604, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e9338 | 136 |
| expr_273 | ExprNode | (unique, 0x10000f65, 8) (unique, 0x100005ec, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x3e9338 | 137 |
| expr_275 | ExprNode | (unique, 0x10000f6d, 8) (unique, 0x10000f65, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e9338 | 138 |
| expr_277 | ExprNode | (unique, 0x10000f7d, 8) (unique, 0x10000604, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x3e9338 | 139 |
| expr_279 | ExprNode | (unique, 0x10000f85, 8) (unique, 0x10000f7d, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e9338 | 140 |
| expr_281 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f6d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e9338 | 141 |
| expr_283 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000f85, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_284 | StmtNode | assignment | 0x3e933c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e933c | 143 |
| expr_287 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3e9340 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3e9340 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e9340 | 146 |
| expr_293 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e9340 | 147 |
| expr_295 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3e9344 | 148 |
| expr_297 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_298 | StmtNode | load | 0x3e9344 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e9344 | 150 |
| expr_301 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e9344 | 151 |
| expr_303 | ExprNode | (unique, 0x10000644, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e9344 | 152 |
| expr_305 | ExprNode | (unique, 0x10000f95, 8) (unique, 0x1000062c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x3e9344 | 153 |
| expr_307 | ExprNode | (unique, 0x10000f9d, 8) (unique, 0x10000f95, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e9344 | 154 |
| expr_309 | ExprNode | (unique, 0x10000fad, 8) (unique, 0x10000644, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x3e9344 | 155 |
| expr_311 | ExprNode | (unique, 0x10000fb5, 8) (unique, 0x10000fad, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e9344 | 156 |
| expr_313 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f9d, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e9344 | 157 |
| expr_315 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000fb5, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_316 | StmtNode | load | 0x3e9348 | 158 |
| expr_317 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3e9348 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3e9348 | 160 |
| expr_321 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3e9348 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e9348 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e9348 | 163 |
| expr_327 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e9348 | 164 |
| expr_329 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e9348 | 165 |
| expr_331 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e934c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e934c | 167 |
| expr_335 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3e9350 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3e9350 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e9350 | 170 |
| expr_341 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e9350 | 171 |
| expr_343 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3e9354 | 172 |
| expr_345 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3e9354 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e9354 | 174 |
| expr_349 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e9354 | 175 |
| expr_351 | ExprNode | (unique, 0x100006a4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e9354 | 176 |
| expr_353 | ExprNode | (unique, 0x10000fc5, 8) (unique, 0x1000068c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x3e9354 | 177 |
| expr_355 | ExprNode | (unique, 0x10000fcd, 8) (unique, 0x10000fc5, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e9354 | 178 |
| expr_357 | ExprNode | (unique, 0x10000fdd, 8) (unique, 0x100006a4, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x3e9354 | 179 |
| expr_359 | ExprNode | (unique, 0x10000fe5, 8) (unique, 0x10000fdd, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e9354 | 180 |
| expr_361 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fcd, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e9354 | 181 |
| expr_363 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000fe5, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_364 | StmtNode | assignment | 0x3e9358 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e9358 | 183 |
| expr_367 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3e935c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_370 | StmtNode | store | 0x3e935c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e935c | 186 |
| expr_373 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e935c | 187 |
| expr_375 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3e9360 | 188 |
| expr_377 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3e9360 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e9360 | 190 |
| expr_381 | ExprNode | (unique, 0x100006cc, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e9360 | 191 |
| expr_383 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e9360 | 192 |
| expr_385 | ExprNode | (unique, 0x10000ff5, 8) (unique, 0x100006cc, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x3e9360 | 193 |
| expr_387 | ExprNode | (unique, 0x10000ffd, 8) (unique, 0x10000ff5, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e9360 | 194 |
| expr_389 | ExprNode | (unique, 0x1000100d, 8) (unique, 0x100006e4, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x3e9360 | 195 |
| expr_391 | ExprNode | (unique, 0x10001015, 8) (unique, 0x1000100d, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e9360 | 196 |
| expr_393 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ffd, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e9360 | 197 |
| expr_395 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10001015, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_396 | StmtNode | load | 0x3e9364 | 198 |
| expr_397 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3e9364 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3e9364 | 200 |
| expr_401 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_402 | StmtNode | load | 0x3e9364 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e9364 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e9364 | 203 |
| expr_407 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e9364 | 204 |
| expr_409 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e9364 | 205 |
| expr_411 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e9368 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e9368 | 207 |
| expr_415 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3e936c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_418 | StmtNode | store | 0x3e936c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e936c | 210 |
| expr_421 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e936c | 211 |
| expr_423 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3e9370 | 212 |
| expr_425 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3e9370 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e9370 | 214 |
| expr_429 | ExprNode | (unique, 0x1000072c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e9370 | 215 |
| expr_431 | ExprNode | (unique, 0x10000744, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e9370 | 216 |
| expr_433 | ExprNode | (unique, 0x10001025, 8) (unique, 0x1000072c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_434 | StmtNode | assignment | 0x3e9370 | 217 |
| expr_435 | ExprNode | (unique, 0x1000102d, 8) (unique, 0x10001025, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e9370 | 218 |
| expr_437 | ExprNode | (unique, 0x1000103d, 8) (unique, 0x10000744, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_438 | StmtNode | assignment | 0x3e9370 | 219 |
| expr_439 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000103d, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e9370 | 220 |
| expr_441 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000102d, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e9370 | 221 |
| expr_443 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10001045, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_444 | StmtNode | assignment | 0x3e9374 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e925c | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e9260 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x100002ac, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e9260 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ac, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3e9264 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e9264 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 5 | 0x3e9268 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 6 | 0x3e9268 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e926c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e927c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e927c | if ((unique, 0x31500, 1)) goto (ram, 0x3e92d8, 1) |  | (ram, 0x3e92d8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e9280 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e928c | (unique, 0x100004f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004f4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e928c | (unique, 0x10000ef5, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000ef5, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e928c | (unique, 0x24100, 8) = ptradd((unique, 0x100004f4, 8), (unique, 0x10000ef5, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004f4, 8), (unique, 0x10000ef5, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e9294 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e9294 | if ((unique, 0x2000, 1)) goto (ram, 0x3e9328, 1) |  | (ram, 0x3e9328, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e929c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e92a0 | (unique, 0x10000514, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000514, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e92a0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000514, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000514, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e92a4 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e92a8 | if ((register, 0x105, 1)) goto (ram, 0x3e9328, 1) |  | (ram, 0x3e9328, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e92b4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e92bc | (unique, 0x100013cd, 8) = (unique, 0x100013c5, 8) + (register, 0x4058, 8) | (unique, 0x100013cd, 8) | (unique, 0x100013c5, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e92bc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e92bc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e92bc | (unique, 0x100013c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100013c5, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e92bc | (unique, 0x1a6500, 8) = cast((unique, 0x100013cd, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100013cd, 8) | inferred |
| 61 | 0x3e92c0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e92c0 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000053c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e92c0 | (unique, 0x10000f0d, 8) = ptradd((unique, 0x1000053c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f0d, 8) | (unique, 0x1000053c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e92c0 | (unique, 0x10000f15, 8) = ptrsub((unique, 0x10000f0d, 8), (const, 0x0, 8)) | (unique, 0x10000f15, 8) | (unique, 0x10000f0d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e92c0 | (unique, 0x100013dd, 8) = (unique, 0x100013d5, 8) + (register, 0x4058, 8) | (unique, 0x100013dd, 8) | (unique, 0x100013d5, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e92c0 | (unique, 0x100013d5, 8) = cast((unique, 0x10000f15, 8)) | (unique, 0x100013d5, 8) | (unique, 0x10000f15, 8) | inferred |
| 67 | 0x3e92c0 | (unique, 0x1a6500, 8) = cast((unique, 0x100013dd, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100013dd, 8) | inferred |
| 68 | 0x3e92c4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e92c8 | (unique, 0x100013ed, 8) = (unique, 0x100013e5, 8) + (register, 0x4058, 8) | (unique, 0x100013ed, 8) | (unique, 0x100013e5, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e92c8 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e92c8 | (unique, 0x100013e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100013e5, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e92c8 | (unique, 0x284b00, 8) = cast((unique, 0x100013ed, 8)) | (unique, 0x284b00, 8) | (unique, 0x100013ed, 8) | inferred |
| 73 | 0x3e92cc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e92d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e92d4 | if ((register, 0x108, 1)) goto (ram, 0x3e92bc, 1) |  | (ram, 0x3e92bc, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e92d8 | (unique, 0x100013f5, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000124d, 8), (const, 0x1, 8)) | (unique, 0x100013f5, 8) | (register, 0x4048, 8), (unique, 0x1000124d, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e92d8 | (unique, 0x1000028f, 8) = cast((unique, 0x100013f5, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100013f5, 8) | inferred |
| 78 | 0x3e92dc | (unique, 0x100002a0, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x100002a0, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3e92dc | if ((unique, 0x100002a0, 1)) goto (ram, 0x3e9410, 1) |  | (ram, 0x3e9410, 1), (unique, 0x100002a0, 1) | inferred |
| 80 | 0x3e92e8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x3e92e8 | (unique, 0x1000054c, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x1000054c, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 82 | 0x3e92e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3e92ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x3e92ec | (register, 0x40c8, 8) = int_zext((unique, 0x1000027a, 4)) | (register, 0x40c8, 8) | (unique, 0x1000027a, 4) | inferred |
| 85 | 0x3e92ec | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 86 | 0x3e92f4 | (unique, 0x10000f25, 8) = (register, 0x4050, 8) + (const, 0x4, 8) | (unique, 0x10000f25, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 87 | 0x3e92f8 | (unique, 0x10000564, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000564, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 88 | 0x3e92f8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x3e92fc | (unique, 0x100013c1, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100013c1, 4) | (unique, 0x49a00, 4) | inferred |
| 90 | 0x3e9300 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 91 | 0x3e9300 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 92 | 0x3e9300 | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3e9300 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3e9300 | (unique, 0x48500, 8) = ptradd((unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 95 | 0x3e9304 | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 96 | 0x3e9304 | (unique, 0x67600, 8) = int_zext((unique, 0x10000259, 4)) | (unique, 0x67600, 8) | (unique, 0x10000259, 4) | inferred |
| 97 | 0x3e9304 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 98 | 0x3e9304 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 99 | 0x3e9304 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 100 | 0x3e9304 | (unique, 0x10000259, 4) = int_right((unique, 0x1000027a, 4), (const, 0x1f, 8)) | (unique, 0x10000259, 4) | (unique, 0x1000027a, 4), (const, 0x1f, 8) | inferred |
| 101 | 0x3e930c | (unique, 0x22f00, 4) = (unique, 0x1000027a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000027a, 4), (const, 0x1, 4) | exact |
| 102 | 0x3e9310 | (unique, 0x10001409, 8) = (unique, 0x10001401, 8) + (register, 0x4048, 8) | (unique, 0x10001409, 8) | (unique, 0x10001401, 8), (register, 0x4048, 8) | exact |
| 103 | 0x3e9310 | (unique, 0x10001401, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10001401, 8) | (unique, 0x48400, 8) | inferred |
| 104 | 0x3e9310 | (unique, 0x24100, 8) = cast((unique, 0x10001409, 8)) | (unique, 0x24100, 8) | (unique, 0x10001409, 8) | inferred |
| 105 | 0x3e9318 | (unique, 0x10001419, 8) = (unique, 0x10001411, 8) + (unique, 0x1000058c, 8) | (unique, 0x10001419, 8) | (unique, 0x10001411, 8), (unique, 0x1000058c, 8) | exact |
| 106 | 0x3e9318 | (unique, 0x1000058c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000058c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 107 | 0x3e9318 | (unique, 0x10001411, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10001411, 8) | (unique, 0x48700, 8) | inferred |
| 108 | 0x3e9318 | (unique, 0x23700, 8) = cast((unique, 0x10001419, 8)) | (unique, 0x23700, 8) | (unique, 0x10001419, 8) | inferred |
| 109 | 0x3e931c | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 110 | 0x3e9324 | branch((ram, 0x3e945c, 1)) |  | (ram, 0x3e945c, 1) | inferred |
| 111 | 0x3e9328 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 112 | 0x3e9328 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001255, 8) | exact |
| 113 | 0x3e9328 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000059c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 114 | 0x3e9328 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005b4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 115 | 0x3e9328 | (unique, 0xc400, 8) = ptradd((unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 116 | 0x3e9328 | (unique, 0x10000f4d, 8) = ptradd((unique, 0x100005b4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f4d, 8) | (unique, 0x100005b4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 117 | 0x3e9328 | (unique, 0x10000f55, 8) = ptrsub((unique, 0x10000f4d, 8), (const, 0x0, 8)) | (unique, 0x10000f55, 8) | (unique, 0x10000f4d, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3e9328 | (unique, 0x10001255, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10001255, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3e9328 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000f55, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000f55, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3e932c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 121 | 0x3e932c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 122 | 0x3e932c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 123 | 0x3e932c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 124 | 0x3e932c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3e932c | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3e932c | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3e9330 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 128 | 0x3e9330 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 129 | 0x3e9334 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 130 | 0x3e9334 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 131 | 0x3e9334 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3e9338 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 133 | 0x3e9338 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 134 | 0x3e9338 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005ec, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 135 | 0x3e9338 | (unique, 0x10000604, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000604, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 136 | 0x3e9338 | (unique, 0x10000f65, 8) = ptradd((unique, 0x100005ec, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f65, 8) | (unique, 0x100005ec, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 137 | 0x3e9338 | (unique, 0x10000f6d, 8) = ptrsub((unique, 0x10000f65, 8), (const, 0x0, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x10000f65, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3e9338 | (unique, 0x10000f7d, 8) = ptradd((unique, 0x10000604, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f7d, 8) | (unique, 0x10000604, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 139 | 0x3e9338 | (unique, 0x10000f85, 8) = ptrsub((unique, 0x10000f7d, 8), (const, 0x0, 8)) | (unique, 0x10000f85, 8) | (unique, 0x10000f7d, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3e9338 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f6d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f6d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3e9338 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000f85, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000f85, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3e933c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 143 | 0x3e933c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 144 | 0x3e9340 | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 145 | 0x3e9340 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 146 | 0x3e9340 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3e9340 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3e9344 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 149 | 0x3e9344 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 150 | 0x3e9344 | (unique, 0x1000062c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000062c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 151 | 0x3e9344 | (unique, 0x10000644, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000644, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 152 | 0x3e9344 | (unique, 0x10000f95, 8) = ptradd((unique, 0x1000062c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f95, 8) | (unique, 0x1000062c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 153 | 0x3e9344 | (unique, 0x10000f9d, 8) = ptrsub((unique, 0x10000f95, 8), (const, 0x0, 8)) | (unique, 0x10000f9d, 8) | (unique, 0x10000f95, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3e9344 | (unique, 0x10000fad, 8) = ptradd((unique, 0x10000644, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fad, 8) | (unique, 0x10000644, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 155 | 0x3e9344 | (unique, 0x10000fb5, 8) = ptrsub((unique, 0x10000fad, 8), (const, 0x0, 8)) | (unique, 0x10000fb5, 8) | (unique, 0x10000fad, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3e9344 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f9d, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f9d, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3e9344 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000fb5, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000fb5, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 158 | 0x3e9348 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 159 | 0x3e9348 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 160 | 0x3e9348 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 161 | 0x3e9348 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 162 | 0x3e9348 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3e9348 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3e9348 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3e9348 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 166 | 0x3e934c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 167 | 0x3e934c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 168 | 0x3e9350 | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 169 | 0x3e9350 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 170 | 0x3e9350 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3e9350 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3e9354 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 173 | 0x3e9354 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 174 | 0x3e9354 | (unique, 0x1000068c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000068c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 175 | 0x3e9354 | (unique, 0x100006a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006a4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 176 | 0x3e9354 | (unique, 0x10000fc5, 8) = ptradd((unique, 0x1000068c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fc5, 8) | (unique, 0x1000068c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 177 | 0x3e9354 | (unique, 0x10000fcd, 8) = ptrsub((unique, 0x10000fc5, 8), (const, 0x0, 8)) | (unique, 0x10000fcd, 8) | (unique, 0x10000fc5, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3e9354 | (unique, 0x10000fdd, 8) = ptradd((unique, 0x100006a4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fdd, 8) | (unique, 0x100006a4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 179 | 0x3e9354 | (unique, 0x10000fe5, 8) = ptrsub((unique, 0x10000fdd, 8), (const, 0x0, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x10000fdd, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3e9354 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fcd, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fcd, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3e9354 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000fe5, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000fe5, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3e9358 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 183 | 0x3e9358 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 184 | 0x3e935c | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 185 | 0x3e935c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 186 | 0x3e935c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3e935c | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3e9360 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 189 | 0x3e9360 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 190 | 0x3e9360 | (unique, 0x100006cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006cc, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 191 | 0x3e9360 | (unique, 0x100006e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006e4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 192 | 0x3e9360 | (unique, 0x10000ff5, 8) = ptradd((unique, 0x100006cc, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ff5, 8) | (unique, 0x100006cc, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 193 | 0x3e9360 | (unique, 0x10000ffd, 8) = ptrsub((unique, 0x10000ff5, 8), (const, 0x0, 8)) | (unique, 0x10000ffd, 8) | (unique, 0x10000ff5, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3e9360 | (unique, 0x1000100d, 8) = ptradd((unique, 0x100006e4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000100d, 8) | (unique, 0x100006e4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 195 | 0x3e9360 | (unique, 0x10001015, 8) = ptrsub((unique, 0x1000100d, 8), (const, 0x0, 8)) | (unique, 0x10001015, 8) | (unique, 0x1000100d, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3e9360 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ffd, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ffd, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3e9360 | (unique, 0x10000032, 8) = ptradd((unique, 0x10001015, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10001015, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3e9364 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 199 | 0x3e9364 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 200 | 0x3e9364 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 201 | 0x3e9364 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 202 | 0x3e9364 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 203 | 0x3e9364 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3e9364 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3e9364 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3e9368 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 207 | 0x3e9368 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 208 | 0x3e936c | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 209 | 0x3e936c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 210 | 0x3e936c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3e936c | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 212 | 0x3e9370 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 213 | 0x3e9370 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 214 | 0x3e9370 | (unique, 0x1000072c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000072c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 215 | 0x3e9370 | (unique, 0x10000744, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000744, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 216 | 0x3e9370 | (unique, 0x10001025, 8) = ptradd((unique, 0x1000072c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001025, 8) | (unique, 0x1000072c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 217 | 0x3e9370 | (unique, 0x1000102d, 8) = ptrsub((unique, 0x10001025, 8), (const, 0x0, 8)) | (unique, 0x1000102d, 8) | (unique, 0x10001025, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3e9370 | (unique, 0x1000103d, 8) = ptradd((unique, 0x10000744, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000103d, 8) | (unique, 0x10000744, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 219 | 0x3e9370 | (unique, 0x10001045, 8) = ptrsub((unique, 0x1000103d, 8), (const, 0x0, 8)) | (unique, 0x10001045, 8) | (unique, 0x1000103d, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3e9370 | (unique, 0xc400, 8) = ptradd((unique, 0x1000102d, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000102d, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 221 | 0x3e9370 | (unique, 0x1000003a, 8) = ptradd((unique, 0x10001045, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10001045, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 222 | 0x3e9374 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 223 | 0x3e9374 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 224 | 0x3e9378 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 225 | 0x3e9378 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 226 | 0x3e9378 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3e9378 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 228 | 0x3e937c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 229 | 0x3e937c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 230 | 0x3e937c | (unique, 0x1000076c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000076c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 231 | 0x3e937c | (unique, 0x10000784, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000784, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 232 | 0x3e937c | (unique, 0x10001055, 8) = ptradd((unique, 0x1000076c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001055, 8) | (unique, 0x1000076c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 233 | 0x3e937c | (unique, 0x1000105d, 8) = ptrsub((unique, 0x10001055, 8), (const, 0x0, 8)) | (unique, 0x1000105d, 8) | (unique, 0x10001055, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3e937c | (unique, 0x1000106d, 8) = ptradd((unique, 0x10000784, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000106d, 8) | (unique, 0x10000784, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 235 | 0x3e937c | (unique, 0x10001075, 8) = ptrsub((unique, 0x1000106d, 8), (const, 0x0, 8)) | (unique, 0x10001075, 8) | (unique, 0x1000106d, 8), (const, 0x0, 8) | inferred |
| 236 | 0x3e937c | (unique, 0xc400, 8) = ptradd((unique, 0x1000105d, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000105d, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3e937c | (unique, 0x10000042, 8) = ptradd((unique, 0x10001075, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10001075, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3e9380 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 239 | 0x3e9380 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 240 | 0x3e9380 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 241 | 0x3e9380 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 242 | 0x3e9380 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3e9380 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3e9380 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3e9380 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3e9384 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 247 | 0x3e9384 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 248 | 0x3e9388 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 249 | 0x3e9388 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 250 | 0x3e9388 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3e9388 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3e938c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 253 | 0x3e938c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 254 | 0x3e938c | (unique, 0x100007cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007cc, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 255 | 0x3e938c | (unique, 0x100007e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007e4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 256 | 0x3e938c | (unique, 0x10001085, 8) = ptradd((unique, 0x100007cc, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001085, 8) | (unique, 0x100007cc, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 257 | 0x3e938c | (unique, 0x1000108d, 8) = ptrsub((unique, 0x10001085, 8), (const, 0x0, 8)) | (unique, 0x1000108d, 8) | (unique, 0x10001085, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3e938c | (unique, 0x1000109d, 8) = ptradd((unique, 0x100007e4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000109d, 8) | (unique, 0x100007e4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 259 | 0x3e938c | (unique, 0x100010a5, 8) = ptrsub((unique, 0x1000109d, 8), (const, 0x0, 8)) | (unique, 0x100010a5, 8) | (unique, 0x1000109d, 8), (const, 0x0, 8) | inferred |
| 260 | 0x3e938c | (unique, 0xc400, 8) = ptradd((unique, 0x1000108d, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000108d, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3e938c | (unique, 0x1000004a, 8) = ptradd((unique, 0x100010a5, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100010a5, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3e9390 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 263 | 0x3e9390 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 264 | 0x3e9394 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 265 | 0x3e9394 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 266 | 0x3e9394 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 267 | 0x3e9394 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 268 | 0x3e9398 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 269 | 0x3e9398 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 270 | 0x3e9398 | (unique, 0x1000080c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000080c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 271 | 0x3e9398 | (unique, 0x10000824, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000824, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 272 | 0x3e9398 | (unique, 0x100010b5, 8) = ptradd((unique, 0x1000080c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010b5, 8) | (unique, 0x1000080c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 273 | 0x3e9398 | (unique, 0x100010bd, 8) = ptrsub((unique, 0x100010b5, 8), (const, 0x0, 8)) | (unique, 0x100010bd, 8) | (unique, 0x100010b5, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3e9398 | (unique, 0x100010cd, 8) = ptradd((unique, 0x10000824, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010cd, 8) | (unique, 0x10000824, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 275 | 0x3e9398 | (unique, 0x100010d5, 8) = ptrsub((unique, 0x100010cd, 8), (const, 0x0, 8)) | (unique, 0x100010d5, 8) | (unique, 0x100010cd, 8), (const, 0x0, 8) | inferred |
| 276 | 0x3e9398 | (unique, 0xc400, 8) = ptradd((unique, 0x100010bd, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010bd, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3e9398 | (unique, 0x10000052, 8) = ptradd((unique, 0x100010d5, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x100010d5, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3e939c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 279 | 0x3e939c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 280 | 0x3e939c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 281 | 0x3e939c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 282 | 0x3e939c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3e939c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 284 | 0x3e939c | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 285 | 0x3e939c | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3e93a0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 287 | 0x3e93a0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 288 | 0x3e93a4 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 289 | 0x3e93a4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 290 | 0x3e93a4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3e93a4 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3e93a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 293 | 0x3e93a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 294 | 0x3e93a8 | (unique, 0x1000086c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000086c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 295 | 0x3e93a8 | (unique, 0x10000884, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000884, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 296 | 0x3e93a8 | (unique, 0x100010e5, 8) = ptradd((unique, 0x1000086c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010e5, 8) | (unique, 0x1000086c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 297 | 0x3e93a8 | (unique, 0x100010ed, 8) = ptrsub((unique, 0x100010e5, 8), (const, 0x0, 8)) | (unique, 0x100010ed, 8) | (unique, 0x100010e5, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3e93a8 | (unique, 0x100010fd, 8) = ptradd((unique, 0x10000884, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010fd, 8) | (unique, 0x10000884, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 299 | 0x3e93a8 | (unique, 0x10001105, 8) = ptrsub((unique, 0x100010fd, 8), (const, 0x0, 8)) | (unique, 0x10001105, 8) | (unique, 0x100010fd, 8), (const, 0x0, 8) | inferred |
| 300 | 0x3e93a8 | (unique, 0xc400, 8) = ptradd((unique, 0x100010ed, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010ed, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3e93a8 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10001105, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10001105, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3e93ac | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 303 | 0x3e93ac | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 304 | 0x3e93b0 | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 305 | 0x3e93b0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 306 | 0x3e93b0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 307 | 0x3e93b0 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 308 | 0x3e93b4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 309 | 0x3e93b4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 310 | 0x3e93b4 | (unique, 0x100008ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008ac, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 311 | 0x3e93b4 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008c4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 312 | 0x3e93b4 | (unique, 0x10001115, 8) = ptradd((unique, 0x100008ac, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001115, 8) | (unique, 0x100008ac, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 313 | 0x3e93b4 | (unique, 0x1000111d, 8) = ptrsub((unique, 0x10001115, 8), (const, 0x0, 8)) | (unique, 0x1000111d, 8) | (unique, 0x10001115, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3e93b4 | (unique, 0x1000112d, 8) = ptradd((unique, 0x100008c4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000112d, 8) | (unique, 0x100008c4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 315 | 0x3e93b4 | (unique, 0x10001135, 8) = ptrsub((unique, 0x1000112d, 8), (const, 0x0, 8)) | (unique, 0x10001135, 8) | (unique, 0x1000112d, 8), (const, 0x0, 8) | inferred |
| 316 | 0x3e93b4 | (unique, 0xc400, 8) = ptradd((unique, 0x1000111d, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000111d, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3e93b4 | (unique, 0x10000062, 8) = ptradd((unique, 0x10001135, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10001135, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 318 | 0x3e93b8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 319 | 0x3e93b8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 320 | 0x3e93b8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 321 | 0x3e93b8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 322 | 0x3e93b8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 323 | 0x3e93b8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3e93b8 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3e93b8 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 326 | 0x3e93bc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 327 | 0x3e93bc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 328 | 0x3e93c0 | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 329 | 0x3e93c0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 330 | 0x3e93c0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 331 | 0x3e93c0 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 332 | 0x3e93c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 333 | 0x3e93c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 334 | 0x3e93c4 | (unique, 0x1000090c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000090c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 335 | 0x3e93c4 | (unique, 0x10000924, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000924, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 336 | 0x3e93c4 | (unique, 0x10001145, 8) = ptradd((unique, 0x1000090c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001145, 8) | (unique, 0x1000090c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 337 | 0x3e93c4 | (unique, 0x1000114d, 8) = ptrsub((unique, 0x10001145, 8), (const, 0x0, 8)) | (unique, 0x1000114d, 8) | (unique, 0x10001145, 8), (const, 0x0, 8) | inferred |
| 338 | 0x3e93c4 | (unique, 0x1000115d, 8) = ptradd((unique, 0x10000924, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000115d, 8) | (unique, 0x10000924, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 339 | 0x3e93c4 | (unique, 0x10001165, 8) = ptrsub((unique, 0x1000115d, 8), (const, 0x0, 8)) | (unique, 0x10001165, 8) | (unique, 0x1000115d, 8), (const, 0x0, 8) | inferred |
| 340 | 0x3e93c4 | (unique, 0xc400, 8) = ptradd((unique, 0x1000114d, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000114d, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3e93c4 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10001165, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10001165, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3e93c8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 343 | 0x3e93c8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 344 | 0x3e93cc | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 345 | 0x3e93cc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 346 | 0x3e93cc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 347 | 0x3e93cc | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 348 | 0x3e93d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 349 | 0x3e93d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 350 | 0x3e93d0 | (unique, 0x1000094c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000094c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 351 | 0x3e93d0 | (unique, 0x10000964, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000964, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 352 | 0x3e93d0 | (unique, 0x10001175, 8) = ptradd((unique, 0x1000094c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001175, 8) | (unique, 0x1000094c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 353 | 0x3e93d0 | (unique, 0x1000117d, 8) = ptrsub((unique, 0x10001175, 8), (const, 0x0, 8)) | (unique, 0x1000117d, 8) | (unique, 0x10001175, 8), (const, 0x0, 8) | inferred |
| 354 | 0x3e93d0 | (unique, 0x1000118d, 8) = ptradd((unique, 0x10000964, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000118d, 8) | (unique, 0x10000964, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 355 | 0x3e93d0 | (unique, 0x10001195, 8) = ptrsub((unique, 0x1000118d, 8), (const, 0x0, 8)) | (unique, 0x10001195, 8) | (unique, 0x1000118d, 8), (const, 0x0, 8) | inferred |
| 356 | 0x3e93d0 | (unique, 0xc400, 8) = ptradd((unique, 0x1000117d, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000117d, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 357 | 0x3e93d0 | (unique, 0x10000072, 8) = ptradd((unique, 0x10001195, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10001195, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3e93d4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 359 | 0x3e93d4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 360 | 0x3e93d4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 361 | 0x3e93d4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 362 | 0x3e93d4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 363 | 0x3e93d4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 364 | 0x3e93d4 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 365 | 0x3e93d4 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3e93d8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 367 | 0x3e93d8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 368 | 0x3e93dc | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 369 | 0x3e93dc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 370 | 0x3e93dc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3e93dc | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3e93e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 373 | 0x3e93e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 374 | 0x3e93e0 | (unique, 0x100009ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009ac, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 375 | 0x3e93e0 | (unique, 0x100009c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009c4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 376 | 0x3e93e0 | (unique, 0x100011a5, 8) = ptradd((unique, 0x100009ac, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011a5, 8) | (unique, 0x100009ac, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 377 | 0x3e93e0 | (unique, 0x100011ad, 8) = ptrsub((unique, 0x100011a5, 8), (const, 0x0, 8)) | (unique, 0x100011ad, 8) | (unique, 0x100011a5, 8), (const, 0x0, 8) | inferred |
| 378 | 0x3e93e0 | (unique, 0x100011bd, 8) = ptradd((unique, 0x100009c4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011bd, 8) | (unique, 0x100009c4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 379 | 0x3e93e0 | (unique, 0x100011c5, 8) = ptrsub((unique, 0x100011bd, 8), (const, 0x0, 8)) | (unique, 0x100011c5, 8) | (unique, 0x100011bd, 8), (const, 0x0, 8) | inferred |
| 380 | 0x3e93e0 | (unique, 0xc400, 8) = ptradd((unique, 0x100011ad, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011ad, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 381 | 0x3e93e0 | (unique, 0x1000007a, 8) = ptradd((unique, 0x100011c5, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100011c5, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 382 | 0x3e93e4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 383 | 0x3e93e4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 384 | 0x3e93e8 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 385 | 0x3e93e8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 386 | 0x3e93e8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 387 | 0x3e93e8 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 388 | 0x3e93ec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 389 | 0x3e93ec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 390 | 0x3e93ec | (unique, 0x100009ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009ec, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 391 | 0x3e93ec | (unique, 0x10000a04, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a04, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 392 | 0x3e93ec | (unique, 0x100011d5, 8) = ptradd((unique, 0x100009ec, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011d5, 8) | (unique, 0x100009ec, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 393 | 0x3e93ec | (unique, 0x100011dd, 8) = ptrsub((unique, 0x100011d5, 8), (const, 0x0, 8)) | (unique, 0x100011dd, 8) | (unique, 0x100011d5, 8), (const, 0x0, 8) | inferred |
| 394 | 0x3e93ec | (unique, 0x100011ed, 8) = ptradd((unique, 0x10000a04, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011ed, 8) | (unique, 0x10000a04, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 395 | 0x3e93ec | (unique, 0x100011f5, 8) = ptrsub((unique, 0x100011ed, 8), (const, 0x0, 8)) | (unique, 0x100011f5, 8) | (unique, 0x100011ed, 8), (const, 0x0, 8) | inferred |
| 396 | 0x3e93ec | (unique, 0xc400, 8) = ptradd((unique, 0x100011dd, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011dd, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3e93ec | (unique, 0x10000082, 8) = ptradd((unique, 0x100011f5, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x100011f5, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 398 | 0x3e93f0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 399 | 0x3e93f0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 400 | 0x3e93f0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 401 | 0x3e93f0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 402 | 0x3e93f0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 403 | 0x3e93f0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 404 | 0x3e93f0 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 405 | 0x3e93f0 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 406 | 0x3e93f4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 407 | 0x3e93f4 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 408 | 0x3e93f8 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 409 | 0x3e93f8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 410 | 0x3e93f8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 411 | 0x3e93f8 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 412 | 0x3e93fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 413 | 0x3e93fc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 414 | 0x3e93fc | (unique, 0x10000a4c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a4c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 415 | 0x3e93fc | (unique, 0x10000a64, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a64, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 416 | 0x3e93fc | (unique, 0x10001205, 8) = ptradd((unique, 0x10000a4c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001205, 8) | (unique, 0x10000a4c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 417 | 0x3e93fc | (unique, 0x1000120d, 8) = ptrsub((unique, 0x10001205, 8), (const, 0x0, 8)) | (unique, 0x1000120d, 8) | (unique, 0x10001205, 8), (const, 0x0, 8) | inferred |
| 418 | 0x3e93fc | (unique, 0x1000121d, 8) = ptradd((unique, 0x10000a64, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000121d, 8) | (unique, 0x10000a64, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 419 | 0x3e93fc | (unique, 0x10001225, 8) = ptrsub((unique, 0x1000121d, 8), (const, 0x0, 8)) | (unique, 0x10001225, 8) | (unique, 0x1000121d, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3e93fc | (unique, 0xc400, 8) = ptradd((unique, 0x1000120d, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000120d, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 421 | 0x3e93fc | (unique, 0x1000008a, 8) = ptradd((unique, 0x10001225, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10001225, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 422 | 0x3e9400 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 423 | 0x3e9400 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 424 | 0x3e9404 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 425 | 0x3e9404 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 426 | 0x3e9404 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 427 | 0x3e9404 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 428 | 0x3e9414 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 429 | 0x3e9414 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 430 | 0x3e9418 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 431 | 0x3e941c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 432 | 0x3e9420 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 433 | 0x3e9420 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 434 | 0x3e9428 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 435 | 0x3e9428 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 436 | 0x3e9434 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 437 | 0x3e9438 | *((unique, 0xe300, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8) | exact |
| 438 | 0x3e9438 | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 439 | 0x3e9438 | (unique, 0xe300, 8) = ptradd((unique, 0x10000aa4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aa4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 440 | 0x3e943c | (unique, 0x10000297, 4) = int_and((unique, 0x1000029b, 4), (const, 0x1, 4)) | (unique, 0x10000297, 4) | (unique, 0x1000029b, 4), (const, 0x1, 4) | inferred |
| 441 | 0x3e943c | (unique, 0x1000028e, 1) = int_equal((unique, 0x10000297, 4), (const, 0x0, 4)) | (unique, 0x1000028e, 1) | (unique, 0x10000297, 4), (const, 0x0, 4) | inferred |
| 442 | 0x3e943c | if ((unique, 0x1000028e, 1)) goto (ram, 0x3e9300, 1) |  | (ram, 0x3e9300, 1), (unique, 0x1000028e, 1) | inferred |
| 443 | 0x3e943c | (unique, 0x1000027a, 4) = phi((unique, 0x24300, 4), (unique, 0x49a00, 4)) | (unique, 0x1000027a, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | inferred |
| 444 | 0x3e943c | (unique, 0x1000027e, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (unique, 0x1000027e, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 445 | 0x3e943c | (unique, 0x10000286, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x10000286, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 446 | 0x3e943c | (unique, 0x1000029b, 4) = phi((unique, 0x100013bd, 4), (unique, 0x100013c1, 4)) | (unique, 0x1000029b, 4) | (unique, 0x100013bd, 4), (unique, 0x100013c1, 4) | inferred |
| 447 | 0x3e943c | (unique, 0x1000124d, 8) = phi((register, 0x4050, 8), (unique, 0x10000f25, 8)) | (unique, 0x1000124d, 8) | (register, 0x4050, 8), (unique, 0x10000f25, 8) | inferred |
| 448 | 0x3e943c | (unique, 0x100013bd, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100013bd, 4) | (unique, 0x22f00, 4) | inferred |
| 449 | 0x3e9440 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000ab4, 8) | exact |
| 450 | 0x3e9440 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 451 | 0x3e9440 | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 452 | 0x3e9440 | (unique, 0x10000abc, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 453 | 0x3e9440 | (unique, 0x48500, 8) = ptradd((unique, 0x10000abc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000abc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 454 | 0x3e9444 | (unique, 0x22f00, 4) = (unique, 0x1000027a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000027a, 4), (const, 0x1, 4) | exact |
| 455 | 0x3e9448 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 456 | 0x3e9450 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 457 | 0x3e9450 | (unique, 0x22800, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 458 | 0x3e9454 | (unique, 0xb700, 8) = int_sext((unique, 0x100013fd, 4)) | (unique, 0xb700, 8) | (unique, 0x100013fd, 4) | inferred |
| 459 | 0x3e9454 | (unique, 0x22800, 8) = ptradd((unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 460 | 0x3e9454 | (unique, 0x100013fd, 4) = cast((unique, 0x1000027a, 4)) | (unique, 0x100013fd, 4) | (unique, 0x1000027a, 4) | inferred |
| 461 | 0x3e9458 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 462 | 0x3e945c | (register, 0x40d0, 8) = phi((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x40d0, 8) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 463 | 0x3e945c | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x1000027a, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x1000027a, 4) | inferred |
| 464 | 0x3e945c | (register, 0x40d8, 4) = subpiece((unique, 0x1000027e, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (unique, 0x1000027e, 8), (const, 0x0, 4) | inferred |
| 465 | 0x3e9460 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x3e9460 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 467 | 0x3e9464 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x91d0, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x91d0, 8) | inferred |
| 468 | 0x3e9474 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 469 | 0x3e9484 | (register, 0x4048, 8) = int_sext((unique, 0x10001421, 4)) | (register, 0x4048, 8) | (unique, 0x10001421, 4) | inferred |
| 470 | 0x3e9484 | (unique, 0x10001421, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10001421, 4) | (register, 0x40c8, 4) | inferred |
| 471 | 0x3e9490 | (register, 0x4050, 8) = (unique, 0x100001b2, 8) + (const, 0x1f0, 8) | (register, 0x4050, 8) | (unique, 0x100001b2, 8), (const, 0x1f0, 8) | exact |
| 472 | 0x3e9490 | (unique, 0x100001b2, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001b2, 8) | (register, 0x4048, 8) | inferred |
| 473 | 0x3e9494 | (register, 0x4068, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4068, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 474 | 0x3e9498 | (unique, 0xb700, 8) = int_sext((unique, 0x10001425, 4)) | (unique, 0xb700, 8) | (unique, 0x10001425, 4) | inferred |
| 475 | 0x3e9498 | (unique, 0x10001425, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10001425, 4) | (register, 0x40c8, 4) | inferred |
| 476 | 0x3e949c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 477 | 0x3e94a0 | (register, 0x4060, 4) = copy((const, 0x10, 4)) | (register, 0x4060, 4) | (const, 0x10, 4) | inferred |
| 478 | 0x3e94a4 | (register, 0x4070, 4) = copy((const, 0xffff0000, 4)) | (register, 0x4070, 4) | (const, 0xffff0000, 4) | inferred |
| 479 | 0x3e94b0 | (unique, 0x10000b7c, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000b7c, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 480 | 0x3e94b0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000b7c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (unique, 0x10000b7c, 8), (const, 0x8, 8) | inferred |
| 481 | 0x3e94b4 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x40d8, 4) | exact |
| 482 | 0x3e94b4 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 483 | 0x3e94bc | (unique, 0x100013a5, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100013a5, 8) | (register, 0x40d0, 8) | inferred |
| 484 | 0x3e94c0 | (unique, 0x7ac00, 4) = (register, 0x4048, 4) - (const, 0x8000, 4) | (unique, 0x7ac00, 4) | (register, 0x4048, 4), (const, 0x8000, 4) | exact |
| 485 | 0x3e94c0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 486 | 0x3e94c0 | (register, 0x4080, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 487 | 0x3e94c0 | (register, 0x4090, 8) = phi((unique, 0x100013a5, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x100013a5, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x3e94c0 | (register, 0x40c0, 8) = phi((unique, 0x1000028f, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x1000028f, 8), (register, 0x40c0, 8) | inferred |
| 489 | 0x3e94c0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 490 | 0x3e94c0 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 491 | 0x3e94c0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x78c00, 4) | inferred |
| 492 | 0x3e94c4 | (unique, 0x2200, 1) = int_sless((const, 0x7fff, 4), (unique, 0x10001429, 4)) | (unique, 0x2200, 1) | (const, 0x7fff, 4), (unique, 0x10001429, 4) | inferred |
| 493 | 0x3e94c4 | if ((unique, 0x2200, 1)) goto (ram, 0x3e94d0, 1) |  | (ram, 0x3e94d0, 1), (unique, 0x2200, 1) | inferred |
| 494 | 0x3e94c4 | (unique, 0x100013b9, 4) = copy((register, 0x4048, 4)) | (unique, 0x100013b9, 4) | (register, 0x4048, 4) | inferred |
| 495 | 0x3e94c4 | (unique, 0x10001429, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001429, 4) | (register, 0x4048, 4) | inferred |
| 496 | 0x3e94d0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 497 | 0x3e94d0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 498 | 0x3e94d0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 499 | 0x3e94d4 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |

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

**Basic Blocks:** 54 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9230\n0x3e927c"]
    BB1["Block 1\n0x3e9280\n0x3e9294"]
    BB2["Block 2\n0x3e9298\n0x3e92a8"]
    BB3["Block 3\n0x3e9328\n0x3e940c"]
    BB4["Block 4\n0x3e92ac\n0x3e92b8"]
    BB5["Block 5\n0x3e92bc\n0x3e92d4"]
    BB6["Block 6\n0x3e92dc\n0x3e92dc"]
    BB7["Block 7\n0x3e9410\n0x3e943c"]
    BB8["Block 8\n0x3e92e0\n0x3e92fc"]
    BB9["Block 9\n0x3e943c\n0x3e943c"]
    BB10["Block 10\n0x3e9440\n0x3e9458"]
    BB11["Block 11\n0x3e9300\n0x3e9324"]
    BB12["Block 12\n0x3e945c\n0x3e94bc"]
    BB13["Block 13\n0x3e94c0\n0x3e94c4"]
    BB14["Block 14\n0x3e94d0\n0x3e94f4"]
    BB15["Block 15\n0x3e94f4\n0x3e94f4"]
    BB16["Block 16\n0x3e94f4\n0x3e957c"]
    BB17["Block 17\n0x3e9580\n0x3e9584"]
    BB18["Block 18\n0x3e9594\n0x3e9598"]
    BB19["Block 19\n0x3e95a8\n0x3e95a8"]
    BB20["Block 20\n0x3e959c\n0x3e95a4"]
    BB21["Block 21\n0x3e9588\n0x3e9590"]
    BB22["Block 22\n0x3e95ac\n0x3e95b8"]
    BB23["Block 23\n0x3e95bc\n0x3e95c4"]
    BB24["Block 24\n0x3e95c8\n0x3e95d8"]
    BB25["Block 25\n0x3e95dc\n0x3e95e8"]
    BB26["Block 26\n0x3e95ec\n0x3e9640"]
    BB27["Block 27\n0x3e9640\n0x3e9640"]
    BB28["Block 28\n0x3e9640\n0x3e968c"]
    BB29["Block 29\n0x3e9690\n0x3e9694"]
    BB30["Block 30\n0x3e96a4\n0x3e96a8"]
    BB31["Block 31\n0x3e96b8\n0x3e96b8"]
    BB32["Block 32\n0x3e96ac\n0x3e96b4"]
    BB33["Block 33\n0x3e9698\n0x3e96a0"]
    BB34["Block 34\n0x3e96bc\n0x3e96c8"]
    BB35["Block 35\n0x3e96cc\n0x3e96d0"]
    BB36["Block 36\n0x3e96d8\n0x3e96ec"]
    BB37["Block 37\n0x3e96f0\n0x3e9700"]
    BB38["Block 38\n0x3e9704\n0x3e9788"]
    BB39["Block 39\n0x3e9788\n0x3e9788"]
    BB40["Block 40\n0x3e9788\n0x3e97b8"]
    BB41["Block 41\n0x3e97bc\n0x3e97c0"]
    BB42["Block 42\n0x3e97d0\n0x3e97d4"]
    BB43["Block 43\n0x3e97e4\n0x3e97e4"]
    BB44["Block 44\n0x3e97d8\n0x3e97e0"]
    BB45["Block 45\n0x3e97c4\n0x3e97cc"]
    BB46["Block 46\n0x3e97e8\n0x3e97f4"]
    BB47["Block 47\n0x3e97f8\n0x3e97fc"]
    BB48["Block 48\n0x3e9800\n0x3e9810"]
    BB49["Block 49\n0x3e9814\n0x3e9824"]
    BB50["Block 50\n0x3e9828\n0x3e9834"]
    BB51["Block 51\n0x3e9834\n0x3e9834"]
    BB52["Block 52\n0x3e9834\n0x3e9840"]
    BB53["Block 53\n0x3e9844\n0x3e985c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB13
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB29
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB41
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB37
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9230 | 0x3e927c | 0 | 2 |
| 1 | 0x3e9280 | 0x3e9294 | 1 | 2 |
| 2 | 0x3e9298 | 0x3e92a8 | 1 | 2 |
| 3 | 0x3e9328 | 0x3e940c | 2 | 1 |
| 4 | 0x3e92ac | 0x3e92b8 | 1 | 1 |
| 5 | 0x3e92bc | 0x3e92d4 | 2 | 2 |
| 6 | 0x3e92dc | 0x3e92dc | 3 | 2 |
| 7 | 0x3e9410 | 0x3e943c | 1 | 1 |
| 8 | 0x3e92e0 | 0x3e92fc | 1 | 1 |
| 9 | 0x3e943c | 0x3e943c | 2 | 2 |
| 10 | 0x3e9440 | 0x3e9458 | 1 | 1 |
| 11 | 0x3e9300 | 0x3e9324 | 1 | 1 |
| 12 | 0x3e945c | 0x3e94bc | 2 | 1 |
| 13 | 0x3e94c0 | 0x3e94c4 | 2 | 2 |
| 14 | 0x3e94d0 | 0x3e94f4 | 1 | 2 |
| 15 | 0x3e94f4 | 0x3e94f4 | 1 | 1 |
| 16 | 0x3e94f4 | 0x3e957c | 2 | 1 |
| 17 | 0x3e9580 | 0x3e9584 | 2 | 2 |
| 18 | 0x3e9594 | 0x3e9598 | 1 | 2 |
| 19 | 0x3e95a8 | 0x3e95a8 | 1 | 1 |
| 20 | 0x3e959c | 0x3e95a4 | 1 | 1 |
| 21 | 0x3e9588 | 0x3e9590 | 1 | 1 |
| 22 | 0x3e95ac | 0x3e95b8 | 3 | 2 |
| 23 | 0x3e95bc | 0x3e95c4 | 1 | 1 |
| 24 | 0x3e95c8 | 0x3e95d8 | 2 | 2 |
| 25 | 0x3e95dc | 0x3e95e8 | 1 | 2 |
| 26 | 0x3e95ec | 0x3e9640 | 1 | 2 |
| 27 | 0x3e9640 | 0x3e9640 | 1 | 1 |
| 28 | 0x3e9640 | 0x3e968c | 2 | 1 |
| 29 | 0x3e9690 | 0x3e9694 | 2 | 2 |
| 30 | 0x3e96a4 | 0x3e96a8 | 1 | 2 |
| 31 | 0x3e96b8 | 0x3e96b8 | 1 | 1 |
| 32 | 0x3e96ac | 0x3e96b4 | 1 | 1 |
| 33 | 0x3e9698 | 0x3e96a0 | 1 | 1 |
| 34 | 0x3e96bc | 0x3e96c8 | 3 | 2 |
| 35 | 0x3e96cc | 0x3e96d0 | 1 | 1 |
| 36 | 0x3e96d8 | 0x3e96ec | 2 | 1 |
| 37 | 0x3e96f0 | 0x3e9700 | 2 | 2 |
| 38 | 0x3e9704 | 0x3e9788 | 1 | 2 |
| 39 | 0x3e9788 | 0x3e9788 | 1 | 1 |
| 40 | 0x3e9788 | 0x3e97b8 | 2 | 1 |
| 41 | 0x3e97bc | 0x3e97c0 | 2 | 2 |
| 42 | 0x3e97d0 | 0x3e97d4 | 1 | 2 |
| 43 | 0x3e97e4 | 0x3e97e4 | 1 | 1 |
| 44 | 0x3e97d8 | 0x3e97e0 | 1 | 1 |
| 45 | 0x3e97c4 | 0x3e97cc | 1 | 1 |
| 46 | 0x3e97e8 | 0x3e97f4 | 3 | 2 |
| 47 | 0x3e97f8 | 0x3e97fc | 1 | 1 |
| 48 | 0x3e9800 | 0x3e9810 | 2 | 2 |
| 49 | 0x3e9814 | 0x3e9824 | 1 | 2 |
| 50 | 0x3e9828 | 0x3e9834 | 1 | 2 |
| 51 | 0x3e9834 | 0x3e9834 | 1 | 1 |
| 52 | 0x3e9834 | 0x3e9840 | 2 | 1 |
| 53 | 0x3e9844 | 0x3e985c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9230\n0x3e927f"]
    BB1["Block 1\n0x3e9280\n0x3e9297"]
    BB2["Block 2\n0x3e9298\n0x3e92ab"]
    BB3["Block 3\n0x3e92ac\n0x3e92bb"]
    BB4["Block 4\n0x3e92bc\n0x3e92d7"]
    BB5["Block 5\n0x3e92d8\n0x3e92df"]
    BB6["Block 6\n0x3e92e0\n0x3e92ff"]
    BB7["Block 7\n0x3e9300\n0x3e9327"]
    BB8["Block 8\n0x3e9328\n0x3e940f"]
    BB9["Block 9\n0x3e9410\n0x3e943f"]
    BB10["Block 10\n0x3e9440\n0x3e945b"]
    BB11["Block 11\n0x3e945c\n0x3e94bf"]
    BB12["Block 12\n0x3e94c0\n0x3e94c7"]
    BB13["Block 13\n0x3e94c8\n0x3e94cf"]
    BB14["Block 14\n0x3e94d0\n0x3e957f"]
    BB15["Block 15\n0x3e9580\n0x3e9587"]
    BB16["Block 16\n0x3e9588\n0x3e9593"]
    BB17["Block 17\n0x3e9594\n0x3e959b"]
    BB18["Block 18\n0x3e959c\n0x3e95a7"]
    BB19["Block 19\n0x3e95a8\n0x3e95ab"]
    BB20["Block 20\n0x3e95ac\n0x3e95bb"]
    BB21["Block 21\n0x3e95bc\n0x3e95c7"]
    BB22["Block 22\n0x3e95c8\n0x3e95db"]
    BB23["Block 23\n0x3e95dc\n0x3e95eb"]
    BB24["Block 24\n0x3e95ec\n0x3e968f"]
    BB25["Block 25\n0x3e9690\n0x3e9697"]
    BB26["Block 26\n0x3e9698\n0x3e96a3"]
    BB27["Block 27\n0x3e96a4\n0x3e96ab"]
    BB28["Block 28\n0x3e96ac\n0x3e96b7"]
    BB29["Block 29\n0x3e96b8\n0x3e96bb"]
    BB30["Block 30\n0x3e96bc\n0x3e96cb"]
    BB31["Block 31\n0x3e96cc\n0x3e96d3"]
    BB32["Block 32\n0x3e96d4\n0x3e96d7"]
    BB33["Block 33\n0x3e96d8\n0x3e96ef"]
    BB34["Block 34\n0x3e96f0\n0x3e9703"]
    BB35["Block 35\n0x3e9704\n0x3e97bb"]
    BB36["Block 36\n0x3e97bc\n0x3e97c3"]
    BB37["Block 37\n0x3e97c4\n0x3e97cf"]
    BB38["Block 38\n0x3e97d0\n0x3e97d7"]
    BB39["Block 39\n0x3e97d8\n0x3e97e3"]
    BB40["Block 40\n0x3e97e4\n0x3e97e7"]
    BB41["Block 41\n0x3e97e8\n0x3e97f7"]
    BB42["Block 42\n0x3e97f8\n0x3e97ff"]
    BB43["Block 43\n0x3e9800\n0x3e9813"]
    BB44["Block 44\n0x3e9814\n0x3e9827"]
    BB45["Block 45\n0x3e9828\n0x3e9843"]
    BB46["Block 46\n0x3e9844\n0x3e985f"]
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
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB12
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB25
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB36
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
| 0 | 0x3e9230 | 0x3e927f | 20 |
| 1 | 0x3e9280 | 0x3e9297 | 6 |
| 2 | 0x3e9298 | 0x3e92ab | 5 |
| 3 | 0x3e92ac | 0x3e92bb | 4 |
| 4 | 0x3e92bc | 0x3e92d7 | 7 |
| 5 | 0x3e92d8 | 0x3e92df | 2 |
| 6 | 0x3e92e0 | 0x3e92ff | 8 |
| 7 | 0x3e9300 | 0x3e9327 | 10 |
| 8 | 0x3e9328 | 0x3e940f | 58 |
| 9 | 0x3e9410 | 0x3e943f | 12 |
| 10 | 0x3e9440 | 0x3e945b | 7 |
| 11 | 0x3e945c | 0x3e94bf | 25 |
| 12 | 0x3e94c0 | 0x3e94c7 | 2 |
| 13 | 0x3e94c8 | 0x3e94cf | 2 |
| 14 | 0x3e94d0 | 0x3e957f | 44 |
| 15 | 0x3e9580 | 0x3e9587 | 2 |
| 16 | 0x3e9588 | 0x3e9593 | 3 |
| 17 | 0x3e9594 | 0x3e959b | 2 |
| 18 | 0x3e959c | 0x3e95a7 | 3 |
| 19 | 0x3e95a8 | 0x3e95ab | 1 |
| 20 | 0x3e95ac | 0x3e95bb | 4 |
| 21 | 0x3e95bc | 0x3e95c7 | 3 |
| 22 | 0x3e95c8 | 0x3e95db | 5 |
| 23 | 0x3e95dc | 0x3e95eb | 4 |
| 24 | 0x3e95ec | 0x3e968f | 41 |
| 25 | 0x3e9690 | 0x3e9697 | 2 |
| 26 | 0x3e9698 | 0x3e96a3 | 3 |
| 27 | 0x3e96a4 | 0x3e96ab | 2 |
| 28 | 0x3e96ac | 0x3e96b7 | 3 |
| 29 | 0x3e96b8 | 0x3e96bb | 1 |
| 30 | 0x3e96bc | 0x3e96cb | 4 |
| 31 | 0x3e96cc | 0x3e96d3 | 2 |
| 32 | 0x3e96d4 | 0x3e96d7 | 1 |
| 33 | 0x3e96d8 | 0x3e96ef | 6 |
| 34 | 0x3e96f0 | 0x3e9703 | 5 |
| 35 | 0x3e9704 | 0x3e97bb | 46 |
| 36 | 0x3e97bc | 0x3e97c3 | 2 |
| 37 | 0x3e97c4 | 0x3e97cf | 3 |
| 38 | 0x3e97d0 | 0x3e97d7 | 2 |
| 39 | 0x3e97d8 | 0x3e97e3 | 3 |
| 40 | 0x3e97e4 | 0x3e97e7 | 1 |
| 41 | 0x3e97e8 | 0x3e97f7 | 4 |
| 42 | 0x3e97f8 | 0x3e97ff | 2 |
| 43 | 0x3e9800 | 0x3e9813 | 5 |
| 44 | 0x3e9814 | 0x3e9827 | 5 |
| 45 | 0x3e9828 | 0x3e9843 | 7 |
| 46 | 0x3e9844 | 0x3e985f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 13 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 17 | 22 |
| 22 | 23 |
| 24 | 25 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 29 | 34 |
| 34 | 35 |
| 37 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 41 | 45 |
| 41 | 46 |
| 46 | 47 |
| 48 | 49 |
| 49 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | final | int |
| parameter | bandPtr | double * |
| parameter | channel | int |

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
    INT123_synth_ntom_s32["INT123_synth_ntom_s32"]
    INT123_synth_ntom_s32_mono_caller["INT123_synth_ntom_s32_mono"]
    INT123_synth_ntom_s32_mono_caller --> INT123_synth_ntom_s32
    INT123_synth_ntom_s32_m2s_caller["INT123_synth_ntom_s32_m2s"]
    INT123_synth_ntom_s32_m2s_caller --> INT123_synth_ntom_s32
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom_s32 -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom_s32 -->|"call"| INT123_dct64_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_synth_ntom_s32_mono` | `—` | `0x3e9190` |
| `INT123_synth_ntom_s32_m2s` | `—` | `0x3e9860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e931c` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e9458` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a8b0` | — | — | DATA | No | Yes |
| `0x86bf90` | — | — | INDIRECTION | No | Yes |
| `0x89c9c0` | — | — | DATA | No | Yes |
| `0x3e91d8` | INT123_synth_ntom_s32_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9894` | INT123_synth_ntom_s32_m2s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | INT123_synth_ntom_s32 | — | WRITE | Yes | Yes |
