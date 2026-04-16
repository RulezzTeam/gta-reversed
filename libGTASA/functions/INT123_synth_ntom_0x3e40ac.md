# Function: `INT123_synth_ntom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e40ac` |
| **Signature** | `int INT123_synth_ntom(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 391 |
| **Body Range** | `0x3e40ac` .. `0x3e46c7` |

## Function Metadata

**Comment:**

synth_ntom.h:66
DWARF DIE: 1eb7fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e40ac
 * Signature: int INT123_synth_ntom(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: uchar * | uchar
 * TYPE: double *[2] * | double *[2
 * TYPE: size_t * | size_t
 */

/* synth_ntom.h:66
   DWARF DIE: 1eb7fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  size_t *psVar1;
  ulong *puVar2;
  uint uVar3;
  double *(*papdVar4) [2];
  int iVar5;
  double *pdVar6;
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
  uint uVar19;
  ulong uVar20;
  double dVar21;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: short * samples@[???]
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
      dVar21 = fr->equalizer[channel][0];
      bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
      *bandPtr = *bandPtr * dVar21;
      dVar21 = fr->equalizer[channel][2];
      bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
      bandPtr[2] = bandPtr[2] * dVar21;
      dVar21 = fr->equalizer[channel][4];
      bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
      bandPtr[4] = bandPtr[4] * dVar21;
      dVar21 = fr->equalizer[channel][6];
      bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
      bandPtr[6] = bandPtr[6] * dVar21;
      dVar21 = fr->equalizer[channel][8];
      bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
      bandPtr[8] = bandPtr[8] * dVar21;
      dVar21 = fr->equalizer[channel][10];
      bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
      bandPtr[10] = bandPtr[10] * dVar21;
      dVar21 = fr->equalizer[channel][0xc];
      bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
      bandPtr[0xc] = bandPtr[0xc] * dVar21;
      dVar21 = fr->equalizer[channel][0xe];
      bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
      bandPtr[0xe] = bandPtr[0xe] * dVar21;
      dVar21 = fr->equalizer[channel][0x10];
      bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
      bandPtr[0x10] = bandPtr[0x10] * dVar21;
      dVar21 = fr->equalizer[channel][0x12];
      bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
      bandPtr[0x12] = bandPtr[0x12] * dVar21;
      dVar21 = fr->equalizer[channel][0x14];
      bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
      bandPtr[0x14] = bandPtr[0x14] * dVar21;
      dVar21 = fr->equalizer[channel][0x16];
      bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
      bandPtr[0x16] = bandPtr[0x16] * dVar21;
      dVar21 = fr->equalizer[channel][0x18];
      bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
      bandPtr[0x18] = bandPtr[0x18] * dVar21;
      dVar21 = fr->equalizer[channel][0x1a];
      bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
      bandPtr[0x1a] = bandPtr[0x1a] * dVar21;
      dVar21 = fr->equalizer[channel][0x1c];
      bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
      bandPtr[0x1c] = bandPtr[0x1c] * dVar21;
      dVar21 = fr->equalizer[channel][0x1e];
      bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
      bandPtr[0x1e] = bandPtr[0x1e] * dVar21;
    }
  }
  if (channel == 0) {
    uVar10 = fr->bo + 0xf;
    uVar19 = uVar10 & 0xf;
    fr->bo = uVar19;
    uVar20 = fr->INT123_ntom_val[0];
    papdVar4 = fr->real_buffs;
    fr->INT123_ntom_val[1] = uVar20;
  }
  else {
    uVar20 = fr->INT123_ntom_val[1];
    uVar19 = fr->bo;
    sVar11 = sVar11 + 2;
    papdVar4 = fr->real_buffs + 1;
    uVar10 = uVar19;
  }
  puVar8 = puVar8 + sVar11;
  if ((uVar10 & 1) == 0) {
    pdVar16 = (*papdVar4)[1];
    uVar9 = -(ulong)(uVar19 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar19 << 3;
    uVar19 = uVar19 + 1;
    INT123_dct64((double *)((long)(*papdVar4)[0] + uVar9),(double *)((long)pdVar16 + uVar9 + 8),
                 bandPtr);
  }
  else {
    pdVar16 = (*papdVar4)[0];
    INT123_dct64((*papdVar4)[1] + (uVar19 + 1 & 0xf),pdVar16 + (int)uVar19,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar13 = fr->decwin;
  puVar2 = &fr->ntom_step;
  uVar9 = *puVar2;
  lVar12 = -(long)(int)uVar19;
  iVar5 = 0;
  iVar15 = 0x10;
  pdVar18 = pdVar13 + (0x10 - (long)(int)uVar19);
  uVar10 = (int)uVar9 + (int)uVar20;
  pdVar6 = pdVar16;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double sum@[???] */
    uVar3 = uVar10;
    if (0x7fff < (int)uVar10) {
      iVar7 = uVar10 + 0x8000;
      uVar3 = 0xffff0000;
      if (-0x10000 < (int)~uVar10) {
        uVar3 = ~uVar10;
      }
      uVar3 = iVar7 + uVar3;
      puVar14 = puVar8 + ((ulong)(uVar3 >> 0xe & 0x3fffe) + 2) * 2;
      dVar21 = ((((((((((((((*pdVar18 * *pdVar6 - pdVar18[1] * pdVar6[1]) + pdVar6[2] * pdVar18[2])
                          - pdVar6[3] * pdVar18[3]) + pdVar6[4] * pdVar18[4]) -
                        pdVar6[5] * pdVar18[5]) + pdVar6[6] * pdVar18[6]) - pdVar6[7] * pdVar18[7])
                     + pdVar6[8] * pdVar18[8]) - pdVar6[9] * pdVar18[9]) + pdVar6[10] * pdVar18[10])
                  - pdVar6[0xb] * pdVar18[0xb]) + pdVar6[0xc] * pdVar18[0xc]) -
                pdVar6[0xd] * pdVar18[0xd]) + pdVar6[0xe] * pdVar18[0xe]) -
               pdVar6[0xf] * pdVar18[0xf];
      do {
        if (dVar21 <= 32767.0) {
          if (-32768.0 <= dVar21) {
            *(short *)puVar8 = (short)(int)dVar21;
          }
          else {
            puVar8[0] = '\0';
            puVar8[1] = 0x80;
            iVar5 = iVar5 + 1;
          }
        }
        else {
          puVar8[0] = 0xff;
          puVar8[1] = '\x7f';
          iVar5 = iVar5 + 1;
        }
        iVar7 = iVar7 + -0x8000;
        puVar8 = puVar8 + 4;
      } while (0xffff < iVar7);
      uVar9 = *puVar2;
      puVar8 = puVar14;
      uVar3 = (uVar10 - 0x8000) - (uVar3 & 0xffff8000);
    }
    pdVar6 = pdVar6 + 0x10;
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
    dVar21 = pdVar13[lVar12 + 0x212] * pdVar16[0x102] +
             pdVar16[0x100] * pdVar13[0x210 - (long)(int)uVar19] +
             pdVar16[0x104] * pdVar13[lVar12 + 0x214] + pdVar16[0x106] * pdVar13[lVar12 + 0x216] +
             pdVar16[0x108] * pdVar13[lVar12 + 0x218] + pdVar16[0x10a] * pdVar13[lVar12 + 0x21a] +
             pdVar16[0x10c] * pdVar13[lVar12 + 0x21c] + pdVar16[0x10e] * pdVar13[lVar12 + 0x21e];
    iVar15 = (int)uVar9 + uVar3 + 0x8000;
    puVar14 = puVar8 + (ulong)((uVar17 >> 0xe & 0x3fffe) + 2) * 2;
    do {
      if (dVar21 <= 32767.0) {
        if (-32768.0 <= dVar21) {
          *(short *)puVar8 = (short)(int)dVar21;
        }
        else {
          puVar8[0] = '\0';
          puVar8[1] = 0x80;
          iVar5 = iVar5 + 1;
        }
      }
      else {
        puVar8[0] = 0xff;
        puVar8[1] = '\x7f';
        iVar5 = iVar5 + 1;
      }
      iVar15 = iVar15 + -0x8000;
      puVar8 = puVar8 + 4;
    } while (0xffff < iVar15);
    uVar10 = (uVar10 - 0x8000) - (uVar17 & 0xffff8000);
    puVar8 = puVar14;
  }
  iVar15 = 0xf;
  pdVar13 = pdVar13 + lVar12 + 0x1f0 + (long)(int)(uVar19 << 1);
  pdVar18 = pdVar16 + 0xf0;
  pdVar16 = pdVar16 + 0x100;
  do {
    pdVar6 = pdVar18;
                    /* Begin: lexical_block_1_2
                       Unresolved local var: double sum@[???] */
    uVar10 = (int)*puVar2 + uVar10;
    puVar14 = puVar8;
    if (0x7fff < (int)uVar10) {
      uVar19 = 0xffff0000;
      if (-0x10000 < (int)~uVar10) {
        uVar19 = ~uVar10;
      }
      uVar19 = uVar19 + uVar10 + 0x8000;
      dVar21 = ((((((((((((((-(pdVar13[-2] * pdVar16[-0xf]) - pdVar13[-1] * *pdVar6) -
                           pdVar16[-0xe] * pdVar13[-3]) - pdVar16[-0xd] * pdVar13[-4]) -
                         pdVar16[-0xc] * pdVar13[-5]) - pdVar16[-0xb] * pdVar13[-6]) -
                       pdVar16[-10] * pdVar13[-7]) - pdVar16[-9] * pdVar13[-8]) -
                     pdVar16[-8] * pdVar13[-9]) - pdVar16[-7] * pdVar13[-10]) -
                   pdVar16[-6] * pdVar13[-0xb]) - pdVar16[-5] * pdVar13[-0xc]) -
                 pdVar16[-4] * pdVar13[-0xd]) - pdVar16[-3] * pdVar13[-0xe]) -
               pdVar16[-2] * pdVar13[-0xf]) - pdVar16[-1] * pdVar13[-0x10];
      puVar14 = puVar8 + ((ulong)(uVar19 >> 0xe & 0x3fffe) + 2) * 2;
      iVar7 = uVar10 + 0x8000;
      do {
        if (dVar21 <= 32767.0) {
          if (-32768.0 <= dVar21) {
            *(short *)puVar8 = (short)(int)dVar21;
          }
          else {
            puVar8[0] = '\0';
            puVar8[1] = 0x80;
            iVar5 = iVar5 + 1;
          }
        }
        else {
          puVar8[0] = 0xff;
          puVar8[1] = '\x7f';
          iVar5 = iVar5 + 1;
        }
        iVar7 = iVar7 + -0x8000;
        puVar8 = puVar8 + 4;
      } while (0xffff < iVar7);
      uVar10 = (uVar10 - 0x8000) - (uVar19 & 0xffff8000);
    }
    iVar15 = iVar15 + -1;
    pdVar13 = pdVar13 + -0x20;
    pdVar18 = pdVar6 + -0x10;
    puVar8 = puVar14;
    pdVar16 = pdVar6;
  } while (iVar15 != 0);
  fr->INT123_ntom_val[channel] = (long)(int)uVar10;
  if (final != 0) {
    lVar12 = -2;
    if (channel == 0) {
      lVar12 = 0;
    }
    *psVar1 = (size_t)(puVar14 + (lVar12 - (long)(fr->buffer).data));
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e40d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e40dc` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e40dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e40e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e40e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e40e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 6 | `0x3e40e4` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e40e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e40f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e40f8` | **CBRANCH** | `` | `(ram, 0x3e4154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e40fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e4108` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e4108` | **INT_ADD** | `(unique, 0x10000f0d, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e4108` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004f4, 8), (unique, 0x10000f0d, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e4110` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e4110` | **CBRANCH** | `` | `(ram, 0x3e41a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e4118` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e411c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e411c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000514, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e4120` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e4124` | **CBRANCH** | `` | `(ram, 0x3e41a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e4130` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e4138` | **INT_ADD** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e4138` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e4138` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e4138` | **CAST** | `(unique, 0x10001445, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e4138` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000144d, 8)` | Type cast without changing bit representation |
| 61 | `0x3e413c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e413c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e413c` | **PTRADD** | `(unique, 0x10000f25, 8)` | `(unique, 0x1000053c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e413c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000f25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e413c` | **INT_ADD** | `(unique, 0x1000145d, 8)` | `(unique, 0x10001455, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e413c` | **CAST** | `(unique, 0x10001455, 8)` | `(unique, 0x10000f2d, 8)` | Type cast without changing bit representation |
| 67 | `0x3e413c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000145d, 8)` | Type cast without changing bit representation |
| 68 | `0x3e4140` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e4144` | **INT_ADD** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001465, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e4144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e4144` | **CAST** | `(unique, 0x10001465, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e4144` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1000146d, 8)` | Type cast without changing bit representation |
| 73 | `0x3e4148` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e414c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e4150` | **CBRANCH** | `` | `(ram, 0x3e4138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e4154` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4048, 8), (unique, 0x10001265, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e4158` | **INT_EQUAL** | `(unique, 0x100002a0, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x3e4158` | **CBRANCH** | `` | `(ram, 0x3e428c, 1), (unique, 0x100002a0, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3e4164` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x3e4164` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3e4164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3e4168` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3e4168` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000027a, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3e4168` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3e4170` | **INT_ADD** | `(unique, 0x10000f3d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 86 | `0x3e4174` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3e4174` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e4178` | **COPY** | `(unique, 0x10001441, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 89 | `0x3e417c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 90 | `0x3e417c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 91 | `0x3e417c` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3e417c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e417c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e4180` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 95 | `0x3e4180` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000259, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3e4180` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 97 | `0x3e4180` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 98 | `0x3e4180` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 99 | `0x3e4180` | **INT_RIGHT** | `(unique, 0x10000259, 4)` | `(unique, 0x1000027a, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x3e4188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000027a, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x3e418c` | **INT_ADD** | `(unique, 0x10001481, 8)` | `(unique, 0x10001479, 8), (register, 0x4048, 8)` | Integer addition |
| 102 | `0x3e418c` | **CAST** | `(unique, 0x10001479, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 103 | `0x3e418c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001481, 8)` | Type cast without changing bit representation |
| 104 | `0x3e4194` | **INT_ADD** | `(unique, 0x10001491, 8)` | `(unique, 0x10001489, 8), (unique, 0x1000058c, 8)` | Integer addition |
| 105 | `0x3e4194` | **INT_ADD** | `(unique, 0x1000058c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 106 | `0x3e4194` | **CAST** | `(unique, 0x10001489, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 107 | `0x3e4194` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001491, 8)` | Type cast without changing bit representation |
| 108 | `0x3e4198` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 109 | `0x3e41a0` | **BRANCH** | `` | `(ram, 0x3e42d8, 1)` | Unconditional jump to target address |
| 110 | `0x3e41a4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 111 | `0x3e41a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000126d, 8)` | Load value from memory address |
| 112 | `0x3e41a4` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3e41a4` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3e41a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e41a4` | **PTRADD** | `(unique, 0x10000f65, 8)` | `(unique, 0x100005b4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e41a4` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3e41a4` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3e41a4` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000f6d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e41a8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 120 | `0x3e41a8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 121 | `0x3e41a8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 122 | `0x3e41a8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 123 | `0x3e41a8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e41a8` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e41a8` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e41ac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 127 | `0x3e41ac` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 128 | `0x3e41b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 129 | `0x3e41b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 130 | `0x3e41b0` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e41b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 132 | `0x3e41b4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 133 | `0x3e41b4` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3e41b4` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3e41b4` | **PTRADD** | `(unique, 0x10000f7d, 8)` | `(unique, 0x100005ec, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e41b4` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3e41b4` | **PTRADD** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000604, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e41b4` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3e41b4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e41b4` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000f9d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e41b8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 142 | `0x3e41b8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 143 | `0x3e41bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 144 | `0x3e41bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 145 | `0x3e41bc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e41bc` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3e41c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 148 | `0x3e41c0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 149 | `0x3e41c0` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3e41c0` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3e41c0` | **PTRADD** | `(unique, 0x10000fad, 8)` | `(unique, 0x1000062c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e41c0` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3e41c0` | **PTRADD** | `(unique, 0x10000fc5, 8)` | `(unique, 0x10000644, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3e41c0` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3e41c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fb5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e41c0` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000fcd, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e41c4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 158 | `0x3e41c4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 159 | `0x3e41c4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 160 | `0x3e41c4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 161 | `0x3e41c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3e41c4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3e41c4` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e41c4` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3e41c8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 166 | `0x3e41c8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 167 | `0x3e41cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 168 | `0x3e41cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 169 | `0x3e41cc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3e41cc` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3e41d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 172 | `0x3e41d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 173 | `0x3e41d0` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3e41d0` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3e41d0` | **PTRADD** | `(unique, 0x10000fdd, 8)` | `(unique, 0x1000068c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3e41d0` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3e41d0` | **PTRADD** | `(unique, 0x10000ff5, 8)` | `(unique, 0x100006a4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3e41d0` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000ff5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3e41d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fe5, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e41d0` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000ffd, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e41d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 182 | `0x3e41d4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 183 | `0x3e41d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 184 | `0x3e41d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 185 | `0x3e41d8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3e41d8` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3e41dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 188 | `0x3e41dc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 189 | `0x3e41dc` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3e41dc` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3e41dc` | **PTRADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x100006cc, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3e41dc` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3e41dc` | **PTRADD** | `(unique, 0x10001025, 8)` | `(unique, 0x100006e4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3e41dc` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0x10001025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3e41dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001015, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e41dc` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000102d, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3e41e0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 198 | `0x3e41e0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 199 | `0x3e41e0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 200 | `0x3e41e0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 201 | `0x3e41e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3e41e0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3e41e0` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e41e0` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3e41e4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 206 | `0x3e41e4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 207 | `0x3e41e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 208 | `0x3e41e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 209 | `0x3e41e8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3e41e8` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3e41ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 212 | `0x3e41ec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 213 | `0x3e41ec` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3e41ec` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3e41ec` | **PTRADD** | `(unique, 0x1000103d, 8)` | `(unique, 0x1000072c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3e41ec` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x1000103d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3e41ec` | **PTRADD** | `(unique, 0x10001055, 8)` | `(unique, 0x10000744, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3e41ec` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3e41ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001045, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3e41ec` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000105d, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3e41f0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 222 | `0x3e41f0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 223 | `0x3e41f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 224 | `0x3e41f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 225 | `0x3e41f4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3e41f4` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3e41f8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 228 | `0x3e41f8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 229 | `0x3e41f8` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3e41f8` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3e41f8` | **PTRADD** | `(unique, 0x1000106d, 8)` | `(unique, 0x1000076c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3e41f8` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3e41f8` | **PTRADD** | `(unique, 0x10001085, 8)` | `(unique, 0x10000784, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3e41f8` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10001085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3e41f8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001075, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e41f8` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000108d, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e41fc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 238 | `0x3e41fc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 239 | `0x3e41fc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 240 | `0x3e41fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 241 | `0x3e41fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3e41fc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3e41fc` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e41fc` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3e4200` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 246 | `0x3e4200` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 247 | `0x3e4204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 248 | `0x3e4204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 249 | `0x3e4204` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3e4204` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3e4208` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 252 | `0x3e4208` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 253 | `0x3e4208` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3e4208` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3e4208` | **PTRADD** | `(unique, 0x1000109d, 8)` | `(unique, 0x100007cc, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3e4208` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3e4208` | **PTRADD** | `(unique, 0x100010b5, 8)` | `(unique, 0x100007e4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3e4208` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3e4208` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010a5, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3e4208` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x100010bd, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3e420c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 262 | `0x3e420c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 263 | `0x3e4210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 264 | `0x3e4210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 265 | `0x3e4210` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3e4210` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3e4214` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 268 | `0x3e4214` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 269 | `0x3e4214` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3e4214` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3e4214` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x1000080c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3e4214` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3e4214` | **PTRADD** | `(unique, 0x100010e5, 8)` | `(unique, 0x10000824, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3e4214` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(unique, 0x100010e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3e4214` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010d5, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3e4214` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x100010ed, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3e4218` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 278 | `0x3e4218` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 279 | `0x3e4218` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 280 | `0x3e4218` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 281 | `0x3e4218` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3e4218` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3e4218` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e4218` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3e421c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 286 | `0x3e421c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 287 | `0x3e4220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 288 | `0x3e4220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 289 | `0x3e4220` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3e4220` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3e4224` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 292 | `0x3e4224` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 293 | `0x3e4224` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3e4224` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3e4224` | **PTRADD** | `(unique, 0x100010fd, 8)` | `(unique, 0x1000086c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3e4224` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x100010fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3e4224` | **PTRADD** | `(unique, 0x10001115, 8)` | `(unique, 0x10000884, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3e4224` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x10001115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3e4224` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001105, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3e4224` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000111d, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3e4228` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 302 | `0x3e4228` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 303 | `0x3e422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 304 | `0x3e422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 305 | `0x3e422c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3e422c` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x3e4230` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 308 | `0x3e4230` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 309 | `0x3e4230` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3e4230` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3e4230` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x100008ac, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3e4230` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3e4230` | **PTRADD** | `(unique, 0x10001145, 8)` | `(unique, 0x100008c4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3e4230` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3e4230` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001135, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3e4230` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000114d, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3e4234` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 318 | `0x3e4234` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 319 | `0x3e4234` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 320 | `0x3e4234` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 321 | `0x3e4234` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3e4234` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x3e4234` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e4234` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3e4238` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 326 | `0x3e4238` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 327 | `0x3e423c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 328 | `0x3e423c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 329 | `0x3e423c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3e423c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3e4240` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 332 | `0x3e4240` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 333 | `0x3e4240` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3e4240` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3e4240` | **PTRADD** | `(unique, 0x1000115d, 8)` | `(unique, 0x1000090c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3e4240` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3e4240` | **PTRADD** | `(unique, 0x10001175, 8)` | `(unique, 0x10000924, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3e4240` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10001175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3e4240` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001165, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3e4240` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000117d, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3e4244` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 342 | `0x3e4244` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 343 | `0x3e4248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 344 | `0x3e4248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 345 | `0x3e4248` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3e4248` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3e424c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 348 | `0x3e424c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 349 | `0x3e424c` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3e424c` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3e424c` | **PTRADD** | `(unique, 0x1000118d, 8)` | `(unique, 0x1000094c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3e424c` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3e424c` | **PTRADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x10000964, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3e424c` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x100011a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3e424c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001195, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3e424c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x100011ad, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3e4250` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 358 | `0x3e4250` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 359 | `0x3e4250` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 360 | `0x3e4250` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 361 | `0x3e4250` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3e4250` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3e4250` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e4250` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3e4254` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 366 | `0x3e4254` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 367 | `0x3e4258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 368 | `0x3e4258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 369 | `0x3e4258` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x3e4258` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3e425c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 372 | `0x3e425c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 373 | `0x3e425c` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3e425c` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3e425c` | **PTRADD** | `(unique, 0x100011bd, 8)` | `(unique, 0x100009ac, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3e425c` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x100011bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3e425c` | **PTRADD** | `(unique, 0x100011d5, 8)` | `(unique, 0x100009c4, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3e425c` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0x100011d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3e425c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011c5, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3e425c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x100011dd, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3e4260` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 382 | `0x3e4260` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 383 | `0x3e4264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 384 | `0x3e4264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 385 | `0x3e4264` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3e4264` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x3e4268` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 388 | `0x3e4268` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 389 | `0x3e4268` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3e4268` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3e4268` | **PTRADD** | `(unique, 0x100011ed, 8)` | `(unique, 0x100009ec, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x3e4268` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x100011ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3e4268` | **PTRADD** | `(unique, 0x10001205, 8)` | `(unique, 0x10000a04, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x3e4268` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(unique, 0x10001205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3e4268` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100011f5, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3e4268` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000120d, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x3e426c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 398 | `0x3e426c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 399 | `0x3e426c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 400 | `0x3e426c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 401 | `0x3e426c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x3e426c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x3e426c` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x3e426c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3e4270` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 406 | `0x3e4270` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 407 | `0x3e4274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 408 | `0x3e4274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 409 | `0x3e4274` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x3e4274` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x3e4278` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 412 | `0x3e4278` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 413 | `0x3e4278` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3e4278` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3e4278` | **PTRADD** | `(unique, 0x1000121d, 8)` | `(unique, 0x10000a4c, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x3e4278` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0x1000121d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3e4278` | **PTRADD** | `(unique, 0x10001235, 8)` | `(unique, 0x10000a64, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3e4278` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x10001235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3e4278` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001225, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x3e4278` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000123d, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3e427c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 422 | `0x3e427c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 423 | `0x3e4280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 424 | `0x3e4280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 425 | `0x3e4280` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3e4280` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x3e4290` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 428 | `0x3e4290` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3e4294` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 430 | `0x3e4298` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 431 | `0x3e429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 432 | `0x3e429c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3e42a4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 434 | `0x3e42a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3e42b0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3e42b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 437 | `0x3e42b4` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3e42b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x3e42b8` | **INT_AND** | `(unique, 0x10000297, 4)` | `(unique, 0x1000029b, 4), (const, 0x1, 4)` | Bitwise AND |
| 440 | `0x3e42b8` | **INT_EQUAL** | `(unique, 0x1000028e, 1)` | `(unique, 0x10000297, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 441 | `0x3e42b8` | **CBRANCH** | `` | `(ram, 0x3e417c, 1), (unique, 0x1000028e, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3e42b8` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3e42b8` | **MULTIEQUAL** | `(unique, 0x1000027e, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3e42b8` | **MULTIEQUAL** | `(unique, 0x10000286, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3e42b8` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(unique, 0x1000143d, 4), (unique, 0x10001441, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3e42b8` | **MULTIEQUAL** | `(unique, 0x10001265, 8)` | `(register, 0x4050, 8), (unique, 0x10000f3d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3e42b8` | **COPY** | `(unique, 0x1000143d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 448 | `0x3e42bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 449 | `0x3e42bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 450 | `0x3e42bc` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3e42bc` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3e42bc` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000abc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3e42c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000027a, 4), (const, 0x1, 4)` | Integer addition |
| 454 | `0x3e42c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 455 | `0x3e42cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 456 | `0x3e42cc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3e42d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001475, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x3e42d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x3e42d0` | **CAST** | `(unique, 0x10001475, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| 460 | `0x3e42d4` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 461 | `0x3e42d8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3e42d8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3e42d8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x1000027e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x3e42dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x3e42dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3e42e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3e42ec` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 468 | `0x3e42f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10001499, 4)` | Sign-extend integer to a larger bit-width |
| 469 | `0x3e42f8` | **CAST** | `(unique, 0x10001499, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 470 | `0x3e4304` | **INT_ADD** | `(register, 0x4080, 8)` | `(unique, 0x100001b2, 8), (const, 0x1f0, 8)` | Integer addition |
| 471 | `0x3e4304` | **INT_2COMP** | `(unique, 0x100001b2, 8)` | `(register, 0x4050, 8)` | Two's complement negation (unary minus) |
| 472 | `0x3e4308` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4050, 8)` | Integer subtraction |
| 473 | `0x3e430c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000149d, 4)` | Sign-extend integer to a larger bit-width |
| 474 | `0x3e430c` | **CAST** | `(unique, 0x1000149d, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 475 | `0x3e4310` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 476 | `0x3e4314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x3e4318` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 478 | `0x3e431c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 479 | `0x3e4324` | **INT_SUB** | `(unique, 0x10000b04, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 480 | `0x3e4324` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000b04, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3e4328` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x40d8, 4)` | Integer addition |
| 482 | `0x3e4328` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x3e4330` | **COPY** | `(unique, 0x100013dd, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 484 | `0x3e4334` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(register, 0x4050, 4), (const, 0x8000, 4)` | Integer subtraction |
| 485 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100013dd, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000028f, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3e4334` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3e4338` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7fff, 4), (unique, 0x100014a1, 4)` | Signed integer less-than (<) |
| 493 | `0x3e4338` | **CBRANCH** | `` | `(ram, 0x3e4344, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 494 | `0x3e4338` | **COPY** | `(unique, 0x10001439, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 495 | `0x3e4338` | **CAST** | `(unique, 0x100014a1, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 496 | `0x3e4344` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 497 | `0x3e4344` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 498 | `0x3e4344` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3e4348` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 500 | `0x3e4348` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 501 | `0x3e4348` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x3e434c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 503 | `0x3e4354` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4050, 4), (const, 0x8000, 4)` | Integer addition |
| 504 | `0x3e4358` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 505 | `0x3e435c` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 506 | `0x3e435c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 507 | `0x3e4360` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 508 | `0x3e4360` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 509 | `0x3e4360` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3e4360` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x3e4364` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 512 | `0x3e4364` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 513 | `0x3e4364` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x3e4364` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3e4368` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x100014a5, 4)` | Signed integer less-than (<) |
| 516 | `0x3e4368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3e4368` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 518 | `0x3e4368` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x100013d9, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3e4368` | **COPY** | `(unique, 0x100013d9, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 520 | `0x3e4368` | **CAST** | `(unique, 0x100014a5, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 521 | `0x3e436c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 522 | `0x3e4370` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x3e4374` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 524 | `0x3e4374` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 525 | `0x3e4378` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 526 | `0x3e4378` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 527 | `0x3e437c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 528 | `0x3e437c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 529 | `0x3e437c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e437c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3e4380` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 532 | `0x3e4380` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 533 | `0x3e4380` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3e4380` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x3e4384` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 536 | `0x3e4388` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 537 | `0x3e438c` | **INT_ADD** | `(unique, 0x10000b6c, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 538 | `0x3e438c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (unique, 0x10000eec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x3e438c` | **INT_MULT** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000b6c, 8), (const, 0x2, 8)` | Integer multiplication |
| 540 | `0x3e4390` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 541 | `0x3e4390` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 542 | `0x3e4394` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 543 | `0x3e4394` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 544 | `0x3e4398` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 545 | `0x3e4398` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 546 | `0x3e4398` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x3e4398` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3e439c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 549 | `0x3e439c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 550 | `0x3e439c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x3e439c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x3e43a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 553 | `0x3e43a4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 554 | `0x3e43a4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 555 | `0x3e43a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 556 | `0x3e43a8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 557 | `0x3e43ac` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 558 | `0x3e43ac` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 559 | `0x3e43ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e43ac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3e43b0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 562 | `0x3e43b0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 563 | `0x3e43b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x3e43b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x3e43b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 566 | `0x3e43b4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 567 | `0x3e43b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 568 | `0x3e43b8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 569 | `0x3e43bc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 570 | `0x3e43bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 571 | `0x3e43bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3e43bc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3e43c0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 574 | `0x3e43c0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 575 | `0x3e43c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x3e43c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x3e43c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 578 | `0x3e43c4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 579 | `0x3e43c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 580 | `0x3e43c8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 581 | `0x3e43cc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 582 | `0x3e43cc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 583 | `0x3e43cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3e43cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3e43d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 586 | `0x3e43d0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 587 | `0x3e43d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e43d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3e43d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 590 | `0x3e43d4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 591 | `0x3e43d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 592 | `0x3e43d8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 593 | `0x3e43dc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 594 | `0x3e43dc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 595 | `0x3e43dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3e43dc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x3e43e0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 598 | `0x3e43e0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 599 | `0x3e43e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x3e43e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x3e43e4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 602 | `0x3e43e4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 603 | `0x3e43e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 604 | `0x3e43e8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 605 | `0x3e43ec` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 606 | `0x3e43f0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3e43f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3e43f0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3e43f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 610 | `0x3e43f4` | **CBRANCH** | `` | `(ram, 0x3e4404, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 611 | `0x3e43f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000136d, 8), (const, 0xff, 1)` | Store value to memory address |
| 612 | `0x3e43f8` | **PTRADD** | `(unique, 0x1000136d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x3e43f8` | **PTRADD** | `(unique, 0x10001375, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x3e43f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001375, 8), (const, 0x7f, 1)` | Store value to memory address |
| 615 | `0x3e43fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 616 | `0x3e4400` | **BRANCH** | `` | `(ram, 0x3e441c, 1)` | Unconditional jump to target address |
| 617 | `0x3e4404` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 618 | `0x3e4408` | **CBRANCH** | `` | `(ram, 0x3e4418, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 619 | `0x3e440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137d, 8), (const, 0x0, 1)` | Store value to memory address |
| 620 | `0x3e440c` | **PTRADD** | `(unique, 0x1000137d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x3e440c` | **PTRADD** | `(unique, 0x10001385, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x3e440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001385, 8), (const, 0x80, 1)` | Store value to memory address |
| 623 | `0x3e4410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 624 | `0x3e4414` | **BRANCH** | `` | `(ram, 0x3e441c, 1)` | Unconditional jump to target address |
| 625 | `0x3e4418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 626 | `0x3e4418` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x3e4418` | **CAST** | `(unique, 0x100014a9, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 628 | `0x3e441c` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4018, 4), (const, 0xffff8000, 4)` | Integer addition |
| 629 | `0x3e441c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3e4424` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x3e4428` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 632 | `0x3e4428` | **CBRANCH** | `` | `(ram, 0x3e43f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 633 | `0x3e442c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 634 | `0x3e4430` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 635 | `0x3e4434` | **COPY** | `(unique, 0x1000142d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 636 | `0x3e4434` | **COPY** | `(unique, 0x10001435, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 637 | `0x3e4438` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3e4438` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000142d, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3e4438` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3e4438` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(unique, 0x10001435, 4), (unique, 0x10001439, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3e4438` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x3e443c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 643 | `0x3e4440` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x3e4444` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x100001e3, 4)` | Integer addition |
| 645 | `0x3e4444` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x3e4448` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 647 | `0x3e4448` | **CBRANCH** | `` | `(ram, 0x3e4334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 648 | `0x3e4450` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 649 | `0x3e4454` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x3e4458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x100014b1, 4)` | Signed integer less-than (<) |
| 651 | `0x3e4458` | **CBRANCH** | `` | `(ram, 0x3e4540, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 652 | `0x3e4458` | **CAST** | `(unique, 0x100014b1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 653 | `0x3e445c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x3e445c` | **INT_ADD** | `(unique, 0x10000cbc, 8)` | `(unique, 0x100001b2, 8), (const, 0x212, 8)` | Integer addition |
| 655 | `0x3e445c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cbc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x3e4460` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x3e4460` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x3e4464` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 659 | `0x3e4464` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x3e4468` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x3e4468` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x3e446c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 663 | `0x3e446c` | **INT_ADD** | `(unique, 0x10000ce4, 8)` | `(unique, 0x100001b2, 8), (const, 0x214, 8)` | Integer addition |
| 664 | `0x3e446c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000ce4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x3e4470` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x3e4470` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x3e4474` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x3e4474` | **INT_ADD** | `(unique, 0x10000cfc, 8)` | `(unique, 0x100001b2, 8), (const, 0x216, 8)` | Integer addition |
| 669 | `0x3e4474` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000cfc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3e4478` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 671 | `0x3e447c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x3e447c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x3e4480` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 674 | `0x3e4480` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 675 | `0x3e4484` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x3e4484` | **INT_ADD** | `(unique, 0x10000d14, 8)` | `(unique, 0x100001b2, 8), (const, 0x218, 8)` | Integer addition |
| 677 | `0x3e4484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3e4488` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x3e4488` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3e448c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 681 | `0x3e4490` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 682 | `0x3e4490` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 683 | `0x3e4494` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x3e4494` | **INT_ADD** | `(unique, 0x10000d2c, 8)` | `(unique, 0x100001b2, 8), (const, 0x21a, 8)` | Integer addition |
| 685 | `0x3e4494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x3e4498` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x3e4498` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x3e449c` | **COPY** | `(register, 0x4088, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 689 | `0x3e44a4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 690 | `0x3e44a4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 691 | `0x3e44a8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 692 | `0x3e44a8` | **INT_ADD** | `(unique, 0x10000d44, 8)` | `(unique, 0x100001b2, 8), (const, 0x21c, 8)` | Integer addition |
| 693 | `0x3e44a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d44, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x3e44ac` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 695 | `0x3e44ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x3e44b0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x100014b5, 4)` | Signed integer less-than (<) |
| 697 | `0x3e44b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 698 | `0x3e44b0` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 699 | `0x3e44b0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4088, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x3e44b0` | **CAST** | `(unique, 0x100014b5, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 701 | `0x3e44b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 702 | `0x3e44b4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 703 | `0x3e44b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x3e44b8` | **INT_ADD** | `(unique, 0x10000d5c, 8)` | `(unique, 0x100001b2, 8), (const, 0x21e, 8)` | Integer addition |
| 705 | `0x3e44b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (unique, 0x10000d5c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x3e44bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 707 | `0x3e44bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3e44c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 709 | `0x3e44c4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 710 | `0x3e44c8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 711 | `0x3e44c8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 712 | `0x3e44cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 713 | `0x3e44d0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 714 | `0x3e44d0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 715 | `0x3e44d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 716 | `0x3e44d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x100001e3, 4)` | Integer addition |
| 717 | `0x3e44dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 718 | `0x3e44e0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 719 | `0x3e44e0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 720 | `0x3e44e8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 721 | `0x3e44ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 722 | `0x3e44f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 723 | `0x3e44f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0x10000ef5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x3e44f0` | **INT_MULT** | `(unique, 0x10000ef5, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 725 | `0x3e44f4` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 726 | `0x3e44fc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3e44fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x3e44fc` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x3e4500` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 730 | `0x3e4500` | **CBRANCH** | `` | `(ram, 0x3e4510, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 731 | `0x3e4504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000138d, 8), (const, 0xff, 1)` | Store value to memory address |
| 732 | `0x3e4504` | **PTRADD** | `(unique, 0x1000138d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3e4504` | **PTRADD** | `(unique, 0x10001395, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x3e4504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001395, 8), (const, 0x7f, 1)` | Store value to memory address |
| 735 | `0x3e4508` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 736 | `0x3e450c` | **BRANCH** | `` | `(ram, 0x3e4528, 1)` | Unconditional jump to target address |
| 737 | `0x3e4510` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 738 | `0x3e4514` | **CBRANCH** | `` | `(ram, 0x3e4524, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 739 | `0x3e4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139d, 8), (const, 0x0, 1)` | Store value to memory address |
| 740 | `0x3e4518` | **PTRADD** | `(unique, 0x1000139d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x3e4518` | **PTRADD** | `(unique, 0x100013a5, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x3e4518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a5, 8), (const, 0x80, 1)` | Store value to memory address |
| 743 | `0x3e451c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 744 | `0x3e4520` | **BRANCH** | `` | `(ram, 0x3e4528, 1)` | Unconditional jump to target address |
| 745 | `0x3e4524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b9, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 746 | `0x3e4524` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 747 | `0x3e4524` | **CAST** | `(unique, 0x100014b9, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 748 | `0x3e4528` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4078, 4), (const, 0xffff8000, 4)` | Integer addition |
| 749 | `0x3e4528` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x3e4530` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x3e4534` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 752 | `0x3e4534` | **CBRANCH** | `` | `(ram, 0x3e44fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 753 | `0x3e4538` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 754 | `0x3e453c` | **BRANCH** | `` | `(ram, 0x3e4544, 1)` | Unconditional jump to target address |
| 755 | `0x3e453c` | **COPY** | `(unique, 0x10001415, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 756 | `0x3e4544` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 757 | `0x3e4544` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001415, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3e4544` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3e4544` | **MULTIEQUAL** | `(unique, 0x10000204, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3e4548` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 761 | `0x3e454c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 762 | `0x3e4554` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100014c1, 4)` | Sign-extend integer to a larger bit-width |
| 763 | `0x3e4554` | **INT_ADD** | `(unique, 0x10000d84, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8)` | Integer addition |
| 764 | `0x3e4554` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x10000d84, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x3e4554` | **CAST** | `(unique, 0x100014c1, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 766 | `0x3e4558` | **COPY** | `(unique, 0x100013e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 767 | `0x3e4558` | **COPY** | `(unique, 0x10001405, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 768 | `0x3e4558` | **COPY** | `(unique, 0x1000141d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 769 | `0x3e455c` | **LOAD** | `(unique, 0x100013ad, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 770 | `0x3e455c` | **MULTIEQUAL** | `(unique, 0x100013f5, 8)` | `(unique, 0x100013e5, 8), (unique, 0x100013ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3e455c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001405, 8), (unique, 0x1000140d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3e455c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000141d, 8), (unique, 0x10001425, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3e455c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x22800, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3e455c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3e455c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000204, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3e455c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x3e455c` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100013ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x3e455c` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x100013f5, 8)` | Direct copy/assignment of a value |
| 779 | `0x3e4560` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 780 | `0x3e4564` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 781 | `0x3e456c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x100014c5, 4)` | Signed integer less-than (<) |
| 782 | `0x3e456c` | **CBRANCH** | `` | `(ram, 0x3e4668, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 783 | `0x3e456c` | **COPY** | `(unique, 0x100013fd, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 784 | `0x3e456c` | **CAST** | `(unique, 0x100014c5, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 785 | `0x3e4570` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 786 | `0x3e4570` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 787 | `0x3e4570` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x3e4570` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x3e4574` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 790 | `0x3e4578` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 791 | `0x3e4578` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 792 | `0x3e4578` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x3e4578` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x3e457c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 795 | `0x3e457c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 796 | `0x3e457c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x3e457c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x3e4580` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 799 | `0x3e4580` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 800 | `0x3e4580` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3e4580` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x3e4584` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 803 | `0x3e4588` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 804 | `0x3e4588` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 805 | `0x3e4588` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3e4588` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x3e458c` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 808 | `0x3e458c` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 809 | `0x3e458c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 810 | `0x3e4590` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 811 | `0x3e4590` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 812 | `0x3e4594` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 813 | `0x3e4594` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 814 | `0x3e4594` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x3e4594` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x3e4598` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 817 | `0x3e4598` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 818 | `0x3e4598` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x3e4598` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x3e459c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 821 | `0x3e459c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 822 | `0x3e45a0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 823 | `0x3e45a0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 824 | `0x3e45a4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 825 | `0x3e45a4` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 826 | `0x3e45a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x3e45a4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x3e45a8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 829 | `0x3e45a8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 830 | `0x3e45a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x3e45a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x3e45ac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 833 | `0x3e45ac` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 834 | `0x3e45b0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 835 | `0x3e45b0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 836 | `0x3e45b4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 837 | `0x3e45b4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 838 | `0x3e45b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x3e45b4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x3e45b8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 841 | `0x3e45b8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 842 | `0x3e45b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x3e45b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x3e45bc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 845 | `0x3e45bc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 846 | `0x3e45c0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 847 | `0x3e45c0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 848 | `0x3e45c4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 849 | `0x3e45c4` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 850 | `0x3e45c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x3e45c4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x3e45c8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 853 | `0x3e45c8` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 854 | `0x3e45c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x3e45c8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x3e45cc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 857 | `0x3e45cc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 858 | `0x3e45d0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 859 | `0x3e45d0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 860 | `0x3e45d4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 861 | `0x3e45d4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 862 | `0x3e45d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x3e45d4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x3e45d8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 865 | `0x3e45dc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 866 | `0x3e45dc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 867 | `0x3e45e4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 868 | `0x3e45e4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 869 | `0x3e45e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x3e45e4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x3e45e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 872 | `0x3e45e8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 873 | `0x3e45ec` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x100014c9, 4)` | Signed integer less-than (<) |
| 874 | `0x3e45ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 875 | `0x3e45ec` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 876 | `0x3e45ec` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x100013d5, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3e45ec` | **COPY** | `(unique, 0x100013d5, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 878 | `0x3e45ec` | **CAST** | `(unique, 0x100014c9, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 879 | `0x3e45f0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 880 | `0x3e45f0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 881 | `0x3e45f4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 882 | `0x3e45f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x3e45f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 884 | `0x3e45fc` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 885 | `0x3e4600` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 886 | `0x3e4604` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 887 | `0x3e4604` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 888 | `0x3e4608` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 889 | `0x3e460c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 890 | `0x3e4610` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 891 | `0x3e4614` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 892 | `0x3e4614` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 893 | `0x3e4618` | **INT_ADD** | `(unique, 0x10000e94, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 894 | `0x3e4618` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10000efd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x3e4618` | **INT_MULT** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000e94, 8), (const, 0x2, 8)` | Integer multiplication |
| 896 | `0x3e461c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 897 | `0x3e4620` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 898 | `0x3e4624` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3e4624` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x3e4624` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x3e4628` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 902 | `0x3e4628` | **CBRANCH** | `` | `(ram, 0x3e4638, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 903 | `0x3e462c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b5, 8), (const, 0xff, 1)` | Store value to memory address |
| 904 | `0x3e462c` | **PTRADD** | `(unique, 0x100013b5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x3e462c` | **PTRADD** | `(unique, 0x100013bd, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x3e462c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013bd, 8), (const, 0x7f, 1)` | Store value to memory address |
| 907 | `0x3e4630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 908 | `0x3e4634` | **BRANCH** | `` | `(ram, 0x3e4650, 1)` | Unconditional jump to target address |
| 909 | `0x3e4638` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 910 | `0x3e463c` | **CBRANCH** | `` | `(ram, 0x3e464c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 911 | `0x3e4640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 912 | `0x3e4640` | **PTRADD** | `(unique, 0x100013c5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 913 | `0x3e4640` | **PTRADD** | `(unique, 0x100013cd, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x3e4640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013cd, 8), (const, 0x80, 1)` | Store value to memory address |
| 915 | `0x3e4644` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 916 | `0x3e4648` | **BRANCH** | `` | `(ram, 0x3e4650, 1)` | Unconditional jump to target address |
| 917 | `0x3e464c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014cd, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 918 | `0x3e464c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 919 | `0x3e464c` | **CAST** | `(unique, 0x100014cd, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 920 | `0x3e4650` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4050, 4), (const, 0xffff8000, 4)` | Integer addition |
| 921 | `0x3e4650` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x3e4658` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x3e465c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 924 | `0x3e465c` | **CBRANCH** | `` | `(ram, 0x3e4624, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 925 | `0x3e4660` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 926 | `0x3e4668` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 927 | `0x3e4668` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100013fd, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x3e4668` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x3e4668` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x3e466c` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x3e4670` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x3e4678` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 933 | `0x3e4678` | **CBRANCH** | `` | `(ram, 0x3e455c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 934 | `0x3e4678` | **COPY** | `(unique, 0x100013ed, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 935 | `0x3e4678` | **COPY** | `(unique, 0x1000140d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 936 | `0x3e4678` | **COPY** | `(unique, 0x10001425, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 937 | `0x3e467c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100014d5, 4)` | Sign-extend integer to a larger bit-width |
| 938 | `0x3e467c` | **CAST** | `(unique, 0x100014d5, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 939 | `0x3e4680` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 940 | `0x3e4688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 941 | `0x3e4688` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(register, 0x4010, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x3e4688` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ecc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x3e468c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 944 | `0x3e468c` | **CBRANCH** | `` | `(ram, 0x3e46ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 945 | `0x3e4690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edc, 8)` | Load value from memory address |
| 946 | `0x3e4690` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x3e4694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 948 | `0x3e469c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xfffffffffffffffe, 8)` | Direct copy/assignment of a value |
| 949 | `0x3e469c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 950 | `0x3e469c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 951 | `0x3e469c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3e46a4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (unique, 0x10000ee4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x3e46a4` | **INT_SUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0x3b500, 8), (unique, 0x100014d9, 8)` | Integer subtraction |
| 954 | `0x3e46a4` | **CAST** | `(unique, 0x100014d9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 955 | `0x3e46a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100014e1, 8)` | Store value to memory address |
| 956 | `0x3e46a8` | **CAST** | `(unique, 0x100014e1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 957 | `0x3e46c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 958 | `0x3e46c4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| INT_MULT | Integer multiplication |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bandPtr | (register, 0x4000, 8) | ? | — | 103 | 4230 | 4127 |
| channel | (register, 0x4008, 4) | ? | — | 192 | 4189 | 3997 |
| fr | (register, 0x4010, 8) | ? | — | 3617 | 4006 | 389 |
| final | (register, 0x4018, 4) | ? | — | 1039 | 1039 | 0 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1602 | 1830 | 228 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1612 | 1833 | 221 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1630 | 1836 | 206 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1640 | 1839 | 199 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1658 | 1842 | 184 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1668 | 1845 | 177 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1686 | 1848 | 162 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1696 | 1851 | 155 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1714 | 1854 | 140 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1724 | 1857 | 133 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1742 | 1860 | 118 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1752 | 1863 | 111 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1770 | 1866 | 96 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1780 | 1869 | 89 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1798 | 1872 | 74 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1808 | 1875 | 67 |
| dVar21 | (register, 0x5040, 8) | ? | — | 1419 | 3435 | 2016 |
| dVar21 | (register, 0x5040, 8) | ? | — | 571 | 3476 | 2905 |
| dVar21 | (register, 0x5040, 8) | ? | — | 944 | 3516 | 2572 |
| sVar11 | (unique, 0x10000f3d, 8) | ? | — | 4021 | 4122 | 101 |
| sVar11 | (unique, 0x10001265, 8) | ? | — | 188 | 4122 | 3934 |
| sVar11 | (register, 0x4050, 8) | ? | — | 70 | 4122 | 4052 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 169 | 2880 | 2711 |
| lVar12 | (unique, 0x3b500, 8) | ? | — | 2334 | 4009 | 1675 |
| lVar12 | (unique, 0x3b500, 8) | ? | — | 1056 | 2334 | 1278 |
| lVar12 | (unique, 0x3b500, 8) | ? | — | 1058 | 2334 | 1276 |
| lVar12 | (unique, 0x100001b2, 8) | ? | — | 310 | 3960 | 3650 |
| lVar12 | (register, 0x4058, 8) | ? | — | 148 | 4020 | 3872 |
| lVar12 | (register, 0x4058, 8) | ? | — | 139 | 2880 | 2741 |
| uVar9 | (register, 0x4018, 8) | ? | — | 2743 | 2758 | 15 |
| uVar9 | (register, 0x4018, 8) | ? | — | 1472 | 2756 | 1284 |
| uVar9 | (register, 0x4018, 8) | ? | — | 2756 | 2758 | 2 |
| uVar9 | (register, 0x4018, 8) | ? | — | 294 | 2758 | 2464 |
| uVar9 | (register, 0x4048, 8) | ? | — | 247 | 3710 | 3463 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1552 | 4224 | 2672 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 678 | 4246 | 3568 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 342 | 3404 | 3062 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 383 | 4242 | 3859 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 1011 | 3408 | 2397 |
| uVar10 | (unique, 0x79a00, 4) | ? | — | 647 | 3486 | 2839 |
| uVar10 | (unique, 0x10000204, 4) | ? | — | 3407 | 3486 | 79 |
| uVar10 | (unique, 0x1000029b, 4) | ? | — | 1586 | 3610 | 2024 |
| uVar10 | (unique, 0x1000143d, 4) | ? | — | 3610 | 4224 | 614 |
| uVar10 | (unique, 0x10001441, 4) | ? | — | 3610 | 4225 | 615 |
| uVar10 | (register, 0x4050, 4) | ? | — | 678 | 3407 | 2729 |
| uVar10 | (register, 0x4050, 4) | ? | — | 3407 | 4249 | 842 |
| uVar10 | (register, 0x4050, 4) | ? | — | 352 | 4239 | 3887 |
| iVar7 | (unique, 0x23300, 4) | ? | — | 1203 | 3419 | 2216 |
| iVar7 | (unique, 0x23300, 4) | ? | — | 958 | 3505 | 2547 |
| iVar7 | (unique, 0x79000, 4) | ? | — | 1449 | 3419 | 1970 |
| iVar7 | (unique, 0x79000, 4) | ? | — | 989 | 3505 | 2516 |
| iVar7 | (register, 0x4018, 4) | ? | — | 1449 | 3419 | 1970 |
| iVar7 | (register, 0x4050, 4) | ? | — | 989 | 3505 | 2516 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 2876 | 4001 | 1125 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 2975 | 3964 | 989 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 2978 | 3920 | 942 |
| puVar8 | (unique, 0x1000028f, 8) | ? | — | 188 | 2979 | 2791 |
| puVar8 | (unique, 0x10001405, 8) | ? | — | 2877 | 4216 | 1339 |
| puVar8 | (unique, 0x1000140d, 8) | ? | — | 2877 | 4217 | 1340 |
| puVar8 | (unique, 0x10001415, 8) | ? | — | 2878 | 4218 | 1340 |
| puVar8 | (unique, 0x1000142d, 8) | ? | — | 2977 | 4221 | 1244 |
| puVar8 | (register, 0x4048, 8) | ? | — | 68 | 188 | 120 |
| puVar8 | (register, 0x4058, 8) | ? | — | 2876 | 4248 | 1372 |
| puVar8 | (register, 0x4058, 8) | ? | — | 2876 | 4215 | 1339 |
| puVar8 | (register, 0x4058, 8) | ? | — | 2878 | 4216 | 1338 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 2978 | 4241 | 1263 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 2975 | 4244 | 1269 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 2878 | 3963 | 1085 |
| puVar8 | (register, 0x40c0, 8) | ? | — | 2977 | 3899 | 922 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1443 | 3386 | 1943 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1496 | 3386 | 1890 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 619 | 3392 | 2773 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1157 | 3392 | 2235 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 983 | 3397 | 2414 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 1129 | 3397 | 2268 |
| iVar5 | (register, 0x4000, 4) | ? | — | 983 | 3397 | 2414 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3395 | 3400 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 619 | 3392 | 2773 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3390 | 3395 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3390 | 3392 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1443 | 3386 | 1943 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3384 | 3389 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3383 | 3384 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3384 | 3391 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3385 | 3389 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2697 | 3400 | 703 |
| iVar5 | (register, 0x4000, 4) | ? | — | 3396 | 3400 | 4 |
| pdVar6 | (unique, 0x23700, 8) | ? | — | 2718 | 3921 | 1203 |
| pdVar6 | (unique, 0x100013dd, 8) | ? | — | 2718 | 4211 | 1493 |
| pdVar6 | (register, 0x4008, 8) | ? | — | 1177 | 3921 | 2744 |
| pdVar6 | (register, 0x4048, 8) | ? | — | 708 | 4220 | 3512 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 252 | 3379 | 3127 |
| uVar19 | (unique, 0x23300, 4) | ? | — | 921 | 929 | 8 |
| uVar19 | (unique, 0x24300, 4) | ? | — | 1556 | 3604 | 2048 |
| uVar19 | (unique, 0x3cc00, 4) | ? | — | 913 | 2336 | 1423 |
| uVar19 | (unique, 0x3cc00, 4) | ? | — | 901 | 2336 | 1435 |
| uVar19 | (unique, 0x49a00, 4) | ? | — | 205 | 4225 | 4020 |
| uVar19 | (unique, 0x1000027a, 4) | ? | — | 206 | 4232 | 4026 |
| uVar19 | (unique, 0x100013d5, 4) | ? | — | 2336 | 4209 | 1873 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 650 | 4238 | 3588 |
| uVar20 | (unique, 0x1000027e, 8) | ? | — | 3414 | 3605 | 191 |
| uVar20 | (register, 0x40d8, 8) | ? | — | 1569 | 3605 | 2036 |
| uVar20 | (register, 0x40d8, 8) | ? | — | 200 | 3605 | 3405 |
| uVar17 | (unique, 0x23300, 4) | ? | — | 544 | 583 | 39 |
| uVar17 | (unique, 0x3cc00, 4) | ? | — | 536 | 2339 | 1803 |
| uVar17 | (unique, 0x3cc00, 4) | ? | — | 519 | 2339 | 1820 |
| uVar17 | (register, 0x4088, 4) | ? | — | 2339 | 3452 | 1113 |
| pdVar18 | (unique, 0x23700, 8) | ? | — | 2955 | 3886 | 931 |
| pdVar18 | (unique, 0x23700, 8) | ? | — | 2955 | 3922 | 967 |
| pdVar18 | (unique, 0x100013e5, 8) | ? | — | 2803 | 4212 | 1409 |
| pdVar18 | (unique, 0x100013ed, 8) | ? | — | 2803 | 4213 | 1410 |
| pdVar18 | (unique, 0x100013f5, 8) | ? | — | 2803 | 4214 | 1411 |
| pdVar18 | (register, 0x4088, 8) | ? | — | 1167 | 3922 | 2755 |
| iVar15 | (unique, 0x23300, 4) | ? | — | 579 | 3462 | 2883 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 371 | 3447 | 3076 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 1014 | 3488 | 2474 |
| iVar15 | (unique, 0x79000, 4) | ? | — | 625 | 3462 | 2837 |
| iVar15 | (register, 0x4060, 4) | ? | — | 371 | 3447 | 3076 |
| iVar15 | (register, 0x4060, 4) | ? | — | 3447 | 3448 | 1 |
| iVar15 | (register, 0x4068, 4) | ? | — | 1014 | 3488 | 2474 |
| iVar15 | (register, 0x4068, 4) | ? | — | 3487 | 3488 | 1 |
| iVar15 | (register, 0x4078, 4) | ? | — | 625 | 3462 | 2837 |
| pdVar16 | (unique, 0x48400, 8) | ? | — | 1505 | 3879 | 2374 |
| pdVar16 | (unique, 0x48700, 8) | ? | — | 230 | 4235 | 4005 |
| pdVar16 | (unique, 0x1000141d, 8) | ? | — | 2892 | 4219 | 1327 |
| pdVar16 | (unique, 0x10001425, 8) | ? | — | 2892 | 4220 | 1328 |
| pdVar16 | (register, 0x4060, 8) | ? | — | 2892 | 3997 | 1105 |
| pdVar16 | (register, 0x40d0, 8) | ? | — | 3001 | 4211 | 1210 |
| pdVar13 | (unique, 0x22800, 8) | ? | — | 2942 | 3966 | 1024 |
| pdVar13 | (register, 0x4058, 8) | ? | — | 283 | 3966 | 3683 |
| pdVar13 | (register, 0x4080, 8) | ? | — | 2942 | 4002 | 1060 |
| pdVar13 | (register, 0x4080, 8) | ? | — | 2942 | 4002 | 1060 |
| puVar14 | (unique, 0x22800, 8) | ? | — | 3963 | 4218 | 255 |
| puVar14 | (unique, 0x23700, 8) | ? | — | 3899 | 4221 | 322 |
| puVar14 | (unique, 0x23700, 8) | ? | — | 2875 | 4000 | 1125 |
| puVar14 | (unique, 0x100013fd, 8) | ? | — | 2875 | 4215 | 1340 |
| puVar14 | (register, 0x4058, 8) | ? | — | 1067 | 4217 | 3150 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 1245 | 1318 | 73 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 1245 | 2341 | 1096 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 1240 | 2341 | 1101 |
| uVar3 | (unique, 0x100001e3, 4) | ? | — | 383 | 3444 | 3061 |
| uVar3 | (unique, 0x100013d9, 4) | ? | — | 2341 | 4210 | 1869 |
| uVar3 | (unique, 0x10001435, 4) | ? | — | 3444 | 4222 | 778 |
| uVar3 | (unique, 0x10001439, 4) | ? | — | 3444 | 4223 | 779 |
| papdVar4 | (unique, 0x24100, 8) | ? | — | 3606 | 3872 | 266 |
| papdVar4 | (unique, 0x24100, 8) | ? | — | 3606 | 4023 | 417 |
| papdVar4 | (unique, 0x10000286, 8) | ? | — | 3606 | 3876 | 270 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 70 | 4014 | 3944 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 294 | 3881 | 3587 |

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
| sVar11 | (unique, 0x10001265, 8) | 0x3e42b8 | PTRADD@0x3e4154 |
| lVar12 | (unique, 0x3b500, 8) | 0x3e469c | INT_SUB@0x3e46a4 |
| lVar12 | (register, 0x4058, 8) | 0x3e4138 | INT_ADD@0x3e4138, INT_ADD@0x3e413c, INT_ADD@0x3e4144, INT_ADD@0x3e4148 |
| uVar9 | (register, 0x4018, 8) | 0x3e4438 | MULTIEQUAL@0x3e4334, SUBPIECE@0x3e4444 |
| uVar9 | (register, 0x4018, 8) | 0x3e4334 | MULTIEQUAL@0x3e4438 |
| uVar10 | (unique, 0x10000204, 4) | 0x3e4544 | MULTIEQUAL@0x3e455c |
| uVar10 | (unique, 0x1000029b, 4) | 0x3e42b8 | INT_AND@0x3e42b8 |
| uVar10 | (register, 0x4050, 4) | 0x3e455c | INT_ADD@0x3e4560 |
| uVar10 | (register, 0x4050, 4) | 0x3e4668 | MULTIEQUAL@0x3e455c, CAST@0x3e467c |
| uVar10 | (register, 0x4050, 4) | 0x3e4334 | INT_SUB@0x3e4334, CAST@0x3e4338, COPY@0x3e4338, INT_NEGATE@0x3e434c, INT_ADD@0x3e4354, ... |
| iVar7 | (register, 0x4018, 4) | 0x3e43f0 | INT_ADD@0x3e441c |
| iVar7 | (register, 0x4050, 4) | 0x3e4624 | INT_ADD@0x3e4650 |
| puVar8 | (register, 0x4058, 8) | 0x3e4624 | CAST@0x3e464c, PTRADD@0x3e4640, PTRADD@0x3e4640, PTRADD@0x3e462c, PTRADD@0x3e462c, PTRA... |
| puVar8 | (register, 0x4058, 8) | 0x3e455c | COPY@0x3e456c, PTRADD@0x3e4618, MULTIEQUAL@0x3e4624 |
| puVar8 | (register, 0x4058, 8) | 0x3e4544 | COPY@0x3e4558 |
| puVar8 | (register, 0x40c0, 8) | 0x3e43f0 | CAST@0x3e4418, PTRADD@0x3e440c, PTRADD@0x3e440c, PTRADD@0x3e43f8, PTRADD@0x3e43f8, PTRA... |
| puVar8 | (register, 0x40c0, 8) | 0x3e44fc | CAST@0x3e4524, PTRADD@0x3e4518, PTRADD@0x3e4518, PTRADD@0x3e4504, PTRADD@0x3e4504, PTRA... |
| puVar8 | (register, 0x40c0, 8) | 0x3e4438 | MULTIEQUAL@0x3e4334, PTRADD@0x3e44f0, MULTIEQUAL@0x3e44fc, MULTIEQUAL@0x3e4544 |
| puVar8 | (register, 0x40c0, 8) | 0x3e4334 | PTRADD@0x3e438c, MULTIEQUAL@0x3e43f0, MULTIEQUAL@0x3e4438 |
| iVar5 | (register, 0x4000, 4) | 0x3e4624 | INT_ADD@0x3e4644, INT_ADD@0x3e4630, MULTIEQUAL@0x3e4650 |
| iVar5 | (register, 0x4000, 4) | 0x3e455c | MULTIEQUAL@0x3e4624, MULTIEQUAL@0x3e4668 |
| iVar5 | (register, 0x4000, 4) | 0x3e44fc | INT_ADD@0x3e451c, INT_ADD@0x3e4508, MULTIEQUAL@0x3e4528 |
| iVar5 | (register, 0x4000, 4) | 0x3e4544 | MULTIEQUAL@0x3e455c |
| iVar5 | (register, 0x4000, 4) | 0x3e4528 | MULTIEQUAL@0x3e44fc, MULTIEQUAL@0x3e4544 |
| iVar5 | (register, 0x4000, 4) | 0x3e43f0 | INT_ADD@0x3e4410, INT_ADD@0x3e43fc, MULTIEQUAL@0x3e441c |
| iVar5 | (register, 0x4000, 4) | 0x3e4334 | MULTIEQUAL@0x3e43f0, MULTIEQUAL@0x3e4438 |
| iVar5 | (register, 0x4000, 4) | 0x3e4438 | MULTIEQUAL@0x3e4334, MULTIEQUAL@0x3e44fc, MULTIEQUAL@0x3e4544 |
| iVar5 | (register, 0x4000, 4) | 0x3e441c | MULTIEQUAL@0x3e43f0, MULTIEQUAL@0x3e4438 |
| iVar5 | (register, 0x4000, 4) | 0x3e4668 | MULTIEQUAL@0x3e455c, COPY@0x3e46c4 |
| iVar5 | (register, 0x4000, 4) | 0x3e4650 | MULTIEQUAL@0x3e4624, MULTIEQUAL@0x3e4668 |
| pdVar6 | (register, 0x4008, 8) | 0x3e4334 | LOAD@0x3e4348, PTRADD@0x3e4348, PTRADD@0x3e4364, PTRADD@0x3e4364, PTRADD@0x3e4380, PTRA... |
| uVar19 | (unique, 0x3cc00, 4) | 0x3e45ec | INT_ADD@0x3e45f8 |
| uVar19 | (unique, 0x1000027a, 4) | 0x3e42b8 | INT_ADD@0x3e42c0, CAST@0x3e42d0, INT_ZEXT@0x3e4168, INT_RIGHT@0x3e4180, INT_ADD@0x3e418... |
| uVar19 | (register, 0x40c8, 4) | 0x3e42d8 | CAST@0x3e42f8, CAST@0x3e430c, INT_LEFT@0x3e4544 |
| uVar20 | (unique, 0x1000027e, 8) | 0x3e42b8 | SUBPIECE@0x3e42d8 |
| uVar17 | (unique, 0x3cc00, 4) | 0x3e44b0 | INT_ADD@0x3e44c0 |
| pdVar18 | (unique, 0x100013f5, 8) | 0x3e455c | COPY@0x3e455c |
| pdVar18 | (register, 0x4088, 8) | 0x3e4334 | LOAD@0x3e4344, PTRADD@0x3e4344, PTRADD@0x3e4360, PTRADD@0x3e4360, PTRADD@0x3e437c, PTRA... |
| iVar15 | (register, 0x4060, 4) | 0x3e4334 | INT_ADD@0x3e443c |
| iVar15 | (register, 0x4068, 4) | 0x3e455c | INT_ADD@0x3e4668 |
| iVar15 | (register, 0x4078, 4) | 0x3e44fc | INT_ADD@0x3e4528 |
| pdVar16 | (register, 0x4060, 8) | 0x3e455c | PTRADD@0x3e4578, PTRADD@0x3e4578, PTRADD@0x3e4588, PTRADD@0x3e4588, PTRADD@0x3e4594, PT... |
| pdVar16 | (register, 0x40d0, 8) | 0x3e42d8 | PTRADD@0x3e4314, COPY@0x3e4330, PTRADD@0x3e4454, PTRADD@0x3e4460, PTRADD@0x3e4468, PTRA... |
| pdVar13 | (register, 0x4080, 8) | 0x3e455c | PTRADD@0x3e4570, PTRADD@0x3e4570, PTRADD@0x3e457c, PTRADD@0x3e457c, PTRADD@0x3e4580, PT... |
| puVar14 | (register, 0x4058, 8) | 0x3e4668 | COPY@0x3e4678, PTRADD@0x3e46a4 |
| uVar3 | (unique, 0x3cc00, 4) | 0x3e4368 | INT_ADD@0x3e436c |
| uVar3 | (unique, 0x100001e3, 4) | 0x3e4438 | INT_ADD@0x3e4444, INT_ADD@0x3e44d8 |
| papdVar4 | (unique, 0x10000286, 8) | 0x3e42b8 | PTRSUB@0x3e42bc, PTRSUB@0x3e42bc, PTRSUB@0x3e417c, PTRSUB@0x3e417c |

### SSA Def-Use Graph

Nodes: 153 | Edges: 644

## Decompiler AST

Nodes: 1973 | Edges: 1972

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e40ac | — |
| block_1 | BlockNode | B1 | 0x3e40fc | — |
| block_2 | BlockNode | B2 | 0x3e4114 | — |
| block_3 | BlockNode | B3 | 0x3e41a4 | — |
| block_4 | BlockNode | B4 | 0x3e4128 | — |
| block_5 | BlockNode | B5 | 0x3e4138 | — |
| block_6 | BlockNode | B6 | 0x3e4158 | — |
| block_7 | BlockNode | B7 | 0x3e428c | — |
| block_8 | BlockNode | B8 | 0x3e415c | — |
| block_9 | BlockNode | B9 | 0x3e42b8 | — |
| block_10 | BlockNode | B10 | 0x3e42bc | — |
| block_11 | BlockNode | B11 | 0x3e417c | — |
| block_12 | BlockNode | B12 | 0x3e42d8 | — |
| block_13 | BlockNode | B13 | 0x3e4334 | — |
| block_14 | BlockNode | B14 | 0x3e4344 | — |
| block_15 | BlockNode | B15 | 0x3e4368 | — |
| block_16 | BlockNode | B16 | 0x3e4368 | — |
| block_17 | BlockNode | B17 | 0x3e43f0 | — |
| block_18 | BlockNode | B18 | 0x3e4404 | — |
| block_19 | BlockNode | B19 | 0x3e4418 | — |
| block_20 | BlockNode | B20 | 0x3e440c | — |
| block_21 | BlockNode | B21 | 0x3e43f8 | — |
| block_22 | BlockNode | B22 | 0x3e441c | — |
| block_23 | BlockNode | B23 | 0x3e442c | — |
| block_24 | BlockNode | B24 | 0x3e4438 | — |
| block_25 | BlockNode | B25 | 0x3e444c | — |
| block_26 | BlockNode | B26 | 0x3e445c | — |
| block_27 | BlockNode | B27 | 0x3e44b0 | — |
| block_28 | BlockNode | B28 | 0x3e44b0 | — |
| block_29 | BlockNode | B29 | 0x3e44fc | — |
| block_30 | BlockNode | B30 | 0x3e4510 | — |
| block_31 | BlockNode | B31 | 0x3e4524 | — |
| block_32 | BlockNode | B32 | 0x3e4518 | — |
| block_33 | BlockNode | B33 | 0x3e4504 | — |
| block_34 | BlockNode | B34 | 0x3e4528 | — |
| block_35 | BlockNode | B35 | 0x3e4538 | — |
| block_36 | BlockNode | B36 | 0x3e4544 | — |
| block_37 | BlockNode | B37 | 0x3e455c | — |
| block_38 | BlockNode | B38 | 0x3e4570 | — |
| block_39 | BlockNode | B39 | 0x3e45ec | — |
| block_40 | BlockNode | B40 | 0x3e45ec | — |
| block_41 | BlockNode | B41 | 0x3e4624 | — |
| block_42 | BlockNode | B42 | 0x3e4638 | — |
| block_43 | BlockNode | B43 | 0x3e464c | — |
| block_44 | BlockNode | B44 | 0x3e4640 | — |
| block_45 | BlockNode | B45 | 0x3e462c | — |
| block_46 | BlockNode | B46 | 0x3e4650 | — |
| block_47 | BlockNode | B47 | 0x3e4660 | — |
| block_48 | BlockNode | B48 | 0x3e4668 | — |
| block_49 | BlockNode | B49 | 0x3e467c | — |
| block_50 | BlockNode | B50 | 0x3e4690 | — |
| block_51 | BlockNode | B51 | 0x3e469c | — |
| block_52 | BlockNode | B52 | 0x3e469c | — |
| block_53 | BlockNode | B53 | 0x3e46ac | — |
| stmt_0 | StmtNode | assignment | 0x3e40d8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e40dc | 1 |
| expr_3 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e40dc | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ac, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e40e0 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e40e0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e40e4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e40e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e40e8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e40f8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e40f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e4154, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e40fc | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e40fc | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e40fc | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e40fc | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e40fc | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e40fc | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e40fc | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e40fc | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e40fc | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e40fc | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e40fc | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e40fc | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e40fc | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e40fc | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e40fc | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e40fc | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e40fc | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e40fc | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e40fc | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e40fc | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e40fc | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e40fc | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e40fc | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e40fc | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e40fc | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e40fc | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e40fc | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e40fc | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e40fc | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e40fc | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e40fc | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e40fc | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e40fc | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e40fc | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e40fc | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e4108 | 45 |
| expr_91 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e4108 | 46 |
| expr_93 | ExprNode | (unique, 0x10000f0d, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e4108 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004f4, 8), (unique, 0x10000f0d, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e4110 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e4110 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e41a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e4118 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e411c | 51 |
| expr_103 | ExprNode | (unique, 0x10000514, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e411c | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000514, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e4120 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e4124 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e41a4, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e4130 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e4138 | 56 |
| expr_113 | ExprNode | (unique, 0x1000144d, 8) (unique, 0x10001445, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e4138 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e4138 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e4138 | 59 |
| expr_119 | ExprNode | (unique, 0x10001445, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e4138 | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000144d, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e413c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e413c | 62 |
| expr_125 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e413c | 63 |
| expr_127 | ExprNode | (unique, 0x10000f25, 8) (unique, 0x1000053c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e413c | 64 |
| expr_129 | ExprNode | (unique, 0x10000f2d, 8) (unique, 0x10000f25, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e413c | 65 |
| expr_131 | ExprNode | (unique, 0x1000145d, 8) (unique, 0x10001455, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e413c | 66 |
| expr_133 | ExprNode | (unique, 0x10001455, 8) (unique, 0x10000f2d, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e413c | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000145d, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e4140 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e4144 | 69 |
| expr_139 | ExprNode | (unique, 0x1000146d, 8) (unique, 0x10001465, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e4144 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e4144 | 71 |
| expr_143 | ExprNode | (unique, 0x10001465, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e4144 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x1000146d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e4148 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e414c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e4150 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e4138, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e4154 | 76 |
| expr_153 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4048, 8), (unique, 0x10001265, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x3e4158 | 77 |
| expr_155 | ExprNode | (unique, 0x100002a0, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3e4158 | 78 |
| expr_157 | ExprNode | None (ram, 0x3e428c, 1), (unique, 0x100002a0, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3e4164 | 79 |
| expr_159 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e4164 | 80 |
| expr_161 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4010, 8), (const, 0x91c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e4164 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3e4168 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e4168 | 83 |
| expr_167 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000027a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e4168 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e4170 | 85 |
| expr_171 | ExprNode | (unique, 0x10000f3d, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e4174 | 86 |
| expr_173 | ExprNode | (unique, 0x10000564, 8) (register, 0x4010, 8), (const, 0x4830, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e4174 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e4178 | 88 |
| expr_177 | ExprNode | (unique, 0x10001441, 4) (unique, 0x49a00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3e417c | 89 |
| expr_179 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3e417c | 90 |
| expr_181 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e417c | 91 |
| expr_183 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e417c | 92 |
| expr_185 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e417c | 93 |
| expr_187 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e4180 | 94 |
| expr_189 | ExprNode | (unique, 0x67500, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e4180 | 95 |
| expr_191 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000259, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e4180 | 96 |
| expr_193 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e4180 | 97 |
| expr_195 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e4180 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e4180 | 99 |
| expr_199 | ExprNode | (unique, 0x10000259, 4) (unique, 0x1000027a, 4), (const, 0x1f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e4188 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000027a, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e418c | 101 |
| expr_203 | ExprNode | (unique, 0x10001481, 8) (unique, 0x10001479, 8), (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e418c | 102 |
| expr_205 | ExprNode | (unique, 0x10001479, 8) (unique, 0x48400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e418c | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001481, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e4194 | 104 |
| expr_209 | ExprNode | (unique, 0x10001491, 8) (unique, 0x10001489, 8), (unique, 0x1000058c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e4194 | 105 |
| expr_211 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e4194 | 106 |
| expr_213 | ExprNode | (unique, 0x10001489, 8) (unique, 0x48700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e4194 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001491, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3e4198 | 108 |
| expr_217 | ExprNode | None (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_218 | StmtNode | branch | 0x3e41a0 | 109 |
| expr_219 | ExprNode | None (ram, 0x3e42d8, 1) | — | — |
| stmt_220 | StmtNode | load | 0x3e41a4 | 110 |
| expr_221 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3e41a4 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000126d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e41a4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e41a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e41a4 | 114 |
| expr_229 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x3e41a4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000f65, 8) (unique, 0x100005b4, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x3e41a4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000f6d, 8) (unique, 0x10000f65, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e41a4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000126d, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e41a4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000f6d, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_238 | StmtNode | load | 0x3e41a8 | 119 |
| expr_239 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3e41a8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3e41a8 | 121 |
| expr_243 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3e41a8 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e41a8 | 123 |
| expr_247 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e41a8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e41a8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e41ac | 126 |
| expr_253 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e41ac | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3e41b0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3e41b0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e41b0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e41b4 | 131 |
| expr_263 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e41b4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e41b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e41b4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000604, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e41b4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000f7d, 8) (unique, 0x100005ec, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x3e41b4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000f85, 8) (unique, 0x10000f7d, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e41b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000f95, 8) (unique, 0x10000604, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x3e41b4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000f9d, 8) (unique, 0x10000f95, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e41b4 | 139 |
| expr_279 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e41b4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000f9d, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_282 | StmtNode | assignment | 0x3e41b8 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e41b8 | 142 |
| expr_285 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3e41bc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3e41bc | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e41bc | 145 |
| expr_291 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e41bc | 146 |
| expr_293 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3e41c0 | 147 |
| expr_295 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3e41c0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e41c0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e41c0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000644, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e41c0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000fad, 8) (unique, 0x1000062c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x3e41c0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000fb5, 8) (unique, 0x10000fad, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e41c0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000fc5, 8) (unique, 0x10000644, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x3e41c0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000fcd, 8) (unique, 0x10000fc5, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e41c0 | 155 |
| expr_311 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fb5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e41c0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000fcd, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_314 | StmtNode | load | 0x3e41c4 | 157 |
| expr_315 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3e41c4 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3e41c4 | 159 |
| expr_319 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3e41c4 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e41c4 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e41c4 | 162 |
| expr_325 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e41c4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e41c4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e41c8 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e41c8 | 166 |
| expr_333 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_334 | StmtNode | store | 0x3e41cc | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3e41cc | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3e41cc | 169 |
| expr_339 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e41cc | 170 |
| expr_341 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3e41d0 | 171 |
| expr_343 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3e41d0 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e41d0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e41d0 | 174 |
| expr_349 | ExprNode | (unique, 0x100006a4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e41d0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000fdd, 8) (unique, 0x1000068c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x3e41d0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000fe5, 8) (unique, 0x10000fdd, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e41d0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000ff5, 8) (unique, 0x100006a4, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x3e41d0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000ffd, 8) (unique, 0x10000ff5, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e41d0 | 179 |
| expr_359 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000fe5, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e41d0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000ffd, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_362 | StmtNode | assignment | 0x3e41d4 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e41d4 | 182 |
| expr_365 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3e41d8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3e41d8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e41d8 | 185 |
| expr_371 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e41d8 | 186 |
| expr_373 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3e41dc | 187 |
| expr_375 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3e41dc | 188 |
| expr_377 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e41dc | 189 |
| expr_379 | ExprNode | (unique, 0x100006cc, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e41dc | 190 |
| expr_381 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e41dc | 191 |
| expr_383 | ExprNode | (unique, 0x1000100d, 8) (unique, 0x100006cc, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x3e41dc | 192 |
| expr_385 | ExprNode | (unique, 0x10001015, 8) (unique, 0x1000100d, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3e41dc | 193 |
| expr_387 | ExprNode | (unique, 0x10001025, 8) (unique, 0x100006e4, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x3e41dc | 194 |
| expr_389 | ExprNode | (unique, 0x1000102d, 8) (unique, 0x10001025, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e41dc | 195 |
| expr_391 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001015, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e41dc | 196 |
| expr_393 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000102d, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_394 | StmtNode | load | 0x3e41e0 | 197 |
| expr_395 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3e41e0 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3e41e0 | 199 |
| expr_399 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3e41e0 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e41e0 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e41e0 | 202 |
| expr_405 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e41e0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e41e0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e41e4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e41e4 | 206 |
| expr_413 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_414 | StmtNode | store | 0x3e41e8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3e41e8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3e41e8 | 209 |
| expr_419 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e41e8 | 210 |
| expr_421 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3e41ec | 211 |
| expr_423 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3e41ec | 212 |
| expr_425 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e41ec | 213 |
| expr_427 | ExprNode | (unique, 0x1000072c, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e41ec | 214 |
| expr_429 | ExprNode | (unique, 0x10000744, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e41ec | 215 |
| expr_431 | ExprNode | (unique, 0x1000103d, 8) (unique, 0x1000072c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x3e41ec | 216 |
| expr_433 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000103d, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e41ec | 217 |
| expr_435 | ExprNode | (unique, 0x10001055, 8) (unique, 0x10000744, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x3e41ec | 218 |
| expr_437 | ExprNode | (unique, 0x1000105d, 8) (unique, 0x10001055, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e41ec | 219 |
| expr_439 | ExprNode | (unique, 0xc400, 8) (unique, 0x10001045, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e41ec | 220 |
| expr_441 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000105d, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_442 | StmtNode | assignment | 0x3e41f0 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e41f0 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e40d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e40dc | (unique, 0x100002ac, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x100002ac, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e40dc | (unique, 0x24100, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ac, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3e40e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e40e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 5 | 0x3e40e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 6 | 0x3e40e4 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e40e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e40f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e40f8 | if ((unique, 0x31500, 1)) goto (ram, 0x3e4154, 1) |  | (ram, 0x3e4154, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e40fc | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e4108 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004f4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e4108 | (unique, 0x10000f0d, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000f0d, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e4108 | (unique, 0x24100, 8) = ptradd((unique, 0x100004f4, 8), (unique, 0x10000f0d, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004f4, 8), (unique, 0x10000f0d, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e4110 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e4110 | if ((unique, 0x2000, 1)) goto (ram, 0x3e41a4, 1) |  | (ram, 0x3e41a4, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e4118 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e411c | (unique, 0x10000514, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000514, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e411c | (unique, 0x24100, 8) = ptradd((unique, 0x10000514, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000514, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e4120 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e4124 | if ((register, 0x105, 1)) goto (ram, 0x3e41a4, 1) |  | (ram, 0x3e41a4, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e4130 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e4138 | (unique, 0x1000144d, 8) = (unique, 0x10001445, 8) + (register, 0x4058, 8) | (unique, 0x1000144d, 8) | (unique, 0x10001445, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e4138 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e4138 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e4138 | (unique, 0x10001445, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001445, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e4138 | (unique, 0x1a6500, 8) = cast((unique, 0x1000144d, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000144d, 8) | inferred |
| 61 | 0x3e413c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e413c | (unique, 0x1000053c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000053c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e413c | (unique, 0x10000f25, 8) = ptradd((unique, 0x1000053c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f25, 8) | (unique, 0x1000053c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e413c | (unique, 0x10000f2d, 8) = ptrsub((unique, 0x10000f25, 8), (const, 0x0, 8)) | (unique, 0x10000f2d, 8) | (unique, 0x10000f25, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e413c | (unique, 0x1000145d, 8) = (unique, 0x10001455, 8) + (register, 0x4058, 8) | (unique, 0x1000145d, 8) | (unique, 0x10001455, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e413c | (unique, 0x10001455, 8) = cast((unique, 0x10000f2d, 8)) | (unique, 0x10001455, 8) | (unique, 0x10000f2d, 8) | inferred |
| 67 | 0x3e413c | (unique, 0x1a6500, 8) = cast((unique, 0x1000145d, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000145d, 8) | inferred |
| 68 | 0x3e4140 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e4144 | (unique, 0x1000146d, 8) = (unique, 0x10001465, 8) + (register, 0x4058, 8) | (unique, 0x1000146d, 8) | (unique, 0x10001465, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e4144 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e4144 | (unique, 0x10001465, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001465, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e4144 | (unique, 0x284b00, 8) = cast((unique, 0x1000146d, 8)) | (unique, 0x284b00, 8) | (unique, 0x1000146d, 8) | inferred |
| 73 | 0x3e4148 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e414c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e4150 | if ((register, 0x108, 1)) goto (ram, 0x3e4138, 1) |  | (ram, 0x3e4138, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e4154 | (unique, 0x1000028f, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001265, 8), (const, 0x1, 8)) | (unique, 0x1000028f, 8) | (register, 0x4048, 8), (unique, 0x10001265, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e4158 | (unique, 0x100002a0, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x100002a0, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3e4158 | if ((unique, 0x100002a0, 1)) goto (ram, 0x3e428c, 1) |  | (ram, 0x3e428c, 1), (unique, 0x100002a0, 1) | inferred |
| 79 | 0x3e4164 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x3e4164 | (unique, 0x1000054c, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x1000054c, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 81 | 0x3e4164 | (unique, 0xe300, 8) = ptradd((unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000054c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3e4168 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3e4168 | (register, 0x40c8, 8) = int_zext((unique, 0x1000027a, 4)) | (register, 0x40c8, 8) | (unique, 0x1000027a, 4) | inferred |
| 84 | 0x3e4168 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 85 | 0x3e4170 | (unique, 0x10000f3d, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x10000f3d, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 86 | 0x3e4174 | (unique, 0x10000564, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000564, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 87 | 0x3e4174 | (unique, 0x24100, 8) = ptradd((unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000564, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x3e4178 | (unique, 0x10001441, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10001441, 4) | (unique, 0x49a00, 4) | inferred |
| 89 | 0x3e417c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 90 | 0x3e417c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 91 | 0x3e417c | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3e417c | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3e417c | (unique, 0x48500, 8) = ptradd((unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3e4180 | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 95 | 0x3e4180 | (unique, 0x67600, 8) = int_zext((unique, 0x10000259, 4)) | (unique, 0x67600, 8) | (unique, 0x10000259, 4) | inferred |
| 96 | 0x3e4180 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 97 | 0x3e4180 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 98 | 0x3e4180 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 99 | 0x3e4180 | (unique, 0x10000259, 4) = int_right((unique, 0x1000027a, 4), (const, 0x1f, 8)) | (unique, 0x10000259, 4) | (unique, 0x1000027a, 4), (const, 0x1f, 8) | inferred |
| 100 | 0x3e4188 | (unique, 0x22f00, 4) = (unique, 0x1000027a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000027a, 4), (const, 0x1, 4) | exact |
| 101 | 0x3e418c | (unique, 0x10001481, 8) = (unique, 0x10001479, 8) + (register, 0x4048, 8) | (unique, 0x10001481, 8) | (unique, 0x10001479, 8), (register, 0x4048, 8) | exact |
| 102 | 0x3e418c | (unique, 0x10001479, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10001479, 8) | (unique, 0x48400, 8) | inferred |
| 103 | 0x3e418c | (unique, 0x24100, 8) = cast((unique, 0x10001481, 8)) | (unique, 0x24100, 8) | (unique, 0x10001481, 8) | inferred |
| 104 | 0x3e4194 | (unique, 0x10001491, 8) = (unique, 0x10001489, 8) + (unique, 0x1000058c, 8) | (unique, 0x10001491, 8) | (unique, 0x10001489, 8), (unique, 0x1000058c, 8) | exact |
| 105 | 0x3e4194 | (unique, 0x1000058c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000058c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 106 | 0x3e4194 | (unique, 0x10001489, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10001489, 8) | (unique, 0x48700, 8) | inferred |
| 107 | 0x3e4194 | (unique, 0x23700, 8) = cast((unique, 0x10001491, 8)) | (unique, 0x23700, 8) | (unique, 0x10001491, 8) | inferred |
| 108 | 0x3e4198 | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 109 | 0x3e41a0 | branch((ram, 0x3e42d8, 1)) |  | (ram, 0x3e42d8, 1) | inferred |
| 110 | 0x3e41a4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 111 | 0x3e41a4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000126d, 8) | exact |
| 112 | 0x3e41a4 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000059c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 113 | 0x3e41a4 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005b4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 114 | 0x3e41a4 | (unique, 0xc400, 8) = ptradd((unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x1000059c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 115 | 0x3e41a4 | (unique, 0x10000f65, 8) = ptradd((unique, 0x100005b4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f65, 8) | (unique, 0x100005b4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 116 | 0x3e41a4 | (unique, 0x10000f6d, 8) = ptrsub((unique, 0x10000f65, 8), (const, 0x0, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x10000f65, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3e41a4 | (unique, 0x1000126d, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x1000126d, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3e41a4 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000f6d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000f6d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3e41a8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 120 | 0x3e41a8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 121 | 0x3e41a8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 122 | 0x3e41a8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 123 | 0x3e41a8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3e41a8 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3e41a8 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3e41ac | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 127 | 0x3e41ac | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 128 | 0x3e41b0 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 129 | 0x3e41b0 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 130 | 0x3e41b0 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3e41b4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 132 | 0x3e41b4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 133 | 0x3e41b4 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005ec, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 134 | 0x3e41b4 | (unique, 0x10000604, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000604, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 135 | 0x3e41b4 | (unique, 0x10000f7d, 8) = ptradd((unique, 0x100005ec, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f7d, 8) | (unique, 0x100005ec, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 136 | 0x3e41b4 | (unique, 0x10000f85, 8) = ptrsub((unique, 0x10000f7d, 8), (const, 0x0, 8)) | (unique, 0x10000f85, 8) | (unique, 0x10000f7d, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3e41b4 | (unique, 0x10000f95, 8) = ptradd((unique, 0x10000604, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f95, 8) | (unique, 0x10000604, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 138 | 0x3e41b4 | (unique, 0x10000f9d, 8) = ptrsub((unique, 0x10000f95, 8), (const, 0x0, 8)) | (unique, 0x10000f9d, 8) | (unique, 0x10000f95, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3e41b4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3e41b4 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000f9d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000f9d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3e41b8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 142 | 0x3e41b8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 143 | 0x3e41bc | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 144 | 0x3e41bc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 145 | 0x3e41bc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3e41bc | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3e41c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 148 | 0x3e41c0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 149 | 0x3e41c0 | (unique, 0x1000062c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000062c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 150 | 0x3e41c0 | (unique, 0x10000644, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000644, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 151 | 0x3e41c0 | (unique, 0x10000fad, 8) = ptradd((unique, 0x1000062c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fad, 8) | (unique, 0x1000062c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 152 | 0x3e41c0 | (unique, 0x10000fb5, 8) = ptrsub((unique, 0x10000fad, 8), (const, 0x0, 8)) | (unique, 0x10000fb5, 8) | (unique, 0x10000fad, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3e41c0 | (unique, 0x10000fc5, 8) = ptradd((unique, 0x10000644, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fc5, 8) | (unique, 0x10000644, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 154 | 0x3e41c0 | (unique, 0x10000fcd, 8) = ptrsub((unique, 0x10000fc5, 8), (const, 0x0, 8)) | (unique, 0x10000fcd, 8) | (unique, 0x10000fc5, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3e41c0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fb5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fb5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3e41c0 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000fcd, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000fcd, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3e41c4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 158 | 0x3e41c4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 159 | 0x3e41c4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 160 | 0x3e41c4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 161 | 0x3e41c4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3e41c4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3e41c4 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3e41c4 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3e41c8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 166 | 0x3e41c8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 167 | 0x3e41cc | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 168 | 0x3e41cc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 169 | 0x3e41cc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3e41cc | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3e41d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 172 | 0x3e41d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 173 | 0x3e41d0 | (unique, 0x1000068c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000068c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 174 | 0x3e41d0 | (unique, 0x100006a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006a4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 175 | 0x3e41d0 | (unique, 0x10000fdd, 8) = ptradd((unique, 0x1000068c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fdd, 8) | (unique, 0x1000068c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 176 | 0x3e41d0 | (unique, 0x10000fe5, 8) = ptrsub((unique, 0x10000fdd, 8), (const, 0x0, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x10000fdd, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3e41d0 | (unique, 0x10000ff5, 8) = ptradd((unique, 0x100006a4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ff5, 8) | (unique, 0x100006a4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 178 | 0x3e41d0 | (unique, 0x10000ffd, 8) = ptrsub((unique, 0x10000ff5, 8), (const, 0x0, 8)) | (unique, 0x10000ffd, 8) | (unique, 0x10000ff5, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3e41d0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fe5, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fe5, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3e41d0 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000ffd, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000ffd, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3e41d4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 182 | 0x3e41d4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 183 | 0x3e41d8 | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 184 | 0x3e41d8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 185 | 0x3e41d8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3e41d8 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3e41dc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 188 | 0x3e41dc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 189 | 0x3e41dc | (unique, 0x100006cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006cc, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 190 | 0x3e41dc | (unique, 0x100006e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006e4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 191 | 0x3e41dc | (unique, 0x1000100d, 8) = ptradd((unique, 0x100006cc, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000100d, 8) | (unique, 0x100006cc, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 192 | 0x3e41dc | (unique, 0x10001015, 8) = ptrsub((unique, 0x1000100d, 8), (const, 0x0, 8)) | (unique, 0x10001015, 8) | (unique, 0x1000100d, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3e41dc | (unique, 0x10001025, 8) = ptradd((unique, 0x100006e4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001025, 8) | (unique, 0x100006e4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 194 | 0x3e41dc | (unique, 0x1000102d, 8) = ptrsub((unique, 0x10001025, 8), (const, 0x0, 8)) | (unique, 0x1000102d, 8) | (unique, 0x10001025, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3e41dc | (unique, 0xc400, 8) = ptradd((unique, 0x10001015, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001015, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3e41dc | (unique, 0x10000032, 8) = ptradd((unique, 0x1000102d, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000102d, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3e41e0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 198 | 0x3e41e0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 199 | 0x3e41e0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 200 | 0x3e41e0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 201 | 0x3e41e0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3e41e0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 203 | 0x3e41e0 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3e41e0 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3e41e4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 206 | 0x3e41e4 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 207 | 0x3e41e8 | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 208 | 0x3e41e8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 209 | 0x3e41e8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3e41e8 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3e41ec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 212 | 0x3e41ec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 213 | 0x3e41ec | (unique, 0x1000072c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000072c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 214 | 0x3e41ec | (unique, 0x10000744, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000744, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 215 | 0x3e41ec | (unique, 0x1000103d, 8) = ptradd((unique, 0x1000072c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000103d, 8) | (unique, 0x1000072c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 216 | 0x3e41ec | (unique, 0x10001045, 8) = ptrsub((unique, 0x1000103d, 8), (const, 0x0, 8)) | (unique, 0x10001045, 8) | (unique, 0x1000103d, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3e41ec | (unique, 0x10001055, 8) = ptradd((unique, 0x10000744, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001055, 8) | (unique, 0x10000744, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 218 | 0x3e41ec | (unique, 0x1000105d, 8) = ptrsub((unique, 0x10001055, 8), (const, 0x0, 8)) | (unique, 0x1000105d, 8) | (unique, 0x10001055, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3e41ec | (unique, 0xc400, 8) = ptradd((unique, 0x10001045, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001045, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3e41ec | (unique, 0x1000003a, 8) = ptradd((unique, 0x1000105d, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000105d, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 221 | 0x3e41f0 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 222 | 0x3e41f0 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 223 | 0x3e41f4 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 224 | 0x3e41f4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 225 | 0x3e41f4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3e41f4 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3e41f8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 228 | 0x3e41f8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 229 | 0x3e41f8 | (unique, 0x1000076c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000076c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 230 | 0x3e41f8 | (unique, 0x10000784, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000784, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 231 | 0x3e41f8 | (unique, 0x1000106d, 8) = ptradd((unique, 0x1000076c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000106d, 8) | (unique, 0x1000076c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 232 | 0x3e41f8 | (unique, 0x10001075, 8) = ptrsub((unique, 0x1000106d, 8), (const, 0x0, 8)) | (unique, 0x10001075, 8) | (unique, 0x1000106d, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3e41f8 | (unique, 0x10001085, 8) = ptradd((unique, 0x10000784, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001085, 8) | (unique, 0x10000784, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 234 | 0x3e41f8 | (unique, 0x1000108d, 8) = ptrsub((unique, 0x10001085, 8), (const, 0x0, 8)) | (unique, 0x1000108d, 8) | (unique, 0x10001085, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3e41f8 | (unique, 0xc400, 8) = ptradd((unique, 0x10001075, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001075, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3e41f8 | (unique, 0x10000042, 8) = ptradd((unique, 0x1000108d, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000108d, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3e41fc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 238 | 0x3e41fc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 239 | 0x3e41fc | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 240 | 0x3e41fc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 241 | 0x3e41fc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3e41fc | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 243 | 0x3e41fc | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3e41fc | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3e4200 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 246 | 0x3e4200 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 247 | 0x3e4204 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 248 | 0x3e4204 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 249 | 0x3e4204 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3e4204 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3e4208 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 252 | 0x3e4208 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 253 | 0x3e4208 | (unique, 0x100007cc, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007cc, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 254 | 0x3e4208 | (unique, 0x100007e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007e4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 255 | 0x3e4208 | (unique, 0x1000109d, 8) = ptradd((unique, 0x100007cc, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000109d, 8) | (unique, 0x100007cc, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 256 | 0x3e4208 | (unique, 0x100010a5, 8) = ptrsub((unique, 0x1000109d, 8), (const, 0x0, 8)) | (unique, 0x100010a5, 8) | (unique, 0x1000109d, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3e4208 | (unique, 0x100010b5, 8) = ptradd((unique, 0x100007e4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010b5, 8) | (unique, 0x100007e4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 258 | 0x3e4208 | (unique, 0x100010bd, 8) = ptrsub((unique, 0x100010b5, 8), (const, 0x0, 8)) | (unique, 0x100010bd, 8) | (unique, 0x100010b5, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3e4208 | (unique, 0xc400, 8) = ptradd((unique, 0x100010a5, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010a5, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3e4208 | (unique, 0x1000004a, 8) = ptradd((unique, 0x100010bd, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100010bd, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3e420c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 262 | 0x3e420c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 263 | 0x3e4210 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 264 | 0x3e4210 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 265 | 0x3e4210 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3e4210 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 267 | 0x3e4214 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 268 | 0x3e4214 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 269 | 0x3e4214 | (unique, 0x1000080c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000080c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 270 | 0x3e4214 | (unique, 0x10000824, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000824, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 271 | 0x3e4214 | (unique, 0x100010cd, 8) = ptradd((unique, 0x1000080c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010cd, 8) | (unique, 0x1000080c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 272 | 0x3e4214 | (unique, 0x100010d5, 8) = ptrsub((unique, 0x100010cd, 8), (const, 0x0, 8)) | (unique, 0x100010d5, 8) | (unique, 0x100010cd, 8), (const, 0x0, 8) | inferred |
| 273 | 0x3e4214 | (unique, 0x100010e5, 8) = ptradd((unique, 0x10000824, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010e5, 8) | (unique, 0x10000824, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 274 | 0x3e4214 | (unique, 0x100010ed, 8) = ptrsub((unique, 0x100010e5, 8), (const, 0x0, 8)) | (unique, 0x100010ed, 8) | (unique, 0x100010e5, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3e4214 | (unique, 0xc400, 8) = ptradd((unique, 0x100010d5, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010d5, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3e4214 | (unique, 0x10000052, 8) = ptradd((unique, 0x100010ed, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x100010ed, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3e4218 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 278 | 0x3e4218 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 279 | 0x3e4218 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 280 | 0x3e4218 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 281 | 0x3e4218 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3e4218 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3e4218 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 284 | 0x3e4218 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 285 | 0x3e421c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 286 | 0x3e421c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 287 | 0x3e4220 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 288 | 0x3e4220 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 289 | 0x3e4220 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 290 | 0x3e4220 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3e4224 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 292 | 0x3e4224 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 293 | 0x3e4224 | (unique, 0x1000086c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000086c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 294 | 0x3e4224 | (unique, 0x10000884, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000884, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 295 | 0x3e4224 | (unique, 0x100010fd, 8) = ptradd((unique, 0x1000086c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010fd, 8) | (unique, 0x1000086c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 296 | 0x3e4224 | (unique, 0x10001105, 8) = ptrsub((unique, 0x100010fd, 8), (const, 0x0, 8)) | (unique, 0x10001105, 8) | (unique, 0x100010fd, 8), (const, 0x0, 8) | inferred |
| 297 | 0x3e4224 | (unique, 0x10001115, 8) = ptradd((unique, 0x10000884, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001115, 8) | (unique, 0x10000884, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 298 | 0x3e4224 | (unique, 0x1000111d, 8) = ptrsub((unique, 0x10001115, 8), (const, 0x0, 8)) | (unique, 0x1000111d, 8) | (unique, 0x10001115, 8), (const, 0x0, 8) | inferred |
| 299 | 0x3e4224 | (unique, 0xc400, 8) = ptradd((unique, 0x10001105, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001105, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3e4224 | (unique, 0x1000005a, 8) = ptradd((unique, 0x1000111d, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000111d, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3e4228 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 302 | 0x3e4228 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 303 | 0x3e422c | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 304 | 0x3e422c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 305 | 0x3e422c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3e422c | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 307 | 0x3e4230 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 308 | 0x3e4230 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 309 | 0x3e4230 | (unique, 0x100008ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008ac, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 310 | 0x3e4230 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008c4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 311 | 0x3e4230 | (unique, 0x1000112d, 8) = ptradd((unique, 0x100008ac, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000112d, 8) | (unique, 0x100008ac, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 312 | 0x3e4230 | (unique, 0x10001135, 8) = ptrsub((unique, 0x1000112d, 8), (const, 0x0, 8)) | (unique, 0x10001135, 8) | (unique, 0x1000112d, 8), (const, 0x0, 8) | inferred |
| 313 | 0x3e4230 | (unique, 0x10001145, 8) = ptradd((unique, 0x100008c4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001145, 8) | (unique, 0x100008c4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 314 | 0x3e4230 | (unique, 0x1000114d, 8) = ptrsub((unique, 0x10001145, 8), (const, 0x0, 8)) | (unique, 0x1000114d, 8) | (unique, 0x10001145, 8), (const, 0x0, 8) | inferred |
| 315 | 0x3e4230 | (unique, 0xc400, 8) = ptradd((unique, 0x10001135, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001135, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3e4230 | (unique, 0x10000062, 8) = ptradd((unique, 0x1000114d, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000114d, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3e4234 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 318 | 0x3e4234 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 319 | 0x3e4234 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 320 | 0x3e4234 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 321 | 0x3e4234 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3e4234 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 323 | 0x3e4234 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3e4234 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3e4238 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 326 | 0x3e4238 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 327 | 0x3e423c | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 328 | 0x3e423c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 329 | 0x3e423c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 330 | 0x3e423c | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 331 | 0x3e4240 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 332 | 0x3e4240 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 333 | 0x3e4240 | (unique, 0x1000090c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000090c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 334 | 0x3e4240 | (unique, 0x10000924, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000924, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 335 | 0x3e4240 | (unique, 0x1000115d, 8) = ptradd((unique, 0x1000090c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000115d, 8) | (unique, 0x1000090c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 336 | 0x3e4240 | (unique, 0x10001165, 8) = ptrsub((unique, 0x1000115d, 8), (const, 0x0, 8)) | (unique, 0x10001165, 8) | (unique, 0x1000115d, 8), (const, 0x0, 8) | inferred |
| 337 | 0x3e4240 | (unique, 0x10001175, 8) = ptradd((unique, 0x10000924, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001175, 8) | (unique, 0x10000924, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 338 | 0x3e4240 | (unique, 0x1000117d, 8) = ptrsub((unique, 0x10001175, 8), (const, 0x0, 8)) | (unique, 0x1000117d, 8) | (unique, 0x10001175, 8), (const, 0x0, 8) | inferred |
| 339 | 0x3e4240 | (unique, 0xc400, 8) = ptradd((unique, 0x10001165, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001165, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3e4240 | (unique, 0x1000006a, 8) = ptradd((unique, 0x1000117d, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000117d, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3e4244 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 342 | 0x3e4244 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 343 | 0x3e4248 | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 344 | 0x3e4248 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 345 | 0x3e4248 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3e4248 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 347 | 0x3e424c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 348 | 0x3e424c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 349 | 0x3e424c | (unique, 0x1000094c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000094c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 350 | 0x3e424c | (unique, 0x10000964, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000964, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 351 | 0x3e424c | (unique, 0x1000118d, 8) = ptradd((unique, 0x1000094c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000118d, 8) | (unique, 0x1000094c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 352 | 0x3e424c | (unique, 0x10001195, 8) = ptrsub((unique, 0x1000118d, 8), (const, 0x0, 8)) | (unique, 0x10001195, 8) | (unique, 0x1000118d, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3e424c | (unique, 0x100011a5, 8) = ptradd((unique, 0x10000964, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011a5, 8) | (unique, 0x10000964, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 354 | 0x3e424c | (unique, 0x100011ad, 8) = ptrsub((unique, 0x100011a5, 8), (const, 0x0, 8)) | (unique, 0x100011ad, 8) | (unique, 0x100011a5, 8), (const, 0x0, 8) | inferred |
| 355 | 0x3e424c | (unique, 0xc400, 8) = ptradd((unique, 0x10001195, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001195, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 356 | 0x3e424c | (unique, 0x10000072, 8) = ptradd((unique, 0x100011ad, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x100011ad, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 357 | 0x3e4250 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 358 | 0x3e4250 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 359 | 0x3e4250 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 360 | 0x3e4250 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 361 | 0x3e4250 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 362 | 0x3e4250 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 363 | 0x3e4250 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 364 | 0x3e4250 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 365 | 0x3e4254 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 366 | 0x3e4254 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 367 | 0x3e4258 | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 368 | 0x3e4258 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 369 | 0x3e4258 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 370 | 0x3e4258 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3e425c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 372 | 0x3e425c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 373 | 0x3e425c | (unique, 0x100009ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009ac, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 374 | 0x3e425c | (unique, 0x100009c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009c4, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 375 | 0x3e425c | (unique, 0x100011bd, 8) = ptradd((unique, 0x100009ac, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011bd, 8) | (unique, 0x100009ac, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 376 | 0x3e425c | (unique, 0x100011c5, 8) = ptrsub((unique, 0x100011bd, 8), (const, 0x0, 8)) | (unique, 0x100011c5, 8) | (unique, 0x100011bd, 8), (const, 0x0, 8) | inferred |
| 377 | 0x3e425c | (unique, 0x100011d5, 8) = ptradd((unique, 0x100009c4, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011d5, 8) | (unique, 0x100009c4, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 378 | 0x3e425c | (unique, 0x100011dd, 8) = ptrsub((unique, 0x100011d5, 8), (const, 0x0, 8)) | (unique, 0x100011dd, 8) | (unique, 0x100011d5, 8), (const, 0x0, 8) | inferred |
| 379 | 0x3e425c | (unique, 0xc400, 8) = ptradd((unique, 0x100011c5, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011c5, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3e425c | (unique, 0x1000007a, 8) = ptradd((unique, 0x100011dd, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100011dd, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 381 | 0x3e4260 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 382 | 0x3e4260 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 383 | 0x3e4264 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 384 | 0x3e4264 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 385 | 0x3e4264 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 386 | 0x3e4264 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 387 | 0x3e4268 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 388 | 0x3e4268 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 389 | 0x3e4268 | (unique, 0x100009ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009ec, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 390 | 0x3e4268 | (unique, 0x10000a04, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a04, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 391 | 0x3e4268 | (unique, 0x100011ed, 8) = ptradd((unique, 0x100009ec, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100011ed, 8) | (unique, 0x100009ec, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 392 | 0x3e4268 | (unique, 0x100011f5, 8) = ptrsub((unique, 0x100011ed, 8), (const, 0x0, 8)) | (unique, 0x100011f5, 8) | (unique, 0x100011ed, 8), (const, 0x0, 8) | inferred |
| 393 | 0x3e4268 | (unique, 0x10001205, 8) = ptradd((unique, 0x10000a04, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001205, 8) | (unique, 0x10000a04, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 394 | 0x3e4268 | (unique, 0x1000120d, 8) = ptrsub((unique, 0x10001205, 8), (const, 0x0, 8)) | (unique, 0x1000120d, 8) | (unique, 0x10001205, 8), (const, 0x0, 8) | inferred |
| 395 | 0x3e4268 | (unique, 0xc400, 8) = ptradd((unique, 0x100011f5, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100011f5, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3e4268 | (unique, 0x10000082, 8) = ptradd((unique, 0x1000120d, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000120d, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3e426c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 398 | 0x3e426c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 399 | 0x3e426c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 400 | 0x3e426c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 401 | 0x3e426c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 402 | 0x3e426c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 403 | 0x3e426c | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 404 | 0x3e426c | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 405 | 0x3e4270 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 406 | 0x3e4270 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 407 | 0x3e4274 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 408 | 0x3e4274 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 409 | 0x3e4274 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 410 | 0x3e4274 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 411 | 0x3e4278 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 412 | 0x3e4278 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 413 | 0x3e4278 | (unique, 0x10000a4c, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a4c, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 414 | 0x3e4278 | (unique, 0x10000a64, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000a64, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 415 | 0x3e4278 | (unique, 0x1000121d, 8) = ptradd((unique, 0x10000a4c, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000121d, 8) | (unique, 0x10000a4c, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 416 | 0x3e4278 | (unique, 0x10001225, 8) = ptrsub((unique, 0x1000121d, 8), (const, 0x0, 8)) | (unique, 0x10001225, 8) | (unique, 0x1000121d, 8), (const, 0x0, 8) | inferred |
| 417 | 0x3e4278 | (unique, 0x10001235, 8) = ptradd((unique, 0x10000a64, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001235, 8) | (unique, 0x10000a64, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 418 | 0x3e4278 | (unique, 0x1000123d, 8) = ptrsub((unique, 0x10001235, 8), (const, 0x0, 8)) | (unique, 0x1000123d, 8) | (unique, 0x10001235, 8), (const, 0x0, 8) | inferred |
| 419 | 0x3e4278 | (unique, 0xc400, 8) = ptradd((unique, 0x10001225, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001225, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3e4278 | (unique, 0x1000008a, 8) = ptradd((unique, 0x1000123d, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000123d, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 421 | 0x3e427c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 422 | 0x3e427c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 423 | 0x3e4280 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 424 | 0x3e4280 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 425 | 0x3e4280 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 426 | 0x3e4280 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 427 | 0x3e4290 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 428 | 0x3e4290 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 429 | 0x3e4294 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 430 | 0x3e4298 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 431 | 0x3e429c | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 432 | 0x3e429c | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 433 | 0x3e42a4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 434 | 0x3e42a4 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 435 | 0x3e42b0 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 436 | 0x3e42b4 | *((unique, 0xe300, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8) | exact |
| 437 | 0x3e42b4 | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4010, 8), (const, 0x91c0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4010, 8), (const, 0x91c0, 8) | inferred |
| 438 | 0x3e42b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000aa4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aa4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 439 | 0x3e42b8 | (unique, 0x10000297, 4) = int_and((unique, 0x1000029b, 4), (const, 0x1, 4)) | (unique, 0x10000297, 4) | (unique, 0x1000029b, 4), (const, 0x1, 4) | inferred |
| 440 | 0x3e42b8 | (unique, 0x1000028e, 1) = int_equal((unique, 0x10000297, 4), (const, 0x0, 4)) | (unique, 0x1000028e, 1) | (unique, 0x10000297, 4), (const, 0x0, 4) | inferred |
| 441 | 0x3e42b8 | if ((unique, 0x1000028e, 1)) goto (ram, 0x3e417c, 1) |  | (ram, 0x3e417c, 1), (unique, 0x1000028e, 1) | inferred |
| 442 | 0x3e42b8 | (unique, 0x1000027a, 4) = phi((unique, 0x24300, 4), (unique, 0x49a00, 4)) | (unique, 0x1000027a, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | inferred |
| 443 | 0x3e42b8 | (unique, 0x1000027e, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (unique, 0x1000027e, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 444 | 0x3e42b8 | (unique, 0x10000286, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x10000286, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 445 | 0x3e42b8 | (unique, 0x1000029b, 4) = phi((unique, 0x1000143d, 4), (unique, 0x10001441, 4)) | (unique, 0x1000029b, 4) | (unique, 0x1000143d, 4), (unique, 0x10001441, 4) | inferred |
| 446 | 0x3e42b8 | (unique, 0x10001265, 8) = phi((register, 0x4050, 8), (unique, 0x10000f3d, 8)) | (unique, 0x10001265, 8) | (register, 0x4050, 8), (unique, 0x10000f3d, 8) | inferred |
| 447 | 0x3e42b8 | (unique, 0x1000143d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000143d, 4) | (unique, 0x22f00, 4) | inferred |
| 448 | 0x3e42bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000ab4, 8) | exact |
| 449 | 0x3e42bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 450 | 0x3e42bc | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 451 | 0x3e42bc | (unique, 0x10000abc, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 452 | 0x3e42bc | (unique, 0x48500, 8) = ptradd((unique, 0x10000abc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000abc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3e42c0 | (unique, 0x22f00, 4) = (unique, 0x1000027a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000027a, 4), (const, 0x1, 4) | exact |
| 454 | 0x3e42c4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 455 | 0x3e42cc | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 456 | 0x3e42cc | (unique, 0x22800, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 457 | 0x3e42d0 | (unique, 0xb700, 8) = int_sext((unique, 0x10001475, 4)) | (unique, 0xb700, 8) | (unique, 0x10001475, 4) | inferred |
| 458 | 0x3e42d0 | (unique, 0x22800, 8) = ptradd((unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 459 | 0x3e42d0 | (unique, 0x10001475, 4) = cast((unique, 0x1000027a, 4)) | (unique, 0x10001475, 4) | (unique, 0x1000027a, 4) | inferred |
| 460 | 0x3e42d4 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 461 | 0x3e42d8 | (register, 0x40d0, 8) = phi((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x40d0, 8) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 462 | 0x3e42d8 | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x1000027a, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x1000027a, 4) | inferred |
| 463 | 0x3e42d8 | (register, 0x40d8, 4) = subpiece((unique, 0x1000027e, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (unique, 0x1000027e, 8), (const, 0x0, 4) | inferred |
| 464 | 0x3e42dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x3e42dc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 466 | 0x3e42e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4010, 8), (const, 0x91d0, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (const, 0x91d0, 8) | inferred |
| 467 | 0x3e42ec | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 468 | 0x3e42f8 | (register, 0x4050, 8) = int_sext((unique, 0x10001499, 4)) | (register, 0x4050, 8) | (unique, 0x10001499, 4) | inferred |
| 469 | 0x3e42f8 | (unique, 0x10001499, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10001499, 4) | (register, 0x40c8, 4) | inferred |
| 470 | 0x3e4304 | (register, 0x4080, 8) = (unique, 0x100001b2, 8) + (const, 0x1f0, 8) | (register, 0x4080, 8) | (unique, 0x100001b2, 8), (const, 0x1f0, 8) | exact |
| 471 | 0x3e4304 | (unique, 0x100001b2, 8) = int_2comp((register, 0x4050, 8)) | (unique, 0x100001b2, 8) | (register, 0x4050, 8) | inferred |
| 472 | 0x3e4308 | (register, 0x4068, 8) = (const, 0x210, 8) - (register, 0x4050, 8) | (register, 0x4068, 8) | (const, 0x210, 8), (register, 0x4050, 8) | exact |
| 473 | 0x3e430c | (unique, 0xb700, 8) = int_sext((unique, 0x1000149d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000149d, 4) | inferred |
| 474 | 0x3e430c | (unique, 0x1000149d, 4) = cast((register, 0x40c8, 4)) | (unique, 0x1000149d, 4) | (register, 0x40c8, 4) | inferred |
| 475 | 0x3e4310 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 476 | 0x3e4314 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8) | inferred |
| 477 | 0x3e4318 | (register, 0x4060, 4) = copy((const, 0x10, 4)) | (register, 0x4060, 4) | (const, 0x10, 4) | inferred |
| 478 | 0x3e431c | (register, 0x4070, 4) = copy((const, 0xffff0000, 4)) | (register, 0x4070, 4) | (const, 0xffff0000, 4) | inferred |
| 479 | 0x3e4324 | (unique, 0x10000b04, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000b04, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 480 | 0x3e4324 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000b04, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (unique, 0x10000b04, 8), (const, 0x8, 8) | inferred |
| 481 | 0x3e4328 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x40d8, 4) | exact |
| 482 | 0x3e4328 | (register, 0x4018, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 483 | 0x3e4330 | (unique, 0x100013dd, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100013dd, 8) | (register, 0x40d0, 8) | inferred |
| 484 | 0x3e4334 | (unique, 0x7ac00, 4) = (register, 0x4050, 4) - (const, 0x8000, 4) | (unique, 0x7ac00, 4) | (register, 0x4050, 4), (const, 0x8000, 4) | exact |
| 485 | 0x3e4334 | (register, 0x4008, 8) = phi((unique, 0x100013dd, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x100013dd, 8), (unique, 0x23700, 8) | inferred |
| 486 | 0x3e4334 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 487 | 0x3e4334 | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x3e4334 | (register, 0x40c0, 8) = phi((unique, 0x1000028f, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x1000028f, 8), (register, 0x40c0, 8) | inferred |
| 489 | 0x3e4334 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 490 | 0x3e4334 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 491 | 0x3e4334 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x78c00, 4) | inferred |
| 492 | 0x3e4338 | (unique, 0x2200, 1) = int_sless((const, 0x7fff, 4), (unique, 0x100014a1, 4)) | (unique, 0x2200, 1) | (const, 0x7fff, 4), (unique, 0x100014a1, 4) | inferred |
| 493 | 0x3e4338 | if ((unique, 0x2200, 1)) goto (ram, 0x3e4344, 1) |  | (ram, 0x3e4344, 1), (unique, 0x2200, 1) | inferred |
| 494 | 0x3e4338 | (unique, 0x10001439, 4) = copy((register, 0x4050, 4)) | (unique, 0x10001439, 4) | (register, 0x4050, 4) | inferred |
| 495 | 0x3e4338 | (unique, 0x100014a1, 4) = cast((register, 0x4050, 4)) | (unique, 0x100014a1, 4) | (register, 0x4050, 4) | inferred |
| 496 | 0x3e4344 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 497 | 0x3e4344 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 498 | 0x3e4344 | (unique, 0x1a2700, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 499 | 0x3e4348 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |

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
    BB0["Block 0\n0x3e40ac\n0x3e40f8"]
    BB1["Block 1\n0x3e40fc\n0x3e4110"]
    BB2["Block 2\n0x3e4114\n0x3e4124"]
    BB3["Block 3\n0x3e41a4\n0x3e4288"]
    BB4["Block 4\n0x3e4128\n0x3e4134"]
    BB5["Block 5\n0x3e4138\n0x3e4150"]
    BB6["Block 6\n0x3e4158\n0x3e4158"]
    BB7["Block 7\n0x3e428c\n0x3e42b8"]
    BB8["Block 8\n0x3e415c\n0x3e4178"]
    BB9["Block 9\n0x3e42b8\n0x3e42b8"]
    BB10["Block 10\n0x3e42bc\n0x3e42d4"]
    BB11["Block 11\n0x3e417c\n0x3e41a0"]
    BB12["Block 12\n0x3e42d8\n0x3e4330"]
    BB13["Block 13\n0x3e4334\n0x3e4338"]
    BB14["Block 14\n0x3e4344\n0x3e4368"]
    BB15["Block 15\n0x3e4368\n0x3e4368"]
    BB16["Block 16\n0x3e4368\n0x3e43ec"]
    BB17["Block 17\n0x3e43f0\n0x3e43f4"]
    BB18["Block 18\n0x3e4404\n0x3e4408"]
    BB19["Block 19\n0x3e4418\n0x3e4418"]
    BB20["Block 20\n0x3e440c\n0x3e4414"]
    BB21["Block 21\n0x3e43f8\n0x3e4400"]
    BB22["Block 22\n0x3e441c\n0x3e4428"]
    BB23["Block 23\n0x3e442c\n0x3e4434"]
    BB24["Block 24\n0x3e4438\n0x3e4448"]
    BB25["Block 25\n0x3e444c\n0x3e4458"]
    BB26["Block 26\n0x3e445c\n0x3e44b0"]
    BB27["Block 27\n0x3e44b0\n0x3e44b0"]
    BB28["Block 28\n0x3e44b0\n0x3e44f8"]
    BB29["Block 29\n0x3e44fc\n0x3e4500"]
    BB30["Block 30\n0x3e4510\n0x3e4514"]
    BB31["Block 31\n0x3e4524\n0x3e4524"]
    BB32["Block 32\n0x3e4518\n0x3e4520"]
    BB33["Block 33\n0x3e4504\n0x3e450c"]
    BB34["Block 34\n0x3e4528\n0x3e4534"]
    BB35["Block 35\n0x3e4538\n0x3e453c"]
    BB36["Block 36\n0x3e4544\n0x3e4558"]
    BB37["Block 37\n0x3e455c\n0x3e456c"]
    BB38["Block 38\n0x3e4570\n0x3e45ec"]
    BB39["Block 39\n0x3e45ec\n0x3e45ec"]
    BB40["Block 40\n0x3e45ec\n0x3e4620"]
    BB41["Block 41\n0x3e4624\n0x3e4628"]
    BB42["Block 42\n0x3e4638\n0x3e463c"]
    BB43["Block 43\n0x3e464c\n0x3e464c"]
    BB44["Block 44\n0x3e4640\n0x3e4648"]
    BB45["Block 45\n0x3e462c\n0x3e4634"]
    BB46["Block 46\n0x3e4650\n0x3e465c"]
    BB47["Block 47\n0x3e4660\n0x3e4664"]
    BB48["Block 48\n0x3e4668\n0x3e4678"]
    BB49["Block 49\n0x3e467c\n0x3e468c"]
    BB50["Block 50\n0x3e4690\n0x3e469c"]
    BB51["Block 51\n0x3e469c\n0x3e469c"]
    BB52["Block 52\n0x3e469c\n0x3e46a8"]
    BB53["Block 53\n0x3e46ac\n0x3e46c4"]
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
| 0 | 0x3e40ac | 0x3e40f8 | 0 | 2 |
| 1 | 0x3e40fc | 0x3e4110 | 1 | 2 |
| 2 | 0x3e4114 | 0x3e4124 | 1 | 2 |
| 3 | 0x3e41a4 | 0x3e4288 | 2 | 1 |
| 4 | 0x3e4128 | 0x3e4134 | 1 | 1 |
| 5 | 0x3e4138 | 0x3e4150 | 2 | 2 |
| 6 | 0x3e4158 | 0x3e4158 | 3 | 2 |
| 7 | 0x3e428c | 0x3e42b8 | 1 | 1 |
| 8 | 0x3e415c | 0x3e4178 | 1 | 1 |
| 9 | 0x3e42b8 | 0x3e42b8 | 2 | 2 |
| 10 | 0x3e42bc | 0x3e42d4 | 1 | 1 |
| 11 | 0x3e417c | 0x3e41a0 | 1 | 1 |
| 12 | 0x3e42d8 | 0x3e4330 | 2 | 1 |
| 13 | 0x3e4334 | 0x3e4338 | 2 | 2 |
| 14 | 0x3e4344 | 0x3e4368 | 1 | 2 |
| 15 | 0x3e4368 | 0x3e4368 | 1 | 1 |
| 16 | 0x3e4368 | 0x3e43ec | 2 | 1 |
| 17 | 0x3e43f0 | 0x3e43f4 | 2 | 2 |
| 18 | 0x3e4404 | 0x3e4408 | 1 | 2 |
| 19 | 0x3e4418 | 0x3e4418 | 1 | 1 |
| 20 | 0x3e440c | 0x3e4414 | 1 | 1 |
| 21 | 0x3e43f8 | 0x3e4400 | 1 | 1 |
| 22 | 0x3e441c | 0x3e4428 | 3 | 2 |
| 23 | 0x3e442c | 0x3e4434 | 1 | 1 |
| 24 | 0x3e4438 | 0x3e4448 | 2 | 2 |
| 25 | 0x3e444c | 0x3e4458 | 1 | 2 |
| 26 | 0x3e445c | 0x3e44b0 | 1 | 2 |
| 27 | 0x3e44b0 | 0x3e44b0 | 1 | 1 |
| 28 | 0x3e44b0 | 0x3e44f8 | 2 | 1 |
| 29 | 0x3e44fc | 0x3e4500 | 2 | 2 |
| 30 | 0x3e4510 | 0x3e4514 | 1 | 2 |
| 31 | 0x3e4524 | 0x3e4524 | 1 | 1 |
| 32 | 0x3e4518 | 0x3e4520 | 1 | 1 |
| 33 | 0x3e4504 | 0x3e450c | 1 | 1 |
| 34 | 0x3e4528 | 0x3e4534 | 3 | 2 |
| 35 | 0x3e4538 | 0x3e453c | 1 | 1 |
| 36 | 0x3e4544 | 0x3e4558 | 2 | 1 |
| 37 | 0x3e455c | 0x3e456c | 2 | 2 |
| 38 | 0x3e4570 | 0x3e45ec | 1 | 2 |
| 39 | 0x3e45ec | 0x3e45ec | 1 | 1 |
| 40 | 0x3e45ec | 0x3e4620 | 2 | 1 |
| 41 | 0x3e4624 | 0x3e4628 | 2 | 2 |
| 42 | 0x3e4638 | 0x3e463c | 1 | 2 |
| 43 | 0x3e464c | 0x3e464c | 1 | 1 |
| 44 | 0x3e4640 | 0x3e4648 | 1 | 1 |
| 45 | 0x3e462c | 0x3e4634 | 1 | 1 |
| 46 | 0x3e4650 | 0x3e465c | 3 | 2 |
| 47 | 0x3e4660 | 0x3e4664 | 1 | 1 |
| 48 | 0x3e4668 | 0x3e4678 | 2 | 2 |
| 49 | 0x3e467c | 0x3e468c | 1 | 2 |
| 50 | 0x3e4690 | 0x3e469c | 1 | 2 |
| 51 | 0x3e469c | 0x3e469c | 1 | 1 |
| 52 | 0x3e469c | 0x3e46a8 | 2 | 1 |
| 53 | 0x3e46ac | 0x3e46c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3e40ac\n0x3e40fb"]
    BB1["Block 1\n0x3e40fc\n0x3e4113"]
    BB2["Block 2\n0x3e4114\n0x3e4127"]
    BB3["Block 3\n0x3e4128\n0x3e4137"]
    BB4["Block 4\n0x3e4138\n0x3e4153"]
    BB5["Block 5\n0x3e4154\n0x3e415b"]
    BB6["Block 6\n0x3e415c\n0x3e417b"]
    BB7["Block 7\n0x3e417c\n0x3e41a3"]
    BB8["Block 8\n0x3e41a4\n0x3e428b"]
    BB9["Block 9\n0x3e428c\n0x3e42bb"]
    BB10["Block 10\n0x3e42bc\n0x3e42d7"]
    BB11["Block 11\n0x3e42d8\n0x3e4333"]
    BB12["Block 12\n0x3e4334\n0x3e433b"]
    BB13["Block 13\n0x3e433c\n0x3e4343"]
    BB14["Block 14\n0x3e4344\n0x3e43ef"]
    BB15["Block 15\n0x3e43f0\n0x3e43f7"]
    BB16["Block 16\n0x3e43f8\n0x3e4403"]
    BB17["Block 17\n0x3e4404\n0x3e440b"]
    BB18["Block 18\n0x3e440c\n0x3e4417"]
    BB19["Block 19\n0x3e4418\n0x3e441b"]
    BB20["Block 20\n0x3e441c\n0x3e442b"]
    BB21["Block 21\n0x3e442c\n0x3e4437"]
    BB22["Block 22\n0x3e4438\n0x3e444b"]
    BB23["Block 23\n0x3e444c\n0x3e445b"]
    BB24["Block 24\n0x3e445c\n0x3e44fb"]
    BB25["Block 25\n0x3e44fc\n0x3e4503"]
    BB26["Block 26\n0x3e4504\n0x3e450f"]
    BB27["Block 27\n0x3e4510\n0x3e4517"]
    BB28["Block 28\n0x3e4518\n0x3e4523"]
    BB29["Block 29\n0x3e4524\n0x3e4527"]
    BB30["Block 30\n0x3e4528\n0x3e4537"]
    BB31["Block 31\n0x3e4538\n0x3e453f"]
    BB32["Block 32\n0x3e4540\n0x3e4543"]
    BB33["Block 33\n0x3e4544\n0x3e455b"]
    BB34["Block 34\n0x3e455c\n0x3e456f"]
    BB35["Block 35\n0x3e4570\n0x3e4623"]
    BB36["Block 36\n0x3e4624\n0x3e462b"]
    BB37["Block 37\n0x3e462c\n0x3e4637"]
    BB38["Block 38\n0x3e4638\n0x3e463f"]
    BB39["Block 39\n0x3e4640\n0x3e464b"]
    BB40["Block 40\n0x3e464c\n0x3e464f"]
    BB41["Block 41\n0x3e4650\n0x3e465f"]
    BB42["Block 42\n0x3e4660\n0x3e4667"]
    BB43["Block 43\n0x3e4668\n0x3e467b"]
    BB44["Block 44\n0x3e467c\n0x3e468f"]
    BB45["Block 45\n0x3e4690\n0x3e46ab"]
    BB46["Block 46\n0x3e46ac\n0x3e46c7"]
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
| 0 | 0x3e40ac | 0x3e40fb | 20 |
| 1 | 0x3e40fc | 0x3e4113 | 6 |
| 2 | 0x3e4114 | 0x3e4127 | 5 |
| 3 | 0x3e4128 | 0x3e4137 | 4 |
| 4 | 0x3e4138 | 0x3e4153 | 7 |
| 5 | 0x3e4154 | 0x3e415b | 2 |
| 6 | 0x3e415c | 0x3e417b | 8 |
| 7 | 0x3e417c | 0x3e41a3 | 10 |
| 8 | 0x3e41a4 | 0x3e428b | 58 |
| 9 | 0x3e428c | 0x3e42bb | 12 |
| 10 | 0x3e42bc | 0x3e42d7 | 7 |
| 11 | 0x3e42d8 | 0x3e4333 | 23 |
| 12 | 0x3e4334 | 0x3e433b | 2 |
| 13 | 0x3e433c | 0x3e4343 | 2 |
| 14 | 0x3e4344 | 0x3e43ef | 43 |
| 15 | 0x3e43f0 | 0x3e43f7 | 2 |
| 16 | 0x3e43f8 | 0x3e4403 | 3 |
| 17 | 0x3e4404 | 0x3e440b | 2 |
| 18 | 0x3e440c | 0x3e4417 | 3 |
| 19 | 0x3e4418 | 0x3e441b | 1 |
| 20 | 0x3e441c | 0x3e442b | 4 |
| 21 | 0x3e442c | 0x3e4437 | 3 |
| 22 | 0x3e4438 | 0x3e444b | 5 |
| 23 | 0x3e444c | 0x3e445b | 4 |
| 24 | 0x3e445c | 0x3e44fb | 40 |
| 25 | 0x3e44fc | 0x3e4503 | 2 |
| 26 | 0x3e4504 | 0x3e450f | 3 |
| 27 | 0x3e4510 | 0x3e4517 | 2 |
| 28 | 0x3e4518 | 0x3e4523 | 3 |
| 29 | 0x3e4524 | 0x3e4527 | 1 |
| 30 | 0x3e4528 | 0x3e4537 | 4 |
| 31 | 0x3e4538 | 0x3e453f | 2 |
| 32 | 0x3e4540 | 0x3e4543 | 1 |
| 33 | 0x3e4544 | 0x3e455b | 6 |
| 34 | 0x3e455c | 0x3e456f | 5 |
| 35 | 0x3e4570 | 0x3e4623 | 45 |
| 36 | 0x3e4624 | 0x3e462b | 2 |
| 37 | 0x3e462c | 0x3e4637 | 3 |
| 38 | 0x3e4638 | 0x3e463f | 2 |
| 39 | 0x3e4640 | 0x3e464b | 3 |
| 40 | 0x3e464c | 0x3e464f | 1 |
| 41 | 0x3e4650 | 0x3e465f | 4 |
| 42 | 0x3e4660 | 0x3e4667 | 2 |
| 43 | 0x3e4668 | 0x3e467b | 5 |
| 44 | 0x3e467c | 0x3e468f | 5 |
| 45 | 0x3e4690 | 0x3e46ab | 7 |
| 46 | 0x3e46ac | 0x3e46c7 | 7 |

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
    INT123_synth_ntom["INT123_synth_ntom"]
    INT123_synth_ntom_m2s_caller["INT123_synth_ntom_m2s"]
    INT123_synth_ntom_m2s_caller --> INT123_synth_ntom
    INT123_synth_ntom_mono_caller["INT123_synth_ntom_mono"]
    INT123_synth_ntom_mono_caller --> INT123_synth_ntom
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_ntom -->|"call"| INT123_dct64_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_synth_ntom_m2s` | `—` | `0x3e46c8` |
| `INT123_synth_ntom_mono` | `—` | `0x3e400c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e4198` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e42d4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950180` | — | — | DATA | No | Yes |
| `0x86be70` | — | — | INDIRECTION | No | Yes |
| `0x89c468` | — | — | DATA | No | Yes |
| `0x3e4054` | INT123_synth_ntom_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e46fc` | INT123_synth_ntom_m2s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | INT123_synth_ntom | — | WRITE | Yes | Yes |
