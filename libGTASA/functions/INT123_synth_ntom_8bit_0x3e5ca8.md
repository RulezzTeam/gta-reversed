# Function: `INT123_synth_ntom_8bit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e5ca8` |
| **Signature** | `int INT123_synth_ntom_8bit(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 393 |
| **Body Range** | `0x3e5ca8` .. `0x3e62cb` |

## Function Metadata

**Comment:**

synth_ntom.h:66
DWARF DIE: 1ebdef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e5ca8
 * Signature: int INT123_synth_ntom_8bit(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: ulong | ulong
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: uchar * | uchar
 * TYPE: double *[2] * | double *[2
 * TYPE: size_t * | size_t
 */

/* synth_ntom.h:66
   DWARF DIE: 1ebdef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_8bit(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  size_t *psVar1;
  ulong *puVar2;
  uint uVar3;
  double *(*papdVar4) [2];
  int iVar5;
  int iVar6;
  int iVar7;
  uchar *puVar8;
  ulong uVar9;
  uint uVar10;
  size_t sVar11;
  long lVar12;
  double *pdVar13;
  uchar *puVar14;
  int iVar15;
  double *pdVar16;
  uint uVar17;
  double *pdVar18;
  double *pdVar19;
  uint uVar20;
  ulong uVar21;
  double dVar22;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * b0@[???]
                       Unresolved local var: int ntom@[???] */
  psVar1 = &(fr->buffer).fill;
  puVar8 = (fr->buffer).data;
  sVar11 = *psVar1;
  if (fr->have_eq_settings != 0) {
                    /* Begin: inline void INT123_do_equalizer(double * bandPtr, int channel,
                       double[32] * equalizer)
                       Unresolved local var: int i@[???] */
    if ((bandPtr < fr->equalizer + (long)channel + 1) && (fr->equalizer + channel < bandPtr + 0x20))
    {
      lVar12 = 0;
      do {
        *(double *)((long)bandPtr + lVar12) =
             *(double *)((long)bandPtr + lVar12) *
             *(double *)((long)fr->equalizer[channel] + lVar12);
        lVar12 = lVar12 + 8;
      } while (lVar12 != 0x100);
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
    uVar10 = fr->bo + 0xf;
    uVar20 = uVar10 & 0xf;
    fr->bo = uVar20;
    uVar21 = fr->INT123_ntom_val[0];
    papdVar4 = fr->real_buffs;
    fr->INT123_ntom_val[1] = uVar21;
  }
  else {
    uVar21 = fr->INT123_ntom_val[1];
    uVar20 = fr->bo;
    sVar11 = sVar11 + 1;
    papdVar4 = fr->real_buffs + 1;
    uVar10 = uVar20;
  }
  puVar8 = puVar8 + sVar11;
  if ((uVar10 & 1) == 0) {
    pdVar16 = (*papdVar4)[1];
    uVar9 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar20 << 3;
    uVar20 = uVar20 + 1;
    INT123_dct64((double *)((long)(*papdVar4)[0] + uVar9),(double *)((long)pdVar16 + uVar9 + 8),
                 bandPtr);
  }
  else {
    pdVar16 = (*papdVar4)[0];
    INT123_dct64((*papdVar4)[1] + (uVar20 + 1 & 0xf),pdVar16 + (int)uVar20,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar13 = fr->decwin;
  puVar2 = &fr->ntom_step;
  uVar9 = *puVar2;
  lVar12 = -(long)(int)uVar20;
  iVar5 = 0;
  iVar15 = 0x10;
  pdVar18 = pdVar13 + (0x10 - (long)(int)uVar20);
  uVar10 = (int)uVar9 + (int)uVar21;
  pdVar19 = pdVar16;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double sum@[???] */
    uVar3 = uVar10;
    if (0x7fff < (int)uVar10) {
      iVar6 = uVar10 + 0x8000;
      uVar3 = 0xffff0000;
      if (-0x10000 < (int)~uVar10) {
        uVar3 = ~uVar10;
      }
      uVar3 = iVar6 + uVar3;
      dVar22 = ((((((((((((((*pdVar18 * *pdVar19 - pdVar18[1] * pdVar19[1]) +
                           pdVar19[2] * pdVar18[2]) - pdVar19[3] * pdVar18[3]) +
                         pdVar19[4] * pdVar18[4]) - pdVar19[5] * pdVar18[5]) +
                       pdVar19[6] * pdVar18[6]) - pdVar19[7] * pdVar18[7]) + pdVar19[8] * pdVar18[8]
                     ) - pdVar19[9] * pdVar18[9]) + pdVar19[10] * pdVar18[10]) -
                  pdVar19[0xb] * pdVar18[0xb]) + pdVar19[0xc] * pdVar18[0xc]) -
                pdVar19[0xd] * pdVar18[0xd]) + pdVar19[0xe] * pdVar18[0xe]) -
               pdVar19[0xf] * pdVar18[0xf];
      puVar14 = puVar8;
      do {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: short write_8bit_tmp@[???] */
        if (dVar22 <= 32767.0) {
          iVar7 = (int)dVar22;
          if (dVar22 < -32768.0) {
            iVar5 = iVar5 + 1;
            iVar7 = 0x8000;
          }
        }
        else {
          iVar5 = iVar5 + 1;
          iVar7 = 0x7fff;
        }
        iVar6 = iVar6 + -0x8000;
        *puVar14 = fr->conv16to8[(iVar7 << 0x10) >> 0x13];
        puVar14 = puVar14 + 2;
      } while (0xffff < iVar6);
      uVar9 = *puVar2;
      puVar8 = puVar8 + (ulong)(uVar3 >> 0xe & 0x3fffe) + 2;
      uVar3 = (uVar10 - 0x8000) - (uVar3 & 0xffff8000);
    }
    pdVar19 = pdVar19 + 0x10;
    iVar15 = iVar15 + -1;
    pdVar18 = pdVar18 + 0x20;
    uVar10 = (int)uVar9 + uVar3;
  } while (iVar15 != 0);
  if (0x7fff < (int)uVar10) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: double sum@[???] */
    uVar17 = 0xffff0000;
    if (-0x10000 < (int)~uVar10) {
      uVar17 = ~uVar10;
    }
    uVar17 = uVar17 + uVar10 + 0x8000;
    dVar22 = pdVar13[lVar12 + 0x212] * pdVar16[0x102] +
             pdVar16[0x100] * pdVar13[0x210 - (long)(int)uVar20] +
             pdVar16[0x104] * pdVar13[lVar12 + 0x214] + pdVar16[0x106] * pdVar13[lVar12 + 0x216] +
             pdVar16[0x108] * pdVar13[lVar12 + 0x218] + pdVar16[0x10a] * pdVar13[lVar12 + 0x21a] +
             pdVar16[0x10c] * pdVar13[lVar12 + 0x21c] + pdVar16[0x10e] * pdVar13[lVar12 + 0x21e];
    iVar15 = (int)uVar9 + uVar3 + 0x8000;
    puVar14 = puVar8;
    do {
                    /* Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: short write_8bit_tmp@[???] */
      if (dVar22 <= 32767.0) {
        iVar6 = (int)dVar22;
        if (dVar22 < -32768.0) {
          iVar5 = iVar5 + 1;
          iVar6 = 0x8000;
        }
      }
      else {
        iVar5 = iVar5 + 1;
        iVar6 = 0x7fff;
      }
      iVar15 = iVar15 + -0x8000;
      *puVar14 = fr->conv16to8[(iVar6 << 0x10) >> 0x13];
      puVar14 = puVar14 + 2;
    } while (0xffff < iVar15);
    uVar10 = (uVar10 - 0x8000) - (uVar17 & 0xffff8000);
    puVar8 = puVar8 + ((uVar17 >> 0xe & 0x3fffe) + 2);
  }
  iVar15 = 0xf;
  pdVar13 = pdVar13 + lVar12 + 0x1f0 + (long)(int)(uVar20 << 1);
  pdVar18 = pdVar16 + 0xf0;
  pdVar16 = pdVar16 + 0x100;
  do {
    pdVar19 = pdVar18;
                    /* Begin: lexical_block_1_2
                       Unresolved local var: double sum@[???] */
    uVar10 = (int)*puVar2 + uVar10;
    puVar14 = puVar8;
    if (0x7fff < (int)uVar10) {
      uVar20 = 0xffff0000;
      if (-0x10000 < (int)~uVar10) {
        uVar20 = ~uVar10;
      }
      uVar20 = uVar20 + uVar10 + 0x8000;
      dVar22 = ((((((((((((((-(pdVar13[-2] * pdVar16[-0xf]) - pdVar13[-1] * *pdVar19) -
                           pdVar16[-0xe] * pdVar13[-3]) - pdVar16[-0xd] * pdVar13[-4]) -
                         pdVar16[-0xc] * pdVar13[-5]) - pdVar16[-0xb] * pdVar13[-6]) -
                       pdVar16[-10] * pdVar13[-7]) - pdVar16[-9] * pdVar13[-8]) -
                     pdVar16[-8] * pdVar13[-9]) - pdVar16[-7] * pdVar13[-10]) -
                   pdVar16[-6] * pdVar13[-0xb]) - pdVar16[-5] * pdVar13[-0xc]) -
                 pdVar16[-4] * pdVar13[-0xd]) - pdVar16[-3] * pdVar13[-0xe]) -
               pdVar16[-2] * pdVar13[-0xf]) - pdVar16[-1] * pdVar13[-0x10];
      puVar14 = puVar8 + (ulong)(uVar20 >> 0xe & 0x3fffe) + 2;
      iVar6 = uVar10 + 0x8000;
      do {
                    /* Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: short write_8bit_tmp@[???] */
        if (dVar22 <= 32767.0) {
          iVar7 = (int)dVar22;
          if (dVar22 < -32768.0) {
            iVar5 = iVar5 + 1;
            iVar7 = 0x8000;
          }
        }
        else {
          iVar5 = iVar5 + 1;
          iVar7 = 0x7fff;
        }
        iVar6 = iVar6 + -0x8000;
        *puVar8 = fr->conv16to8[(iVar7 << 0x10) >> 0x13];
        puVar8 = puVar8 + 2;
      } while (0xffff < iVar6);
      uVar10 = (uVar10 - 0x8000) - (uVar20 & 0xffff8000);
    }
    iVar15 = iVar15 + -1;
    pdVar13 = pdVar13 + -0x20;
    pdVar18 = pdVar19 + -0x10;
    puVar8 = puVar14;
    pdVar16 = pdVar19;
  } while (iVar15 != 0);
  fr->INT123_ntom_val[channel] = (long)(int)uVar10;
  if (final != 0) {
    *psVar1 = (size_t)(puVar14 + (-(long)(fr->buffer).data - (ulong)(channel != 0)));
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e5cd4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e5cd8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e5cd8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e5cdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e5cdc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e5ce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 6 | `0x3e5ce0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e5ce4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e5cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e5cf4` | **CBRANCH** | `` | `(ram, 0x3e5d50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e5d04` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e5d04` | **INT_ADD** | `(unique, 0x10000efb, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e5d04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000051f, 8), (unique, 0x10000efb, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e5d0c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e5d0c` | **CBRANCH** | `` | `(ram, 0x3e5da0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e5d14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e5d18` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e5d18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000053f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e5d1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e5d20` | **CBRANCH** | `` | `(ram, 0x3e5da0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e5d2c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e5d34` | **INT_ADD** | `(unique, 0x1000142f, 8)` | `(unique, 0x10001427, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e5d34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e5d34` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e5d34` | **CAST** | `(unique, 0x10001427, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e5d34` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000142f, 8)` | Type cast without changing bit representation |
| 61 | `0x3e5d38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e5d38` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e5d38` | **PTRADD** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000567, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e5d38` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000f13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e5d38` | **INT_ADD** | `(unique, 0x1000143f, 8)` | `(unique, 0x10001437, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e5d38` | **CAST** | `(unique, 0x10001437, 8)` | `(unique, 0x10000f1b, 8)` | Type cast without changing bit representation |
| 67 | `0x3e5d38` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000143f, 8)` | Type cast without changing bit representation |
| 68 | `0x3e5d3c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e5d40` | **INT_ADD** | `(unique, 0x1000144f, 8)` | `(unique, 0x10001447, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e5d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e5d40` | **CAST** | `(unique, 0x10001447, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e5d40` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1000144f, 8)` | Type cast without changing bit representation |
| 73 | `0x3e5d44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e5d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e5d4c` | **CBRANCH** | `` | `(ram, 0x3e5d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e5d50` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4048, 8), (unique, 0x10001253, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e5d54` | **INT_EQUAL** | `(unique, 0x100002cb, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x3e5d54` | **CBRANCH** | `` | `(ram, 0x3e5e88, 1), (unique, 0x100002cb, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3e5d60` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x3e5d60` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3e5d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000577, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3e5d64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3e5d64` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100002a5, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3e5d64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3e5d6c` | **INT_ADD** | `(unique, 0x10000f2b, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x3e5d70` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3e5d70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000058f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e5d74` | **COPY** | `(unique, 0x10001423, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 89 | `0x3e5d78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 90 | `0x3e5d78` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 91 | `0x3e5d78` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3e5d78` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e5d78` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e5d7c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 95 | `0x3e5d7c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000285, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3e5d7c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 97 | `0x3e5d7c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 98 | `0x3e5d7c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 99 | `0x3e5d7c` | **INT_RIGHT** | `(unique, 0x10000285, 4)` | `(unique, 0x100002a5, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x3e5d84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100002a5, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x3e5d88` | **INT_ADD** | `(unique, 0x10001463, 8)` | `(unique, 0x1000145b, 8), (register, 0x4048, 8)` | Integer addition |
| 102 | `0x3e5d88` | **CAST** | `(unique, 0x1000145b, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 103 | `0x3e5d88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001463, 8)` | Type cast without changing bit representation |
| 104 | `0x3e5d90` | **INT_ADD** | `(unique, 0x10001473, 8)` | `(unique, 0x1000146b, 8), (unique, 0x100005b7, 8)` | Integer addition |
| 105 | `0x3e5d90` | **INT_ADD** | `(unique, 0x100005b7, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 106 | `0x3e5d90` | **CAST** | `(unique, 0x1000146b, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 107 | `0x3e5d90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001473, 8)` | Type cast without changing bit representation |
| 108 | `0x3e5d94` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 109 | `0x3e5d9c` | **BRANCH** | `` | `(ram, 0x3e5ed4, 1)` | Unconditional jump to target address |
| 110 | `0x3e5da0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 111 | `0x3e5da0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000125b, 8)` | Load value from memory address |
| 112 | `0x3e5da0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3e5da0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3e5da0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100005c7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e5da0` | **PTRADD** | `(unique, 0x10000f53, 8)` | `(unique, 0x100005df, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e5da0` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(unique, 0x10000f53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3e5da0` | **PTRSUB** | `(unique, 0x1000125b, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3e5da0` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000f5b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e5da4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 120 | `0x3e5da4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 121 | `0x3e5da4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 122 | `0x3e5da4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 123 | `0x3e5da4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e5da4` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e5da4` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e5da8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 127 | `0x3e5da8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 128 | `0x3e5dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 129 | `0x3e5dac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 130 | `0x3e5dac` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e5db0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 132 | `0x3e5db0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 133 | `0x3e5db0` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3e5db0` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3e5db0` | **PTRADD** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000617, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e5db0` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3e5db0` | **PTRADD** | `(unique, 0x10000f83, 8)` | `(unique, 0x1000062f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e5db0` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3e5db0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f73, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e5db0` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000f8b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e5db4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 142 | `0x3e5db4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 143 | `0x3e5db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 144 | `0x3e5db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 145 | `0x3e5db8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e5db8` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3e5dbc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 148 | `0x3e5dbc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 149 | `0x3e5dbc` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3e5dbc` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3e5dbc` | **PTRADD** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e5dbc` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3e5dbc` | **PTRADD** | `(unique, 0x10000fb3, 8)` | `(unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3e5dbc` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(unique, 0x10000fb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3e5dbc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fa3, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e5dbc` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000fbb, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e5dc0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 158 | `0x3e5dc0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 159 | `0x3e5dc0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 160 | `0x3e5dc0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 161 | `0x3e5dc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3e5dc0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3e5dc0` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e5dc0` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3e5dc4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 166 | `0x3e5dc4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 167 | `0x3e5dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 168 | `0x3e5dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 169 | `0x3e5dc8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3e5dc8` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3e5dcc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 172 | `0x3e5dcc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 173 | `0x3e5dcc` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3e5dcc` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3e5dcc` | **PTRADD** | `(unique, 0x10000fcb, 8)` | `(unique, 0x100006b7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3e5dcc` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3e5dcc` | **PTRADD** | `(unique, 0x10000fe3, 8)` | `(unique, 0x100006cf, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3e5dcc` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3e5dcc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fd3, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e5dcc` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000feb, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e5dd0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 182 | `0x3e5dd0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 183 | `0x3e5dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 184 | `0x3e5dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 185 | `0x3e5dd4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3e5dd4` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3e5dd8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 188 | `0x3e5dd8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 189 | `0x3e5dd8` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3e5dd8` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3e5dd8` | **PTRADD** | `(unique, 0x10000ffb, 8)` | `(unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3e5dd8` | **PTRSUB** | `(unique, 0x10001003, 8)` | `(unique, 0x10000ffb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3e5dd8` | **PTRADD** | `(unique, 0x10001013, 8)` | `(unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3e5dd8` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(unique, 0x10001013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3e5dd8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001003, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e5dd8` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000101b, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3e5ddc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 198 | `0x3e5ddc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 199 | `0x3e5ddc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 200 | `0x3e5ddc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 201 | `0x3e5ddc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3e5ddc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3e5ddc` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e5ddc` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3e5de0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 206 | `0x3e5de0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 207 | `0x3e5de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 208 | `0x3e5de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 209 | `0x3e5de4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3e5de4` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3e5de8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 212 | `0x3e5de8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 213 | `0x3e5de8` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3e5de8` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3e5de8` | **PTRADD** | `(unique, 0x1000102b, 8)` | `(unique, 0x10000757, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3e5de8` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x1000102b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3e5de8` | **PTRADD** | `(unique, 0x10001043, 8)` | `(unique, 0x1000076f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3e5de8` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(unique, 0x10001043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3e5de8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001033, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3e5de8` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000104b, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3e5dec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 222 | `0x3e5dec` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 223 | `0x3e5df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 224 | `0x3e5df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 225 | `0x3e5df0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3e5df0` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3e5df4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 228 | `0x3e5df4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 229 | `0x3e5df4` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3e5df4` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3e5df4` | **PTRADD** | `(unique, 0x1000105b, 8)` | `(unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3e5df4` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(unique, 0x1000105b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3e5df4` | **PTRADD** | `(unique, 0x10001073, 8)` | `(unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3e5df4` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(unique, 0x10001073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3e5df4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001063, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e5df4` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000107b, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e5df8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 238 | `0x3e5df8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 239 | `0x3e5df8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 240 | `0x3e5df8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 241 | `0x3e5df8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3e5df8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3e5df8` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e5df8` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3e5dfc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 246 | `0x3e5dfc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 247 | `0x3e5e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 248 | `0x3e5e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 249 | `0x3e5e00` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3e5e00` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3e5e04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 252 | `0x3e5e04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 253 | `0x3e5e04` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3e5e04` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3e5e04` | **PTRADD** | `(unique, 0x1000108b, 8)` | `(unique, 0x100007f7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3e5e04` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x1000108b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3e5e04` | **PTRADD** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000080f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3e5e04` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0x100010a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3e5e04` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001093, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3e5e04` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x100010ab, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3e5e08` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 262 | `0x3e5e08` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 263 | `0x3e5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 264 | `0x3e5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 265 | `0x3e5e0c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3e5e0c` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3e5e10` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 268 | `0x3e5e10` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 269 | `0x3e5e10` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3e5e10` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3e5e10` | **PTRADD** | `(unique, 0x100010bb, 8)` | `(unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3e5e10` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0x100010bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3e5e10` | **PTRADD** | `(unique, 0x100010d3, 8)` | `(unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3e5e10` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(unique, 0x100010d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3e5e10` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010c3, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3e5e10` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x100010db, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3e5e14` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 278 | `0x3e5e14` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 279 | `0x3e5e14` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 280 | `0x3e5e14` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 281 | `0x3e5e14` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3e5e14` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3e5e14` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e5e14` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3e5e18` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 286 | `0x3e5e18` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 287 | `0x3e5e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 288 | `0x3e5e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 289 | `0x3e5e1c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3e5e1c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3e5e20` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 292 | `0x3e5e20` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 293 | `0x3e5e20` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3e5e20` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3e5e20` | **PTRADD** | `(unique, 0x100010eb, 8)` | `(unique, 0x10000897, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3e5e20` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0x100010eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3e5e20` | **PTRADD** | `(unique, 0x10001103, 8)` | `(unique, 0x100008af, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3e5e20` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0x10001103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3e5e20` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010f3, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3e5e20` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000110b, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3e5e24` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 302 | `0x3e5e24` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 303 | `0x3e5e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 304 | `0x3e5e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 305 | `0x3e5e28` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3e5e28` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x3e5e2c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 308 | `0x3e5e2c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 309 | `0x3e5e2c` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3e5e2c` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3e5e2c` | **PTRADD** | `(unique, 0x1000111b, 8)` | `(unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3e5e2c` | **PTRSUB** | `(unique, 0x10001123, 8)` | `(unique, 0x1000111b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3e5e2c` | **PTRADD** | `(unique, 0x10001133, 8)` | `(unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3e5e2c` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(unique, 0x10001133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3e5e2c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001123, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3e5e2c` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000113b, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3e5e30` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 318 | `0x3e5e30` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 319 | `0x3e5e30` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 320 | `0x3e5e30` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 321 | `0x3e5e30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3e5e30` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x3e5e30` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e5e30` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3e5e34` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 326 | `0x3e5e34` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 327 | `0x3e5e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 328 | `0x3e5e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 329 | `0x3e5e38` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3e5e38` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3e5e3c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 332 | `0x3e5e3c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 333 | `0x3e5e3c` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3e5e3c` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3e5e3c` | **PTRADD** | `(unique, 0x1000114b, 8)` | `(unique, 0x10000937, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3e5e3c` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(unique, 0x1000114b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3e5e3c` | **PTRADD** | `(unique, 0x10001163, 8)` | `(unique, 0x1000094f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3e5e3c` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x10001163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3e5e3c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001153, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3e5e3c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000116b, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3e5e40` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 342 | `0x3e5e40` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 343 | `0x3e5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 344 | `0x3e5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 345 | `0x3e5e44` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3e5e44` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3e5e48` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 348 | `0x3e5e48` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 349 | `0x3e5e48` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3e5e48` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3e5e48` | **PTRADD** | `(unique, 0x1000117b, 8)` | `(unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3e5e48` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(unique, 0x1000117b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3e5e48` | **PTRADD** | `(unique, 0x10001193, 8)` | `(unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3e5e48` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(unique, 0x10001193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3e5e48` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001183, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3e5e48` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000119b, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3e5e4c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 358 | `0x3e5e4c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 359 | `0x3e5e4c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 360 | `0x3e5e4c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 361 | `0x3e5e4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3e5e4c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3e5e4c` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e5e4c` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3e5e50` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 366 | `0x3e5e50` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 367 | `0x3e5e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 368 | `0x3e5e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 369 | `0x3e5e54` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x3e5e54` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3e5e58` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 372 | `0x3e5e58` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 373 | `0x3e5e58` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3e5e58` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3e5e58` | **PTRADD** | `(unique, 0x100011ab, 8)` | `(unique, 0x100009d7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3e5e58` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3e5e58` | **PTRADD** | `(unique, 0x100011c3, 8)` | `(unique, 0x100009ef, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3e5e58` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x100011c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3e5e58` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011b3, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3e5e58` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x100011cb, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3e5e5c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 382 | `0x3e5e5c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 383 | `0x3e5e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 384 | `0x3e5e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 385 | `0x3e5e60` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3e5e60` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x3e5e64` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 388 | `0x3e5e64` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 389 | `0x3e5e64` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3e5e64` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3e5e64` | **PTRADD** | `(unique, 0x100011db, 8)` | `(unique, 0x10000a17, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x3e5e64` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(unique, 0x100011db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3e5e64` | **PTRADD** | `(unique, 0x100011f3, 8)` | `(unique, 0x10000a2f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x3e5e64` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(unique, 0x100011f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3e5e64` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011e3, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3e5e64` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x100011fb, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x3e5e68` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 398 | `0x3e5e68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 399 | `0x3e5e68` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 400 | `0x3e5e68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 401 | `0x3e5e68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x3e5e68` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x3e5e68` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x3e5e68` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3e5e6c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 406 | `0x3e5e6c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 407 | `0x3e5e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 408 | `0x3e5e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 409 | `0x3e5e70` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x3e5e70` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x3e5e74` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 412 | `0x3e5e74` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 413 | `0x3e5e74` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3e5e74` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3e5e74` | **PTRADD** | `(unique, 0x1000120b, 8)` | `(unique, 0x10000a77, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x3e5e74` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(unique, 0x1000120b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3e5e74` | **PTRADD** | `(unique, 0x10001223, 8)` | `(unique, 0x10000a8f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3e5e74` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(unique, 0x10001223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3e5e74` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001213, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x3e5e74` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000122b, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3e5e78` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 422 | `0x3e5e78` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 423 | `0x3e5e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 424 | `0x3e5e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 425 | `0x3e5e7c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3e5e7c` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x3e5e8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 428 | `0x3e5e8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3e5e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 430 | `0x3e5e94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 431 | `0x3e5e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 432 | `0x3e5e98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3e5ea0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 434 | `0x3e5ea0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3e5eac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3e5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 437 | `0x3e5eb0` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3e5eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000acf, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x3e5eb4` | **INT_AND** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002c6, 4), (const, 0x1, 4)` | Bitwise AND |
| 440 | `0x3e5eb4` | **INT_EQUAL** | `(unique, 0x100002b9, 1)` | `(unique, 0x100002c2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 441 | `0x3e5eb4` | **CBRANCH** | `` | `(ram, 0x3e5d78, 1), (unique, 0x100002b9, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x100002a9, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x100002b1, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x100002c6, 4)` | `(unique, 0x1000141f, 4), (unique, 0x10001423, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x10001253, 8)` | `(register, 0x4050, 8), (unique, 0x10000f2b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3e5eb4` | **COPY** | `(unique, 0x1000141f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 448 | `0x3e5eb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000adf, 8)` | Load value from memory address |
| 449 | `0x3e5eb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 450 | `0x3e5eb8` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3e5eb8` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3e5eb8` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000ae7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3e5ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100002a5, 4), (const, 0x1, 4)` | Integer addition |
| 454 | `0x3e5ec0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 455 | `0x3e5ec8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 456 | `0x3e5ec8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3e5ecc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001457, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x3e5ecc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x3e5ecc` | **CAST** | `(unique, 0x10001457, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| 460 | `0x3e5ed0` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 461 | `0x3e5ed4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3e5ed4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3e5ed4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x3e5ed8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x3e5ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3e5edc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3e5ee8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 468 | `0x3e5ef4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000147b, 4)` | Sign-extend integer to a larger bit-width |
| 469 | `0x3e5ef4` | **CAST** | `(unique, 0x1000147b, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 470 | `0x3e5f00` | **INT_ADD** | `(register, 0x4070, 8)` | `(unique, 0x100001b2, 8), (const, 0x1f0, 8)` | Integer addition |
| 471 | `0x3e5f00` | **INT_2COMP** | `(unique, 0x100001b2, 8)` | `(register, 0x4050, 8)` | Two's complement negation (unary minus) |
| 472 | `0x3e5f04` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4050, 8)` | Integer subtraction |
| 473 | `0x3e5f08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000147f, 4)` | Sign-extend integer to a larger bit-width |
| 474 | `0x3e5f08` | **CAST** | `(unique, 0x1000147f, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 475 | `0x3e5f0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 476 | `0x3e5f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x3e5f14` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 478 | `0x3e5f18` | **INT_SUB** | `(unique, 0x10000b2f, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 479 | `0x3e5f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000b2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x3e5f1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x40d8, 4)` | Integer addition |
| 481 | `0x3e5f1c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 482 | `0x3e5f20` | **COPY** | `(register, 0x4080, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 483 | `0x3e5f24` | **COPY** | `(unique, 0x100013c3, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 484 | `0x3e5f28` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(register, 0x4050, 4), (const, 0x8000, 4)` | Integer subtraction |
| 485 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100013c3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100002ba, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3e5f2c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7fff, 4), (unique, 0x10001483, 4)` | Signed integer less-than (<) |
| 493 | `0x3e5f2c` | **CBRANCH** | `` | `(ram, 0x3e5f38, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 494 | `0x3e5f2c` | **COPY** | `(unique, 0x10001403, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 495 | `0x3e5f2c` | **CAST** | `(unique, 0x10001483, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 496 | `0x3e5f38` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 497 | `0x3e5f38` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 498 | `0x3e5f38` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3e5f3c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 500 | `0x3e5f3c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 501 | `0x3e5f3c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x3e5f40` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 503 | `0x3e5f48` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4050, 4), (const, 0x8000, 4)` | Integer addition |
| 504 | `0x3e5f4c` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 505 | `0x3e5f50` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 506 | `0x3e5f50` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 507 | `0x3e5f54` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 508 | `0x3e5f54` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 509 | `0x3e5f54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3e5f54` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x3e5f58` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 512 | `0x3e5f58` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 513 | `0x3e5f58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x3e5f58` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3e5f5c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x10001487, 4)` | Signed integer less-than (<) |
| 516 | `0x3e5f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3e5f5c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 518 | `0x3e5f5c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x10001367, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3e5f5c` | **COPY** | `(unique, 0x10001367, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 520 | `0x3e5f5c` | **CAST** | `(unique, 0x10001487, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 521 | `0x3e5f60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 522 | `0x3e5f64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x3e5f68` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 524 | `0x3e5f68` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 525 | `0x3e5f6c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 526 | `0x3e5f6c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 527 | `0x3e5f70` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 528 | `0x3e5f70` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 529 | `0x3e5f70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e5f70` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3e5f74` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 532 | `0x3e5f74` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 533 | `0x3e5f74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3e5f74` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x3e5f78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 536 | `0x3e5f78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 537 | `0x3e5f80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (unique, 0x10000b8f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x3e5f80` | **INT_ADD** | `(unique, 0x10000b8f, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 539 | `0x3e5f84` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 540 | `0x3e5f84` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 541 | `0x3e5f88` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 542 | `0x3e5f88` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 543 | `0x3e5f8c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 544 | `0x3e5f8c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 545 | `0x3e5f8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3e5f8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x3e5f90` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 548 | `0x3e5f90` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 549 | `0x3e5f90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x3e5f90` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x3e5f94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 552 | `0x3e5f98` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 553 | `0x3e5f98` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 554 | `0x3e5f9c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 555 | `0x3e5f9c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 556 | `0x3e5fa0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 557 | `0x3e5fa0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 558 | `0x3e5fa0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x3e5fa0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e5fa4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 561 | `0x3e5fa4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 562 | `0x3e5fa4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3e5fa4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x3e5fa8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 565 | `0x3e5fa8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 566 | `0x3e5fac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 567 | `0x3e5fac` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 568 | `0x3e5fb0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 569 | `0x3e5fb0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 570 | `0x3e5fb0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x3e5fb0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3e5fb4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 573 | `0x3e5fb4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 574 | `0x3e5fb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3e5fb4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x3e5fb8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 577 | `0x3e5fb8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 578 | `0x3e5fbc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 579 | `0x3e5fbc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 580 | `0x3e5fc0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 581 | `0x3e5fc0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 582 | `0x3e5fc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x3e5fc0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3e5fc4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 585 | `0x3e5fc4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 586 | `0x3e5fc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x3e5fc4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e5fc8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 589 | `0x3e5fc8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 590 | `0x3e5fcc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 591 | `0x3e5fcc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 592 | `0x3e5fd0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 593 | `0x3e5fd0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 594 | `0x3e5fd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3e5fd0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3e5fd4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 597 | `0x3e5fd4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 598 | `0x3e5fd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x3e5fd4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x3e5fd8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 601 | `0x3e5fd8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 602 | `0x3e5fdc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 603 | `0x3e5fdc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 604 | `0x3e5fe0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 605 | `0x3e5fe0` | **COPY** | `(unique, 0x100013e3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 606 | `0x3e5fe4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100013e3, 8), (unique, 0x100013eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3e5fe4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3e5fe4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3e5fe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 610 | `0x3e5fe8` | **CBRANCH** | `` | `(ram, 0x3e5ff8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 611 | `0x3e5fec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 612 | `0x3e5ff0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 613 | `0x3e5ff4` | **BRANCH** | `` | `(ram, 0x3e6010, 1)` | Unconditional jump to target address |
| 614 | `0x3e5ff4` | **COPY** | `(unique, 0x100013f3, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 615 | `0x3e5ff8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (const, 0xc0e0000000000000, 8)` | Floating-point less-than |
| 616 | `0x3e5ffc` | **CBRANCH** | `` | `(ram, 0x3e600c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 617 | `0x3e5ffc` | **COPY** | `(unique, 0x100013fb, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 618 | `0x3e6000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 619 | `0x3e6004` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 620 | `0x3e6008` | **BRANCH** | `` | `(ram, 0x3e6010, 1)` | Unconditional jump to target address |
| 621 | `0x3e6008` | **COPY** | `(unique, 0x100013f7, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 622 | `0x3e6010` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x3e6010` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3e6010` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x100013f3, 4), (unique, 0x100013f7, 4), (unique, 0x100013fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3e6010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x3e6014` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4020, 4), (const, 0x10, 4)` | Left bit shift |
| 627 | `0x3e6014` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 628 | `0x3e6018` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4008, 4), (const, 0xffff8000, 4)` | Integer addition |
| 629 | `0x3e6020` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 630 | `0x3e6020` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x3e6020` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 632 | `0x3e6024` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x3e6024` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 634 | `0x3e6028` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 635 | `0x3e6028` | **CBRANCH** | `` | `(ram, 0x3e5fe4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 636 | `0x3e6028` | **COPY** | `(unique, 0x100013eb, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 637 | `0x3e602c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 638 | `0x3e6030` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 639 | `0x3e6034` | **COPY** | `(unique, 0x100013db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 640 | `0x3e6034` | **COPY** | `(unique, 0x100013ff, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 641 | `0x3e6038` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3e6038` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100013db, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3e6038` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3e6038` | **MULTIEQUAL** | `(unique, 0x100001ef, 4)` | `(unique, 0x100013ff, 4), (unique, 0x10001403, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3e6038` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x3e603c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 647 | `0x3e6040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x3e6044` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x100001ef, 4)` | Integer addition |
| 649 | `0x3e6044` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x3e6048` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 651 | `0x3e6048` | **CBRANCH** | `` | `(ram, 0x3e5f28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 652 | `0x3e6050` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 653 | `0x3e6054` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x3e6058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x1000148b, 4)` | Signed integer less-than (<) |
| 655 | `0x3e6058` | **CBRANCH** | `` | `(ram, 0x3e6144, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 656 | `0x3e6058` | **CAST** | `(unique, 0x1000148b, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 657 | `0x3e605c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x3e605c` | **INT_ADD** | `(unique, 0x10000cd7, 8)` | `(unique, 0x100001b2, 8), (const, 0x212, 8)` | Integer addition |
| 659 | `0x3e605c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cd7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x3e6060` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x3e6060` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x3e6064` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 663 | `0x3e6064` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x3e6068` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 665 | `0x3e6068` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x3e606c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 667 | `0x3e606c` | **INT_ADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x100001b2, 8), (const, 0x214, 8)` | Integer addition |
| 668 | `0x3e606c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x3e6070` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x3e6070` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x3e6074` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x3e6074` | **INT_ADD** | `(unique, 0x10000d17, 8)` | `(unique, 0x100001b2, 8), (const, 0x216, 8)` | Integer addition |
| 673 | `0x3e6074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x3e6078` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 675 | `0x3e607c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x3e607c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x3e6080` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 678 | `0x3e6080` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 679 | `0x3e6084` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 680 | `0x3e6084` | **INT_ADD** | `(unique, 0x10000d2f, 8)` | `(unique, 0x100001b2, 8), (const, 0x218, 8)` | Integer addition |
| 681 | `0x3e6084` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x3e6088` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 683 | `0x3e6088` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x3e608c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 685 | `0x3e6090` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 686 | `0x3e6090` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 687 | `0x3e6094` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 688 | `0x3e6094` | **INT_ADD** | `(unique, 0x10000d47, 8)` | `(unique, 0x100001b2, 8), (const, 0x21a, 8)` | Integer addition |
| 689 | `0x3e6094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d47, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3e6098` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x3e6098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x3e609c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 693 | `0x3e60a4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 694 | `0x3e60a4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 695 | `0x3e60a8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 696 | `0x3e60a8` | **INT_ADD** | `(unique, 0x10000d5f, 8)` | `(unique, 0x100001b2, 8), (const, 0x21c, 8)` | Integer addition |
| 697 | `0x3e60a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d5f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x3e60ac` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x3e60ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x3e60b0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1000148f, 4)` | Signed integer less-than (<) |
| 701 | `0x3e60b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 702 | `0x3e60b0` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 703 | `0x3e60b0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x3e60b0` | **CAST** | `(unique, 0x1000148f, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 705 | `0x3e60b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 706 | `0x3e60b4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 707 | `0x3e60b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x3e60b8` | **INT_ADD** | `(unique, 0x10000d77, 8)` | `(unique, 0x100001b2, 8), (const, 0x21e, 8)` | Integer addition |
| 709 | `0x3e60b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d77, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x3e60bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 711 | `0x3e60bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x3e60c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 713 | `0x3e60c4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 714 | `0x3e60c8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 715 | `0x3e60c8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 716 | `0x3e60cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 717 | `0x3e60d0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 718 | `0x3e60d0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 719 | `0x3e60d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 720 | `0x3e60d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x100001ef, 4)` | Integer addition |
| 721 | `0x3e60dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 722 | `0x3e60dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 723 | `0x3e60e0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 724 | `0x3e60e0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 725 | `0x3e60e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 726 | `0x3e60e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x3e60ec` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 728 | `0x3e60f0` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 729 | `0x3e60f0` | **COPY** | `(unique, 0x100013cb, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 730 | `0x3e60f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100013cb, 8), (unique, 0x100013d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x3e60f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x3e60f4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x3e60f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 734 | `0x3e60f8` | **CBRANCH** | `` | `(ram, 0x3e6108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 735 | `0x3e60fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 736 | `0x3e6100` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 737 | `0x3e6104` | **BRANCH** | `` | `(ram, 0x3e6120, 1)` | Unconditional jump to target address |
| 738 | `0x3e6104` | **COPY** | `(unique, 0x10001407, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 739 | `0x3e6108` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (const, 0xc0e0000000000000, 8)` | Floating-point less-than |
| 740 | `0x3e610c` | **CBRANCH** | `` | `(ram, 0x3e611c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 741 | `0x3e610c` | **COPY** | `(unique, 0x1000140f, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 742 | `0x3e6110` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 743 | `0x3e6114` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 744 | `0x3e6118` | **BRANCH** | `` | `(ram, 0x3e6120, 1)` | Unconditional jump to target address |
| 745 | `0x3e6118` | **COPY** | `(unique, 0x1000140b, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 746 | `0x3e6120` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x3e6120` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3e6120` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x10001407, 4), (unique, 0x1000140b, 4), (unique, 0x1000140f...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x3e6120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x3e6124` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4088, 4), (const, 0x10, 4)` | Left bit shift |
| 751 | `0x3e6124` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 752 | `0x3e6128` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4080, 4), (const, 0xffff8000, 4)` | Integer addition |
| 753 | `0x3e6130` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 754 | `0x3e6130` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x3e6130` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 756 | `0x3e6134` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x3e6134` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 758 | `0x3e6138` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 759 | `0x3e6138` | **CBRANCH** | `` | `(ram, 0x3e60f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 760 | `0x3e6138` | **COPY** | `(unique, 0x100013d3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 761 | `0x3e613c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 762 | `0x3e6140` | **BRANCH** | `` | `(ram, 0x3e6148, 1)` | Unconditional jump to target address |
| 763 | `0x3e6140` | **COPY** | `(unique, 0x100013ab, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 764 | `0x3e6148` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 765 | `0x3e6148` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100013ab, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3e6148` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3e6148` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3e614c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 769 | `0x3e6150` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001493, 4)` | Sign-extend integer to a larger bit-width |
| 770 | `0x3e6150` | **INT_ADD** | `(unique, 0x10000d97, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8)` | Integer addition |
| 771 | `0x3e6150` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x10000d97, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x3e6150` | **CAST** | `(unique, 0x10001493, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 773 | `0x3e6154` | **COPY** | `(register, 0x4078, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 774 | `0x3e6154` | **COPY** | `(unique, 0x1000136b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 775 | `0x3e6154` | **COPY** | `(unique, 0x1000139b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 776 | `0x3e6154` | **COPY** | `(unique, 0x100013b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 777 | `0x3e6158` | **LOAD** | `(unique, 0x1000135b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 778 | `0x3e6158` | **MULTIEQUAL** | `(unique, 0x1000137b, 8)` | `(unique, 0x1000136b, 8), (unique, 0x10001373, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000139b, 8), (unique, 0x100013a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100013b3, 8), (unique, 0x100013bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000021c, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3e6158` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000135b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 786 | `0x3e6158` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x1000137b, 8)` | Direct copy/assignment of a value |
| 787 | `0x3e615c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 788 | `0x3e6160` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 789 | `0x3e6168` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x10001497, 4)` | Signed integer less-than (<) |
| 790 | `0x3e6168` | **CBRANCH** | `` | `(ram, 0x3e6270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 791 | `0x3e6168` | **COPY** | `(unique, 0x10001383, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 792 | `0x3e6168` | **CAST** | `(unique, 0x10001497, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 793 | `0x3e616c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 794 | `0x3e616c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 795 | `0x3e616c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x3e616c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x3e6170` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 798 | `0x3e6174` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 799 | `0x3e6174` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 800 | `0x3e6174` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3e6174` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x3e6178` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 803 | `0x3e6178` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 804 | `0x3e6178` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3e6178` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3e617c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 807 | `0x3e617c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 808 | `0x3e617c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x3e617c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x3e6180` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 811 | `0x3e6184` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 812 | `0x3e6184` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 813 | `0x3e6184` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x3e6184` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x3e6188` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 816 | `0x3e6188` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 817 | `0x3e6188` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 818 | `0x3e618c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 819 | `0x3e618c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 820 | `0x3e6190` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 821 | `0x3e6190` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 822 | `0x3e6190` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x3e6190` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x3e6194` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 825 | `0x3e6194` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 826 | `0x3e6194` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x3e6194` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x3e6198` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 829 | `0x3e6198` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 830 | `0x3e619c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 831 | `0x3e619c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 832 | `0x3e61a0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 833 | `0x3e61a0` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 834 | `0x3e61a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x3e61a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x3e61a4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 837 | `0x3e61a4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 838 | `0x3e61a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x3e61a4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x3e61a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 841 | `0x3e61a8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 842 | `0x3e61ac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 843 | `0x3e61ac` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 844 | `0x3e61b0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 845 | `0x3e61b0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 846 | `0x3e61b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x3e61b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x3e61b4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 849 | `0x3e61b4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 850 | `0x3e61b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x3e61b4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x3e61b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 853 | `0x3e61b8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 854 | `0x3e61bc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 855 | `0x3e61bc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 856 | `0x3e61c0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 857 | `0x3e61c0` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 858 | `0x3e61c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x3e61c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x3e61c4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 861 | `0x3e61c4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 862 | `0x3e61c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x3e61c4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x3e61c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 865 | `0x3e61c8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 866 | `0x3e61cc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 867 | `0x3e61cc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 868 | `0x3e61d0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 869 | `0x3e61d0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 870 | `0x3e61d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x3e61d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x3e61d4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 873 | `0x3e61d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 874 | `0x3e61d8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 875 | `0x3e61e0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 876 | `0x3e61e0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 877 | `0x3e61e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x3e61e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x3e61e4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 880 | `0x3e61e4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 881 | `0x3e61e8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1000149b, 4)` | Signed integer less-than (<) |
| 882 | `0x3e61e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 883 | `0x3e61e8` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 884 | `0x3e61e8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x10001363, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x3e61e8` | **COPY** | `(unique, 0x10001363, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 886 | `0x3e61e8` | **CAST** | `(unique, 0x1000149b, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 887 | `0x3e61ec` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 888 | `0x3e61ec` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 889 | `0x3e61f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 890 | `0x3e61f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x3e61f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 892 | `0x3e61f8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 893 | `0x3e61fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 894 | `0x3e6200` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 895 | `0x3e6200` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 896 | `0x3e6204` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 897 | `0x3e6208` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 898 | `0x3e6208` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 899 | `0x3e6210` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 900 | `0x3e6210` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 901 | `0x3e6214` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000e9f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x3e6214` | **INT_ADD** | `(unique, 0x10000e9f, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 903 | `0x3e6218` | **TRUNC** | `(register, 0x4090, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 904 | `0x3e621c` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 905 | `0x3e621c` | **COPY** | `(unique, 0x1000138b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 906 | `0x3e6220` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000138b, 8), (unique, 0x10001393, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x3e6220` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x3e6220` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3e6224` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 910 | `0x3e6224` | **CBRANCH** | `` | `(ram, 0x3e6234, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 911 | `0x3e6228` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 912 | `0x3e622c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 913 | `0x3e6230` | **BRANCH** | `` | `(ram, 0x3e624c, 1)` | Unconditional jump to target address |
| 914 | `0x3e6230` | **COPY** | `(unique, 0x10001413, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 915 | `0x3e6234` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (const, 0xc0e0000000000000, 8)` | Floating-point less-than |
| 916 | `0x3e6238` | **CBRANCH** | `` | `(ram, 0x3e6248, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 917 | `0x3e6238` | **COPY** | `(unique, 0x1000141b, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 918 | `0x3e623c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 919 | `0x3e6240` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 920 | `0x3e6244` | **BRANCH** | `` | `(ram, 0x3e624c, 1)` | Unconditional jump to target address |
| 921 | `0x3e6244` | **COPY** | `(unique, 0x10001417, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 922 | `0x3e624c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 923 | `0x3e624c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x3e624c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10001413, 4), (unique, 0x10001417, 4), (unique, 0x1000141b...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x3e624c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x3e6250` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Left bit shift |
| 927 | `0x3e6250` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 928 | `0x3e6254` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4050, 4), (const, 0xffff8000, 4)` | Integer addition |
| 929 | `0x3e625c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 930 | `0x3e625c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x3e625c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 932 | `0x3e6260` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x3e6260` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 934 | `0x3e6264` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 935 | `0x3e6264` | **CBRANCH** | `` | `(ram, 0x3e6220, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 936 | `0x3e6264` | **COPY** | `(unique, 0x10001393, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 937 | `0x3e6268` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 938 | `0x3e6270` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 939 | `0x3e6270` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001383, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x3e6270` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3e6270` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3e6274` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x3e6278` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x3e6280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 945 | `0x3e6280` | **CBRANCH** | `` | `(ram, 0x3e6158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 946 | `0x3e6280` | **COPY** | `(unique, 0x10001373, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 947 | `0x3e6280` | **COPY** | `(unique, 0x100013a3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 948 | `0x3e6280` | **COPY** | `(unique, 0x100013bb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 949 | `0x3e6284` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000149f, 4)` | Sign-extend integer to a larger bit-width |
| 950 | `0x3e6284` | **CAST** | `(unique, 0x1000149f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 951 | `0x3e6288` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 952 | `0x3e6290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 953 | `0x3e6290` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x3e6290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ecf, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x3e6294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 956 | `0x3e6294` | **CBRANCH** | `` | `(ram, 0x3e62b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 957 | `0x3e6298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edf, 8)` | Load value from memory address |
| 958 | `0x3e6298` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x3e629c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 960 | `0x3e62a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 961 | `0x3e62a8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (unique, 0x10000ee7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x3e62a8` | **INT_2COMP** | `(unique, 0x10000265, 8)` | `(unique, 0x100014a3, 8)` | Two's complement negation (unary minus) |
| 963 | `0x3e62a8` | **INT_SUB** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000265, 8), (register, 0x4048, 8)` | Integer subtraction |
| 964 | `0x3e62a8` | **CAST** | `(unique, 0x100014a3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 965 | `0x3e62ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100014ab, 8)` | Store value to memory address |
| 966 | `0x3e62ac` | **CAST** | `(unique, 0x100014ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 967 | `0x3e62c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 968 | `0x3e62c8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| FLOAT_LESS | Floating-point less-than |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar21 | (unique, 0x100002a9, 8) | ? | — | 3485 | 3698 | 213 |
| uVar21 | (register, 0x40d8, 8) | ? | — | 1561 | 3698 | 2137 |
| uVar21 | (register, 0x40d8, 8) | ? | — | 200 | 3698 | 3498 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1594 | 1822 | 228 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1604 | 1825 | 221 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1622 | 1828 | 206 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1632 | 1831 | 199 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1650 | 1834 | 184 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1660 | 1837 | 177 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1678 | 1840 | 162 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1688 | 1843 | 155 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1706 | 1846 | 140 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1716 | 1849 | 133 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1734 | 1852 | 118 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1744 | 1855 | 111 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1762 | 1858 | 96 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1772 | 1861 | 89 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1790 | 1864 | 74 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1800 | 1867 | 67 |
| dVar22 | (register, 0x5040, 8) | ? | — | 1403 | 3512 | 2109 |
| dVar22 | (register, 0x5040, 8) | ? | — | 567 | 3559 | 2992 |
| dVar22 | (register, 0x5040, 8) | ? | — | 938 | 3605 | 2667 |
| bandPtr | (register, 0x4000, 8) | ? | — | 103 | 4315 | 4212 |
| channel | (register, 0x4008, 4) | ? | — | 192 | 4277 | 4085 |
| fr | (register, 0x4010, 8) | ? | — | 3710 | 4094 | 384 |
| sVar11 | (unique, 0x10000f2b, 8) | ? | — | 4109 | 4210 | 101 |
| sVar11 | (unique, 0x10001253, 8) | ? | — | 188 | 4210 | 4022 |
| sVar11 | (register, 0x4050, 8) | ? | — | 70 | 4210 | 4140 |
| final | (register, 0x4018, 4) | ? | — | 1045 | 1045 | 0 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 169 | 2937 | 2768 |
| lVar12 | (unique, 0x100001b2, 8) | ? | — | 310 | 4051 | 3741 |
| lVar12 | (register, 0x4058, 8) | ? | — | 148 | 4108 | 3960 |
| lVar12 | (register, 0x4058, 8) | ? | — | 139 | 2937 | 2798 |
| uVar9 | (register, 0x4008, 8) | ? | — | 2775 | 2797 | 22 |
| uVar9 | (register, 0x4008, 8) | ? | — | 1468 | 2794 | 1326 |
| uVar9 | (register, 0x4008, 8) | ? | — | 2794 | 2797 | 3 |
| uVar9 | (register, 0x4008, 8) | ? | — | 294 | 2797 | 2503 |
| uVar9 | (register, 0x4048, 8) | ? | — | 247 | 3803 | 3556 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1544 | 4309 | 2765 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 675 | 4329 | 3654 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 336 | 3475 | 3139 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 379 | 4326 | 3947 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 1017 | 3479 | 2462 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 648 | 3573 | 2925 |
| uVar10 | (unique, 0x1000021c, 4) | ? | — | 3478 | 3573 | 95 |
| uVar10 | (unique, 0x100002c6, 4) | ? | — | 1578 | 3703 | 2125 |
| uVar10 | (unique, 0x1000141f, 4) | ? | — | 3703 | 4309 | 606 |
| uVar10 | (unique, 0x10001423, 4) | ? | — | 3703 | 4310 | 607 |
| uVar10 | (register, 0x4050, 4) | ? | — | 675 | 3478 | 2803 |
| uVar10 | (register, 0x4050, 4) | ? | — | 3478 | 4331 | 853 |
| uVar10 | (register, 0x4050, 4) | ? | — | 348 | 4324 | 3976 |
| iVar7 | (unique, 0x100013f3, 4) | ? | — | 3508 | 4298 | 790 |
| iVar7 | (unique, 0x100013f7, 4) | ? | — | 3508 | 4299 | 791 |
| iVar7 | (unique, 0x100013fb, 4) | ? | — | 3508 | 4300 | 792 |
| iVar7 | (unique, 0x10001413, 4) | ? | — | 3601 | 4306 | 705 |
| iVar7 | (unique, 0x10001417, 4) | ? | — | 3601 | 4307 | 706 |
| iVar7 | (unique, 0x1000141b, 4) | ? | — | 3601 | 4308 | 707 |
| iVar7 | (register, 0x4008, 4) | ? | — | 987 | 3601 | 2614 |
| iVar7 | (register, 0x4020, 4) | ? | — | 1437 | 3508 | 2071 |
| puVar8 | (unique, 0x100002ba, 8) | ? | — | 188 | 3052 | 2864 |
| puVar8 | (unique, 0x1000138b, 8) | ? | — | 2933 | 4285 | 1352 |
| puVar8 | (unique, 0x10001393, 8) | ? | — | 2933 | 4286 | 1353 |
| puVar8 | (unique, 0x1000139b, 8) | ? | — | 2934 | 4287 | 1353 |
| puVar8 | (unique, 0x100013a3, 8) | ? | — | 2934 | 4288 | 1354 |
| puVar8 | (unique, 0x100013ab, 8) | ? | — | 2935 | 4289 | 1354 |
| puVar8 | (unique, 0x100013db, 8) | ? | — | 3050 | 4295 | 1245 |
| puVar8 | (register, 0x4048, 8) | ? | — | 68 | 188 | 120 |
| puVar8 | (register, 0x4058, 8) | ? | — | 1013 | 2933 | 1920 |
| puVar8 | (register, 0x4058, 8) | ? | — | 942 | 4285 | 3343 |
| puVar8 | (register, 0x4058, 8) | ? | — | 2935 | 4287 | 1352 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 573 | 4293 | 3720 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 1274 | 4296 | 3022 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1424 | 3459 | 2035 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1489 | 3459 | 1970 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 605 | 3465 | 2860 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1145 | 3465 | 2320 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 974 | 3470 | 2496 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1121 | 3470 | 2349 |
| iVar5 | (register, 0x4000, 4) | ? | — | 974 | 3470 | 2496 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3468 | 3473 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 605 | 3465 | 2860 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3463 | 3468 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3463 | 3465 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1424 | 3459 | 2035 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3457 | 3462 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3456 | 3457 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3457 | 3464 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3458 | 3462 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2753 | 3473 | 720 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3469 | 3473 | 4 |
| iVar6 | (unique, 0x23300, 4) | ? | — | 1190 | 3491 | 2301 |
| iVar6 | (unique, 0x23300, 4) | ? | — | 952 | 3590 | 2638 |
| iVar6 | (unique, 0x79000, 4) | ? | — | 1442 | 3491 | 2049 |
| iVar6 | (unique, 0x79000, 4) | ? | — | 992 | 3590 | 2598 |
| iVar6 | (unique, 0x10001407, 4) | ? | — | 3555 | 4303 | 748 |
| iVar6 | (unique, 0x1000140b, 4) | ? | — | 3555 | 4304 | 749 |
| iVar6 | (unique, 0x1000140f, 4) | ? | — | 3555 | 4305 | 750 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1442 | 3491 | 2049 |
| iVar6 | (register, 0x4050, 4) | ? | — | 992 | 3590 | 2598 |
| iVar6 | (register, 0x4088, 4) | ? | — | 618 | 3555 | 2937 |
| pdVar19 | (unique, 0x23700, 8) | ? | — | 3020 | 4012 | 992 |
| pdVar19 | (unique, 0x100013c3, 8) | ? | — | 3020 | 4292 | 1272 |
| pdVar19 | (register, 0x4048, 8) | ? | — | 705 | 4291 | 3586 |
| pdVar19 | (register, 0x4088, 8) | ? | — | 1164 | 4012 | 2848 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 252 | 3452 | 3200 |
| uVar20 | (unique, 0x23300, 4) | ? | — | 918 | 926 | 8 |
| uVar20 | (unique, 0x24300, 4) | ? | — | 1548 | 3697 | 2149 |
| uVar20 | (unique, 0x3cc00, 4) | ? | — | 910 | 2343 | 1433 |
| uVar20 | (unique, 0x3cc00, 4) | ? | — | 898 | 2343 | 1445 |
| uVar20 | (unique, 0x49a00, 4) | ? | — | 205 | 4310 | 4105 |
| uVar20 | (unique, 0x100002a5, 4) | ? | — | 206 | 4317 | 4111 |
| uVar20 | (unique, 0x10001363, 4) | ? | — | 2343 | 4279 | 1936 |
| uVar20 | (register, 0x40c8, 4) | ? | — | 651 | 4323 | 3672 |
| uVar17 | (unique, 0x23300, 4) | ? | — | 540 | 568 | 28 |
| uVar17 | (unique, 0x3cc00, 4) | ? | — | 532 | 2346 | 1814 |
| uVar17 | (unique, 0x3cc00, 4) | ? | — | 515 | 2346 | 1831 |
| uVar17 | (register, 0x4068, 4) | ? | — | 2346 | 3533 | 1187 |
| pdVar18 | (unique, 0x23700, 8) | ? | — | 2991 | 3979 | 988 |
| pdVar18 | (unique, 0x23700, 8) | ? | — | 2991 | 4013 | 1022 |
| pdVar18 | (unique, 0x1000136b, 8) | ? | — | 2862 | 4281 | 1419 |
| pdVar18 | (unique, 0x10001373, 8) | ? | — | 2862 | 4282 | 1420 |
| pdVar18 | (unique, 0x1000137b, 8) | ? | — | 2862 | 4283 | 1421 |
| pdVar18 | (register, 0x4078, 8) | ? | — | 1154 | 4013 | 2859 |
| iVar15 | (unique, 0x23300, 4) | ? | — | 583 | 3544 | 2961 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 367 | 3528 | 3161 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 1020 | 3575 | 2555 |
| iVar15 | (unique, 0x79000, 4) | ? | — | 623 | 3544 | 2921 |
| iVar15 | (register, 0x4060, 4) | ? | — | 367 | 3528 | 3161 |
| iVar15 | (register, 0x4060, 4) | ? | — | 3528 | 3529 | 1 |
| iVar15 | (register, 0x4068, 4) | ? | — | 1020 | 3575 | 2555 |
| iVar15 | (register, 0x4068, 4) | ? | — | 3574 | 3575 | 1 |
| iVar15 | (register, 0x4080, 4) | ? | — | 623 | 3544 | 2921 |
| pdVar16 | (unique, 0x48400, 8) | ? | — | 1497 | 3972 | 2475 |
| pdVar16 | (unique, 0x48700, 8) | ? | — | 230 | 4320 | 4090 |
| pdVar16 | (unique, 0x100013b3, 8) | ? | — | 2949 | 4290 | 1341 |
| pdVar16 | (unique, 0x100013bb, 8) | ? | — | 2949 | 4291 | 1342 |
| pdVar16 | (register, 0x4060, 8) | ? | — | 2949 | 4087 | 1138 |
| pdVar16 | (register, 0x40d0, 8) | ? | — | 3074 | 4292 | 1218 |
| pdVar13 | (unique, 0x22800, 8) | ? | — | 2978 | 4056 | 1078 |
| pdVar13 | (register, 0x4058, 8) | ? | — | 283 | 4056 | 3773 |
| pdVar13 | (register, 0x4070, 8) | ? | — | 2978 | 4090 | 1112 |
| pdVar13 | (register, 0x4070, 8) | ? | — | 2978 | 4090 | 1112 |
| puVar14 | (unique, 0x23700, 8) | ? | — | 942 | 2932 | 1990 |
| puVar14 | (unique, 0x10001383, 8) | ? | — | 2932 | 4284 | 1352 |
| puVar14 | (unique, 0x100013cb, 8) | ? | — | 3048 | 4293 | 1245 |
| puVar14 | (unique, 0x100013d3, 8) | ? | — | 3048 | 4294 | 1246 |
| puVar14 | (unique, 0x100013e3, 8) | ? | — | 3051 | 4296 | 1245 |
| puVar14 | (unique, 0x100013eb, 8) | ? | — | 3051 | 4297 | 1246 |
| puVar14 | (register, 0x4058, 8) | ? | — | 1062 | 4288 | 3226 |
| puVar14 | (register, 0x40c0, 8) | ? | — | 1463 | 3051 | 1588 |
| puVar14 | (register, 0x40c0, 8) | ? | — | 644 | 3048 | 2404 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 1232 | 1302 | 70 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 1232 | 2348 | 1116 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 1227 | 2348 | 1121 |
| uVar3 | (unique, 0x100001ef, 4) | ? | — | 379 | 3525 | 3146 |
| uVar3 | (unique, 0x10001367, 4) | ? | — | 2348 | 4280 | 1932 |
| uVar3 | (unique, 0x100013ff, 4) | ? | — | 3525 | 4301 | 776 |
| uVar3 | (unique, 0x10001403, 4) | ? | — | 3525 | 4302 | 777 |
| papdVar4 | (unique, 0x24100, 8) | ? | — | 3699 | 3965 | 266 |
| papdVar4 | (unique, 0x24100, 8) | ? | — | 3699 | 4111 | 412 |
| papdVar4 | (unique, 0x100002b1, 8) | ? | — | 3699 | 3969 | 270 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 70 | 4102 | 4032 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 294 | 3974 | 3680 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| channel | int | 1 |
| fr | mpg123_handle * | 1 |
| final | int | 1 |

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
| uVar21 | (unique, 0x100002a9, 8) | 0x3e5eb4 | SUBPIECE@0x3e5ed4 |
| sVar11 | (unique, 0x10001253, 8) | 0x3e5eb4 | PTRADD@0x3e5d50 |
| lVar12 | (register, 0x4058, 8) | 0x3e5d34 | INT_ADD@0x3e5d34, INT_ADD@0x3e5d38, INT_ADD@0x3e5d40, INT_ADD@0x3e5d44 |
| uVar9 | (register, 0x4008, 8) | 0x3e6038 | MULTIEQUAL@0x3e5f28, SUBPIECE@0x3e6044 |
| uVar9 | (register, 0x4008, 8) | 0x3e5f28 | MULTIEQUAL@0x3e6038 |
| uVar10 | (unique, 0x1000021c, 4) | 0x3e6148 | MULTIEQUAL@0x3e6158 |
| uVar10 | (unique, 0x100002c6, 4) | 0x3e5eb4 | INT_AND@0x3e5eb4 |
| uVar10 | (register, 0x4050, 4) | 0x3e6158 | INT_ADD@0x3e615c |
| uVar10 | (register, 0x4050, 4) | 0x3e6270 | MULTIEQUAL@0x3e6158, CAST@0x3e6284 |
| uVar10 | (register, 0x4050, 4) | 0x3e5f28 | INT_SUB@0x3e5f28, CAST@0x3e5f2c, COPY@0x3e5f2c, INT_NEGATE@0x3e5f40, INT_ADD@0x3e5f48, ... |
| iVar7 | (register, 0x4008, 4) | 0x3e624c | INT_LEFT@0x3e6250 |
| iVar7 | (register, 0x4020, 4) | 0x3e6010 | INT_LEFT@0x3e6014 |
| puVar8 | (register, 0x4058, 8) | 0x3e6220 | PTRADD@0x3e6260, STORE@0x3e6260 |
| puVar8 | (register, 0x4058, 8) | 0x3e6158 | COPY@0x3e6168, PTRADD@0x3e6214, COPY@0x3e621c |
| puVar8 | (register, 0x4058, 8) | 0x3e6148 | COPY@0x3e6154 |
| puVar8 | (register, 0x40c0, 8) | 0x3e6038 | MULTIEQUAL@0x3e5f28, PTRADD@0x3e60e8, COPY@0x3e60f0, MULTIEQUAL@0x3e6148 |
| puVar8 | (register, 0x40c0, 8) | 0x3e5f28 | PTRADD@0x3e5f80, COPY@0x3e5fe0, MULTIEQUAL@0x3e6038 |
| iVar5 | (register, 0x4000, 4) | 0x3e6220 | INT_ADD@0x3e623c, INT_ADD@0x3e6228, MULTIEQUAL@0x3e624c |
| iVar5 | (register, 0x4000, 4) | 0x3e6158 | MULTIEQUAL@0x3e6220, MULTIEQUAL@0x3e6270 |
| iVar5 | (register, 0x4000, 4) | 0x3e60f4 | INT_ADD@0x3e6110, INT_ADD@0x3e60fc, MULTIEQUAL@0x3e6120 |
| iVar5 | (register, 0x4000, 4) | 0x3e6148 | MULTIEQUAL@0x3e6158 |
| iVar5 | (register, 0x4000, 4) | 0x3e6120 | MULTIEQUAL@0x3e60f4, MULTIEQUAL@0x3e6148 |
| iVar5 | (register, 0x4000, 4) | 0x3e5fe4 | INT_ADD@0x3e6000, INT_ADD@0x3e5fec, MULTIEQUAL@0x3e6010 |
| iVar5 | (register, 0x4000, 4) | 0x3e5f28 | MULTIEQUAL@0x3e5fe4, MULTIEQUAL@0x3e6038 |
| iVar5 | (register, 0x4000, 4) | 0x3e6038 | MULTIEQUAL@0x3e5f28, MULTIEQUAL@0x3e60f4, MULTIEQUAL@0x3e6148 |
| iVar5 | (register, 0x4000, 4) | 0x3e6010 | MULTIEQUAL@0x3e5fe4, MULTIEQUAL@0x3e6038 |
| iVar5 | (register, 0x4000, 4) | 0x3e6270 | MULTIEQUAL@0x3e6158, COPY@0x3e62c8 |
| iVar5 | (register, 0x4000, 4) | 0x3e624c | MULTIEQUAL@0x3e6220, MULTIEQUAL@0x3e6270 |
| iVar6 | (register, 0x4008, 4) | 0x3e5fe4 | INT_ADD@0x3e6018 |
| iVar6 | (register, 0x4050, 4) | 0x3e6220 | INT_ADD@0x3e6254 |
| iVar6 | (register, 0x4088, 4) | 0x3e6120 | INT_LEFT@0x3e6124 |
| pdVar19 | (register, 0x4088, 8) | 0x3e5f28 | LOAD@0x3e5f3c, PTRADD@0x3e5f3c, PTRADD@0x3e5f58, PTRADD@0x3e5f58, PTRADD@0x3e5f74, PTRA... |
| uVar20 | (unique, 0x3cc00, 4) | 0x3e61e8 | INT_ADD@0x3e61f4 |
| uVar20 | (unique, 0x100002a5, 4) | 0x3e5eb4 | INT_ADD@0x3e5ebc, CAST@0x3e5ecc, INT_ZEXT@0x3e5d64, INT_RIGHT@0x3e5d7c, INT_ADD@0x3e5d8... |
| uVar20 | (register, 0x40c8, 4) | 0x3e5ed4 | CAST@0x3e5ef4, CAST@0x3e5f08, INT_LEFT@0x3e6148 |
| uVar17 | (unique, 0x3cc00, 4) | 0x3e60b0 | INT_ADD@0x3e60c0 |
| pdVar18 | (unique, 0x1000137b, 8) | 0x3e6158 | COPY@0x3e6158 |
| pdVar18 | (register, 0x4078, 8) | 0x3e5f28 | LOAD@0x3e5f38, PTRADD@0x3e5f38, PTRADD@0x3e5f54, PTRADD@0x3e5f54, PTRADD@0x3e5f70, PTRA... |
| iVar15 | (register, 0x4060, 4) | 0x3e5f28 | INT_ADD@0x3e603c |
| iVar15 | (register, 0x4068, 4) | 0x3e6158 | INT_ADD@0x3e6270 |
| iVar15 | (register, 0x4080, 4) | 0x3e60f4 | INT_ADD@0x3e6128 |
| pdVar16 | (register, 0x4060, 8) | 0x3e6158 | PTRADD@0x3e6174, PTRADD@0x3e6174, PTRADD@0x3e6184, PTRADD@0x3e6184, PTRADD@0x3e6190, PT... |
| pdVar16 | (register, 0x40d0, 8) | 0x3e5ed4 | PTRADD@0x3e5f10, COPY@0x3e5f24, PTRADD@0x3e6054, PTRADD@0x3e6060, PTRADD@0x3e6068, PTRA... |
| pdVar13 | (register, 0x4070, 8) | 0x3e6158 | PTRADD@0x3e616c, PTRADD@0x3e616c, PTRADD@0x3e6178, PTRADD@0x3e6178, PTRADD@0x3e617c, PT... |
| puVar14 | (register, 0x4058, 8) | 0x3e6270 | COPY@0x3e6280, PTRADD@0x3e62a8 |
| puVar14 | (register, 0x40c0, 8) | 0x3e5fe4 | PTRADD@0x3e6024, STORE@0x3e6024 |
| puVar14 | (register, 0x40c0, 8) | 0x3e60f4 | PTRADD@0x3e6134, STORE@0x3e6134 |
| uVar3 | (unique, 0x3cc00, 4) | 0x3e5f5c | INT_ADD@0x3e5f60 |
| uVar3 | (unique, 0x100001ef, 4) | 0x3e6038 | INT_ADD@0x3e6044, INT_ADD@0x3e60d8 |
| papdVar4 | (unique, 0x100002b1, 8) | 0x3e5eb4 | PTRSUB@0x3e5eb8, PTRSUB@0x3e5eb8, PTRSUB@0x3e5d78, PTRSUB@0x3e5d78 |

### SSA Def-Use Graph

Nodes: 163 | Edges: 655

## Decompiler AST

Nodes: 1988 | Edges: 1987

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e5ca8 | — |
| block_1 | BlockNode | B1 | 0x3e5cf8 | — |
| block_2 | BlockNode | B2 | 0x3e5d10 | — |
| block_3 | BlockNode | B3 | 0x3e5da0 | — |
| block_4 | BlockNode | B4 | 0x3e5d24 | — |
| block_5 | BlockNode | B5 | 0x3e5d34 | — |
| block_6 | BlockNode | B6 | 0x3e5d54 | — |
| block_7 | BlockNode | B7 | 0x3e5e88 | — |
| block_8 | BlockNode | B8 | 0x3e5d58 | — |
| block_9 | BlockNode | B9 | 0x3e5eb4 | — |
| block_10 | BlockNode | B10 | 0x3e5eb8 | — |
| block_11 | BlockNode | B11 | 0x3e5d78 | — |
| block_12 | BlockNode | B12 | 0x3e5ed4 | — |
| block_13 | BlockNode | B13 | 0x3e5f28 | — |
| block_14 | BlockNode | B14 | 0x3e5f38 | — |
| block_15 | BlockNode | B15 | 0x3e5f5c | — |
| block_16 | BlockNode | B16 | 0x3e5f5c | — |
| block_17 | BlockNode | B17 | 0x3e5fe4 | — |
| block_18 | BlockNode | B18 | 0x3e5ff8 | — |
| block_19 | BlockNode | B19 | 0x3e6000 | — |
| block_20 | BlockNode | B20 | 0x3e5fec | — |
| block_21 | BlockNode | B21 | 0x3e6010 | — |
| block_22 | BlockNode | B22 | 0x3e602c | — |
| block_23 | BlockNode | B23 | 0x3e6038 | — |
| block_24 | BlockNode | B24 | 0x3e604c | — |
| block_25 | BlockNode | B25 | 0x3e605c | — |
| block_26 | BlockNode | B26 | 0x3e60b0 | — |
| block_27 | BlockNode | B27 | 0x3e60b0 | — |
| block_28 | BlockNode | B28 | 0x3e60f4 | — |
| block_29 | BlockNode | B29 | 0x3e6108 | — |
| block_30 | BlockNode | B30 | 0x3e6110 | — |
| block_31 | BlockNode | B31 | 0x3e60fc | — |
| block_32 | BlockNode | B32 | 0x3e6120 | — |
| block_33 | BlockNode | B33 | 0x3e613c | — |
| block_34 | BlockNode | B34 | 0x3e6148 | — |
| block_35 | BlockNode | B35 | 0x3e6158 | — |
| block_36 | BlockNode | B36 | 0x3e616c | — |
| block_37 | BlockNode | B37 | 0x3e61e8 | — |
| block_38 | BlockNode | B38 | 0x3e61e8 | — |
| block_39 | BlockNode | B39 | 0x3e6220 | — |
| block_40 | BlockNode | B40 | 0x3e6234 | — |
| block_41 | BlockNode | B41 | 0x3e623c | — |
| block_42 | BlockNode | B42 | 0x3e6228 | — |
| block_43 | BlockNode | B43 | 0x3e624c | — |
| block_44 | BlockNode | B44 | 0x3e6268 | — |
| block_45 | BlockNode | B45 | 0x3e6270 | — |
| block_46 | BlockNode | B46 | 0x3e6284 | — |
| block_47 | BlockNode | B47 | 0x3e6298 | — |
| block_48 | BlockNode | B48 | 0x3e62b0 | — |
| stmt_0 | StmtNode | assignment | 0x3e5cd4 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e5cd8 | 1 |
| expr_3 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e5cd8 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d7, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e5cdc | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e5cdc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e5ce0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e5ce0 | 6 |
| expr_13 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e5ce4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e5cf4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e5cf4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e5d50, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e5cf8 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e5cf8 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e5cf8 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e5cf8 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e5cf8 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e5cf8 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e5cf8 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e5cf8 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e5cf8 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e5cf8 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e5cf8 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e5cf8 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e5cf8 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e5cf8 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e5cf8 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e5cf8 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e5cf8 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e5cf8 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e5cf8 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e5cf8 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e5cf8 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e5cf8 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e5cf8 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e5cf8 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e5cf8 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e5cf8 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e5cf8 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e5cf8 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e5cf8 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e5cf8 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e5cf8 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e5cf8 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e5cf8 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e5cf8 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e5cf8 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e5d04 | 45 |
| expr_91 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e5d04 | 46 |
| expr_93 | ExprNode | (unique, 0x10000efb, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e5d04 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000051f, 8), (unique, 0x10000efb, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e5d0c | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e5d0c | 49 |
| expr_99 | ExprNode | None (ram, 0x3e5da0, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e5d14 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e5d18 | 51 |
| expr_103 | ExprNode | (unique, 0x1000053f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e5d18 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000053f, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e5d1c | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e5d20 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e5da0, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e5d2c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e5d34 | 56 |
| expr_113 | ExprNode | (unique, 0x1000142f, 8) (unique, 0x10001427, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e5d34 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e5d34 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e5d34 | 59 |
| expr_119 | ExprNode | (unique, 0x10001427, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e5d34 | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000142f, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e5d38 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e5d38 | 62 |
| expr_125 | ExprNode | (unique, 0x10000567, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e5d38 | 63 |
| expr_127 | ExprNode | (unique, 0x10000f13, 8) (unique, 0x10000567, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e5d38 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f1b, 8) (unique, 0x10000f13, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e5d38 | 65 |
| expr_131 | ExprNode | (unique, 0x1000143f, 8) (unique, 0x10001437, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e5d38 | 66 |
| expr_133 | ExprNode | (unique, 0x10001437, 8) (unique, 0x10000f1b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e5d38 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000143f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e5d3c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e5d40 | 69 |
| expr_139 | ExprNode | (unique, 0x1000144f, 8) (unique, 0x10001447, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e5d40 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e5d40 | 71 |
| expr_143 | ExprNode | (unique, 0x10001447, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e5d40 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x1000144f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e5d44 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e5d48 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e5d4c | 75 |
| expr_151 | ExprNode | None (ram, 0x3e5d34, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e5d50 | 76 |
| expr_153 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4048, 8), (unique, 0x10001253, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x3e5d54 | 77 |
| expr_155 | ExprNode | (unique, 0x100002cb, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3e5d54 | 78 |
| expr_157 | ExprNode | None (ram, 0x3e5e88, 1), (unique, 0x100002cb, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3e5d60 | 79 |
| expr_159 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e5d60 | 80 |
| expr_161 | ExprNode | (unique, 0x10000577, 8) (register, 0x4010, 8), (const, 0x91c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e5d60 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000577, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3e5d64 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e5d64 | 83 |
| expr_167 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002a5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e5d64 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e5d6c | 85 |
| expr_171 | ExprNode | (unique, 0x10000f2b, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e5d70 | 86 |
| expr_173 | ExprNode | (unique, 0x1000058f, 8) (register, 0x4010, 8), (const, 0x4830, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e5d70 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000058f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e5d74 | 88 |
| expr_177 | ExprNode | (unique, 0x10001423, 4) (unique, 0x49a00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3e5d78 | 89 |
| expr_179 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000059f, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3e5d78 | 90 |
| expr_181 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e5d78 | 91 |
| expr_183 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e5d78 | 92 |
| expr_185 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e5d78 | 93 |
| expr_187 | ExprNode | (unique, 0x48500, 8) (unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e5d7c | 94 |
| expr_189 | ExprNode | (unique, 0x67500, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e5d7c | 95 |
| expr_191 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000285, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e5d7c | 96 |
| expr_193 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e5d7c | 97 |
| expr_195 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e5d7c | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e5d7c | 99 |
| expr_199 | ExprNode | (unique, 0x10000285, 4) (unique, 0x100002a5, 4), (const, 0x1f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e5d84 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100002a5, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e5d88 | 101 |
| expr_203 | ExprNode | (unique, 0x10001463, 8) (unique, 0x1000145b, 8), (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e5d88 | 102 |
| expr_205 | ExprNode | (unique, 0x1000145b, 8) (unique, 0x48400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e5d88 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001463, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e5d90 | 104 |
| expr_209 | ExprNode | (unique, 0x10001473, 8) (unique, 0x1000146b, 8), (unique, 0x100005b7, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e5d90 | 105 |
| expr_211 | ExprNode | (unique, 0x100005b7, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e5d90 | 106 |
| expr_213 | ExprNode | (unique, 0x1000146b, 8) (unique, 0x48700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e5d90 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001473, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3e5d94 | 108 |
| expr_217 | ExprNode | None (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_218 | StmtNode | branch | 0x3e5d9c | 109 |
| expr_219 | ExprNode | None (ram, 0x3e5ed4, 1) | — | — |
| stmt_220 | StmtNode | load | 0x3e5da0 | 110 |
| expr_221 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3e5da0 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000125b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e5da0 | 112 |
| expr_225 | ExprNode | (unique, 0x100005c7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e5da0 | 113 |
| expr_227 | ExprNode | (unique, 0x100005df, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e5da0 | 114 |
| expr_229 | ExprNode | (unique, 0xc400, 8) (unique, 0x100005c7, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x3e5da0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000f53, 8) (unique, 0x100005df, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x3e5da0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000f5b, 8) (unique, 0x10000f53, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e5da0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000125b, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e5da0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000f5b, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_238 | StmtNode | load | 0x3e5da4 | 119 |
| expr_239 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3e5da4 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3e5da4 | 121 |
| expr_243 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3e5da4 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e5da4 | 123 |
| expr_247 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e5da4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e5da4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e5da8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e5da8 | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3e5dac | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3e5dac | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e5dac | 130 |
| expr_261 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e5db0 | 131 |
| expr_263 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e5db0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e5db0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000617, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e5db0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000062f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e5db0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000f6b, 8) (unique, 0x10000617, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x3e5db0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000f73, 8) (unique, 0x10000f6b, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e5db0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000f83, 8) (unique, 0x1000062f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x3e5db0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000f8b, 8) (unique, 0x10000f83, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e5db0 | 139 |
| expr_279 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f73, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e5db0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000f8b, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_282 | StmtNode | assignment | 0x3e5db4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e5db4 | 142 |
| expr_285 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3e5db8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3e5db8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e5db8 | 145 |
| expr_291 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e5db8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3e5dbc | 147 |
| expr_295 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3e5dbc | 148 |
| expr_297 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e5dbc | 149 |
| expr_299 | ExprNode | (unique, 0x10000657, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e5dbc | 150 |
| expr_301 | ExprNode | (unique, 0x1000066f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e5dbc | 151 |
| expr_303 | ExprNode | (unique, 0x10000f9b, 8) (unique, 0x10000657, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x3e5dbc | 152 |
| expr_305 | ExprNode | (unique, 0x10000fa3, 8) (unique, 0x10000f9b, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e5dbc | 153 |
| expr_307 | ExprNode | (unique, 0x10000fb3, 8) (unique, 0x1000066f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x3e5dbc | 154 |
| expr_309 | ExprNode | (unique, 0x10000fbb, 8) (unique, 0x10000fb3, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e5dbc | 155 |
| expr_311 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fa3, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e5dbc | 156 |
| expr_313 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000fbb, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_314 | StmtNode | load | 0x3e5dc0 | 157 |
| expr_315 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3e5dc0 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3e5dc0 | 159 |
| expr_319 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3e5dc0 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e5dc0 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e5dc0 | 162 |
| expr_325 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e5dc0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e5dc0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e5dc4 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e5dc4 | 166 |
| expr_333 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_334 | StmtNode | store | 0x3e5dc8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3e5dc8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3e5dc8 | 169 |
| expr_339 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e5dc8 | 170 |
| expr_341 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3e5dcc | 171 |
| expr_343 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3e5dcc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e5dcc | 173 |
| expr_347 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e5dcc | 174 |
| expr_349 | ExprNode | (unique, 0x100006cf, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e5dcc | 175 |
| expr_351 | ExprNode | (unique, 0x10000fcb, 8) (unique, 0x100006b7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x3e5dcc | 176 |
| expr_353 | ExprNode | (unique, 0x10000fd3, 8) (unique, 0x10000fcb, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e5dcc | 177 |
| expr_355 | ExprNode | (unique, 0x10000fe3, 8) (unique, 0x100006cf, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x3e5dcc | 178 |
| expr_357 | ExprNode | (unique, 0x10000feb, 8) (unique, 0x10000fe3, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e5dcc | 179 |
| expr_359 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fd3, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e5dcc | 180 |
| expr_361 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000feb, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_362 | StmtNode | assignment | 0x3e5dd0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e5dd0 | 182 |
| expr_365 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3e5dd4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3e5dd4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e5dd4 | 185 |
| expr_371 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e5dd4 | 186 |
| expr_373 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3e5dd8 | 187 |
| expr_375 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3e5dd8 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e5dd8 | 189 |
| expr_379 | ExprNode | (unique, 0x100006f7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e5dd8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000070f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e5dd8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000ffb, 8) (unique, 0x100006f7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x3e5dd8 | 192 |
| expr_385 | ExprNode | (unique, 0x10001003, 8) (unique, 0x10000ffb, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3e5dd8 | 193 |
| expr_387 | ExprNode | (unique, 0x10001013, 8) (unique, 0x1000070f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x3e5dd8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000101b, 8) (unique, 0x10001013, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e5dd8 | 195 |
| expr_391 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001003, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e5dd8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000101b, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_394 | StmtNode | load | 0x3e5ddc | 197 |
| expr_395 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3e5ddc | 198 |
| expr_397 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3e5ddc | 199 |
| expr_399 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3e5ddc | 200 |
| expr_401 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e5ddc | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e5ddc | 202 |
| expr_405 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e5ddc | 203 |
| expr_407 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e5ddc | 204 |
| expr_409 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e5de0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e5de0 | 206 |
| expr_413 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_414 | StmtNode | store | 0x3e5de4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3e5de4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3e5de4 | 209 |
| expr_419 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e5de4 | 210 |
| expr_421 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3e5de8 | 211 |
| expr_423 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3e5de8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e5de8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000757, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e5de8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000076f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e5de8 | 215 |
| expr_431 | ExprNode | (unique, 0x1000102b, 8) (unique, 0x10000757, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x3e5de8 | 216 |
| expr_433 | ExprNode | (unique, 0x10001033, 8) (unique, 0x1000102b, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e5de8 | 217 |
| expr_435 | ExprNode | (unique, 0x10001043, 8) (unique, 0x1000076f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x3e5de8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000104b, 8) (unique, 0x10001043, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e5de8 | 219 |
| expr_439 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001033, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e5de8 | 220 |
| expr_441 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000104b, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_442 | StmtNode | assignment | 0x3e5dec | 221 |
| expr_443 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e5dec | 222 |
| expr_445 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_446 | StmtNode | store | 0x3e5df0 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | — | — |
| stmt_448 | StmtNode | store | 0x3e5df0 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e5cd4 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e5cd8 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x100002d7, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e5cd8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d7, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3e5cdc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e5cdc | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 5 | 0x3e5ce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 6 | 0x3e5ce0 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e5ce4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e5cf4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e5cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x3e5d50, 1) |  | (ram, 0x3e5d50, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e5cf8 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e5d04 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000051f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e5d04 | (unique, 0x10000efb, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000efb, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e5d04 | (unique, 0x24100, 8) = ptradd((unique, 0x1000051f, 8), (unique, 0x10000efb, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000051f, 8), (unique, 0x10000efb, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e5d0c | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e5d0c | if ((unique, 0x2000, 1)) goto (ram, 0x3e5da0, 1) |  | (ram, 0x3e5da0, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e5d14 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e5d18 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000053f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e5d18 | (unique, 0x24100, 8) = ptradd((unique, 0x1000053f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000053f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e5d1c | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e5d20 | if ((register, 0x105, 1)) goto (ram, 0x3e5da0, 1) |  | (ram, 0x3e5da0, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e5d2c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e5d34 | (unique, 0x1000142f, 8) = (unique, 0x10001427, 8) + (register, 0x4058, 8) | (unique, 0x1000142f, 8) | (unique, 0x10001427, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e5d34 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e5d34 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e5d34 | (unique, 0x10001427, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001427, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e5d34 | (unique, 0x1a6500, 8) = cast((unique, 0x1000142f, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000142f, 8) | inferred |
| 61 | 0x3e5d38 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e5d38 | (unique, 0x10000567, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000567, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e5d38 | (unique, 0x10000f13, 8) = ptradd((unique, 0x10000567, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f13, 8) | (unique, 0x10000567, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e5d38 | (unique, 0x10000f1b, 8) = ptrsub((unique, 0x10000f13, 8), (const, 0x0, 8)) | (unique, 0x10000f1b, 8) | (unique, 0x10000f13, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e5d38 | (unique, 0x1000143f, 8) = (unique, 0x10001437, 8) + (register, 0x4058, 8) | (unique, 0x1000143f, 8) | (unique, 0x10001437, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e5d38 | (unique, 0x10001437, 8) = cast((unique, 0x10000f1b, 8)) | (unique, 0x10001437, 8) | (unique, 0x10000f1b, 8) | inferred |
| 67 | 0x3e5d38 | (unique, 0x1a6500, 8) = cast((unique, 0x1000143f, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000143f, 8) | inferred |
| 68 | 0x3e5d3c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e5d40 | (unique, 0x1000144f, 8) = (unique, 0x10001447, 8) + (register, 0x4058, 8) | (unique, 0x1000144f, 8) | (unique, 0x10001447, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e5d40 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e5d40 | (unique, 0x10001447, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001447, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e5d40 | (unique, 0x284b00, 8) = cast((unique, 0x1000144f, 8)) | (unique, 0x284b00, 8) | (unique, 0x1000144f, 8) | inferred |
| 73 | 0x3e5d44 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e5d48 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e5d4c | if ((register, 0x108, 1)) goto (ram, 0x3e5d34, 1) |  | (ram, 0x3e5d34, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e5d50 | (unique, 0x100002ba, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001253, 8), (const, 0x1, 8)) | (unique, 0x100002ba, 8) | (register, 0x4048, 8), (unique, 0x10001253, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e5d54 | (unique, 0x100002cb, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x100002cb, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3e5d54 | if ((unique, 0x100002cb, 1)) goto (ram, 0x3e5e88, 1) |  | (ram, 0x3e5e88, 1), (unique, 0x100002cb, 1) | inferred |
| 79 | 0x3e5d60 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x3e5d60 | (unique, 0x10000577, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x10000577, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 81 | 0x3e5d60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000577, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000577, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3e5d64 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3e5d64 | (register, 0x40c8, 8) = int_zext((unique, 0x100002a5, 4)) | (register, 0x40c8, 8) | (unique, 0x100002a5, 4) | inferred |
| 84 | 0x3e5d64 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 85 | 0x3e5d6c | (unique, 0x10000f2b, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x10000f2b, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 86 | 0x3e5d70 | (unique, 0x1000058f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x1000058f, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 87 | 0x3e5d70 | (unique, 0x24100, 8) = ptradd((unique, 0x1000058f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000058f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x3e5d74 | (unique, 0x10001423, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10001423, 4) | (unique, 0x49a00, 4) | inferred |
| 89 | 0x3e5d78 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 90 | 0x3e5d78 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 91 | 0x3e5d78 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3e5d78 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3e5d78 | (unique, 0x48500, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100005a7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3e5d7c | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 95 | 0x3e5d7c | (unique, 0x67600, 8) = int_zext((unique, 0x10000285, 4)) | (unique, 0x67600, 8) | (unique, 0x10000285, 4) | inferred |
| 96 | 0x3e5d7c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 97 | 0x3e5d7c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 98 | 0x3e5d7c | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 99 | 0x3e5d7c | (unique, 0x10000285, 4) = int_right((unique, 0x100002a5, 4), (const, 0x1f, 8)) | (unique, 0x10000285, 4) | (unique, 0x100002a5, 4), (const, 0x1f, 8) | inferred |
| 100 | 0x3e5d84 | (unique, 0x22f00, 4) = (unique, 0x100002a5, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100002a5, 4), (const, 0x1, 4) | exact |
| 101 | 0x3e5d88 | (unique, 0x10001463, 8) = (unique, 0x1000145b, 8) + (register, 0x4048, 8) | (unique, 0x10001463, 8) | (unique, 0x1000145b, 8), (register, 0x4048, 8) | exact |
| 102 | 0x3e5d88 | (unique, 0x1000145b, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000145b, 8) | (unique, 0x48400, 8) | inferred |
| 103 | 0x3e5d88 | (unique, 0x24100, 8) = cast((unique, 0x10001463, 8)) | (unique, 0x24100, 8) | (unique, 0x10001463, 8) | inferred |
| 104 | 0x3e5d90 | (unique, 0x10001473, 8) = (unique, 0x1000146b, 8) + (unique, 0x100005b7, 8) | (unique, 0x10001473, 8) | (unique, 0x1000146b, 8), (unique, 0x100005b7, 8) | exact |
| 105 | 0x3e5d90 | (unique, 0x100005b7, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100005b7, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 106 | 0x3e5d90 | (unique, 0x1000146b, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000146b, 8) | (unique, 0x48700, 8) | inferred |
| 107 | 0x3e5d90 | (unique, 0x23700, 8) = cast((unique, 0x10001473, 8)) | (unique, 0x23700, 8) | (unique, 0x10001473, 8) | inferred |
| 108 | 0x3e5d94 | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 109 | 0x3e5d9c | branch((ram, 0x3e5ed4, 1)) |  | (ram, 0x3e5ed4, 1) | inferred |
| 110 | 0x3e5da0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 111 | 0x3e5da0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000125b, 8) | exact |
| 112 | 0x3e5da0 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005c7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 113 | 0x3e5da0 | (unique, 0x100005df, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005df, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 114 | 0x3e5da0 | (unique, 0xc400, 8) = ptradd((unique, 0x100005c7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x100005c7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 115 | 0x3e5da0 | (unique, 0x10000f53, 8) = ptradd((unique, 0x100005df, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f53, 8) | (unique, 0x100005df, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 116 | 0x3e5da0 | (unique, 0x10000f5b, 8) = ptrsub((unique, 0x10000f53, 8), (const, 0x0, 8)) | (unique, 0x10000f5b, 8) | (unique, 0x10000f53, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3e5da0 | (unique, 0x1000125b, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x1000125b, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3e5da0 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000f5b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000f5b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3e5da4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 120 | 0x3e5da4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 121 | 0x3e5da4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 122 | 0x3e5da4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 123 | 0x3e5da4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3e5da4 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3e5da4 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3e5da8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 127 | 0x3e5da8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 128 | 0x3e5dac | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 129 | 0x3e5dac | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 130 | 0x3e5dac | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3e5db0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 132 | 0x3e5db0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 133 | 0x3e5db0 | (unique, 0x10000617, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000617, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 134 | 0x3e5db0 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000062f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 135 | 0x3e5db0 | (unique, 0x10000f6b, 8) = ptradd((unique, 0x10000617, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f6b, 8) | (unique, 0x10000617, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 136 | 0x3e5db0 | (unique, 0x10000f73, 8) = ptrsub((unique, 0x10000f6b, 8), (const, 0x0, 8)) | (unique, 0x10000f73, 8) | (unique, 0x10000f6b, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3e5db0 | (unique, 0x10000f83, 8) = ptradd((unique, 0x1000062f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f83, 8) | (unique, 0x1000062f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 138 | 0x3e5db0 | (unique, 0x10000f8b, 8) = ptrsub((unique, 0x10000f83, 8), (const, 0x0, 8)) | (unique, 0x10000f8b, 8) | (unique, 0x10000f83, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3e5db0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f73, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f73, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3e5db0 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000f8b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000f8b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3e5db4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 142 | 0x3e5db4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 143 | 0x3e5db8 | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 144 | 0x3e5db8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 145 | 0x3e5db8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3e5db8 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3e5dbc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 148 | 0x3e5dbc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 149 | 0x3e5dbc | (unique, 0x10000657, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000657, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 150 | 0x3e5dbc | (unique, 0x1000066f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000066f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 151 | 0x3e5dbc | (unique, 0x10000f9b, 8) = ptradd((unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f9b, 8) | (unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 152 | 0x3e5dbc | (unique, 0x10000fa3, 8) = ptrsub((unique, 0x10000f9b, 8), (const, 0x0, 8)) | (unique, 0x10000fa3, 8) | (unique, 0x10000f9b, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3e5dbc | (unique, 0x10000fb3, 8) = ptradd((unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fb3, 8) | (unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 154 | 0x3e5dbc | (unique, 0x10000fbb, 8) = ptrsub((unique, 0x10000fb3, 8), (const, 0x0, 8)) | (unique, 0x10000fbb, 8) | (unique, 0x10000fb3, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3e5dbc | (unique, 0xc400, 8) = ptradd((unique, 0x10000fa3, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fa3, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3e5dbc | (unique, 0x10000022, 8) = ptradd((unique, 0x10000fbb, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000fbb, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3e5dc0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 158 | 0x3e5dc0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 159 | 0x3e5dc0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 160 | 0x3e5dc0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 161 | 0x3e5dc0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3e5dc0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3e5dc0 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3e5dc0 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3e5dc4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 166 | 0x3e5dc4 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 167 | 0x3e5dc8 | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 168 | 0x3e5dc8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 169 | 0x3e5dc8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3e5dc8 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3e5dcc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 172 | 0x3e5dcc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 173 | 0x3e5dcc | (unique, 0x100006b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006b7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 174 | 0x3e5dcc | (unique, 0x100006cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006cf, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 175 | 0x3e5dcc | (unique, 0x10000fcb, 8) = ptradd((unique, 0x100006b7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fcb, 8) | (unique, 0x100006b7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 176 | 0x3e5dcc | (unique, 0x10000fd3, 8) = ptrsub((unique, 0x10000fcb, 8), (const, 0x0, 8)) | (unique, 0x10000fd3, 8) | (unique, 0x10000fcb, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3e5dcc | (unique, 0x10000fe3, 8) = ptradd((unique, 0x100006cf, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fe3, 8) | (unique, 0x100006cf, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 178 | 0x3e5dcc | (unique, 0x10000feb, 8) = ptrsub((unique, 0x10000fe3, 8), (const, 0x0, 8)) | (unique, 0x10000feb, 8) | (unique, 0x10000fe3, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3e5dcc | (unique, 0xc400, 8) = ptradd((unique, 0x10000fd3, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fd3, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3e5dcc | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000feb, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000feb, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3e5dd0 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 182 | 0x3e5dd0 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 183 | 0x3e5dd4 | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 184 | 0x3e5dd4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 185 | 0x3e5dd4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3e5dd4 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3e5dd8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 188 | 0x3e5dd8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 189 | 0x3e5dd8 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006f7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 190 | 0x3e5dd8 | (unique, 0x1000070f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000070f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 191 | 0x3e5dd8 | (unique, 0x10000ffb, 8) = ptradd((unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ffb, 8) | (unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 192 | 0x3e5dd8 | (unique, 0x10001003, 8) = ptrsub((unique, 0x10000ffb, 8), (const, 0x0, 8)) | (unique, 0x10001003, 8) | (unique, 0x10000ffb, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3e5dd8 | (unique, 0x10001013, 8) = ptradd((unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001013, 8) | (unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 194 | 0x3e5dd8 | (unique, 0x1000101b, 8) = ptrsub((unique, 0x10001013, 8), (const, 0x0, 8)) | (unique, 0x1000101b, 8) | (unique, 0x10001013, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3e5dd8 | (unique, 0xc400, 8) = ptradd((unique, 0x10001003, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001003, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3e5dd8 | (unique, 0x10000032, 8) = ptradd((unique, 0x1000101b, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000101b, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3e5ddc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 198 | 0x3e5ddc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 199 | 0x3e5ddc | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 200 | 0x3e5ddc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 201 | 0x3e5ddc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3e5ddc | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 203 | 0x3e5ddc | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3e5ddc | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3e5de0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 206 | 0x3e5de0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 207 | 0x3e5de4 | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 208 | 0x3e5de4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 209 | 0x3e5de4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3e5de4 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3e5de8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 212 | 0x3e5de8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 213 | 0x3e5de8 | (unique, 0x10000757, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000757, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 214 | 0x3e5de8 | (unique, 0x1000076f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000076f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 215 | 0x3e5de8 | (unique, 0x1000102b, 8) = ptradd((unique, 0x10000757, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000102b, 8) | (unique, 0x10000757, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 216 | 0x3e5de8 | (unique, 0x10001033, 8) = ptrsub((unique, 0x1000102b, 8), (const, 0x0, 8)) | (unique, 0x10001033, 8) | (unique, 0x1000102b, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3e5de8 | (unique, 0x10001043, 8) = ptradd((unique, 0x1000076f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001043, 8) | (unique, 0x1000076f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 218 | 0x3e5de8 | (unique, 0x1000104b, 8) = ptrsub((unique, 0x10001043, 8), (const, 0x0, 8)) | (unique, 0x1000104b, 8) | (unique, 0x10001043, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3e5de8 | (unique, 0xc400, 8) = ptradd((unique, 0x10001033, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001033, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3e5de8 | (unique, 0x1000003a, 8) = ptradd((unique, 0x1000104b, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000104b, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 221 | 0x3e5dec | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 222 | 0x3e5dec | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 223 | 0x3e5df0 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 224 | 0x3e5df0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 225 | 0x3e5df0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3e5df0 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3e5df4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 228 | 0x3e5df4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 229 | 0x3e5df4 | (unique, 0x10000797, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000797, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 230 | 0x3e5df4 | (unique, 0x100007af, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007af, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 231 | 0x3e5df4 | (unique, 0x1000105b, 8) = ptradd((unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000105b, 8) | (unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 232 | 0x3e5df4 | (unique, 0x10001063, 8) = ptrsub((unique, 0x1000105b, 8), (const, 0x0, 8)) | (unique, 0x10001063, 8) | (unique, 0x1000105b, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3e5df4 | (unique, 0x10001073, 8) = ptradd((unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001073, 8) | (unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 234 | 0x3e5df4 | (unique, 0x1000107b, 8) = ptrsub((unique, 0x10001073, 8), (const, 0x0, 8)) | (unique, 0x1000107b, 8) | (unique, 0x10001073, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3e5df4 | (unique, 0xc400, 8) = ptradd((unique, 0x10001063, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001063, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3e5df4 | (unique, 0x10000042, 8) = ptradd((unique, 0x1000107b, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000107b, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3e5df8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 238 | 0x3e5df8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 239 | 0x3e5df8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 240 | 0x3e5df8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 241 | 0x3e5df8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3e5df8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3e5df8 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3e5df8 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3e5dfc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 246 | 0x3e5dfc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 247 | 0x3e5e00 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 248 | 0x3e5e00 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 249 | 0x3e5e00 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3e5e00 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3e5e04 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 252 | 0x3e5e04 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 253 | 0x3e5e04 | (unique, 0x100007f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007f7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 254 | 0x3e5e04 | (unique, 0x1000080f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000080f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 255 | 0x3e5e04 | (unique, 0x1000108b, 8) = ptradd((unique, 0x100007f7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000108b, 8) | (unique, 0x100007f7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 256 | 0x3e5e04 | (unique, 0x10001093, 8) = ptrsub((unique, 0x1000108b, 8), (const, 0x0, 8)) | (unique, 0x10001093, 8) | (unique, 0x1000108b, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3e5e04 | (unique, 0x100010a3, 8) = ptradd((unique, 0x1000080f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010a3, 8) | (unique, 0x1000080f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 258 | 0x3e5e04 | (unique, 0x100010ab, 8) = ptrsub((unique, 0x100010a3, 8), (const, 0x0, 8)) | (unique, 0x100010ab, 8) | (unique, 0x100010a3, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3e5e04 | (unique, 0xc400, 8) = ptradd((unique, 0x10001093, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001093, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3e5e04 | (unique, 0x1000004a, 8) = ptradd((unique, 0x100010ab, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100010ab, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3e5e08 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 262 | 0x3e5e08 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 263 | 0x3e5e0c | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 264 | 0x3e5e0c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 265 | 0x3e5e0c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3e5e0c | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 267 | 0x3e5e10 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 268 | 0x3e5e10 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 269 | 0x3e5e10 | (unique, 0x10000837, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000837, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 270 | 0x3e5e10 | (unique, 0x1000084f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000084f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 271 | 0x3e5e10 | (unique, 0x100010bb, 8) = ptradd((unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010bb, 8) | (unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 272 | 0x3e5e10 | (unique, 0x100010c3, 8) = ptrsub((unique, 0x100010bb, 8), (const, 0x0, 8)) | (unique, 0x100010c3, 8) | (unique, 0x100010bb, 8), (const, 0x0, 8) | inferred |
| 273 | 0x3e5e10 | (unique, 0x100010d3, 8) = ptradd((unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010d3, 8) | (unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 274 | 0x3e5e10 | (unique, 0x100010db, 8) = ptrsub((unique, 0x100010d3, 8), (const, 0x0, 8)) | (unique, 0x100010db, 8) | (unique, 0x100010d3, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3e5e10 | (unique, 0xc400, 8) = ptradd((unique, 0x100010c3, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010c3, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3e5e10 | (unique, 0x10000052, 8) = ptradd((unique, 0x100010db, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x100010db, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3e5e14 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 278 | 0x3e5e14 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 279 | 0x3e5e14 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 280 | 0x3e5e14 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 281 | 0x3e5e14 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3e5e14 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3e5e14 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 284 | 0x3e5e14 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 285 | 0x3e5e18 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 286 | 0x3e5e18 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 287 | 0x3e5e1c | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 288 | 0x3e5e1c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 289 | 0x3e5e1c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 290 | 0x3e5e1c | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3e5e20 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 292 | 0x3e5e20 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 293 | 0x3e5e20 | (unique, 0x10000897, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000897, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 294 | 0x3e5e20 | (unique, 0x100008af, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008af, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 295 | 0x3e5e20 | (unique, 0x100010eb, 8) = ptradd((unique, 0x10000897, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010eb, 8) | (unique, 0x10000897, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 296 | 0x3e5e20 | (unique, 0x100010f3, 8) = ptrsub((unique, 0x100010eb, 8), (const, 0x0, 8)) | (unique, 0x100010f3, 8) | (unique, 0x100010eb, 8), (const, 0x0, 8) | inferred |
| 297 | 0x3e5e20 | (unique, 0x10001103, 8) = ptradd((unique, 0x100008af, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001103, 8) | (unique, 0x100008af, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 298 | 0x3e5e20 | (unique, 0x1000110b, 8) = ptrsub((unique, 0x10001103, 8), (const, 0x0, 8)) | (unique, 0x1000110b, 8) | (unique, 0x10001103, 8), (const, 0x0, 8) | inferred |
| 299 | 0x3e5e20 | (unique, 0xc400, 8) = ptradd((unique, 0x100010f3, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010f3, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3e5e20 | (unique, 0x1000005a, 8) = ptradd((unique, 0x1000110b, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000110b, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3e5e24 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 302 | 0x3e5e24 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 303 | 0x3e5e28 | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 304 | 0x3e5e28 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 305 | 0x3e5e28 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3e5e28 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 307 | 0x3e5e2c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 308 | 0x3e5e2c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 309 | 0x3e5e2c | (unique, 0x100008d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008d7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 310 | 0x3e5e2c | (unique, 0x100008ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008ef, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 311 | 0x3e5e2c | (unique, 0x1000111b, 8) = ptradd((unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000111b, 8) | (unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 312 | 0x3e5e2c | (unique, 0x10001123, 8) = ptrsub((unique, 0x1000111b, 8), (const, 0x0, 8)) | (unique, 0x10001123, 8) | (unique, 0x1000111b, 8), (const, 0x0, 8) | inferred |
| 313 | 0x3e5e2c | (unique, 0x10001133, 8) = ptradd((unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001133, 8) | (unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 314 | 0x3e5e2c | (unique, 0x1000113b, 8) = ptrsub((unique, 0x10001133, 8), (const, 0x0, 8)) | (unique, 0x1000113b, 8) | (unique, 0x10001133, 8), (const, 0x0, 8) | inferred |
| 315 | 0x3e5e2c | (unique, 0xc400, 8) = ptradd((unique, 0x10001123, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001123, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3e5e2c | (unique, 0x10000062, 8) = ptradd((unique, 0x1000113b, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000113b, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3e5e30 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 318 | 0x3e5e30 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 319 | 0x3e5e30 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 320 | 0x3e5e30 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 321 | 0x3e5e30 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3e5e30 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 323 | 0x3e5e30 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3e5e30 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3e5e34 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 326 | 0x3e5e34 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 327 | 0x3e5e38 | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 328 | 0x3e5e38 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 329 | 0x3e5e38 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 330 | 0x3e5e38 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 331 | 0x3e5e3c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 332 | 0x3e5e3c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 333 | 0x3e5e3c | (unique, 0x10000937, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000937, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 334 | 0x3e5e3c | (unique, 0x1000094f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000094f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 335 | 0x3e5e3c | (unique, 0x1000114b, 8) = ptradd((unique, 0x10000937, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000114b, 8) | (unique, 0x10000937, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 336 | 0x3e5e3c | (unique, 0x10001153, 8) = ptrsub((unique, 0x1000114b, 8), (const, 0x0, 8)) | (unique, 0x10001153, 8) | (unique, 0x1000114b, 8), (const, 0x0, 8) | inferred |
| 337 | 0x3e5e3c | (unique, 0x10001163, 8) = ptradd((unique, 0x1000094f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001163, 8) | (unique, 0x1000094f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 338 | 0x3e5e3c | (unique, 0x1000116b, 8) = ptrsub((unique, 0x10001163, 8), (const, 0x0, 8)) | (unique, 0x1000116b, 8) | (unique, 0x10001163, 8), (const, 0x0, 8) | inferred |
| 339 | 0x3e5e3c | (unique, 0xc400, 8) = ptradd((unique, 0x10001153, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001153, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3e5e3c | (unique, 0x1000006a, 8) = ptradd((unique, 0x1000116b, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000116b, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3e5e40 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 342 | 0x3e5e40 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 343 | 0x3e5e44 | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 344 | 0x3e5e44 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 345 | 0x3e5e44 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3e5e44 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 347 | 0x3e5e48 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 348 | 0x3e5e48 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 349 | 0x3e5e48 | (unique, 0x10000977, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000977, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 350 | 0x3e5e48 | (unique, 0x1000098f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000098f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 351 | 0x3e5e48 | (unique, 0x1000117b, 8) = ptradd((unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000117b, 8) | (unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 352 | 0x3e5e48 | (unique, 0x10001183, 8) = ptrsub((unique, 0x1000117b, 8), (const, 0x0, 8)) | (unique, 0x10001183, 8) | (unique, 0x1000117b, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3e5e48 | (unique, 0x10001193, 8) = ptradd((unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001193, 8) | (unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 354 | 0x3e5e48 | (unique, 0x1000119b, 8) = ptrsub((unique, 0x10001193, 8), (const, 0x0, 8)) | (unique, 0x1000119b, 8) | (unique, 0x10001193, 8), (const, 0x0, 8) | inferred |
| 355 | 0x3e5e48 | (unique, 0xc400, 8) = ptradd((unique, 0x10001183, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001183, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 356 | 0x3e5e48 | (unique, 0x10000072, 8) = ptradd((unique, 0x1000119b, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000119b, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 357 | 0x3e5e4c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 358 | 0x3e5e4c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 359 | 0x3e5e4c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 360 | 0x3e5e4c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 361 | 0x3e5e4c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 362 | 0x3e5e4c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 363 | 0x3e5e4c | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 364 | 0x3e5e4c | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 365 | 0x3e5e50 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 366 | 0x3e5e50 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 367 | 0x3e5e54 | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 368 | 0x3e5e54 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 369 | 0x3e5e54 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 370 | 0x3e5e54 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3e5e58 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 372 | 0x3e5e58 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 373 | 0x3e5e58 | (unique, 0x100009d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009d7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 374 | 0x3e5e58 | (unique, 0x100009ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009ef, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 375 | 0x3e5e58 | (unique, 0x100011ab, 8) = ptradd((unique, 0x100009d7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011ab, 8) | (unique, 0x100009d7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 376 | 0x3e5e58 | (unique, 0x100011b3, 8) = ptrsub((unique, 0x100011ab, 8), (const, 0x0, 8)) | (unique, 0x100011b3, 8) | (unique, 0x100011ab, 8), (const, 0x0, 8) | inferred |
| 377 | 0x3e5e58 | (unique, 0x100011c3, 8) = ptradd((unique, 0x100009ef, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011c3, 8) | (unique, 0x100009ef, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 378 | 0x3e5e58 | (unique, 0x100011cb, 8) = ptrsub((unique, 0x100011c3, 8), (const, 0x0, 8)) | (unique, 0x100011cb, 8) | (unique, 0x100011c3, 8), (const, 0x0, 8) | inferred |
| 379 | 0x3e5e58 | (unique, 0xc400, 8) = ptradd((unique, 0x100011b3, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011b3, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3e5e58 | (unique, 0x1000007a, 8) = ptradd((unique, 0x100011cb, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100011cb, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 381 | 0x3e5e5c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 382 | 0x3e5e5c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 383 | 0x3e5e60 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 384 | 0x3e5e60 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 385 | 0x3e5e60 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 386 | 0x3e5e60 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 387 | 0x3e5e64 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 388 | 0x3e5e64 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 389 | 0x3e5e64 | (unique, 0x10000a17, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a17, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 390 | 0x3e5e64 | (unique, 0x10000a2f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a2f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 391 | 0x3e5e64 | (unique, 0x100011db, 8) = ptradd((unique, 0x10000a17, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011db, 8) | (unique, 0x10000a17, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 392 | 0x3e5e64 | (unique, 0x100011e3, 8) = ptrsub((unique, 0x100011db, 8), (const, 0x0, 8)) | (unique, 0x100011e3, 8) | (unique, 0x100011db, 8), (const, 0x0, 8) | inferred |
| 393 | 0x3e5e64 | (unique, 0x100011f3, 8) = ptradd((unique, 0x10000a2f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011f3, 8) | (unique, 0x10000a2f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 394 | 0x3e5e64 | (unique, 0x100011fb, 8) = ptrsub((unique, 0x100011f3, 8), (const, 0x0, 8)) | (unique, 0x100011fb, 8) | (unique, 0x100011f3, 8), (const, 0x0, 8) | inferred |
| 395 | 0x3e5e64 | (unique, 0xc400, 8) = ptradd((unique, 0x100011e3, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011e3, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3e5e64 | (unique, 0x10000082, 8) = ptradd((unique, 0x100011fb, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x100011fb, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3e5e68 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 398 | 0x3e5e68 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 399 | 0x3e5e68 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 400 | 0x3e5e68 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 401 | 0x3e5e68 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 402 | 0x3e5e68 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 403 | 0x3e5e68 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 404 | 0x3e5e68 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 405 | 0x3e5e6c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 406 | 0x3e5e6c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 407 | 0x3e5e70 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 408 | 0x3e5e70 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 409 | 0x3e5e70 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 410 | 0x3e5e70 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 411 | 0x3e5e74 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 412 | 0x3e5e74 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 413 | 0x3e5e74 | (unique, 0x10000a77, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a77, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 414 | 0x3e5e74 | (unique, 0x10000a8f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a8f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 415 | 0x3e5e74 | (unique, 0x1000120b, 8) = ptradd((unique, 0x10000a77, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000120b, 8) | (unique, 0x10000a77, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 416 | 0x3e5e74 | (unique, 0x10001213, 8) = ptrsub((unique, 0x1000120b, 8), (const, 0x0, 8)) | (unique, 0x10001213, 8) | (unique, 0x1000120b, 8), (const, 0x0, 8) | inferred |
| 417 | 0x3e5e74 | (unique, 0x10001223, 8) = ptradd((unique, 0x10000a8f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001223, 8) | (unique, 0x10000a8f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 418 | 0x3e5e74 | (unique, 0x1000122b, 8) = ptrsub((unique, 0x10001223, 8), (const, 0x0, 8)) | (unique, 0x1000122b, 8) | (unique, 0x10001223, 8), (const, 0x0, 8) | inferred |
| 419 | 0x3e5e74 | (unique, 0xc400, 8) = ptradd((unique, 0x10001213, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001213, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3e5e74 | (unique, 0x1000008a, 8) = ptradd((unique, 0x1000122b, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000122b, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 421 | 0x3e5e78 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 422 | 0x3e5e78 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 423 | 0x3e5e7c | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 424 | 0x3e5e7c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 425 | 0x3e5e7c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 426 | 0x3e5e7c | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 427 | 0x3e5e8c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 428 | 0x3e5e8c | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 429 | 0x3e5e90 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 430 | 0x3e5e94 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 431 | 0x3e5e98 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 432 | 0x3e5e98 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 433 | 0x3e5ea0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 434 | 0x3e5ea0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 435 | 0x3e5eac | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 436 | 0x3e5eb0 | *((unique, 0xe300, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8) | exact |
| 437 | 0x3e5eb0 | (unique, 0x10000acf, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x10000acf, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 438 | 0x3e5eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000acf, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000acf, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 439 | 0x3e5eb4 | (unique, 0x100002c2, 4) = int_and((unique, 0x100002c6, 4), (const, 0x1, 4)) | (unique, 0x100002c2, 4) | (unique, 0x100002c6, 4), (const, 0x1, 4) | inferred |
| 440 | 0x3e5eb4 | (unique, 0x100002b9, 1) = int_equal((unique, 0x100002c2, 4), (const, 0x0, 4)) | (unique, 0x100002b9, 1) | (unique, 0x100002c2, 4), (const, 0x0, 4) | inferred |
| 441 | 0x3e5eb4 | if ((unique, 0x100002b9, 1)) goto (ram, 0x3e5d78, 1) |  | (ram, 0x3e5d78, 1), (unique, 0x100002b9, 1) | inferred |
| 442 | 0x3e5eb4 | (unique, 0x100002a5, 4) = phi((unique, 0x24300, 4), (unique, 0x49a00, 4)) | (unique, 0x100002a5, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | inferred |
| 443 | 0x3e5eb4 | (unique, 0x100002a9, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (unique, 0x100002a9, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 444 | 0x3e5eb4 | (unique, 0x100002b1, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x100002b1, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 445 | 0x3e5eb4 | (unique, 0x100002c6, 4) = phi((unique, 0x1000141f, 4), (unique, 0x10001423, 4)) | (unique, 0x100002c6, 4) | (unique, 0x1000141f, 4), (unique, 0x10001423, 4) | inferred |
| 446 | 0x3e5eb4 | (unique, 0x10001253, 8) = phi((register, 0x4050, 8), (unique, 0x10000f2b, 8)) | (unique, 0x10001253, 8) | (register, 0x4050, 8), (unique, 0x10000f2b, 8) | inferred |
| 447 | 0x3e5eb4 | (unique, 0x1000141f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000141f, 4) | (unique, 0x22f00, 4) | inferred |
| 448 | 0x3e5eb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000adf, 8) | exact |
| 449 | 0x3e5eb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 450 | 0x3e5eb8 | (unique, 0x10000adf, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000adf, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 451 | 0x3e5eb8 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 452 | 0x3e5eb8 | (unique, 0x48500, 8) = ptradd((unique, 0x10000ae7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000ae7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3e5ebc | (unique, 0x22f00, 4) = (unique, 0x100002a5, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100002a5, 4), (const, 0x1, 4) | exact |
| 454 | 0x3e5ec0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 455 | 0x3e5ec8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 456 | 0x3e5ec8 | (unique, 0x22800, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 457 | 0x3e5ecc | (unique, 0xb700, 8) = int_sext((unique, 0x10001457, 4)) | (unique, 0xb700, 8) | (unique, 0x10001457, 4) | inferred |
| 458 | 0x3e5ecc | (unique, 0x22800, 8) = ptradd((unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 459 | 0x3e5ecc | (unique, 0x10001457, 4) = cast((unique, 0x100002a5, 4)) | (unique, 0x10001457, 4) | (unique, 0x100002a5, 4) | inferred |
| 460 | 0x3e5ed0 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 461 | 0x3e5ed4 | (register, 0x40d0, 8) = phi((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x40d0, 8) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 462 | 0x3e5ed4 | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x100002a5, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x100002a5, 4) | inferred |
| 463 | 0x3e5ed4 | (register, 0x40d8, 4) = subpiece((unique, 0x100002a9, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 464 | 0x3e5ed8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x3e5ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 466 | 0x3e5edc | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x91d0, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x91d0, 8) | inferred |
| 467 | 0x3e5ee8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 468 | 0x3e5ef4 | (register, 0x4050, 8) = int_sext((unique, 0x1000147b, 4)) | (register, 0x4050, 8) | (unique, 0x1000147b, 4) | inferred |
| 469 | 0x3e5ef4 | (unique, 0x1000147b, 4) = cast((register, 0x40c8, 4)) | (unique, 0x1000147b, 4) | (register, 0x40c8, 4) | inferred |
| 470 | 0x3e5f00 | (register, 0x4070, 8) = (unique, 0x100001b2, 8) + (const, 0x1f0, 8) | (register, 0x4070, 8) | (unique, 0x100001b2, 8), (const, 0x1f0, 8) | exact |
| 471 | 0x3e5f00 | (unique, 0x100001b2, 8) = int_2comp((register, 0x4050, 8)) | (unique, 0x100001b2, 8) | (register, 0x4050, 8) | inferred |
| 472 | 0x3e5f04 | (register, 0x4068, 8) = (const, 0x210, 8) - (register, 0x4050, 8) | (register, 0x4068, 8) | (const, 0x210, 8), (register, 0x4050, 8) | exact |
| 473 | 0x3e5f08 | (unique, 0xb700, 8) = int_sext((unique, 0x1000147f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000147f, 4) | inferred |
| 474 | 0x3e5f08 | (unique, 0x1000147f, 4) = cast((register, 0x40c8, 4)) | (unique, 0x1000147f, 4) | (register, 0x40c8, 4) | inferred |
| 475 | 0x3e5f0c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 476 | 0x3e5f10 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8) | inferred |
| 477 | 0x3e5f14 | (register, 0x4060, 4) = copy((const, 0x10, 4)) | (register, 0x4060, 4) | (const, 0x10, 4) | inferred |
| 478 | 0x3e5f18 | (unique, 0x10000b2f, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000b2f, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 479 | 0x3e5f18 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000b2f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (unique, 0x10000b2f, 8), (const, 0x8, 8) | inferred |
| 480 | 0x3e5f1c | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x40d8, 4) | exact |
| 481 | 0x3e5f1c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 482 | 0x3e5f20 | (register, 0x4080, 4) = copy((const, 0xffff0000, 4)) | (register, 0x4080, 4) | (const, 0xffff0000, 4) | inferred |
| 483 | 0x3e5f24 | (unique, 0x100013c3, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100013c3, 8) | (register, 0x40d0, 8) | inferred |
| 484 | 0x3e5f28 | (unique, 0x7ac00, 4) = (register, 0x4050, 4) - (const, 0x8000, 4) | (unique, 0x7ac00, 4) | (register, 0x4050, 4), (const, 0x8000, 4) | exact |
| 485 | 0x3e5f28 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 486 | 0x3e5f28 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 487 | 0x3e5f28 | (register, 0x4088, 8) = phi((unique, 0x100013c3, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x100013c3, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x3e5f28 | (register, 0x40c0, 8) = phi((unique, 0x100002ba, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100002ba, 8), (register, 0x40c0, 8) | inferred |
| 489 | 0x3e5f28 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 490 | 0x3e5f28 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 491 | 0x3e5f28 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x78c00, 4) | inferred |
| 492 | 0x3e5f2c | (unique, 0x2200, 1) = int_sless((const, 0x7fff, 4), (unique, 0x10001483, 4)) | (unique, 0x2200, 1) | (const, 0x7fff, 4), (unique, 0x10001483, 4) | inferred |
| 493 | 0x3e5f2c | if ((unique, 0x2200, 1)) goto (ram, 0x3e5f38, 1) |  | (ram, 0x3e5f38, 1), (unique, 0x2200, 1) | inferred |
| 494 | 0x3e5f2c | (unique, 0x10001403, 4) = copy((register, 0x4050, 4)) | (unique, 0x10001403, 4) | (register, 0x4050, 4) | inferred |
| 495 | 0x3e5f2c | (unique, 0x10001483, 4) = cast((register, 0x4050, 4)) | (unique, 0x10001483, 4) | (register, 0x4050, 4) | inferred |
| 496 | 0x3e5f38 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 497 | 0x3e5f38 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 498 | 0x3e5f38 | (unique, 0x1a2700, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 499 | 0x3e5f3c | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |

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

**Basic Blocks:** 49 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5ca8\n0x3e5cf4"]
    BB1["Block 1\n0x3e5cf8\n0x3e5d0c"]
    BB2["Block 2\n0x3e5d10\n0x3e5d20"]
    BB3["Block 3\n0x3e5da0\n0x3e5e84"]
    BB4["Block 4\n0x3e5d24\n0x3e5d30"]
    BB5["Block 5\n0x3e5d34\n0x3e5d4c"]
    BB6["Block 6\n0x3e5d54\n0x3e5d54"]
    BB7["Block 7\n0x3e5e88\n0x3e5eb4"]
    BB8["Block 8\n0x3e5d58\n0x3e5d74"]
    BB9["Block 9\n0x3e5eb4\n0x3e5eb4"]
    BB10["Block 10\n0x3e5eb8\n0x3e5ed0"]
    BB11["Block 11\n0x3e5d78\n0x3e5d9c"]
    BB12["Block 12\n0x3e5ed4\n0x3e5f24"]
    BB13["Block 13\n0x3e5f28\n0x3e5f2c"]
    BB14["Block 14\n0x3e5f38\n0x3e5f5c"]
    BB15["Block 15\n0x3e5f5c\n0x3e5f5c"]
    BB16["Block 16\n0x3e5f5c\n0x3e5fe0"]
    BB17["Block 17\n0x3e5fe4\n0x3e5fe8"]
    BB18["Block 18\n0x3e5ff8\n0x3e5ffc"]
    BB19["Block 19\n0x3e6000\n0x3e6008"]
    BB20["Block 20\n0x3e5fec\n0x3e5ff4"]
    BB21["Block 21\n0x3e6010\n0x3e6028"]
    BB22["Block 22\n0x3e602c\n0x3e6034"]
    BB23["Block 23\n0x3e6038\n0x3e6048"]
    BB24["Block 24\n0x3e604c\n0x3e6058"]
    BB25["Block 25\n0x3e605c\n0x3e60b0"]
    BB26["Block 26\n0x3e60b0\n0x3e60b0"]
    BB27["Block 27\n0x3e60b0\n0x3e60f0"]
    BB28["Block 28\n0x3e60f4\n0x3e60f8"]
    BB29["Block 29\n0x3e6108\n0x3e610c"]
    BB30["Block 30\n0x3e6110\n0x3e6118"]
    BB31["Block 31\n0x3e60fc\n0x3e6104"]
    BB32["Block 32\n0x3e6120\n0x3e6138"]
    BB33["Block 33\n0x3e613c\n0x3e6140"]
    BB34["Block 34\n0x3e6148\n0x3e6154"]
    BB35["Block 35\n0x3e6158\n0x3e6168"]
    BB36["Block 36\n0x3e616c\n0x3e61e8"]
    BB37["Block 37\n0x3e61e8\n0x3e61e8"]
    BB38["Block 38\n0x3e61e8\n0x3e621c"]
    BB39["Block 39\n0x3e6220\n0x3e6224"]
    BB40["Block 40\n0x3e6234\n0x3e6238"]
    BB41["Block 41\n0x3e623c\n0x3e6244"]
    BB42["Block 42\n0x3e6228\n0x3e6230"]
    BB43["Block 43\n0x3e624c\n0x3e6264"]
    BB44["Block 44\n0x3e6268\n0x3e626c"]
    BB45["Block 45\n0x3e6270\n0x3e6280"]
    BB46["Block 46\n0x3e6284\n0x3e6294"]
    BB47["Block 47\n0x3e6298\n0x3e62ac"]
    BB48["Block 48\n0x3e62b0\n0x3e62c8"]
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
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB13
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB39
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB35
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e5ca8 | 0x3e5cf4 | 0 | 2 |
| 1 | 0x3e5cf8 | 0x3e5d0c | 1 | 2 |
| 2 | 0x3e5d10 | 0x3e5d20 | 1 | 2 |
| 3 | 0x3e5da0 | 0x3e5e84 | 2 | 1 |
| 4 | 0x3e5d24 | 0x3e5d30 | 1 | 1 |
| 5 | 0x3e5d34 | 0x3e5d4c | 2 | 2 |
| 6 | 0x3e5d54 | 0x3e5d54 | 3 | 2 |
| 7 | 0x3e5e88 | 0x3e5eb4 | 1 | 1 |
| 8 | 0x3e5d58 | 0x3e5d74 | 1 | 1 |
| 9 | 0x3e5eb4 | 0x3e5eb4 | 2 | 2 |
| 10 | 0x3e5eb8 | 0x3e5ed0 | 1 | 1 |
| 11 | 0x3e5d78 | 0x3e5d9c | 1 | 1 |
| 12 | 0x3e5ed4 | 0x3e5f24 | 2 | 1 |
| 13 | 0x3e5f28 | 0x3e5f2c | 2 | 2 |
| 14 | 0x3e5f38 | 0x3e5f5c | 1 | 2 |
| 15 | 0x3e5f5c | 0x3e5f5c | 1 | 1 |
| 16 | 0x3e5f5c | 0x3e5fe0 | 2 | 1 |
| 17 | 0x3e5fe4 | 0x3e5fe8 | 2 | 2 |
| 18 | 0x3e5ff8 | 0x3e5ffc | 1 | 2 |
| 19 | 0x3e6000 | 0x3e6008 | 1 | 1 |
| 20 | 0x3e5fec | 0x3e5ff4 | 1 | 1 |
| 21 | 0x3e6010 | 0x3e6028 | 3 | 2 |
| 22 | 0x3e602c | 0x3e6034 | 1 | 1 |
| 23 | 0x3e6038 | 0x3e6048 | 2 | 2 |
| 24 | 0x3e604c | 0x3e6058 | 1 | 2 |
| 25 | 0x3e605c | 0x3e60b0 | 1 | 2 |
| 26 | 0x3e60b0 | 0x3e60b0 | 1 | 1 |
| 27 | 0x3e60b0 | 0x3e60f0 | 2 | 1 |
| 28 | 0x3e60f4 | 0x3e60f8 | 2 | 2 |
| 29 | 0x3e6108 | 0x3e610c | 1 | 2 |
| 30 | 0x3e6110 | 0x3e6118 | 1 | 1 |
| 31 | 0x3e60fc | 0x3e6104 | 1 | 1 |
| 32 | 0x3e6120 | 0x3e6138 | 3 | 2 |
| 33 | 0x3e613c | 0x3e6140 | 1 | 1 |
| 34 | 0x3e6148 | 0x3e6154 | 2 | 1 |
| 35 | 0x3e6158 | 0x3e6168 | 2 | 2 |
| 36 | 0x3e616c | 0x3e61e8 | 1 | 2 |
| 37 | 0x3e61e8 | 0x3e61e8 | 1 | 1 |
| 38 | 0x3e61e8 | 0x3e621c | 2 | 1 |
| 39 | 0x3e6220 | 0x3e6224 | 2 | 2 |
| 40 | 0x3e6234 | 0x3e6238 | 1 | 2 |
| 41 | 0x3e623c | 0x3e6244 | 1 | 1 |
| 42 | 0x3e6228 | 0x3e6230 | 1 | 1 |
| 43 | 0x3e624c | 0x3e6264 | 3 | 2 |
| 44 | 0x3e6268 | 0x3e626c | 1 | 1 |
| 45 | 0x3e6270 | 0x3e6280 | 2 | 2 |
| 46 | 0x3e6284 | 0x3e6294 | 1 | 2 |
| 47 | 0x3e6298 | 0x3e62ac | 1 | 1 |
| 48 | 0x3e62b0 | 0x3e62c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5ca8\n0x3e5cf7"]
    BB1["Block 1\n0x3e5cf8\n0x3e5d0f"]
    BB2["Block 2\n0x3e5d10\n0x3e5d23"]
    BB3["Block 3\n0x3e5d24\n0x3e5d33"]
    BB4["Block 4\n0x3e5d34\n0x3e5d4f"]
    BB5["Block 5\n0x3e5d50\n0x3e5d57"]
    BB6["Block 6\n0x3e5d58\n0x3e5d77"]
    BB7["Block 7\n0x3e5d78\n0x3e5d9f"]
    BB8["Block 8\n0x3e5da0\n0x3e5e87"]
    BB9["Block 9\n0x3e5e88\n0x3e5eb7"]
    BB10["Block 10\n0x3e5eb8\n0x3e5ed3"]
    BB11["Block 11\n0x3e5ed4\n0x3e5f27"]
    BB12["Block 12\n0x3e5f28\n0x3e5f2f"]
    BB13["Block 13\n0x3e5f30\n0x3e5f37"]
    BB14["Block 14\n0x3e5f38\n0x3e5fe3"]
    BB15["Block 15\n0x3e5fe4\n0x3e5feb"]
    BB16["Block 16\n0x3e5fec\n0x3e5ff7"]
    BB17["Block 17\n0x3e5ff8\n0x3e5fff"]
    BB18["Block 18\n0x3e6000\n0x3e600b"]
    BB19["Block 19\n0x3e600c\n0x3e600f"]
    BB20["Block 20\n0x3e6010\n0x3e602b"]
    BB21["Block 21\n0x3e602c\n0x3e6037"]
    BB22["Block 22\n0x3e6038\n0x3e604b"]
    BB23["Block 23\n0x3e604c\n0x3e605b"]
    BB24["Block 24\n0x3e605c\n0x3e60f3"]
    BB25["Block 25\n0x3e60f4\n0x3e60fb"]
    BB26["Block 26\n0x3e60fc\n0x3e6107"]
    BB27["Block 27\n0x3e6108\n0x3e610f"]
    BB28["Block 28\n0x3e6110\n0x3e611b"]
    BB29["Block 29\n0x3e611c\n0x3e611f"]
    BB30["Block 30\n0x3e6120\n0x3e613b"]
    BB31["Block 31\n0x3e613c\n0x3e6143"]
    BB32["Block 32\n0x3e6144\n0x3e6147"]
    BB33["Block 33\n0x3e6148\n0x3e6157"]
    BB34["Block 34\n0x3e6158\n0x3e616b"]
    BB35["Block 35\n0x3e616c\n0x3e621f"]
    BB36["Block 36\n0x3e6220\n0x3e6227"]
    BB37["Block 37\n0x3e6228\n0x3e6233"]
    BB38["Block 38\n0x3e6234\n0x3e623b"]
    BB39["Block 39\n0x3e623c\n0x3e6247"]
    BB40["Block 40\n0x3e6248\n0x3e624b"]
    BB41["Block 41\n0x3e624c\n0x3e6267"]
    BB42["Block 42\n0x3e6268\n0x3e626f"]
    BB43["Block 43\n0x3e6270\n0x3e6283"]
    BB44["Block 44\n0x3e6284\n0x3e6297"]
    BB45["Block 45\n0x3e6298\n0x3e62af"]
    BB46["Block 46\n0x3e62b0\n0x3e62cb"]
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
| 0 | 0x3e5ca8 | 0x3e5cf7 | 20 |
| 1 | 0x3e5cf8 | 0x3e5d0f | 6 |
| 2 | 0x3e5d10 | 0x3e5d23 | 5 |
| 3 | 0x3e5d24 | 0x3e5d33 | 4 |
| 4 | 0x3e5d34 | 0x3e5d4f | 7 |
| 5 | 0x3e5d50 | 0x3e5d57 | 2 |
| 6 | 0x3e5d58 | 0x3e5d77 | 8 |
| 7 | 0x3e5d78 | 0x3e5d9f | 10 |
| 8 | 0x3e5da0 | 0x3e5e87 | 58 |
| 9 | 0x3e5e88 | 0x3e5eb7 | 12 |
| 10 | 0x3e5eb8 | 0x3e5ed3 | 7 |
| 11 | 0x3e5ed4 | 0x3e5f27 | 21 |
| 12 | 0x3e5f28 | 0x3e5f2f | 2 |
| 13 | 0x3e5f30 | 0x3e5f37 | 2 |
| 14 | 0x3e5f38 | 0x3e5fe3 | 43 |
| 15 | 0x3e5fe4 | 0x3e5feb | 2 |
| 16 | 0x3e5fec | 0x3e5ff7 | 3 |
| 17 | 0x3e5ff8 | 0x3e5fff | 2 |
| 18 | 0x3e6000 | 0x3e600b | 3 |
| 19 | 0x3e600c | 0x3e600f | 1 |
| 20 | 0x3e6010 | 0x3e602b | 7 |
| 21 | 0x3e602c | 0x3e6037 | 3 |
| 22 | 0x3e6038 | 0x3e604b | 5 |
| 23 | 0x3e604c | 0x3e605b | 4 |
| 24 | 0x3e605c | 0x3e60f3 | 38 |
| 25 | 0x3e60f4 | 0x3e60fb | 2 |
| 26 | 0x3e60fc | 0x3e6107 | 3 |
| 27 | 0x3e6108 | 0x3e610f | 2 |
| 28 | 0x3e6110 | 0x3e611b | 3 |
| 29 | 0x3e611c | 0x3e611f | 1 |
| 30 | 0x3e6120 | 0x3e613b | 7 |
| 31 | 0x3e613c | 0x3e6143 | 2 |
| 32 | 0x3e6144 | 0x3e6147 | 1 |
| 33 | 0x3e6148 | 0x3e6157 | 4 |
| 34 | 0x3e6158 | 0x3e616b | 5 |
| 35 | 0x3e616c | 0x3e621f | 45 |
| 36 | 0x3e6220 | 0x3e6227 | 2 |
| 37 | 0x3e6228 | 0x3e6233 | 3 |
| 38 | 0x3e6234 | 0x3e623b | 2 |
| 39 | 0x3e623c | 0x3e6247 | 3 |
| 40 | 0x3e6248 | 0x3e624b | 1 |
| 41 | 0x3e624c | 0x3e6267 | 7 |
| 42 | 0x3e6268 | 0x3e626f | 2 |
| 43 | 0x3e6270 | 0x3e6283 | 5 |
| 44 | 0x3e6284 | 0x3e6297 | 5 |
| 45 | 0x3e6298 | 0x3e62af | 6 |
| 46 | 0x3e62b0 | 0x3e62cb | 7 |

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
| 17 | 20 |
| 17 | 21 |
| 21 | 22 |
| 23 | 24 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 28 | 32 |
| 32 | 33 |
| 35 | 36 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 39 | 43 |
| 43 | 44 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |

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
    INT123_synth_ntom_8bit["INT123_synth_ntom_8bit"]
    INT123_synth_ntom_8bit_mono_caller["INT123_synth_ntom_8bit_mono"]
    INT123_synth_ntom_8bit_mono_caller --> INT123_synth_ntom_8bit
    INT123_synth_ntom_8bit_m2s_caller["INT123_synth_ntom_8bit_m2s"]
    INT123_synth_ntom_8bit_m2s_caller --> INT123_synth_ntom_8bit
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom_8bit -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom_8bit -->|"call"| INT123_dct64_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_synth_ntom_8bit_mono` | `—` | `0x3e5bd8` |
| `INT123_synth_ntom_8bit_m2s` | `—` | `0x3e62cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e5d94` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e5ed0` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cb30` | — | — | DATA | No | Yes |
| `0x86bed0` | — | — | INDIRECTION | No | Yes |
| `0x89c630` | — | — | DATA | No | Yes |
| `0x3e5c30` | INT123_synth_ntom_8bit_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e6300` | INT123_synth_ntom_8bit_m2s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | INT123_synth_ntom_8bit | — | WRITE | Yes | Yes |
