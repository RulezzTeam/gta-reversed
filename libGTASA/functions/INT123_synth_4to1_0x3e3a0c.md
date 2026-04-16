# Function: `INT123_synth_4to1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e3a0c` |
| **Signature** | `int INT123_synth_4to1(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 304 |
| **Body Range** | `0x3e3a0c` .. `0x3e3ecb` |

## Function Metadata

**Comment:**

synth.h:24
DWARF DIE: 1eb69f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e3a0c
 * Signature: int INT123_synth_4to1(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: double * | double
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: size_t * | size_t
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined2 | undefined2
 */

/* synth.h:24
   DWARF DIE: 1eb69f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  size_t *psVar1;
  long lVar2;
  int iVar3;
  double *pdVar4;
  uchar *puVar5;
  ulong uVar6;
  long lVar7;
  undefined2 uVar8;
  size_t sVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  uint uVar14;
  double dVar15;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: short * samples@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: double * b0@[???] */
  psVar1 = &(fr->buffer).fill;
  puVar5 = (fr->buffer).data;
  sVar9 = *psVar1;
  if (fr->have_eq_settings == 0) {
LAB_003e3aa8:
    if (channel != 0) goto LAB_003e3ab0;
LAB_003e3bac:
    lVar10 = 0;
    uVar14 = fr->bo + 0xfU & 0xf;
    fr->bo = uVar14;
  }
  else {
                    /* Begin: inline void INT123_do_equalizer(double * bandPtr, int channel,
                       double[32] * equalizer)
                       Unresolved local var: int i@[???] */
    if ((bandPtr < fr->equalizer + (long)channel + 1) && (fr->equalizer + channel < bandPtr + 0x20))
    {
      lVar10 = 0;
      do {
        *(double *)((long)bandPtr + lVar10) =
             *(double *)((long)bandPtr + lVar10) *
             *(double *)((long)fr->equalizer[channel] + lVar10);
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x100);
      goto LAB_003e3aa8;
    }
    dVar15 = fr->equalizer[channel][0];
    bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
    *bandPtr = *bandPtr * dVar15;
    dVar15 = fr->equalizer[channel][2];
    bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
    bandPtr[2] = bandPtr[2] * dVar15;
    dVar15 = fr->equalizer[channel][4];
    bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
    bandPtr[4] = bandPtr[4] * dVar15;
    dVar15 = fr->equalizer[channel][6];
    bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
    bandPtr[6] = bandPtr[6] * dVar15;
    dVar15 = fr->equalizer[channel][8];
    bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
    bandPtr[8] = bandPtr[8] * dVar15;
    dVar15 = fr->equalizer[channel][10];
    bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
    bandPtr[10] = bandPtr[10] * dVar15;
    dVar15 = fr->equalizer[channel][0xc];
    bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
    bandPtr[0xc] = bandPtr[0xc] * dVar15;
    dVar15 = fr->equalizer[channel][0xe];
    bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
    bandPtr[0xe] = bandPtr[0xe] * dVar15;
    dVar15 = fr->equalizer[channel][0x10];
    bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
    bandPtr[0x10] = bandPtr[0x10] * dVar15;
    dVar15 = fr->equalizer[channel][0x12];
    bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
    bandPtr[0x12] = bandPtr[0x12] * dVar15;
    dVar15 = fr->equalizer[channel][0x14];
    bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
    bandPtr[0x14] = bandPtr[0x14] * dVar15;
    dVar15 = fr->equalizer[channel][0x16];
    bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
    bandPtr[0x16] = bandPtr[0x16] * dVar15;
    dVar15 = fr->equalizer[channel][0x18];
    bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
    bandPtr[0x18] = bandPtr[0x18] * dVar15;
    dVar15 = fr->equalizer[channel][0x1a];
    bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
    bandPtr[0x1a] = bandPtr[0x1a] * dVar15;
    dVar15 = fr->equalizer[channel][0x1c];
    bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
    bandPtr[0x1c] = bandPtr[0x1c] * dVar15;
    dVar15 = fr->equalizer[channel][0x1e];
    bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
    bandPtr[0x1e] = bandPtr[0x1e] * dVar15;
    if (channel == 0) goto LAB_003e3bac;
LAB_003e3ab0:
    uVar14 = fr->bo;
    sVar9 = sVar9 + 2;
    lVar10 = 1;
  }
  puVar5 = puVar5 + sVar9;
  if ((uVar14 & 1) == 0) {
    pdVar13 = fr->real_buffs[lVar10][1];
    uVar6 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar14 << 3;
    uVar14 = uVar14 + 1;
    INT123_dct64((double *)((long)fr->real_buffs[lVar10][0] + uVar6),
                 (double *)((long)pdVar13 + uVar6 + 8),bandPtr);
  }
  else {
    pdVar13 = fr->real_buffs[lVar10][0];
    INT123_dct64(fr->real_buffs[lVar10][1] + (uVar14 + 1 & 0xf),pdVar13 + (int)uVar14,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar4 = fr->decwin;
  lVar7 = (long)(int)uVar14;
  lVar2 = -lVar7;
  lVar10 = 0;
  iVar3 = 0;
  pdVar11 = pdVar4 + (0x10 - (long)(int)uVar14);
  pdVar12 = pdVar13;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double sum@[???] */
    dVar15 = ((((((((((((((*pdVar11 * *pdVar12 - pdVar11[1] * pdVar12[1]) + pdVar12[2] * pdVar11[2])
                        - pdVar12[3] * pdVar11[3]) + pdVar12[4] * pdVar11[4]) -
                      pdVar12[5] * pdVar11[5]) + pdVar12[6] * pdVar11[6]) - pdVar12[7] * pdVar11[7])
                   + pdVar12[8] * pdVar11[8]) - pdVar12[9] * pdVar11[9]) + pdVar12[10] * pdVar11[10]
                 ) - pdVar12[0xb] * pdVar11[0xb]) + pdVar12[0xc] * pdVar11[0xc]) -
              pdVar12[0xd] * pdVar11[0xd]) + pdVar12[0xe] * pdVar11[0xe]) -
             pdVar12[0xf] * pdVar11[0xf];
    if (dVar15 <= 32767.0) {
      if (-32768.0 <= dVar15) {
        *(short *)(puVar5 + lVar10) = (short)(int)dVar15;
      }
      else {
        (puVar5 + lVar10)[0] = '\0';
        (puVar5 + lVar10)[1] = 0x80;
        iVar3 = iVar3 + 1;
      }
    }
    else {
      (puVar5 + lVar10)[0] = 0xff;
      (puVar5 + lVar10)[1] = '\x7f';
      iVar3 = iVar3 + 1;
    }
    lVar10 = lVar10 + 4;
    pdVar11 = pdVar11 + 0x80;
    pdVar12 = pdVar12 + 0x40;
  } while ((int)lVar10 != 0x10);
                    /* Begin: lexical_block_1_1
                       Unresolved local var: double sum@[???] */
  dVar15 = pdVar4[lVar2 + 0x212] * pdVar13[0x102] + pdVar13[0x100] * pdVar4[0x210 - lVar7] +
           pdVar13[0x104] * pdVar4[lVar2 + 0x214] + pdVar13[0x106] * pdVar4[lVar2 + 0x216] +
           pdVar13[0x108] * pdVar4[lVar2 + 0x218] + pdVar13[0x10a] * pdVar4[lVar2 + 0x21a] +
           pdVar13[0x10c] * pdVar4[lVar2 + 0x21c] + pdVar13[0x10e] * pdVar4[lVar2 + 0x21e];
  if (dVar15 <= 32767.0) {
    if (-32768.0 <= dVar15) {
      *(short *)(puVar5 + 0x10) = (short)(int)dVar15;
      goto LAB_003e3dbc;
    }
    uVar8 = 0x8000;
  }
  else {
    uVar8 = 0x7fff;
  }
  *(undefined2 *)(puVar5 + 0x10) = uVar8;
  iVar3 = iVar3 + 1;
LAB_003e3dbc:
  puVar5 = puVar5 + 0x14;
  lVar10 = 0x600;
  pdVar4 = pdVar4 + (((long)(int)(uVar14 << 1) + 399) - lVar7);
  do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: double sum@[???] */
    pdVar11 = (double *)((long)pdVar13 + lVar10);
    dVar15 = ((((((((((((((-(pdVar4[-1] * pdVar11[1]) - *pdVar4 * *pdVar11) -
                         pdVar11[2] * pdVar4[-2]) - pdVar11[3] * pdVar4[-3]) -
                       pdVar11[4] * pdVar4[-4]) - pdVar11[5] * pdVar4[-5]) - pdVar11[6] * pdVar4[-6]
                     ) - pdVar11[7] * pdVar4[-7]) - pdVar11[8] * pdVar4[-8]) -
                  pdVar11[9] * pdVar4[-9]) - pdVar11[10] * pdVar4[-10]) -
                pdVar11[0xb] * pdVar4[-0xb]) - pdVar11[0xc] * pdVar4[-0xc]) -
              pdVar11[0xd] * pdVar4[-0xd]) - pdVar11[0xe] * pdVar4[-0xe]) -
             pdVar11[0xf] * pdVar4[-0xf];
    if (dVar15 <= 32767.0) {
      if (-32768.0 <= dVar15) {
        *(short *)puVar5 = (short)(int)dVar15;
      }
      else {
        puVar5[0] = '\0';
        puVar5[1] = 0x80;
        iVar3 = iVar3 + 1;
      }
    }
    else {
      puVar5[0] = 0xff;
      puVar5[1] = '\x7f';
      iVar3 = iVar3 + 1;
    }
    puVar5 = puVar5 + 4;
    lVar10 = lVar10 + -0x200;
    pdVar4 = pdVar4 + -0x80;
  } while ((int)lVar10 != 0);
  if (final != 0) {
    *psVar1 = *psVar1 + 0x20;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e3a34` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e3a34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000238, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e3a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 3 | `0x3e3a38` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e3a38` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e3a3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3e3a3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e3a40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e3a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3e3a4c` | **CBRANCH** | `` | `(ram, 0x3e3aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e3a50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e3a5c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e3a5c` | **INT_ADD** | `(unique, 0x10000dd0, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e3a5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e3a64` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e3a64` | **CBRANCH** | `` | `(ram, 0x3e3ac4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e3a6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e3a70` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e3a70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004a8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e3a74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e3a78` | **CBRANCH** | `` | `(ram, 0x3e3ac4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e3a84` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e3a8c` | **INT_ADD** | `(unique, 0x100012b0, 8)` | `(unique, 0x100012a8, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e3a8c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e3a8c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e3a8c` | **CAST** | `(unique, 0x100012a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e3a8c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100012b0, 8)` | Type cast without changing bit representation |
| 61 | `0x3e3a90` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e3a90` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e3a90` | **PTRADD** | `(unique, 0x10000de8, 8)` | `(unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e3a90` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000de8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e3a90` | **INT_ADD** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b8, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e3a90` | **CAST** | `(unique, 0x100012b8, 8)` | `(unique, 0x10000df0, 8)` | Type cast without changing bit representation |
| 67 | `0x3e3a90` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100012c0, 8)` | Type cast without changing bit representation |
| 68 | `0x3e3a94` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e3a98` | **INT_ADD** | `(unique, 0x100012d0, 8)` | `(unique, 0x100012c8, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e3a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e3a98` | **CAST** | `(unique, 0x100012c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e3a98` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100012d0, 8)` | Type cast without changing bit representation |
| 73 | `0x3e3a9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e3aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e3aa4` | **CBRANCH** | `` | `(ram, 0x3e3a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e3aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x3e3aac` | **CBRANCH** | `` | `(ram, 0x3e3bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3e3ab4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x3e3ab4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100001a2, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3e3ab4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3e3ab8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (unique, 0x10001130, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3e3ab8` | **INT_ADD** | `(unique, 0x10000e00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 83 | `0x3e3abc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 84 | `0x3e3ac0` | **BRANCH** | `` | `(ram, 0x3e3bc4, 1)` | Unconditional jump to target address |
| 85 | `0x3e3ac4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 86 | `0x3e3ac4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001138, 8)` | Load value from memory address |
| 87 | `0x3e3ac4` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3e3ac4` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3e3ac4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e3ac4` | **PTRADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000508, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e3ac4` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3e3ac4` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e3ac4` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e3ac8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 95 | `0x3e3ac8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 96 | `0x3e3ac8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 97 | `0x3e3ac8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 98 | `0x3e3ac8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3e3ac8` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3e3ac8` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e3acc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 102 | `0x3e3acc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 103 | `0x3e3ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 104 | `0x3e3ad0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 105 | `0x3e3ad0` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3e3ad4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 107 | `0x3e3ad4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 108 | `0x3e3ad4` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3e3ad4` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3e3ad4` | **PTRADD** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000540, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3e3ad4` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3e3ad4` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000558, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e3ad4` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3e3ad4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e3ad4` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e3ad8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 117 | `0x3e3ad8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 118 | `0x3e3adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 119 | `0x3e3adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 120 | `0x3e3adc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e3adc` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3e3ae0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 123 | `0x3e3ae0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 124 | `0x3e3ae0` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3e3ae0` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3e3ae0` | **PTRADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3e3ae0` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3e3ae0` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000598, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e3ae0` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3e3ae0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e3ae0` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e3ae4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 133 | `0x3e3ae4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x3e3ae4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 135 | `0x3e3ae4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 136 | `0x3e3ae4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e3ae4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e3ae4` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3e3ae4` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e3ae8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 141 | `0x3e3ae8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 142 | `0x3e3aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 143 | `0x3e3aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 144 | `0x3e3aec` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3e3aec` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e3af0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 147 | `0x3e3af0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 148 | `0x3e3af0` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e3af0` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3e3af0` | **PTRADD** | `(unique, 0x10000e88, 8)` | `(unique, 0x100005e0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3e3af0` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3e3af0` | **PTRADD** | `(unique, 0x10000ea0, 8)` | `(unique, 0x100005f8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e3af0` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000ea0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3e3af0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3e3af0` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e3af4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 157 | `0x3e3af4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 158 | `0x3e3af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 159 | `0x3e3af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 160 | `0x3e3af8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3e3af8` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3e3afc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 163 | `0x3e3afc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 164 | `0x3e3afc` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e3afc` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3e3afc` | **PTRADD** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3e3afc` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000eb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3e3afc` | **PTRADD** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000638, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e3afc` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ed0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3e3afc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3e3afc` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3e3b00` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 173 | `0x3e3b00` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 174 | `0x3e3b00` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 175 | `0x3e3b00` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 176 | `0x3e3b00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e3b00` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3e3b00` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3e3b00` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e3b04` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 181 | `0x3e3b04` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 182 | `0x3e3b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 183 | `0x3e3b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 184 | `0x3e3b08` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3e3b08` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3e3b0c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 187 | `0x3e3b0c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 188 | `0x3e3b0c` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3e3b0c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3e3b0c` | **PTRADD** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000680, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3e3b0c` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3e3b0c` | **PTRADD** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000698, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e3b0c` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3e3b0c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3e3b0c` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e3b10` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 197 | `0x3e3b10` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 198 | `0x3e3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 199 | `0x3e3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 200 | `0x3e3b14` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3e3b14` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3e3b18` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 203 | `0x3e3b18` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 204 | `0x3e3b18` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3e3b18` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3e3b18` | **PTRADD** | `(unique, 0x10000f18, 8)` | `(unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3e3b18` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3e3b18` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(unique, 0x100006d8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e3b18` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3e3b18` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3e3b18` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3e3b1c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 213 | `0x3e3b1c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 214 | `0x3e3b1c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 215 | `0x3e3b1c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 216 | `0x3e3b1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e3b1c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3e3b1c` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3e3b1c` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3e3b20` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 221 | `0x3e3b20` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 222 | `0x3e3b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 223 | `0x3e3b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 224 | `0x3e3b24` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3e3b24` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3e3b28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 227 | `0x3e3b28` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 228 | `0x3e3b28` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e3b28` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3e3b28` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000720, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3e3b28` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3e3b28` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000738, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e3b28` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3e3b28` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f50, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3e3b28` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000f68, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e3b2c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 237 | `0x3e3b2c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 238 | `0x3e3b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 239 | `0x3e3b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 240 | `0x3e3b30` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3e3b30` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3e3b34` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 243 | `0x3e3b34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 244 | `0x3e3b34` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3e3b34` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3e3b34` | **PTRADD** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3e3b34` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3e3b34` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000778, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e3b34` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3e3b34` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f80, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3e3b34` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000f98, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3e3b38` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 253 | `0x3e3b38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 254 | `0x3e3b38` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 255 | `0x3e3b38` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 256 | `0x3e3b38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e3b38` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3e3b38` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3e3b38` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3e3b3c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 261 | `0x3e3b3c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 262 | `0x3e3b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 263 | `0x3e3b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 264 | `0x3e3b40` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3e3b40` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3e3b44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 267 | `0x3e3b44` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 268 | `0x3e3b44` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3e3b44` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3e3b44` | **PTRADD** | `(unique, 0x10000fa8, 8)` | `(unique, 0x100007c0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3e3b44` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000fa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3e3b44` | **PTRADD** | `(unique, 0x10000fc0, 8)` | `(unique, 0x100007d8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3e3b44` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3e3b44` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fb0, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3e3b44` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000fc8, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3e3b48` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 277 | `0x3e3b48` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 278 | `0x3e3b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 279 | `0x3e3b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 280 | `0x3e3b4c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3e3b4c` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3e3b50` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 283 | `0x3e3b50` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 284 | `0x3e3b50` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e3b50` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3e3b50` | **PTRADD** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3e3b50` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000fd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3e3b50` | **PTRADD** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000818, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3e3b50` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000ff0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3e3b50` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fe0, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3e3b50` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000ff8, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3e3b54` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 293 | `0x3e3b54` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 294 | `0x3e3b54` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 295 | `0x3e3b54` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 296 | `0x3e3b54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3e3b54` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3e3b54` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3e3b54` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3e3b58` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 301 | `0x3e3b58` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 302 | `0x3e3b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 303 | `0x3e3b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 304 | `0x3e3b5c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3e3b5c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3e3b60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 307 | `0x3e3b60` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 308 | `0x3e3b60` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3e3b60` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3e3b60` | **PTRADD** | `(unique, 0x10001008, 8)` | `(unique, 0x10000860, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3e3b60` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3e3b60` | **PTRADD** | `(unique, 0x10001020, 8)` | `(unique, 0x10000878, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e3b60` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10001020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3e3b60` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001010, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3e3b60` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10001028, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3e3b64` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 317 | `0x3e3b64` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 318 | `0x3e3b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 319 | `0x3e3b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 320 | `0x3e3b68` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3e3b68` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3e3b6c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 323 | `0x3e3b6c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 324 | `0x3e3b6c` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3e3b6c` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3e3b6c` | **PTRADD** | `(unique, 0x10001038, 8)` | `(unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3e3b6c` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3e3b6c` | **PTRADD** | `(unique, 0x10001050, 8)` | `(unique, 0x100008b8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3e3b6c` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10001050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3e3b6c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3e3b6c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10001058, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3e3b70` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 333 | `0x3e3b70` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 334 | `0x3e3b70` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 335 | `0x3e3b70` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 336 | `0x3e3b70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3e3b70` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3e3b70` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3e3b70` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3e3b74` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 341 | `0x3e3b74` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 342 | `0x3e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 343 | `0x3e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 344 | `0x3e3b78` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3e3b78` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3e3b7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 347 | `0x3e3b7c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 348 | `0x3e3b7c` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3e3b7c` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3e3b7c` | **PTRADD** | `(unique, 0x10001068, 8)` | `(unique, 0x10000900, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3e3b7c` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3e3b7c` | **PTRADD** | `(unique, 0x10001080, 8)` | `(unique, 0x10000918, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e3b7c` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0x10001080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3e3b7c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001070, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3e3b7c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10001088, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3e3b80` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 357 | `0x3e3b80` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 358 | `0x3e3b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 359 | `0x3e3b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 360 | `0x3e3b84` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x3e3b84` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3e3b88` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 363 | `0x3e3b88` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 364 | `0x3e3b88` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3e3b88` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3e3b88` | **PTRADD** | `(unique, 0x10001098, 8)` | `(unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3e3b88` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10001098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3e3b88` | **PTRADD** | `(unique, 0x100010b0, 8)` | `(unique, 0x10000958, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3e3b88` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x100010b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3e3b88` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010a0, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3e3b88` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x100010b8, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3e3b8c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 373 | `0x3e3b8c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 374 | `0x3e3b8c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 375 | `0x3e3b8c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 376 | `0x3e3b8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3e3b8c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3e3b8c` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3e3b8c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3e3b90` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 381 | `0x3e3b90` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 382 | `0x3e3b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 383 | `0x3e3b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 384 | `0x3e3b94` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x3e3b94` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3e3b98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 387 | `0x3e3b98` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 388 | `0x3e3b98` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3e3b98` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3e3b98` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x100009a0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3e3b98` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x100010c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3e3b98` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x100009b8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3e3b98` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3e3b98` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010d0, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3e3b98` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x100010e8, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3e3b9c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 397 | `0x3e3b9c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 398 | `0x3e3ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 399 | `0x3e3ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 400 | `0x3e3ba0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x3e3ba0` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x3e3ba8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x3e3ba8` | **CBRANCH** | `` | `(ram, 0x3e3ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 404 | `0x3e3bb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x3e3bb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3e3bb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 407 | `0x3e3bb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 408 | `0x3e3bbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 409 | `0x3e3bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 410 | `0x3e3bc0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3e3bc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3e3bc4` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3e3bc4` | **MULTIEQUAL** | `(unique, 0x10001130, 8)` | `(unique, 0x10000e00, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3e3bcc` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3e3bcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x3e3bd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 417 | `0x3e3bd0` | **CBRANCH** | `` | `(ram, 0x3e3c00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3e3bd0` | **INT_AND** | `(unique, 0x1000020d, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Bitwise AND |
| 419 | `0x3e3bd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001238, 8)` | Load value from memory address |
| 420 | `0x3e3bd4` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3e3bd8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x3e3bd8` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x3e3bd8` | **PTRADD** | `(unique, 0x10001100, 8)` | `(unique, 0x10000a38, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x3e3bd8` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10001100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3e3bd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001108, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3e3bdc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 427 | `0x3e3bdc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001ba, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x3e3bdc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 429 | `0x3e3bdc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 430 | `0x3e3bdc` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 431 | `0x3e3bdc` | **INT_RIGHT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001a2, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 432 | `0x3e3be4` | **INT_ADD** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012dc, 8), (register, 0x4048, 8)` | Integer addition |
| 433 | `0x3e3be4` | **CAST** | `(unique, 0x100012dc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 434 | `0x3e3be4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100012e4, 8)` | Type cast without changing bit representation |
| 435 | `0x3e3bec` | **INT_ADD** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012ec, 8), (unique, 0x10000a48, 8)` | Integer addition |
| 436 | `0x3e3bec` | **INT_ADD** | `(unique, 0x10000a48, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 437 | `0x3e3bec` | **CAST** | `(unique, 0x100012ec, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 438 | `0x3e3bec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012f4, 8)` | Type cast without changing bit representation |
| 439 | `0x3e3bf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 440 | `0x3e3bf4` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 441 | `0x3e3bfc` | **BRANCH** | `` | `(ram, 0x3e3c20, 1)` | Unconditional jump to target address |
| 442 | `0x3e3c00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x3e3c00` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3e3c00` | **PTRADD** | `(unique, 0x10001118, 8)` | `(unique, 0x10000a58, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x3e3c00` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0x10001118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3e3c00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001120, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x3e3c04` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001250, 8)` | Load value from memory address |
| 448 | `0x3e3c04` | **PTRSUB** | `(unique, 0x10001250, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x3e3c08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 450 | `0x3e3c0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 451 | `0x3e3c10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x3e3c10` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3e3c14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100012d8, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x3e3c14` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x3e3c14` | **CAST** | `(unique, 0x100012d8, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 456 | `0x3e3c1c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 457 | `0x3e3c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x3e3c20` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3e3c20` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3e3c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3e3c34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100012fc, 4)` | Sign-extend integer to a larger bit-width |
| 462 | `0x3e3c34` | **CAST** | `(unique, 0x100012fc, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 463 | `0x3e3c40` | **INT_2COMP** | `(unique, 0x100001be, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 464 | `0x3e3c44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001300, 4)` | Sign-extend integer to a larger bit-width |
| 465 | `0x3e3c44` | **CAST** | `(unique, 0x10001300, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 466 | `0x3e3c48` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 467 | `0x3e3c4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x3e3c54` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 469 | `0x3e3c5c` | **INT_SUB** | `(unique, 0x10000af8, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 470 | `0x3e3c5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000af8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x3e3c64` | **COPY** | `(unique, 0x100012a0, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 472 | `0x3e3c68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 473 | `0x3e3c68` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 474 | `0x3e3c68` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3e3c68` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3e3c68` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100012a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3e3c68` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3e3c68` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x3e3c6c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 480 | `0x3e3c6c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 481 | `0x3e3c6c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3e3c70` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 483 | `0x3e3c70` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 484 | `0x3e3c70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3e3c70` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x3e3c74` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 487 | `0x3e3c74` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 488 | `0x3e3c74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x3e3c74` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x3e3c78` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 491 | `0x3e3c7c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 492 | `0x3e3c7c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 493 | `0x3e3c7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3e3c7c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x3e3c80` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 496 | `0x3e3c80` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 497 | `0x3e3c84` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 498 | `0x3e3c84` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 499 | `0x3e3c84` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x3e3c84` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x3e3c88` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 502 | `0x3e3c88` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 503 | `0x3e3c8c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 504 | `0x3e3c8c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 505 | `0x3e3c8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x3e3c8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x3e3c90` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 508 | `0x3e3c90` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 509 | `0x3e3c94` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 510 | `0x3e3c94` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 511 | `0x3e3c94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x3e3c94` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x3e3c98` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 514 | `0x3e3c98` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 515 | `0x3e3c9c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 516 | `0x3e3c9c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 517 | `0x3e3c9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x3e3c9c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x3e3ca0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 520 | `0x3e3ca0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 521 | `0x3e3ca4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 522 | `0x3e3ca4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 523 | `0x3e3ca4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3e3ca4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3e3ca8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 526 | `0x3e3ca8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 527 | `0x3e3cac` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 528 | `0x3e3cac` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 529 | `0x3e3cac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e3cac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3e3cb0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 532 | `0x3e3cb0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 533 | `0x3e3cb4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 534 | `0x3e3cb4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 535 | `0x3e3cb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3e3cb4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x3e3cb8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 538 | `0x3e3cb8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 539 | `0x3e3cbc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 540 | `0x3e3cbc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 541 | `0x3e3cbc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3e3cbc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x3e3cc0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 544 | `0x3e3cc0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 545 | `0x3e3cc4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 546 | `0x3e3cc4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 547 | `0x3e3cc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3e3cc4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x3e3cc8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 550 | `0x3e3cc8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 551 | `0x3e3ccc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 552 | `0x3e3ccc` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 553 | `0x3e3ccc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3e3ccc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3e3cd0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 556 | `0x3e3cd0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 557 | `0x3e3cd4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 558 | `0x3e3cd4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 559 | `0x3e3cd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e3cd4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3e3cd8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 562 | `0x3e3cd8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 563 | `0x3e3cdc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 564 | `0x3e3cdc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 565 | `0x3e3ce0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 566 | `0x3e3ce0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 567 | `0x3e3ce4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 568 | `0x3e3ce4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 569 | `0x3e3cec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 570 | `0x3e3cec` | **CBRANCH** | `` | `(ram, 0x3e3cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 571 | `0x3e3cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3e3cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001260, 8), (const, 0xff, 1)` | Store value to memory address |
| 573 | `0x3e3cf0` | **PTRADD** | `(unique, 0x10001260, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x3e3cf0` | **PTRADD** | `(unique, 0x10001268, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3e3cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001268, 8), (const, 0x7f, 1)` | Store value to memory address |
| 576 | `0x3e3cf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 577 | `0x3e3cf8` | **BRANCH** | `` | `(ram, 0x3e3d18, 1)` | Unconditional jump to target address |
| 578 | `0x3e3cfc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 579 | `0x3e3d00` | **CBRANCH** | `` | `(ram, 0x3e3d10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 580 | `0x3e3d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3e3d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001270, 8), (const, 0x0, 1)` | Store value to memory address |
| 582 | `0x3e3d04` | **PTRADD** | `(unique, 0x10001270, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x3e3d04` | **PTRADD** | `(unique, 0x10001278, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3e3d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001278, 8), (const, 0x80, 1)` | Store value to memory address |
| 585 | `0x3e3d08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 586 | `0x3e3d0c` | **BRANCH** | `` | `(ram, 0x3e3d18, 1)` | Unconditional jump to target address |
| 587 | `0x3e3d10` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 588 | `0x3e3d14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3e3d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001304, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 590 | `0x3e3d14` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x3e3d14` | **CAST** | `(unique, 0x10001304, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 592 | `0x3e3d18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 593 | `0x3e3d18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3e3d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3e3d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 596 | `0x3e3d20` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x3e3d24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x3e3d28` | **CBRANCH** | `` | `(ram, 0x3e3c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x3e3d2c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x3e3d2c` | **INT_ADD** | `(unique, 0x10000c08, 8)` | `(unique, 0x100001be, 8), (const, 0x212, 8)` | Integer addition |
| 601 | `0x3e3d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c08, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x3e3d30` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x3e3d30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x3e3d34` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 605 | `0x3e3d34` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x3e3d38` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x3e3d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3e3d3c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x3e3d3c` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x100001be, 8), (const, 0x214, 8)` | Integer addition |
| 610 | `0x3e3d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x3e3d40` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x3e3d40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x3e3d44` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x3e3d44` | **INT_ADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x100001be, 8), (const, 0x216, 8)` | Integer addition |
| 615 | `0x3e3d44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c48, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x3e3d48` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x3e3d48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x3e3d4c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x3e3d4c` | **INT_ADD** | `(unique, 0x10000c60, 8)` | `(unique, 0x100001be, 8), (const, 0x218, 8)` | Integer addition |
| 620 | `0x3e3d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c60, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x3e3d50` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 622 | `0x3e3d54` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x3e3d54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3e3d58` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 625 | `0x3e3d58` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 626 | `0x3e3d5c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x3e3d5c` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x100001be, 8), (const, 0x21a, 8)` | Integer addition |
| 628 | `0x3e3d5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c78, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3e3d60` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x3e3d60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x3e3d64` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 632 | `0x3e3d64` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 633 | `0x3e3d68` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x3e3d68` | **INT_ADD** | `(unique, 0x10000c90, 8)` | `(unique, 0x100001be, 8), (const, 0x21c, 8)` | Integer addition |
| 635 | `0x3e3d68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c90, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x3e3d6c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x3e3d6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x3e3d70` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 639 | `0x3e3d70` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 640 | `0x3e3d74` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x3e3d74` | **INT_ADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x100001be, 8), (const, 0x21e, 8)` | Integer addition |
| 642 | `0x3e3d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000ca8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x3e3d78` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x3e3d78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x3e3d7c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 646 | `0x3e3d7c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 647 | `0x3e3d80` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 648 | `0x3e3d80` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 649 | `0x3e3d84` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 650 | `0x3e3d84` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 651 | `0x3e3d88` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 652 | `0x3e3d88` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 653 | `0x3e3d90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 654 | `0x3e3d90` | **CBRANCH** | `` | `(ram, 0x3e3d9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 655 | `0x3e3d94` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 656 | `0x3e3d98` | **BRANCH** | `` | `(ram, 0x3e3da8, 1)` | Unconditional jump to target address |
| 657 | `0x3e3d9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 658 | `0x3e3da0` | **CBRANCH** | `` | `(ram, 0x3e3db4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 659 | `0x3e3da4` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 660 | `0x3e3da8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x3e3da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001314, 8), (register, 0x4050, 2)` | Store value to memory address |
| 662 | `0x3e3da8` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3e3da8` | **CAST** | `(unique, 0x10001314, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 664 | `0x3e3dac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 665 | `0x3e3db0` | **BRANCH** | `` | `(ram, 0x3e3dbc, 1)` | Unconditional jump to target address |
| 666 | `0x3e3db4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 667 | `0x3e3db8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x3e3db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 669 | `0x3e3db8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x3e3db8` | **CAST** | `(unique, 0x1000130c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 671 | `0x3e3dbc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 672 | `0x3e3dbc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3e3dc0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x1000131c, 4)` | Sign-extend integer to a larger bit-width |
| 674 | `0x3e3dc0` | **CAST** | `(unique, 0x1000131c, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 675 | `0x3e3dc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x18f, 8)` | Integer addition |
| 676 | `0x3e3dc8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 677 | `0x3e3dcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3e3dd0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x600, 8)` | Direct copy/assignment of a value |
| 679 | `0x3e3dd8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3e3de0` | **INT_ADD** | `(unique, 0x10001328, 8)` | `(unique, 0x10001320, 8), (register, 0x4058, 8)` | Integer addition |
| 681 | `0x3e3de0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x3e3de0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x3e3de0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x3e3de0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x3e3de0` | **CAST** | `(unique, 0x10001320, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 686 | `0x3e3de0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001328, 8)` | Type cast without changing bit representation |
| 687 | `0x3e3de4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 688 | `0x3e3de4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 689 | `0x3e3de4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3e3de8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 691 | `0x3e3de8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 692 | `0x3e3de8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x3e3dec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 694 | `0x3e3dec` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 695 | `0x3e3dec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x3e3dec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x3e3df0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 698 | `0x3e3df0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 699 | `0x3e3df0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x3e3df0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x3e3df4` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 702 | `0x3e3df8` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 703 | `0x3e3df8` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 704 | `0x3e3df8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 705 | `0x3e3dfc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 706 | `0x3e3dfc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 707 | `0x3e3dfc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3e3dfc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x3e3e00` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 710 | `0x3e3e00` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 711 | `0x3e3e00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x3e3e00` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3e3e04` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 714 | `0x3e3e04` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 715 | `0x3e3e08` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 716 | `0x3e3e08` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 717 | `0x3e3e08` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3e3e08` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x3e3e0c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 720 | `0x3e3e0c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 721 | `0x3e3e10` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 722 | `0x3e3e10` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 723 | `0x3e3e10` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x3e3e10` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x3e3e14` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 726 | `0x3e3e14` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 727 | `0x3e3e18` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 728 | `0x3e3e18` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 729 | `0x3e3e1c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 730 | `0x3e3e1c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 731 | `0x3e3e1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x3e3e1c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3e3e20` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 734 | `0x3e3e20` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 735 | `0x3e3e20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x3e3e20` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x3e3e24` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 738 | `0x3e3e24` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 739 | `0x3e3e28` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 740 | `0x3e3e28` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 741 | `0x3e3e28` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x3e3e28` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x3e3e2c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 744 | `0x3e3e2c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 745 | `0x3e3e30` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 746 | `0x3e3e30` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 747 | `0x3e3e30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x3e3e30` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x3e3e34` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 750 | `0x3e3e34` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 751 | `0x3e3e38` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 752 | `0x3e3e38` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 753 | `0x3e3e38` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x3e3e38` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x3e3e3c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 756 | `0x3e3e3c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 757 | `0x3e3e40` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 758 | `0x3e3e40` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 759 | `0x3e3e40` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x3e3e40` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x3e3e44` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 762 | `0x3e3e44` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 763 | `0x3e3e48` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 764 | `0x3e3e48` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 765 | `0x3e3e48` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x3e3e48` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x3e3e4c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 768 | `0x3e3e4c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 769 | `0x3e3e50` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 770 | `0x3e3e50` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 771 | `0x3e3e50` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x3e3e50` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x3e3e54` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 774 | `0x3e3e54` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 775 | `0x3e3e58` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 776 | `0x3e3e58` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 777 | `0x3e3e5c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 778 | `0x3e3e5c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 779 | `0x3e3e60` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 780 | `0x3e3e60` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 781 | `0x3e3e68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 782 | `0x3e3e68` | **CBRANCH** | `` | `(ram, 0x3e3e78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 783 | `0x3e3e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001280, 8), (const, 0xff, 1)` | Store value to memory address |
| 784 | `0x3e3e6c` | **PTRADD** | `(unique, 0x10001280, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x3e3e6c` | **PTRADD** | `(unique, 0x10001288, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x3e3e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001288, 8), (const, 0x7f, 1)` | Store value to memory address |
| 787 | `0x3e3e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 788 | `0x3e3e74` | **BRANCH** | `` | `(ram, 0x3e3e94, 1)` | Unconditional jump to target address |
| 789 | `0x3e3e78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 790 | `0x3e3e7c` | **CBRANCH** | `` | `(ram, 0x3e3e8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 791 | `0x3e3e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001290, 8), (const, 0x0, 1)` | Store value to memory address |
| 792 | `0x3e3e80` | **PTRADD** | `(unique, 0x10001290, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x3e3e80` | **PTRADD** | `(unique, 0x10001298, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x3e3e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (const, 0x80, 1)` | Store value to memory address |
| 795 | `0x3e3e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 796 | `0x3e3e88` | **BRANCH** | `` | `(ram, 0x3e3e94, 1)` | Unconditional jump to target address |
| 797 | `0x3e3e8c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 798 | `0x3e3e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001330, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 799 | `0x3e3e90` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x3e3e90` | **CAST** | `(unique, 0x10001330, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 801 | `0x3e3e94` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x3e3e94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x3e3e98` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 804 | `0x3e3e9c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3e3ea0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 806 | `0x3e3ea0` | **CBRANCH** | `` | `(ram, 0x3e3de0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 807 | `0x3e3ea0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x3e3ea4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 809 | `0x3e3ea4` | **CBRANCH** | `` | `(ram, 0x3e3eb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 810 | `0x3e3ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 811 | `0x3e3eac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 812 | `0x3e3eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 813 | `0x3e3ec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 814 | `0x3e3ec8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (register, 0x4048, 8) | ? | — | 283 | 2347 | 2064 |
| uVar6 | (register, 0x4048, 8) | ? | — | 235 | 2731 | 2496 |
| bandPtr | (register, 0x4000, 8) | ? | — | 89 | 3042 | 2953 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 717 | 1978 | 1261 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 1978 | 2841 | 863 |
| puVar5 | (register, 0x4048, 8) | ? | — | 49 | 190 | 141 |
| puVar5 | (register, 0x4050, 8) | ? | — | 1978 | 3057 | 1079 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 190 | 1104 | 914 |
| channel | (register, 0x4008, 4) | ? | — | 178 | 3024 | 2846 |
| pdVar4 | (unique, 0x24100, 8) | ? | — | 1957 | 2810 | 853 |
| pdVar4 | (register, 0x4040, 8) | ? | — | 749 | 2842 | 2093 |
| pdVar4 | (register, 0x4040, 8) | ? | — | 1957 | 2842 | 885 |
| pdVar4 | (register, 0x4040, 8) | ? | — | 270 | 2810 | 2540 |
| fr | (register, 0x4010, 8) | ? | — | 2473 | 2736 | 263 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 698 | 2352 | 1654 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 536 | 2351 | 1815 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 1093 | 2351 | 1258 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 962 | 2354 | 1392 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 1040 | 2354 | 1314 |
| iVar3 | (register, 0x4000, 4) | ? | — | 962 | 2354 | 1392 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2352 | 2353 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 536 | 2351 | 1815 |
| iVar3 | (register, 0x4000, 4) | ? | — | 2349 | 2350 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 698 | 2352 | 1654 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1930 | 2354 | 424 |
| final | (register, 0x4018, 4) | ? | — | 978 | 978 | 0 |
| lVar2 | (unique, 0x100001be, 8) | ? | — | 2347 | 2807 | 460 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 57 | 2843 | 2786 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1177 | 1405 | 228 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1187 | 1408 | 221 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1205 | 1411 | 206 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1215 | 1414 | 199 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1233 | 1417 | 184 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1243 | 1420 | 177 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1261 | 1423 | 162 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1271 | 1426 | 155 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1289 | 1429 | 140 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1299 | 1432 | 133 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1317 | 1435 | 118 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1327 | 1438 | 111 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1345 | 1441 | 96 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1355 | 1444 | 89 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1373 | 1447 | 74 |
| dVar15 | (register, 0x5000, 8) | ? | — | 1383 | 1450 | 67 |
| dVar15 | (register, 0x5040, 8) | ? | — | 511 | 2371 | 1860 |
| dVar15 | (register, 0x5040, 8) | ? | — | 672 | 2390 | 1718 |
| dVar15 | (register, 0x5040, 8) | ? | — | 940 | 2407 | 1467 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 261 | 2346 | 2085 |
| uVar14 | (unique, 0x24300, 4) | ? | — | 1157 | 2335 | 1178 |
| uVar14 | (unique, 0x49a00, 4) | ? | — | 185 | 2335 | 2150 |
| uVar14 | (unique, 0x100001a2, 4) | ? | — | 186 | 3044 | 2858 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 703 | 3050 | 2347 |
| pdVar13 | (register, 0x40b0, 8) | ? | — | 2052 | 3055 | 1003 |
| pdVar13 | (register, 0x40b0, 8) | ? | — | 220 | 3047 | 2827 |
| pdVar13 | (register, 0x40b0, 8) | ? | — | 1109 | 2735 | 1626 |
| pdVar12 | (unique, 0x23700, 8) | ? | — | 2039 | 2786 | 747 |
| pdVar12 | (unique, 0x100012a0, 8) | ? | — | 2039 | 3037 | 998 |
| pdVar12 | (register, 0x4080, 8) | ? | — | 326 | 2786 | 2460 |
| pdVar11 | (unique, 0x23700, 8) | ? | — | 2026 | 2754 | 728 |
| pdVar11 | (unique, 0x23700, 8) | ? | — | 2026 | 2785 | 759 |
| pdVar11 | (unique, 0x24100, 8) | ? | — | 754 | 3056 | 2302 |
| pdVar11 | (register, 0x4070, 8) | ? | — | 316 | 2785 | 2469 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 155 | 1994 | 1839 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 544 | 1981 | 1437 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1964 | 2949 | 985 |
| lVar10 | (register, 0x4048, 8) | ? | — | 194 | 1964 | 1770 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1149 | 1964 | 815 |
| lVar10 | (register, 0x4050, 8) | ? | — | 531 | 1981 | 1450 |
| lVar10 | (register, 0x4050, 8) | ? | — | 291 | 1981 | 1690 |
| lVar10 | (register, 0x4058, 8) | ? | — | 134 | 2849 | 2715 |
| lVar10 | (register, 0x4058, 8) | ? | — | 125 | 1994 | 1869 |
| lVar10 | (register, 0x4058, 8) | ? | — | 739 | 1992 | 1253 |
| lVar10 | (register, 0x4058, 8) | ? | — | 723 | 1992 | 1269 |
| lVar10 | (register, 0x4058, 8) | ? | — | 974 | 1992 | 1018 |
| sVar9 | (unique, 0x10000e00, 8) | ? | — | 2850 | 2952 | 102 |
| sVar9 | (unique, 0x10001130, 8) | ? | — | 190 | 2952 | 2762 |
| sVar9 | (register, 0x4050, 8) | ? | — | 57 | 2952 | 2895 |
| uVar8 | (register, 0x4050, 2) | ? | — | 694 | 2465 | 1771 |
| uVar8 | (register, 0x4050, 2) | ? | — | 2463 | 2465 | 2 |
| uVar8 | (register, 0x4050, 2) | ? | — | 2464 | 2465 | 1 |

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
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar5 | (register, 0x4050, 8) | 0x3e3de0 | CAST@0x3e3e90, PTRADD@0x3e3e80, PTRADD@0x3e3e80, PTRADD@0x3e3e6c, PTRADD@0x3e3e6c, PTRA... |
| pdVar4 | (register, 0x4040, 8) | 0x3e3de0 | PTRADD@0x3e3de4, LOAD@0x3e3de4, PTRADD@0x3e3dec, PTRADD@0x3e3dec, PTRADD@0x3e3df0, PTRA... |
| iVar3 | (register, 0x4000, 4) | 0x3e3de0 | INT_ADD@0x3e3e84, INT_ADD@0x3e3e70, MULTIEQUAL@0x3e3e94 |
| iVar3 | (register, 0x4000, 4) | 0x3e3dbc | MULTIEQUAL@0x3e3de0 |
| iVar3 | (register, 0x4000, 4) | 0x3e3c68 | INT_ADD@0x3e3d08, INT_ADD@0x3e3cf4, MULTIEQUAL@0x3e3d18 |
| iVar3 | (register, 0x4000, 4) | 0x3e3d18 | MULTIEQUAL@0x3e3c68, INT_ADD@0x3e3dac, MULTIEQUAL@0x3e3dbc |
| iVar3 | (register, 0x4000, 4) | 0x3e3e94 | MULTIEQUAL@0x3e3de0, COPY@0x3e3ec8 |
| uVar14 | (unique, 0x100001a2, 4) | 0x3e3bc4 | INT_ZEXT@0x3e3ab4, INT_AND@0x3e3bd0, INT_ADD@0x3e3c08, CAST@0x3e3c14, INT_RIGHT@0x3e3bd... |
| uVar14 | (register, 0x40c0, 4) | 0x3e3c20 | CAST@0x3e3c34, CAST@0x3e3c44, INT_LEFT@0x3e3dbc |
| pdVar13 | (register, 0x40b0, 8) | 0x3e3c20 | COPY@0x3e3c64, PTRADD@0x3e3d30, PTRADD@0x3e3d38, PTRADD@0x3e3d40, PTRADD@0x3e3d48, PTRA... |
| pdVar12 | (register, 0x4080, 8) | 0x3e3c68 | LOAD@0x3e3c6c, PTRADD@0x3e3c6c, PTRADD@0x3e3c74, PTRADD@0x3e3c74, PTRADD@0x3e3c84, PTRA... |
| pdVar11 | (register, 0x4070, 8) | 0x3e3c68 | LOAD@0x3e3c68, PTRADD@0x3e3c68, PTRADD@0x3e3c70, PTRADD@0x3e3c70, PTRADD@0x3e3c7c, PTRA... |
| lVar10 | (register, 0x4048, 8) | 0x3e3bc4 | PTRADD@0x3e3bcc, PTRADD@0x3e3c00, PTRADD@0x3e3bd8 |
| lVar10 | (register, 0x4050, 8) | 0x3e3c68 | PTRADD@0x3e3d14, PTRADD@0x3e3d04, PTRADD@0x3e3cf0, INT_ADD@0x3e3d18 |
| lVar10 | (register, 0x4058, 8) | 0x3e3a8c | INT_ADD@0x3e3a8c, INT_ADD@0x3e3a90, INT_ADD@0x3e3a98, INT_ADD@0x3e3a9c |
| lVar10 | (register, 0x4058, 8) | 0x3e3de0 | INT_ADD@0x3e3de0, INT_ADD@0x3e3e98 |
| sVar9 | (unique, 0x10001130, 8) | 0x3e3bc4 | PTRADD@0x3e3ab8 |
| uVar8 | (register, 0x4050, 2) | 0x3e3da8 | STORE@0x3e3da8 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 444

## Decompiler AST

Nodes: 1666 | Edges: 1665

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e3a0c | — |
| block_1 | BlockNode | B1 | 0x3e3a50 | — |
| block_2 | BlockNode | B2 | 0x3e3a68 | — |
| block_3 | BlockNode | B3 | 0x3e3a7c | — |
| block_4 | BlockNode | B4 | 0x3e3a8c | — |
| block_5 | BlockNode | B5 | 0x3e3aa8 | — |
| block_6 | BlockNode | B6 | 0x3e3ac4 | — |
| block_7 | BlockNode | B7 | 0x3e3bac | — |
| block_8 | BlockNode | B8 | 0x3e3ab0 | — |
| block_9 | BlockNode | B9 | 0x3e3bc4 | — |
| block_10 | BlockNode | B10 | 0x3e3c00 | — |
| block_11 | BlockNode | B11 | 0x3e3bd4 | — |
| block_12 | BlockNode | B12 | 0x3e3c20 | — |
| block_13 | BlockNode | B13 | 0x3e3c68 | — |
| block_14 | BlockNode | B14 | 0x3e3cfc | — |
| block_15 | BlockNode | B15 | 0x3e3d10 | — |
| block_16 | BlockNode | B16 | 0x3e3d04 | — |
| block_17 | BlockNode | B17 | 0x3e3cf0 | — |
| block_18 | BlockNode | B18 | 0x3e3d18 | — |
| block_19 | BlockNode | B19 | 0x3e3d2c | — |
| block_20 | BlockNode | B20 | 0x3e3d9c | — |
| block_21 | BlockNode | B21 | 0x3e3db4 | — |
| block_22 | BlockNode | B22 | 0x3e3da4 | — |
| block_23 | BlockNode | B23 | 0x3e3d94 | — |
| block_24 | BlockNode | B24 | 0x3e3da8 | — |
| block_25 | BlockNode | B25 | 0x3e3dbc | — |
| block_26 | BlockNode | B26 | 0x3e3de0 | — |
| block_27 | BlockNode | B27 | 0x3e3e78 | — |
| block_28 | BlockNode | B28 | 0x3e3e8c | — |
| block_29 | BlockNode | B29 | 0x3e3e80 | — |
| block_30 | BlockNode | B30 | 0x3e3e6c | — |
| block_31 | BlockNode | B31 | 0x3e3e94 | — |
| block_32 | BlockNode | B32 | 0x3e3ea4 | — |
| block_33 | BlockNode | B33 | 0x3e3ea8 | — |
| block_34 | BlockNode | B34 | 0x3e3eb4 | — |
| stmt_0 | StmtNode | assignment | 0x3e3a34 | 0 |
| expr_1 | ExprNode | (unique, 0x10000238, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e3a34 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000238, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e3a38 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e3a38 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e3a38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000250, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e3a3c | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e3a3c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e3a40 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e3a4c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e3a4c | 9 |
| expr_19 | ExprNode | None (ram, 0x3e3aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e3a50 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e3a50 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e3a50 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e3a50 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3a50 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3a50 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e3a50 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e3a50 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3a50 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3a50 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e3a50 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e3a50 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3a50 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e3a50 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e3a50 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e3a50 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e3a50 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e3a50 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e3a50 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e3a50 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e3a50 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3a50 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e3a50 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e3a50 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3a50 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e3a50 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e3a50 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e3a50 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e3a50 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e3a50 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e3a50 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e3a50 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e3a50 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e3a50 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e3a50 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e3a5c | 45 |
| expr_91 | ExprNode | (unique, 0x10000488, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e3a5c | 46 |
| expr_93 | ExprNode | (unique, 0x10000dd0, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e3a5c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e3a64 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e3a64 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e3ac4, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e3a6c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e3a70 | 51 |
| expr_103 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e3a70 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004a8, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e3a74 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e3a78 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e3ac4, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e3a84 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e3a8c | 56 |
| expr_113 | ExprNode | (unique, 0x100012b0, 8) (unique, 0x100012a8, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e3a8c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e3a8c | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e3a8c | 59 |
| expr_119 | ExprNode | (unique, 0x100012a8, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e3a8c | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100012b0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e3a90 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e3a90 | 62 |
| expr_125 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e3a90 | 63 |
| expr_127 | ExprNode | (unique, 0x10000de8, 8) (unique, 0x100004d0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e3a90 | 64 |
| expr_129 | ExprNode | (unique, 0x10000df0, 8) (unique, 0x10000de8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e3a90 | 65 |
| expr_131 | ExprNode | (unique, 0x100012c0, 8) (unique, 0x100012b8, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e3a90 | 66 |
| expr_133 | ExprNode | (unique, 0x100012b8, 8) (unique, 0x10000df0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e3a90 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100012c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e3a94 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e3a98 | 69 |
| expr_139 | ExprNode | (unique, 0x100012d0, 8) (unique, 0x100012c8, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e3a98 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e3a98 | 71 |
| expr_143 | ExprNode | (unique, 0x100012c8, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e3a98 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x100012d0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e3a9c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e3aa0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e3aa4 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e3a8c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e3aac | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3e3aac | 77 |
| expr_155 | ExprNode | None (ram, 0x3e3bac, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x3e3ab4 | 78 |
| expr_157 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e3ab4 | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e3ab4 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e3ab8 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (unique, 0x10001130, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x3e3ab8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000e00, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e3abc | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3e3ac0 | 84 |
| expr_169 | ExprNode | None (ram, 0x3e3bc4, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3e3ac4 | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3e3ac4 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10001138, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e3ac4 | 87 |
| expr_175 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e3ac4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000508, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e3ac4 | 89 |
| expr_179 | ExprNode | (unique, 0xc400, 8) (unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x3e3ac4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000e10, 8) (unique, 0x10000508, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x3e3ac4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000e18, 8) (unique, 0x10000e10, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e3ac4 | 92 |
| expr_185 | ExprNode | (unique, 0x10001138, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e3ac4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_188 | StmtNode | load | 0x3e3ac8 | 94 |
| expr_189 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3e3ac8 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3e3ac8 | 96 |
| expr_193 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3e3ac8 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e3ac8 | 98 |
| expr_197 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e3ac8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e3ac8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e3acc | 101 |
| expr_203 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e3acc | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3e3ad0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3e3ad0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e3ad0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3e3ad4 | 106 |
| expr_213 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3e3ad4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e3ad4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000540, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e3ad4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000558, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e3ad4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000e28, 8) (unique, 0x10000540, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x3e3ad4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000e30, 8) (unique, 0x10000e28, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e3ad4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000e40, 8) (unique, 0x10000558, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e3ad4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000e48, 8) (unique, 0x10000e40, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e3ad4 | 114 |
| expr_229 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e3ad4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_232 | StmtNode | assignment | 0x3e3ad8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e3ad8 | 117 |
| expr_235 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3e3adc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3e3adc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e3adc | 120 |
| expr_241 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e3adc | 121 |
| expr_243 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3e3ae0 | 122 |
| expr_245 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3e3ae0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e3ae0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000580, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e3ae0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000598, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e3ae0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000e58, 8) (unique, 0x10000580, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x3e3ae0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000e60, 8) (unique, 0x10000e58, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e3ae0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000e70, 8) (unique, 0x10000598, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x3e3ae0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000e78, 8) (unique, 0x10000e70, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e3ae0 | 130 |
| expr_261 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e3ae0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_264 | StmtNode | load | 0x3e3ae4 | 132 |
| expr_265 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3e3ae4 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3e3ae4 | 134 |
| expr_269 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3e3ae4 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e3ae4 | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e3ae4 | 137 |
| expr_275 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e3ae4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e3ae4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e3ae8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e3ae8 | 141 |
| expr_283 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3e3aec | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3e3aec | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e3aec | 144 |
| expr_289 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e3aec | 145 |
| expr_291 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3e3af0 | 146 |
| expr_293 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3e3af0 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e3af0 | 148 |
| expr_297 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e3af0 | 149 |
| expr_299 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e3af0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000e88, 8) (unique, 0x100005e0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x3e3af0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000e90, 8) (unique, 0x10000e88, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e3af0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000ea0, 8) (unique, 0x100005f8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x3e3af0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000ea8, 8) (unique, 0x10000ea0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e3af0 | 154 |
| expr_309 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e3af0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_312 | StmtNode | assignment | 0x3e3af4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e3af4 | 157 |
| expr_315 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3e3af8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3e3af8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e3af8 | 160 |
| expr_321 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e3af8 | 161 |
| expr_323 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3e3afc | 162 |
| expr_325 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3e3afc | 163 |
| expr_327 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e3afc | 164 |
| expr_329 | ExprNode | (unique, 0x10000620, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e3afc | 165 |
| expr_331 | ExprNode | (unique, 0x10000638, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e3afc | 166 |
| expr_333 | ExprNode | (unique, 0x10000eb8, 8) (unique, 0x10000620, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x3e3afc | 167 |
| expr_335 | ExprNode | (unique, 0x10000ec0, 8) (unique, 0x10000eb8, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e3afc | 168 |
| expr_337 | ExprNode | (unique, 0x10000ed0, 8) (unique, 0x10000638, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x3e3afc | 169 |
| expr_339 | ExprNode | (unique, 0x10000ed8, 8) (unique, 0x10000ed0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e3afc | 170 |
| expr_341 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e3afc | 171 |
| expr_343 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_344 | StmtNode | load | 0x3e3b00 | 172 |
| expr_345 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3e3b00 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_348 | StmtNode | load | 0x3e3b00 | 174 |
| expr_349 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3e3b00 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e3b00 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e3b00 | 177 |
| expr_355 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e3b00 | 178 |
| expr_357 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e3b00 | 179 |
| expr_359 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e3b04 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e3b04 | 181 |
| expr_363 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3e3b08 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3e3b08 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3e3b08 | 184 |
| expr_369 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e3b08 | 185 |
| expr_371 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3e3b0c | 186 |
| expr_373 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3e3b0c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e3b0c | 188 |
| expr_377 | ExprNode | (unique, 0x10000680, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e3b0c | 189 |
| expr_379 | ExprNode | (unique, 0x10000698, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e3b0c | 190 |
| expr_381 | ExprNode | (unique, 0x10000ee8, 8) (unique, 0x10000680, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x3e3b0c | 191 |
| expr_383 | ExprNode | (unique, 0x10000ef0, 8) (unique, 0x10000ee8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e3b0c | 192 |
| expr_385 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10000698, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x3e3b0c | 193 |
| expr_387 | ExprNode | (unique, 0x10000f08, 8) (unique, 0x10000f00, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e3b0c | 194 |
| expr_389 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e3b0c | 195 |
| expr_391 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_392 | StmtNode | assignment | 0x3e3b10 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e3b10 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3e3b14 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3e3b14 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e3b14 | 200 |
| expr_401 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e3b14 | 201 |
| expr_403 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3e3b18 | 202 |
| expr_405 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_406 | StmtNode | load | 0x3e3b18 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e3b18 | 204 |
| expr_409 | ExprNode | (unique, 0x100006c0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e3b18 | 205 |
| expr_411 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e3b18 | 206 |
| expr_413 | ExprNode | (unique, 0x10000f18, 8) (unique, 0x100006c0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_414 | StmtNode | assignment | 0x3e3b18 | 207 |
| expr_415 | ExprNode | (unique, 0x10000f20, 8) (unique, 0x10000f18, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e3b18 | 208 |
| expr_417 | ExprNode | (unique, 0x10000f30, 8) (unique, 0x100006d8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_418 | StmtNode | assignment | 0x3e3b18 | 209 |
| expr_419 | ExprNode | (unique, 0x10000f38, 8) (unique, 0x10000f30, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e3b18 | 210 |
| expr_421 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e3b18 | 211 |
| expr_423 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_424 | StmtNode | load | 0x3e3b1c | 212 |
| expr_425 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3e3b1c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3e3b1c | 214 |
| expr_429 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3e3b1c | 215 |
| expr_431 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e3b1c | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e3b1c | 217 |
| expr_435 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e3b1c | 218 |
| expr_437 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e3b1c | 219 |
| expr_439 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e3b20 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e3b20 | 221 |
| expr_443 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3e3b24 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | — | — |
| stmt_446 | StmtNode | store | 0x3e3b24 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3e3b24 | 224 |
| expr_449 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e3b24 | 225 |
| expr_451 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x3e3b28 | 226 |
| expr_453 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3e3b28 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3e3b28 | 228 |
| expr_457 | ExprNode | (unique, 0x10000720, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3e3b28 | 229 |
| expr_459 | ExprNode | (unique, 0x10000738, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3e3b28 | 230 |
| expr_461 | ExprNode | (unique, 0x10000f48, 8) (unique, 0x10000720, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_462 | StmtNode | assignment | 0x3e3b28 | 231 |
| expr_463 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x10000f48, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e3a34 | (unique, 0x10000238, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x10000238, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e3a34 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000238, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e3a38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 3 | 0x3e3a38 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 4 | 0x3e3a38 | (unique, 0x10000250, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e3a3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3e3a3c | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 7 | 0x3e3a40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e3a4c | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e3a4c | if ((unique, 0x31500, 1)) goto (ram, 0x3e3aa8, 1) |  | (ram, 0x3e3aa8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e3a50 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e3a5c | (unique, 0x10000488, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000488, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e3a5c | (unique, 0x10000dd0, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000dd0, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e3a5c | (unique, 0x24100, 8) = ptradd((unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e3a64 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e3a64 | if ((unique, 0x2000, 1)) goto (ram, 0x3e3ac4, 1) |  | (ram, 0x3e3ac4, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e3a6c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e3a70 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004a8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e3a70 | (unique, 0x24100, 8) = ptradd((unique, 0x100004a8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004a8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e3a74 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e3a78 | if ((register, 0x105, 1)) goto (ram, 0x3e3ac4, 1) |  | (ram, 0x3e3ac4, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e3a84 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e3a8c | (unique, 0x100012b0, 8) = (unique, 0x100012a8, 8) + (register, 0x4058, 8) | (unique, 0x100012b0, 8) | (unique, 0x100012a8, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e3a8c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e3a8c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e3a8c | (unique, 0x100012a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012a8, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e3a8c | (unique, 0x1a6500, 8) = cast((unique, 0x100012b0, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100012b0, 8) | inferred |
| 61 | 0x3e3a90 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e3a90 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004d0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e3a90 | (unique, 0x10000de8, 8) = ptradd((unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000de8, 8) | (unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e3a90 | (unique, 0x10000df0, 8) = ptrsub((unique, 0x10000de8, 8), (const, 0x0, 8)) | (unique, 0x10000df0, 8) | (unique, 0x10000de8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e3a90 | (unique, 0x100012c0, 8) = (unique, 0x100012b8, 8) + (register, 0x4058, 8) | (unique, 0x100012c0, 8) | (unique, 0x100012b8, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e3a90 | (unique, 0x100012b8, 8) = cast((unique, 0x10000df0, 8)) | (unique, 0x100012b8, 8) | (unique, 0x10000df0, 8) | inferred |
| 67 | 0x3e3a90 | (unique, 0x1a6500, 8) = cast((unique, 0x100012c0, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100012c0, 8) | inferred |
| 68 | 0x3e3a94 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e3a98 | (unique, 0x100012d0, 8) = (unique, 0x100012c8, 8) + (register, 0x4058, 8) | (unique, 0x100012d0, 8) | (unique, 0x100012c8, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e3a98 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e3a98 | (unique, 0x100012c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012c8, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e3a98 | (unique, 0x284b00, 8) = cast((unique, 0x100012d0, 8)) | (unique, 0x284b00, 8) | (unique, 0x100012d0, 8) | inferred |
| 73 | 0x3e3a9c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e3aa0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e3aa4 | if ((register, 0x108, 1)) goto (ram, 0x3e3a8c, 1) |  | (ram, 0x3e3a8c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e3aac | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 77 | 0x3e3aac | if ((unique, 0x31500, 1)) goto (ram, 0x3e3bac, 1) |  | (ram, 0x3e3bac, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x3e3ab4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x3e3ab4 | (register, 0x40c0, 8) = int_zext((unique, 0x100001a2, 4)) | (register, 0x40c0, 8) | (unique, 0x100001a2, 4) | inferred |
| 80 | 0x3e3ab4 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 81 | 0x3e3ab8 | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001130, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (unique, 0x10001130, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3e3ab8 | (unique, 0x10000e00, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x10000e00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 83 | 0x3e3abc | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 84 | 0x3e3ac0 | branch((ram, 0x3e3bc4, 1)) |  | (ram, 0x3e3bc4, 1) | inferred |
| 85 | 0x3e3ac4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 86 | 0x3e3ac4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001138, 8) | exact |
| 87 | 0x3e3ac4 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004f0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 88 | 0x3e3ac4 | (unique, 0x10000508, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000508, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 89 | 0x3e3ac4 | (unique, 0xc400, 8) = ptradd((unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 90 | 0x3e3ac4 | (unique, 0x10000e10, 8) = ptradd((unique, 0x10000508, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000508, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 91 | 0x3e3ac4 | (unique, 0x10000e18, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0x0, 8)) | (unique, 0x10000e18, 8) | (unique, 0x10000e10, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3e3ac4 | (unique, 0x10001138, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10001138, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3e3ac4 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3e3ac8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 95 | 0x3e3ac8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 96 | 0x3e3ac8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 97 | 0x3e3ac8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 98 | 0x3e3ac8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3e3ac8 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3e3ac8 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 101 | 0x3e3acc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 102 | 0x3e3acc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 103 | 0x3e3ad0 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 104 | 0x3e3ad0 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 105 | 0x3e3ad0 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3e3ad4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 107 | 0x3e3ad4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 108 | 0x3e3ad4 | (unique, 0x10000540, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000540, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 109 | 0x3e3ad4 | (unique, 0x10000558, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000558, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 110 | 0x3e3ad4 | (unique, 0x10000e28, 8) = ptradd((unique, 0x10000540, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000540, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 111 | 0x3e3ad4 | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x0, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3e3ad4 | (unique, 0x10000e40, 8) = ptradd((unique, 0x10000558, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e40, 8) | (unique, 0x10000558, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 113 | 0x3e3ad4 | (unique, 0x10000e48, 8) = ptrsub((unique, 0x10000e40, 8), (const, 0x0, 8)) | (unique, 0x10000e48, 8) | (unique, 0x10000e40, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3e3ad4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3e3ad4 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3e3ad8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 117 | 0x3e3ad8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 118 | 0x3e3adc | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 119 | 0x3e3adc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 120 | 0x3e3adc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3e3adc | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3e3ae0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 123 | 0x3e3ae0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 124 | 0x3e3ae0 | (unique, 0x10000580, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000580, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 125 | 0x3e3ae0 | (unique, 0x10000598, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000598, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 126 | 0x3e3ae0 | (unique, 0x10000e58, 8) = ptradd((unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e58, 8) | (unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 127 | 0x3e3ae0 | (unique, 0x10000e60, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0x0, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000e58, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3e3ae0 | (unique, 0x10000e70, 8) = ptradd((unique, 0x10000598, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000598, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 129 | 0x3e3ae0 | (unique, 0x10000e78, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x0, 8)) | (unique, 0x10000e78, 8) | (unique, 0x10000e70, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3e3ae0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3e3ae0 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3e3ae4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 133 | 0x3e3ae4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x3e3ae4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 135 | 0x3e3ae4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 136 | 0x3e3ae4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3e3ae4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3e3ae4 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3e3ae4 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3e3ae8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 141 | 0x3e3ae8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 142 | 0x3e3aec | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 143 | 0x3e3aec | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 144 | 0x3e3aec | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3e3aec | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3e3af0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 147 | 0x3e3af0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 148 | 0x3e3af0 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005e0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 149 | 0x3e3af0 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005f8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 150 | 0x3e3af0 | (unique, 0x10000e88, 8) = ptradd((unique, 0x100005e0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e88, 8) | (unique, 0x100005e0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 151 | 0x3e3af0 | (unique, 0x10000e90, 8) = ptrsub((unique, 0x10000e88, 8), (const, 0x0, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000e88, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3e3af0 | (unique, 0x10000ea0, 8) = ptradd((unique, 0x100005f8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ea0, 8) | (unique, 0x100005f8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 153 | 0x3e3af0 | (unique, 0x10000ea8, 8) = ptrsub((unique, 0x10000ea0, 8), (const, 0x0, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x10000ea0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3e3af0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 155 | 0x3e3af0 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3e3af4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 157 | 0x3e3af4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 158 | 0x3e3af8 | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 159 | 0x3e3af8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 160 | 0x3e3af8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3e3af8 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3e3afc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 163 | 0x3e3afc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 164 | 0x3e3afc | (unique, 0x10000620, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000620, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 165 | 0x3e3afc | (unique, 0x10000638, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000638, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 166 | 0x3e3afc | (unique, 0x10000eb8, 8) = ptradd((unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000eb8, 8) | (unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 167 | 0x3e3afc | (unique, 0x10000ec0, 8) = ptrsub((unique, 0x10000eb8, 8), (const, 0x0, 8)) | (unique, 0x10000ec0, 8) | (unique, 0x10000eb8, 8), (const, 0x0, 8) | inferred |
| 168 | 0x3e3afc | (unique, 0x10000ed0, 8) = ptradd((unique, 0x10000638, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000638, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 169 | 0x3e3afc | (unique, 0x10000ed8, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x0, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000ed0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3e3afc | (unique, 0xc400, 8) = ptradd((unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3e3afc | (unique, 0x10000032, 8) = ptradd((unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3e3b00 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 173 | 0x3e3b00 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 174 | 0x3e3b00 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 175 | 0x3e3b00 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 176 | 0x3e3b00 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3e3b00 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3e3b00 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3e3b00 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3e3b04 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 181 | 0x3e3b04 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 182 | 0x3e3b08 | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 183 | 0x3e3b08 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 184 | 0x3e3b08 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3e3b08 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3e3b0c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 187 | 0x3e3b0c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 188 | 0x3e3b0c | (unique, 0x10000680, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000680, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 189 | 0x3e3b0c | (unique, 0x10000698, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000698, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 190 | 0x3e3b0c | (unique, 0x10000ee8, 8) = ptradd((unique, 0x10000680, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000680, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 191 | 0x3e3b0c | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000ee8, 8), (const, 0x0, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000ee8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x3e3b0c | (unique, 0x10000f00, 8) = ptradd((unique, 0x10000698, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000698, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 193 | 0x3e3b0c | (unique, 0x10000f08, 8) = ptrsub((unique, 0x10000f00, 8), (const, 0x0, 8)) | (unique, 0x10000f08, 8) | (unique, 0x10000f00, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3e3b0c | (unique, 0xc400, 8) = ptradd((unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 195 | 0x3e3b0c | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3e3b10 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 197 | 0x3e3b10 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 198 | 0x3e3b14 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 199 | 0x3e3b14 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 200 | 0x3e3b14 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 201 | 0x3e3b14 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3e3b18 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 203 | 0x3e3b18 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 204 | 0x3e3b18 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006c0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 205 | 0x3e3b18 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006d8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 206 | 0x3e3b18 | (unique, 0x10000f18, 8) = ptradd((unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f18, 8) | (unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 207 | 0x3e3b18 | (unique, 0x10000f20, 8) = ptrsub((unique, 0x10000f18, 8), (const, 0x0, 8)) | (unique, 0x10000f20, 8) | (unique, 0x10000f18, 8), (const, 0x0, 8) | inferred |
| 208 | 0x3e3b18 | (unique, 0x10000f30, 8) = ptradd((unique, 0x100006d8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f30, 8) | (unique, 0x100006d8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 209 | 0x3e3b18 | (unique, 0x10000f38, 8) = ptrsub((unique, 0x10000f30, 8), (const, 0x0, 8)) | (unique, 0x10000f38, 8) | (unique, 0x10000f30, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3e3b18 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3e3b18 | (unique, 0x10000042, 8) = ptradd((unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 212 | 0x3e3b1c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 213 | 0x3e3b1c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 214 | 0x3e3b1c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 215 | 0x3e3b1c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 216 | 0x3e3b1c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3e3b1c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3e3b1c | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3e3b1c | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3e3b20 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 221 | 0x3e3b20 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 222 | 0x3e3b24 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 223 | 0x3e3b24 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 224 | 0x3e3b24 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 225 | 0x3e3b24 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3e3b28 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 227 | 0x3e3b28 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 228 | 0x3e3b28 | (unique, 0x10000720, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000720, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 229 | 0x3e3b28 | (unique, 0x10000738, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000738, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 230 | 0x3e3b28 | (unique, 0x10000f48, 8) = ptradd((unique, 0x10000720, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f48, 8) | (unique, 0x10000720, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 231 | 0x3e3b28 | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0x0, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0x0, 8) | inferred |
| 232 | 0x3e3b28 | (unique, 0x10000f60, 8) = ptradd((unique, 0x10000738, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000738, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 233 | 0x3e3b28 | (unique, 0x10000f68, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x0, 8)) | (unique, 0x10000f68, 8) | (unique, 0x10000f60, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3e3b28 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f50, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f50, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 235 | 0x3e3b28 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000f68, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000f68, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3e3b2c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 237 | 0x3e3b2c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 238 | 0x3e3b30 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 239 | 0x3e3b30 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 240 | 0x3e3b30 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 241 | 0x3e3b30 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3e3b34 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 243 | 0x3e3b34 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 244 | 0x3e3b34 | (unique, 0x10000760, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000760, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 245 | 0x3e3b34 | (unique, 0x10000778, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000778, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 246 | 0x3e3b34 | (unique, 0x10000f78, 8) = ptradd((unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f78, 8) | (unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 247 | 0x3e3b34 | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000f78, 8), (const, 0x0, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000f78, 8), (const, 0x0, 8) | inferred |
| 248 | 0x3e3b34 | (unique, 0x10000f90, 8) = ptradd((unique, 0x10000778, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f90, 8) | (unique, 0x10000778, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 249 | 0x3e3b34 | (unique, 0x10000f98, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0x0, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000f90, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3e3b34 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f80, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f80, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3e3b34 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000f98, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000f98, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3e3b38 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 253 | 0x3e3b38 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 254 | 0x3e3b38 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 255 | 0x3e3b38 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 256 | 0x3e3b38 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3e3b38 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 258 | 0x3e3b38 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3e3b38 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3e3b3c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 261 | 0x3e3b3c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 262 | 0x3e3b40 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 263 | 0x3e3b40 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 264 | 0x3e3b40 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3e3b40 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3e3b44 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 267 | 0x3e3b44 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 268 | 0x3e3b44 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007c0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 269 | 0x3e3b44 | (unique, 0x100007d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007d8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 270 | 0x3e3b44 | (unique, 0x10000fa8, 8) = ptradd((unique, 0x100007c0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x100007c0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 271 | 0x3e3b44 | (unique, 0x10000fb0, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x0, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000fa8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x3e3b44 | (unique, 0x10000fc0, 8) = ptradd((unique, 0x100007d8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x100007d8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 273 | 0x3e3b44 | (unique, 0x10000fc8, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x0, 8)) | (unique, 0x10000fc8, 8) | (unique, 0x10000fc0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3e3b44 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fb0, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fb0, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 275 | 0x3e3b44 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000fc8, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000fc8, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3e3b48 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 277 | 0x3e3b48 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 278 | 0x3e3b4c | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 279 | 0x3e3b4c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 280 | 0x3e3b4c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 281 | 0x3e3b4c | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3e3b50 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 283 | 0x3e3b50 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 284 | 0x3e3b50 | (unique, 0x10000800, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000800, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 285 | 0x3e3b50 | (unique, 0x10000818, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000818, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 286 | 0x3e3b50 | (unique, 0x10000fd8, 8) = ptradd((unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 287 | 0x3e3b50 | (unique, 0x10000fe0, 8) = ptrsub((unique, 0x10000fd8, 8), (const, 0x0, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x10000fd8, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3e3b50 | (unique, 0x10000ff0, 8) = ptradd((unique, 0x10000818, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000818, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 289 | 0x3e3b50 | (unique, 0x10000ff8, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x0, 8)) | (unique, 0x10000ff8, 8) | (unique, 0x10000ff0, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3e3b50 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fe0, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fe0, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3e3b50 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000ff8, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000ff8, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3e3b54 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 293 | 0x3e3b54 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 294 | 0x3e3b54 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 295 | 0x3e3b54 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 296 | 0x3e3b54 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3e3b54 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3e3b54 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3e3b54 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3e3b58 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 301 | 0x3e3b58 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 302 | 0x3e3b5c | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 303 | 0x3e3b5c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 304 | 0x3e3b5c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 305 | 0x3e3b5c | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3e3b60 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 307 | 0x3e3b60 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 308 | 0x3e3b60 | (unique, 0x10000860, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000860, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 309 | 0x3e3b60 | (unique, 0x10000878, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000878, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 310 | 0x3e3b60 | (unique, 0x10001008, 8) = ptradd((unique, 0x10000860, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001008, 8) | (unique, 0x10000860, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 311 | 0x3e3b60 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x0, 8)) | (unique, 0x10001010, 8) | (unique, 0x10001008, 8), (const, 0x0, 8) | inferred |
| 312 | 0x3e3b60 | (unique, 0x10001020, 8) = ptradd((unique, 0x10000878, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001020, 8) | (unique, 0x10000878, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 313 | 0x3e3b60 | (unique, 0x10001028, 8) = ptrsub((unique, 0x10001020, 8), (const, 0x0, 8)) | (unique, 0x10001028, 8) | (unique, 0x10001020, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3e3b60 | (unique, 0xc400, 8) = ptradd((unique, 0x10001010, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001010, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 315 | 0x3e3b60 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10001028, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10001028, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3e3b64 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 317 | 0x3e3b64 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 318 | 0x3e3b68 | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 319 | 0x3e3b68 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 320 | 0x3e3b68 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 321 | 0x3e3b68 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3e3b6c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 323 | 0x3e3b6c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 324 | 0x3e3b6c | (unique, 0x100008a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008a0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 325 | 0x3e3b6c | (unique, 0x100008b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008b8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 326 | 0x3e3b6c | (unique, 0x10001038, 8) = ptradd((unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001038, 8) | (unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 327 | 0x3e3b6c | (unique, 0x10001040, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x0, 8)) | (unique, 0x10001040, 8) | (unique, 0x10001038, 8), (const, 0x0, 8) | inferred |
| 328 | 0x3e3b6c | (unique, 0x10001050, 8) = ptradd((unique, 0x100008b8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001050, 8) | (unique, 0x100008b8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 329 | 0x3e3b6c | (unique, 0x10001058, 8) = ptrsub((unique, 0x10001050, 8), (const, 0x0, 8)) | (unique, 0x10001058, 8) | (unique, 0x10001050, 8), (const, 0x0, 8) | inferred |
| 330 | 0x3e3b6c | (unique, 0xc400, 8) = ptradd((unique, 0x10001040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 331 | 0x3e3b6c | (unique, 0x10000072, 8) = ptradd((unique, 0x10001058, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10001058, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 332 | 0x3e3b70 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 333 | 0x3e3b70 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 334 | 0x3e3b70 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 335 | 0x3e3b70 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 336 | 0x3e3b70 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3e3b70 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 338 | 0x3e3b70 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 339 | 0x3e3b70 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3e3b74 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 341 | 0x3e3b74 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 342 | 0x3e3b78 | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 343 | 0x3e3b78 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 344 | 0x3e3b78 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 345 | 0x3e3b78 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3e3b7c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 347 | 0x3e3b7c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 348 | 0x3e3b7c | (unique, 0x10000900, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000900, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 349 | 0x3e3b7c | (unique, 0x10000918, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000918, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 350 | 0x3e3b7c | (unique, 0x10001068, 8) = ptradd((unique, 0x10000900, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001068, 8) | (unique, 0x10000900, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 351 | 0x3e3b7c | (unique, 0x10001070, 8) = ptrsub((unique, 0x10001068, 8), (const, 0x0, 8)) | (unique, 0x10001070, 8) | (unique, 0x10001068, 8), (const, 0x0, 8) | inferred |
| 352 | 0x3e3b7c | (unique, 0x10001080, 8) = ptradd((unique, 0x10000918, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001080, 8) | (unique, 0x10000918, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 353 | 0x3e3b7c | (unique, 0x10001088, 8) = ptrsub((unique, 0x10001080, 8), (const, 0x0, 8)) | (unique, 0x10001088, 8) | (unique, 0x10001080, 8), (const, 0x0, 8) | inferred |
| 354 | 0x3e3b7c | (unique, 0xc400, 8) = ptradd((unique, 0x10001070, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001070, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 355 | 0x3e3b7c | (unique, 0x1000007a, 8) = ptradd((unique, 0x10001088, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10001088, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 356 | 0x3e3b80 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 357 | 0x3e3b80 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 358 | 0x3e3b84 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 359 | 0x3e3b84 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 360 | 0x3e3b84 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 361 | 0x3e3b84 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 362 | 0x3e3b88 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 363 | 0x3e3b88 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 364 | 0x3e3b88 | (unique, 0x10000940, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000940, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 365 | 0x3e3b88 | (unique, 0x10000958, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000958, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 366 | 0x3e3b88 | (unique, 0x10001098, 8) = ptradd((unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001098, 8) | (unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 367 | 0x3e3b88 | (unique, 0x100010a0, 8) = ptrsub((unique, 0x10001098, 8), (const, 0x0, 8)) | (unique, 0x100010a0, 8) | (unique, 0x10001098, 8), (const, 0x0, 8) | inferred |
| 368 | 0x3e3b88 | (unique, 0x100010b0, 8) = ptradd((unique, 0x10000958, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010b0, 8) | (unique, 0x10000958, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 369 | 0x3e3b88 | (unique, 0x100010b8, 8) = ptrsub((unique, 0x100010b0, 8), (const, 0x0, 8)) | (unique, 0x100010b8, 8) | (unique, 0x100010b0, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3e3b88 | (unique, 0xc400, 8) = ptradd((unique, 0x100010a0, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010a0, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3e3b88 | (unique, 0x10000082, 8) = ptradd((unique, 0x100010b8, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x100010b8, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3e3b8c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 373 | 0x3e3b8c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 374 | 0x3e3b8c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 375 | 0x3e3b8c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 376 | 0x3e3b8c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 377 | 0x3e3b8c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 378 | 0x3e3b8c | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 379 | 0x3e3b8c | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3e3b90 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 381 | 0x3e3b90 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 382 | 0x3e3b94 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 383 | 0x3e3b94 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 384 | 0x3e3b94 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 385 | 0x3e3b94 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 386 | 0x3e3b98 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 387 | 0x3e3b98 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 388 | 0x3e3b98 | (unique, 0x100009a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009a0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 389 | 0x3e3b98 | (unique, 0x100009b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009b8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 390 | 0x3e3b98 | (unique, 0x100010c8, 8) = ptradd((unique, 0x100009a0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010c8, 8) | (unique, 0x100009a0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 391 | 0x3e3b98 | (unique, 0x100010d0, 8) = ptrsub((unique, 0x100010c8, 8), (const, 0x0, 8)) | (unique, 0x100010d0, 8) | (unique, 0x100010c8, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3e3b98 | (unique, 0x100010e0, 8) = ptradd((unique, 0x100009b8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010e0, 8) | (unique, 0x100009b8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 393 | 0x3e3b98 | (unique, 0x100010e8, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0x0, 8)) | (unique, 0x100010e8, 8) | (unique, 0x100010e0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x3e3b98 | (unique, 0xc400, 8) = ptradd((unique, 0x100010d0, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010d0, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 395 | 0x3e3b98 | (unique, 0x1000008a, 8) = ptradd((unique, 0x100010e8, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x100010e8, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3e3b9c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 397 | 0x3e3b9c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 398 | 0x3e3ba0 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 399 | 0x3e3ba0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 400 | 0x3e3ba0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 401 | 0x3e3ba0 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 402 | 0x3e3ba8 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 403 | 0x3e3ba8 | if ((unique, 0x31300, 1)) goto (ram, 0x3e3ab0, 1) |  | (ram, 0x3e3ab0, 1), (unique, 0x31300, 1) | inferred |
| 404 | 0x3e3bb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x3e3bb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 406 | 0x3e3bb4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 407 | 0x3e3bb8 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 408 | 0x3e3bbc | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 409 | 0x3e3bc0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 410 | 0x3e3bc0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 411 | 0x3e3bc4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 412 | 0x3e3bc4 | (unique, 0x100001a2, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (unique, 0x100001a2, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 413 | 0x3e3bc4 | (unique, 0x10001130, 8) = phi((unique, 0x10000e00, 8), (register, 0x4050, 8)) | (unique, 0x10001130, 8) | (unique, 0x10000e00, 8), (register, 0x4050, 8) | inferred |
| 414 | 0x3e3bcc | (unique, 0x10000a20, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a20, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 415 | 0x3e3bcc | (unique, 0x24100, 8) = ptradd((unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 416 | 0x3e3bd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000020d, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000020d, 4), (const, 0x0, 4) | inferred |
| 417 | 0x3e3bd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e3c00, 1) |  | (ram, 0x3e3c00, 1), (unique, 0x30c00, 1) | inferred |
| 418 | 0x3e3bd0 | (unique, 0x1000020d, 4) = int_and((unique, 0x100001a2, 4), (const, 0x1, 4)) | (unique, 0x1000020d, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | inferred |
| 419 | 0x3e3bd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10001238, 8) | exact |
| 420 | 0x3e3bd4 | (unique, 0x10001238, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001238, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 421 | 0x3e3bd8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x3e3bd8 | (unique, 0x10000a38, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a38, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 423 | 0x3e3bd8 | (unique, 0x10001100, 8) = ptradd((unique, 0x10000a38, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001100, 8) | (unique, 0x10000a38, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 424 | 0x3e3bd8 | (unique, 0x10001108, 8) = ptrsub((unique, 0x10001100, 8), (const, 0x0, 8)) | (unique, 0x10001108, 8) | (unique, 0x10001100, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3e3bd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10001108, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001108, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 426 | 0x3e3bdc | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 427 | 0x3e3bdc | (unique, 0x67600, 8) = int_zext((unique, 0x100001ba, 4)) | (unique, 0x67600, 8) | (unique, 0x100001ba, 4) | inferred |
| 428 | 0x3e3bdc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 429 | 0x3e3bdc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 430 | 0x3e3bdc | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 431 | 0x3e3bdc | (unique, 0x100001ba, 4) = int_right((unique, 0x100001a2, 4), (const, 0x1f, 8)) | (unique, 0x100001ba, 4) | (unique, 0x100001a2, 4), (const, 0x1f, 8) | inferred |
| 432 | 0x3e3be4 | (unique, 0x100012e4, 8) = (unique, 0x100012dc, 8) + (register, 0x4048, 8) | (unique, 0x100012e4, 8) | (unique, 0x100012dc, 8), (register, 0x4048, 8) | exact |
| 433 | 0x3e3be4 | (unique, 0x100012dc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100012dc, 8) | (register, 0x4050, 8) | inferred |
| 434 | 0x3e3be4 | (unique, 0x24100, 8) = cast((unique, 0x100012e4, 8)) | (unique, 0x24100, 8) | (unique, 0x100012e4, 8) | inferred |
| 435 | 0x3e3bec | (unique, 0x100012f4, 8) = (unique, 0x100012ec, 8) + (unique, 0x10000a48, 8) | (unique, 0x100012f4, 8) | (unique, 0x100012ec, 8), (unique, 0x10000a48, 8) | exact |
| 436 | 0x3e3bec | (unique, 0x10000a48, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000a48, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 437 | 0x3e3bec | (unique, 0x100012ec, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100012ec, 8) | (register, 0x40b0, 8) | inferred |
| 438 | 0x3e3bec | (unique, 0x23700, 8) = cast((unique, 0x100012f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100012f4, 8) | inferred |
| 439 | 0x3e3bf0 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 440 | 0x3e3bf4 | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 441 | 0x3e3bfc | branch((ram, 0x3e3c20, 1)) |  | (ram, 0x3e3c20, 1) | inferred |
| 442 | 0x3e3c00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x3e3c00 | (unique, 0x10000a58, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a58, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 444 | 0x3e3c00 | (unique, 0x10001118, 8) = ptradd((unique, 0x10000a58, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001118, 8) | (unique, 0x10000a58, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 445 | 0x3e3c00 | (unique, 0x10001120, 8) = ptrsub((unique, 0x10001118, 8), (const, 0x0, 8)) | (unique, 0x10001120, 8) | (unique, 0x10001118, 8), (const, 0x0, 8) | inferred |
| 446 | 0x3e3c00 | (unique, 0xc200, 8) = ptradd((unique, 0x10001120, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001120, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 447 | 0x3e3c04 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10001250, 8) | exact |
| 448 | 0x3e3c04 | (unique, 0x10001250, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001250, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 449 | 0x3e3c08 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 450 | 0x3e3c0c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 451 | 0x3e3c10 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 452 | 0x3e3c10 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3e3c14 | (unique, 0xb700, 8) = int_sext((unique, 0x100012d8, 4)) | (unique, 0xb700, 8) | (unique, 0x100012d8, 4) | inferred |
| 454 | 0x3e3c14 | (unique, 0x22800, 8) = ptradd((register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 455 | 0x3e3c14 | (unique, 0x100012d8, 4) = cast((unique, 0x100001a2, 4)) | (unique, 0x100012d8, 4) | (unique, 0x100001a2, 4) | inferred |
| 456 | 0x3e3c1c | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 457 | 0x3e3c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x3e3c20 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 459 | 0x3e3c20 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (unique, 0x100001a2, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (unique, 0x100001a2, 4) | inferred |
| 460 | 0x3e3c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 461 | 0x3e3c34 | (register, 0x4048, 8) = int_sext((unique, 0x100012fc, 4)) | (register, 0x4048, 8) | (unique, 0x100012fc, 4) | inferred |
| 462 | 0x3e3c34 | (unique, 0x100012fc, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100012fc, 4) | (register, 0x40c0, 4) | inferred |
| 463 | 0x3e3c40 | (unique, 0x100001be, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001be, 8) | (register, 0x4048, 8) | inferred |
| 464 | 0x3e3c44 | (unique, 0xb700, 8) = int_sext((unique, 0x10001300, 4)) | (unique, 0xb700, 8) | (unique, 0x10001300, 4) | inferred |
| 465 | 0x3e3c44 | (unique, 0x10001300, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10001300, 4) | (register, 0x40c0, 4) | inferred |
| 466 | 0x3e3c48 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 467 | 0x3e3c4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x3e3c54 | (register, 0x4068, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4068, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 469 | 0x3e3c5c | (unique, 0x10000af8, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000af8, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 470 | 0x3e3c5c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000af8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000af8, 8), (const, 0x8, 8) | inferred |
| 471 | 0x3e3c64 | (unique, 0x100012a0, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100012a0, 8) | (register, 0x40b0, 8) | inferred |
| 472 | 0x3e3c68 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 473 | 0x3e3c68 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 474 | 0x3e3c68 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x3e3c68 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 476 | 0x3e3c68 | (register, 0x4080, 8) = phi((unique, 0x100012a0, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x100012a0, 8), (unique, 0x23700, 8) | inferred |
| 477 | 0x3e3c68 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 478 | 0x3e3c68 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 479 | 0x3e3c6c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 480 | 0x3e3c6c | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 481 | 0x3e3c6c | (unique, 0x1a2700, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 482 | 0x3e3c70 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 483 | 0x3e3c70 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 484 | 0x3e3c70 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 485 | 0x3e3c70 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 486 | 0x3e3c74 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 487 | 0x3e3c74 | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 488 | 0x3e3c74 | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 489 | 0x3e3c74 | (unique, 0x1a2700, 8) = ptradd((register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 490 | 0x3e3c78 | (register, 0x5060, 8) = float_mult((register, 0x5060, 8), (register, 0x50a0, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x50a0, 8) | inferred |
| 491 | 0x3e3c7c | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 492 | 0x3e3c7c | (register, 0x5240, 8) = *((const, 0x1b1, 4)) | (register, 0x5240, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 493 | 0x3e3c7c | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 494 | 0x3e3c7c | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 495 | 0x3e3c80 | (unique, 0x199a00, 8) = float_mult((register, 0x5040, 8), (register, 0x5080, 8)) | (unique, 0x199a00, 8) | (register, 0x5040, 8), (register, 0x5080, 8) | inferred |
| 496 | 0x3e3c80 | (register, 0x5040, 8) = float_sub((unique, 0x199a00, 8), (register, 0x5060, 8)) | (register, 0x5040, 8) | (unique, 0x199a00, 8), (register, 0x5060, 8) | inferred |
| 497 | 0x3e3c84 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 498 | 0x3e3c84 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 499 | 0x3e3c84 | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3a0c\n0x3e3a4c"]
    BB1["Block 1\n0x3e3a50\n0x3e3a64"]
    BB2["Block 2\n0x3e3a68\n0x3e3a78"]
    BB3["Block 3\n0x3e3a7c\n0x3e3a88"]
    BB4["Block 4\n0x3e3a8c\n0x3e3aa4"]
    BB5["Block 5\n0x3e3aa8\n0x3e3aac"]
    BB6["Block 6\n0x3e3ac4\n0x3e3ba8"]
    BB7["Block 7\n0x3e3bac\n0x3e3bc0"]
    BB8["Block 8\n0x3e3ab0\n0x3e3ac0"]
    BB9["Block 9\n0x3e3bc4\n0x3e3bd0"]
    BB10["Block 10\n0x3e3c00\n0x3e3c1c"]
    BB11["Block 11\n0x3e3bd4\n0x3e3bfc"]
    BB12["Block 12\n0x3e3c20\n0x3e3c64"]
    BB13["Block 13\n0x3e3c68\n0x3e3cec"]
    BB14["Block 14\n0x3e3cfc\n0x3e3d00"]
    BB15["Block 15\n0x3e3d10\n0x3e3d14"]
    BB16["Block 16\n0x3e3d04\n0x3e3d0c"]
    BB17["Block 17\n0x3e3cf0\n0x3e3cf8"]
    BB18["Block 18\n0x3e3d18\n0x3e3d28"]
    BB19["Block 19\n0x3e3d2c\n0x3e3d90"]
    BB20["Block 20\n0x3e3d9c\n0x3e3da0"]
    BB21["Block 21\n0x3e3db4\n0x3e3db8"]
    BB22["Block 22\n0x3e3da4\n0x3e3da4"]
    BB23["Block 23\n0x3e3d94\n0x3e3d98"]
    BB24["Block 24\n0x3e3da8\n0x3e3db0"]
    BB25["Block 25\n0x3e3dbc\n0x3e3ddc"]
    BB26["Block 26\n0x3e3de0\n0x3e3e68"]
    BB27["Block 27\n0x3e3e78\n0x3e3e7c"]
    BB28["Block 28\n0x3e3e8c\n0x3e3e90"]
    BB29["Block 29\n0x3e3e80\n0x3e3e88"]
    BB30["Block 30\n0x3e3e6c\n0x3e3e74"]
    BB31["Block 31\n0x3e3e94\n0x3e3ea0"]
    BB32["Block 32\n0x3e3ea4\n0x3e3ea4"]
    BB33["Block 33\n0x3e3ea8\n0x3e3eb0"]
    BB34["Block 34\n0x3e3eb4\n0x3e3ec8"]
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
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB26
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e3a0c | 0x3e3a4c | 0 | 2 |
| 1 | 0x3e3a50 | 0x3e3a64 | 1 | 2 |
| 2 | 0x3e3a68 | 0x3e3a78 | 1 | 2 |
| 3 | 0x3e3a7c | 0x3e3a88 | 1 | 1 |
| 4 | 0x3e3a8c | 0x3e3aa4 | 2 | 2 |
| 5 | 0x3e3aa8 | 0x3e3aac | 2 | 2 |
| 6 | 0x3e3ac4 | 0x3e3ba8 | 2 | 2 |
| 7 | 0x3e3bac | 0x3e3bc0 | 2 | 1 |
| 8 | 0x3e3ab0 | 0x3e3ac0 | 2 | 1 |
| 9 | 0x3e3bc4 | 0x3e3bd0 | 2 | 2 |
| 10 | 0x3e3c00 | 0x3e3c1c | 1 | 1 |
| 11 | 0x3e3bd4 | 0x3e3bfc | 1 | 1 |
| 12 | 0x3e3c20 | 0x3e3c64 | 2 | 1 |
| 13 | 0x3e3c68 | 0x3e3cec | 2 | 2 |
| 14 | 0x3e3cfc | 0x3e3d00 | 1 | 2 |
| 15 | 0x3e3d10 | 0x3e3d14 | 1 | 1 |
| 16 | 0x3e3d04 | 0x3e3d0c | 1 | 1 |
| 17 | 0x3e3cf0 | 0x3e3cf8 | 1 | 1 |
| 18 | 0x3e3d18 | 0x3e3d28 | 3 | 2 |
| 19 | 0x3e3d2c | 0x3e3d90 | 1 | 2 |
| 20 | 0x3e3d9c | 0x3e3da0 | 1 | 2 |
| 21 | 0x3e3db4 | 0x3e3db8 | 1 | 1 |
| 22 | 0x3e3da4 | 0x3e3da4 | 1 | 1 |
| 23 | 0x3e3d94 | 0x3e3d98 | 1 | 1 |
| 24 | 0x3e3da8 | 0x3e3db0 | 2 | 1 |
| 25 | 0x3e3dbc | 0x3e3ddc | 2 | 1 |
| 26 | 0x3e3de0 | 0x3e3e68 | 2 | 2 |
| 27 | 0x3e3e78 | 0x3e3e7c | 1 | 2 |
| 28 | 0x3e3e8c | 0x3e3e90 | 1 | 1 |
| 29 | 0x3e3e80 | 0x3e3e88 | 1 | 1 |
| 30 | 0x3e3e6c | 0x3e3e74 | 1 | 1 |
| 31 | 0x3e3e94 | 0x3e3ea0 | 3 | 2 |
| 32 | 0x3e3ea4 | 0x3e3ea4 | 1 | 2 |
| 33 | 0x3e3ea8 | 0x3e3eb0 | 1 | 1 |
| 34 | 0x3e3eb4 | 0x3e3ec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3a0c\n0x3e3a4f"]
    BB1["Block 1\n0x3e3a50\n0x3e3a67"]
    BB2["Block 2\n0x3e3a68\n0x3e3a7b"]
    BB3["Block 3\n0x3e3a7c\n0x3e3a8b"]
    BB4["Block 4\n0x3e3a8c\n0x3e3aa7"]
    BB5["Block 5\n0x3e3aa8\n0x3e3aaf"]
    BB6["Block 6\n0x3e3ab0\n0x3e3ac3"]
    BB7["Block 7\n0x3e3ac4\n0x3e3bab"]
    BB8["Block 8\n0x3e3bac\n0x3e3bc3"]
    BB9["Block 9\n0x3e3bc4\n0x3e3bd3"]
    BB10["Block 10\n0x3e3bd4\n0x3e3bff"]
    BB11["Block 11\n0x3e3c00\n0x3e3c1f"]
    BB12["Block 12\n0x3e3c20\n0x3e3c67"]
    BB13["Block 13\n0x3e3c68\n0x3e3cef"]
    BB14["Block 14\n0x3e3cf0\n0x3e3cfb"]
    BB15["Block 15\n0x3e3cfc\n0x3e3d03"]
    BB16["Block 16\n0x3e3d04\n0x3e3d0f"]
    BB17["Block 17\n0x3e3d10\n0x3e3d17"]
    BB18["Block 18\n0x3e3d18\n0x3e3d2b"]
    BB19["Block 19\n0x3e3d2c\n0x3e3d93"]
    BB20["Block 20\n0x3e3d94\n0x3e3d9b"]
    BB21["Block 21\n0x3e3d9c\n0x3e3da3"]
    BB22["Block 22\n0x3e3da4\n0x3e3da7"]
    BB23["Block 23\n0x3e3da8\n0x3e3db3"]
    BB24["Block 24\n0x3e3db4\n0x3e3dbb"]
    BB25["Block 25\n0x3e3dbc\n0x3e3ddf"]
    BB26["Block 26\n0x3e3de0\n0x3e3e6b"]
    BB27["Block 27\n0x3e3e6c\n0x3e3e77"]
    BB28["Block 28\n0x3e3e78\n0x3e3e7f"]
    BB29["Block 29\n0x3e3e80\n0x3e3e8b"]
    BB30["Block 30\n0x3e3e8c\n0x3e3e93"]
    BB31["Block 31\n0x3e3e94\n0x3e3ea3"]
    BB32["Block 32\n0x3e3ea4\n0x3e3ea7"]
    BB33["Block 33\n0x3e3ea8\n0x3e3eb3"]
    BB34["Block 34\n0x3e3eb4\n0x3e3ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e3a0c | 0x3e3a4f | 17 |
| 1 | 0x3e3a50 | 0x3e3a67 | 6 |
| 2 | 0x3e3a68 | 0x3e3a7b | 5 |
| 3 | 0x3e3a7c | 0x3e3a8b | 4 |
| 4 | 0x3e3a8c | 0x3e3aa7 | 7 |
| 5 | 0x3e3aa8 | 0x3e3aaf | 2 |
| 6 | 0x3e3ab0 | 0x3e3ac3 | 5 |
| 7 | 0x3e3ac4 | 0x3e3bab | 58 |
| 8 | 0x3e3bac | 0x3e3bc3 | 6 |
| 9 | 0x3e3bc4 | 0x3e3bd3 | 4 |
| 10 | 0x3e3bd4 | 0x3e3bff | 11 |
| 11 | 0x3e3c00 | 0x3e3c1f | 8 |
| 12 | 0x3e3c20 | 0x3e3c67 | 18 |
| 13 | 0x3e3c68 | 0x3e3cef | 34 |
| 14 | 0x3e3cf0 | 0x3e3cfb | 3 |
| 15 | 0x3e3cfc | 0x3e3d03 | 2 |
| 16 | 0x3e3d04 | 0x3e3d0f | 3 |
| 17 | 0x3e3d10 | 0x3e3d17 | 2 |
| 18 | 0x3e3d18 | 0x3e3d2b | 5 |
| 19 | 0x3e3d2c | 0x3e3d93 | 26 |
| 20 | 0x3e3d94 | 0x3e3d9b | 2 |
| 21 | 0x3e3d9c | 0x3e3da3 | 2 |
| 22 | 0x3e3da4 | 0x3e3da7 | 1 |
| 23 | 0x3e3da8 | 0x3e3db3 | 3 |
| 24 | 0x3e3db4 | 0x3e3dbb | 2 |
| 25 | 0x3e3dbc | 0x3e3ddf | 9 |
| 26 | 0x3e3de0 | 0x3e3e6b | 35 |
| 27 | 0x3e3e6c | 0x3e3e77 | 3 |
| 28 | 0x3e3e78 | 0x3e3e7f | 2 |
| 29 | 0x3e3e80 | 0x3e3e8b | 3 |
| 30 | 0x3e3e8c | 0x3e3e93 | 2 |
| 31 | 0x3e3e94 | 0x3e3ea3 | 4 |
| 32 | 0x3e3ea4 | 0x3e3ea7 | 1 |
| 33 | 0x3e3ea8 | 0x3e3eb3 | 3 |
| 34 | 0x3e3eb4 | 0x3e3ecb | 6 |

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
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 19 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 26 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |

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
| global_write | addr: (unique, 0x10000102, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1["INT123_synth_4to1"]
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_4to1 -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_4to1 -->|"call"| INT123_dct64_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e3bf4` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e3c1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d990` | — | — | DATA | No | Yes |
| `0x86be50` | — | — | INDIRECTION | No | Yes |
| `0x89c3d0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | INT123_synth_4to1 | — | WRITE | Yes | Yes |
