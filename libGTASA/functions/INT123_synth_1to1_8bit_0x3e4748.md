# Function: `INT123_synth_1to1_8bit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e4748` |
| **Signature** | `int INT123_synth_1to1_8bit(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 308 |
| **Body Range** | `0x3e4748` .. `0x3e4c17` |

## Function Metadata

**Comment:**

synth.h:24
DWARF DIE: 1eb966
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e4748
 * Signature: int INT123_synth_1to1_8bit(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uchar * | uchar
 * TYPE: size_t * | size_t
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth.h:24
   DWARF DIE: 1eb966
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_8bit(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  size_t *psVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  double *pdVar5;
  uchar *puVar6;
  ulong uVar7;
  long lVar8;
  size_t sVar9;
  int iVar10;
  long lVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  uint uVar15;
  double dVar16;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: double * b0@[???] */
  psVar1 = &(fr->buffer).fill;
  puVar6 = (fr->buffer).data;
  sVar9 = *psVar1;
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
      dVar16 = fr->equalizer[channel][0];
      bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
      *bandPtr = *bandPtr * dVar16;
      dVar16 = fr->equalizer[channel][2];
      bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
      bandPtr[2] = bandPtr[2] * dVar16;
      dVar16 = fr->equalizer[channel][4];
      bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
      bandPtr[4] = bandPtr[4] * dVar16;
      dVar16 = fr->equalizer[channel][6];
      bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
      bandPtr[6] = bandPtr[6] * dVar16;
      dVar16 = fr->equalizer[channel][8];
      bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
      bandPtr[8] = bandPtr[8] * dVar16;
      dVar16 = fr->equalizer[channel][10];
      bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
      bandPtr[10] = bandPtr[10] * dVar16;
      dVar16 = fr->equalizer[channel][0xc];
      bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
      bandPtr[0xc] = bandPtr[0xc] * dVar16;
      dVar16 = fr->equalizer[channel][0xe];
      bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
      bandPtr[0xe] = bandPtr[0xe] * dVar16;
      dVar16 = fr->equalizer[channel][0x10];
      bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
      bandPtr[0x10] = bandPtr[0x10] * dVar16;
      dVar16 = fr->equalizer[channel][0x12];
      bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
      bandPtr[0x12] = bandPtr[0x12] * dVar16;
      dVar16 = fr->equalizer[channel][0x14];
      bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
      bandPtr[0x14] = bandPtr[0x14] * dVar16;
      dVar16 = fr->equalizer[channel][0x16];
      bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
      bandPtr[0x16] = bandPtr[0x16] * dVar16;
      dVar16 = fr->equalizer[channel][0x18];
      bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
      bandPtr[0x18] = bandPtr[0x18] * dVar16;
      dVar16 = fr->equalizer[channel][0x1a];
      bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
      bandPtr[0x1a] = bandPtr[0x1a] * dVar16;
      dVar16 = fr->equalizer[channel][0x1c];
      bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
      bandPtr[0x1c] = bandPtr[0x1c] * dVar16;
      dVar16 = fr->equalizer[channel][0x1e];
      bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
      bandPtr[0x1e] = bandPtr[0x1e] * dVar16;
    }
  }
  if (channel == 0) {
    uVar15 = fr->bo + 0xfU & 0xf;
    fr->bo = uVar15;
  }
  else {
    uVar15 = fr->bo;
    sVar9 = sVar9 + 1;
  }
  puVar6 = puVar6 + sVar9;
  bVar3 = channel != 0;
  if ((uVar15 & 1) == 0) {
    pdVar14 = fr->real_buffs[bVar3][1];
    uVar7 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3;
    uVar15 = uVar15 + 1;
    INT123_dct64((double *)((long)fr->real_buffs[bVar3][0] + uVar7),
                 (double *)((long)pdVar14 + uVar7 + 8),bandPtr);
  }
  else {
    pdVar14 = fr->real_buffs[bVar3][0];
    INT123_dct64(fr->real_buffs[bVar3][1] + (uVar15 + 1 & 0xf),pdVar14 + (int)uVar15,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar5 = fr->decwin;
  lVar8 = (long)(int)uVar15;
  lVar2 = -lVar8;
  lVar11 = 0;
  iVar4 = 0;
  pdVar12 = pdVar5 + (0x10 - (long)(int)uVar15);
  pdVar13 = pdVar14;
  do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: double sum@[???] */
    dVar16 = ((((((((((((((*pdVar12 * *pdVar13 - pdVar12[1] * pdVar13[1]) + pdVar13[2] * pdVar12[2])
                        - pdVar13[3] * pdVar12[3]) + pdVar13[4] * pdVar12[4]) -
                      pdVar13[5] * pdVar12[5]) + pdVar13[6] * pdVar12[6]) - pdVar13[7] * pdVar12[7])
                   + pdVar13[8] * pdVar12[8]) - pdVar13[9] * pdVar12[9]) + pdVar13[10] * pdVar12[10]
                 ) - pdVar13[0xb] * pdVar12[0xb]) + pdVar13[0xc] * pdVar12[0xc]) -
              pdVar13[0xd] * pdVar12[0xd]) + pdVar13[0xe] * pdVar12[0xe]) -
             pdVar13[0xf] * pdVar12[0xf];
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: short write_8bit_tmp@[???] */
    if (dVar16 <= 32767.0) {
      if (-32768.0 <= dVar16) {
        iVar10 = (int)dVar16;
      }
      else {
        iVar4 = iVar4 + 1;
        iVar10 = 0x8000;
      }
    }
    else {
      iVar4 = iVar4 + 1;
      iVar10 = 0x7fff;
    }
    pdVar12 = pdVar12 + 0x20;
    pdVar13 = pdVar13 + 0x10;
    puVar6[lVar11] = fr->conv16to8[(iVar10 << 0x10) >> 0x13];
    lVar11 = lVar11 + 2;
  } while ((int)lVar11 != 0x20);
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: double sum@[???] */
  dVar16 = pdVar5[lVar2 + 0x212] * pdVar14[0x102] + pdVar14[0x100] * pdVar5[0x210 - lVar8] +
           pdVar14[0x104] * pdVar5[lVar2 + 0x214] + pdVar14[0x106] * pdVar5[lVar2 + 0x216] +
           pdVar14[0x108] * pdVar5[lVar2 + 0x218] + pdVar14[0x10a] * pdVar5[lVar2 + 0x21a] +
           pdVar14[0x10c] * pdVar5[lVar2 + 0x21c] + pdVar14[0x10e] * pdVar5[lVar2 + 0x21e];
                    /* Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: short write_8bit_tmp@[???] */
  if (dVar16 <= 32767.0) {
    if (-32768.0 <= dVar16) {
      iVar10 = (int)dVar16;
    }
    else {
      iVar4 = iVar4 + 1;
      iVar10 = 0x8000;
    }
  }
  else {
    iVar4 = iVar4 + 1;
    iVar10 = 0x7fff;
  }
  pdVar5 = pdVar5 + (((long)(int)(uVar15 << 1) + 0x1ef) - lVar8);
  lVar11 = 0x780;
  puVar6[0x20] = fr->conv16to8[(iVar10 << 0x10) >> 0x13];
  puVar6 = puVar6 + 0x22;
  do {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: double sum@[???] */
    pdVar12 = (double *)((long)pdVar14 + lVar11);
    dVar16 = ((((((((((((((-(pdVar5[-1] * pdVar12[1]) - *pdVar5 * *pdVar12) -
                         pdVar12[2] * pdVar5[-2]) - pdVar12[3] * pdVar5[-3]) -
                       pdVar12[4] * pdVar5[-4]) - pdVar12[5] * pdVar5[-5]) - pdVar12[6] * pdVar5[-6]
                     ) - pdVar12[7] * pdVar5[-7]) - pdVar12[8] * pdVar5[-8]) -
                  pdVar12[9] * pdVar5[-9]) - pdVar12[10] * pdVar5[-10]) -
                pdVar12[0xb] * pdVar5[-0xb]) - pdVar12[0xc] * pdVar5[-0xc]) -
              pdVar12[0xd] * pdVar5[-0xd]) - pdVar12[0xe] * pdVar5[-0xe]) -
             pdVar12[0xf] * pdVar5[-0xf];
                    /* Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: short write_8bit_tmp@[???] */
    if (dVar16 <= 32767.0) {
      if (-32768.0 <= dVar16) {
        iVar10 = (int)dVar16;
      }
      else {
        iVar4 = iVar4 + 1;
        iVar10 = 0x8000;
      }
    }
    else {
      iVar4 = iVar4 + 1;
      iVar10 = 0x7fff;
    }
    lVar11 = lVar11 + -0x80;
    pdVar5 = pdVar5 + -0x20;
    *puVar6 = fr->conv16to8[(iVar10 << 0x10) >> 0x13];
    puVar6 = puVar6 + 2;
  } while ((int)lVar11 != 0);
  if (final != 0) {
    *psVar1 = *psVar1 + 0x40;
  }
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e4770` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e4770` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000260, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e4774` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 3 | `0x3e4774` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e4774` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e4778` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3e4778` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e477c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e4788` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e4788` | **CBRANCH** | `` | `(ram, 0x3e47e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e478c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e4798` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e4798` | **INT_ADD** | `(unique, 0x10000e08, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e4798` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004b0, 8), (unique, 0x10000e08, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e47a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e47a0` | **CBRANCH** | `` | `(ram, 0x3e4800, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e47a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e47ac` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e47ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e47b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e47b4` | **CBRANCH** | `` | `(ram, 0x3e4800, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e47c0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e47c8` | **INT_ADD** | `(unique, 0x100012b8, 8)` | `(unique, 0x100012b0, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e47c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e47c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e47c8` | **CAST** | `(unique, 0x100012b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e47c8` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100012b8, 8)` | Type cast without changing bit representation |
| 61 | `0x3e47cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e47cc` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e47cc` | **PTRADD** | `(unique, 0x10000e20, 8)` | `(unique, 0x100004f8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e47cc` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e47cc` | **INT_ADD** | `(unique, 0x100012c8, 8)` | `(unique, 0x100012c0, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e47cc` | **CAST** | `(unique, 0x100012c0, 8)` | `(unique, 0x10000e28, 8)` | Type cast without changing bit representation |
| 67 | `0x3e47cc` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100012c8, 8)` | Type cast without changing bit representation |
| 68 | `0x3e47d0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e47d4` | **INT_ADD** | `(unique, 0x100012d8, 8)` | `(unique, 0x100012d0, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e47d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e47d4` | **CAST** | `(unique, 0x100012d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e47d4` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100012d8, 8)` | Type cast without changing bit representation |
| 73 | `0x3e47d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e47dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e47e0` | **CBRANCH** | `` | `(ram, 0x3e47c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e47f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x3e47f0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100001a2, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3e47f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3e47f4` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (unique, 0x10001168, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e47f4` | **INT_ADD** | `(unique, 0x10000e38, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x3e47fc` | **BRANCH** | `` | `(ram, 0x3e4900, 1)` | Unconditional jump to target address |
| 82 | `0x3e4800` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 83 | `0x3e4800` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001170, 8)` | Load value from memory address |
| 84 | `0x3e4800` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3e4800` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e4800` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000518, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e4800` | **PTRADD** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000530, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e4800` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000e48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3e4800` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3e4800` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000e50, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e4804` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 92 | `0x3e4804` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 93 | `0x3e4804` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 94 | `0x3e4804` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 95 | `0x3e4804` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e4804` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e4804` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e4808` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 99 | `0x3e4808` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 100 | `0x3e480c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 101 | `0x3e480c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 102 | `0x3e480c` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3e4810` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 104 | `0x3e4810` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 105 | `0x3e4810` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3e4810` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3e4810` | **PTRADD** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000568, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e4810` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0x10000e60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3e4810` | **PTRADD** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3e4810` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(unique, 0x10000e78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3e4810` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e68, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e4810` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e4814` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 114 | `0x3e4814` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 115 | `0x3e4818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x3e4818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 117 | `0x3e4818` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3e4818` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e481c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 120 | `0x3e481c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 121 | `0x3e481c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3e481c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3e481c` | **PTRADD** | `(unique, 0x10000e90, 8)` | `(unique, 0x100005a8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e481c` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(unique, 0x10000e90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3e481c` | **PTRADD** | `(unique, 0x10000ea8, 8)` | `(unique, 0x100005c0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e481c` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000ea8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3e481c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e98, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3e481c` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000eb0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e4820` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 130 | `0x3e4820` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 131 | `0x3e4820` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 132 | `0x3e4820` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 133 | `0x3e4820` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e4820` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3e4820` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e4820` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e4824` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 138 | `0x3e4824` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 139 | `0x3e4828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 140 | `0x3e4828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 141 | `0x3e4828` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3e4828` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3e482c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 144 | `0x3e482c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 145 | `0x3e482c` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3e482c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3e482c` | **PTRADD** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000608, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e482c` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000ec0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e482c` | **PTRADD** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3e482c` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000ed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3e482c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ec8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e482c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000ee0, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e4830` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 154 | `0x3e4830` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 155 | `0x3e4834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 156 | `0x3e4834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 157 | `0x3e4834` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3e4834` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3e4838` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 160 | `0x3e4838` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 161 | `0x3e4838` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3e4838` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3e4838` | **PTRADD** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000648, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e4838` | **PTRSUB** | `(unique, 0x10000ef8, 8)` | `(unique, 0x10000ef0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e4838` | **PTRADD** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000660, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3e4838` | **PTRSUB** | `(unique, 0x10000f10, 8)` | `(unique, 0x10000f08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3e4838` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ef8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3e4838` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000f10, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e483c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 170 | `0x3e483c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 171 | `0x3e483c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 172 | `0x3e483c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 173 | `0x3e483c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3e483c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3e483c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3e483c` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e4840` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 178 | `0x3e4840` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 179 | `0x3e4844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 180 | `0x3e4844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 181 | `0x3e4844` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3e4844` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3e4848` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 184 | `0x3e4848` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 185 | `0x3e4848` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3e4848` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3e4848` | **PTRADD** | `(unique, 0x10000f20, 8)` | `(unique, 0x100006a8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3e4848` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3e4848` | **PTRADD** | `(unique, 0x10000f38, 8)` | `(unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3e4848` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(unique, 0x10000f38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3e4848` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3e4848` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000f40, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e484c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 194 | `0x3e484c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 195 | `0x3e4850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 196 | `0x3e4850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 197 | `0x3e4850` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3e4850` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3e4854` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 200 | `0x3e4854` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 201 | `0x3e4854` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3e4854` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3e4854` | **PTRADD** | `(unique, 0x10000f50, 8)` | `(unique, 0x100006e8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e4854` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(unique, 0x10000f50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3e4854` | **PTRADD** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000700, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3e4854` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000f68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3e4854` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f58, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3e4854` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10000f70, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e4858` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 210 | `0x3e4858` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x3e4858` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 212 | `0x3e4858` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 213 | `0x3e4858` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3e4858` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3e4858` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3e4858` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e485c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 218 | `0x3e485c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 219 | `0x3e4860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 220 | `0x3e4860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 221 | `0x3e4860` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3e4860` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x3e4864` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 224 | `0x3e4864` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 225 | `0x3e4864` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3e4864` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3e4864` | **PTRADD** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000748, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3e4864` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e4864` | **PTRADD** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3e4864` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000f98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3e4864` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f88, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3e4864` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000fa0, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e4868` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 234 | `0x3e4868` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 235 | `0x3e486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 236 | `0x3e486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 237 | `0x3e486c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3e486c` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3e4870` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 240 | `0x3e4870` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 241 | `0x3e4870` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3e4870` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3e4870` | **PTRADD** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000788, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e4870` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000fb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3e4870` | **PTRADD** | `(unique, 0x10000fc8, 8)` | `(unique, 0x100007a0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3e4870` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000fc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3e4870` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fb8, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3e4870` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000fd0, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e4874` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 250 | `0x3e4874` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 251 | `0x3e4874` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 252 | `0x3e4874` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 253 | `0x3e4874` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3e4874` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3e4874` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3e4874` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e4878` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 258 | `0x3e4878` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 259 | `0x3e487c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 260 | `0x3e487c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 261 | `0x3e487c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3e487c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3e4880` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 264 | `0x3e4880` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 265 | `0x3e4880` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3e4880` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3e4880` | **PTRADD** | `(unique, 0x10000fe0, 8)` | `(unique, 0x100007e8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3e4880` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000fe0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3e4880` | **PTRADD** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3e4880` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000ff8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3e4880` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fe8, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3e4880` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10001000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3e4884` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 274 | `0x3e4884` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 275 | `0x3e4888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 276 | `0x3e4888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 277 | `0x3e4888` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3e4888` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3e488c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 280 | `0x3e488c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 281 | `0x3e488c` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3e488c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3e488c` | **PTRADD** | `(unique, 0x10001010, 8)` | `(unique, 0x10000828, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e488c` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(unique, 0x10001010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e488c` | **PTRADD** | `(unique, 0x10001028, 8)` | `(unique, 0x10000840, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3e488c` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10001028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3e488c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001018, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3e488c` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10001030, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3e4890` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 290 | `0x3e4890` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 291 | `0x3e4890` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 292 | `0x3e4890` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 293 | `0x3e4890` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3e4890` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3e4890` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3e4890` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3e4894` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 298 | `0x3e4894` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 299 | `0x3e4898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 300 | `0x3e4898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 301 | `0x3e4898` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3e4898` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3e489c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 304 | `0x3e489c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 305 | `0x3e489c` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3e489c` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3e489c` | **PTRADD** | `(unique, 0x10001040, 8)` | `(unique, 0x10000888, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3e489c` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x10001040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3e489c` | **PTRADD** | `(unique, 0x10001058, 8)` | `(unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3e489c` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x10001058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3e489c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001048, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3e489c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10001060, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e48a0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 314 | `0x3e48a0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 315 | `0x3e48a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 316 | `0x3e48a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 317 | `0x3e48a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3e48a4` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3e48a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 320 | `0x3e48a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 321 | `0x3e48a8` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3e48a8` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3e48a8` | **PTRADD** | `(unique, 0x10001070, 8)` | `(unique, 0x100008c8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e48a8` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(unique, 0x10001070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3e48a8` | **PTRADD** | `(unique, 0x10001088, 8)` | `(unique, 0x100008e0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3e48a8` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10001088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3e48a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001078, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3e48a8` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10001090, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3e48ac` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 330 | `0x3e48ac` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 331 | `0x3e48ac` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 332 | `0x3e48ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 333 | `0x3e48ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3e48ac` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3e48ac` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3e48ac` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3e48b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 338 | `0x3e48b0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 339 | `0x3e48b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 340 | `0x3e48b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 341 | `0x3e48b4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3e48b4` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3e48b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 344 | `0x3e48b8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 345 | `0x3e48b8` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3e48b8` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3e48b8` | **PTRADD** | `(unique, 0x100010a0, 8)` | `(unique, 0x10000928, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3e48b8` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(unique, 0x100010a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3e48b8` | **PTRADD** | `(unique, 0x100010b8, 8)` | `(unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x3e48b8` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(unique, 0x100010b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3e48b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010a8, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3e48b8` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x100010c0, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e48bc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 354 | `0x3e48bc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 355 | `0x3e48c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 356 | `0x3e48c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 357 | `0x3e48c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3e48c0` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3e48c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 360 | `0x3e48c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 361 | `0x3e48c4` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3e48c4` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3e48c4` | **PTRADD** | `(unique, 0x100010d0, 8)` | `(unique, 0x10000968, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e48c4` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(unique, 0x100010d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3e48c4` | **PTRADD** | `(unique, 0x100010e8, 8)` | `(unique, 0x10000980, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3e48c4` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(unique, 0x100010e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3e48c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010d8, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x3e48c4` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x100010f0, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3e48c8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 370 | `0x3e48c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 371 | `0x3e48c8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 372 | `0x3e48c8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 373 | `0x3e48c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3e48c8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3e48c8` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3e48c8` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3e48cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 378 | `0x3e48cc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 379 | `0x3e48d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 380 | `0x3e48d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 381 | `0x3e48d0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x3e48d0` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x3e48d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 384 | `0x3e48d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 385 | `0x3e48d4` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3e48d4` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3e48d4` | **PTRADD** | `(unique, 0x10001100, 8)` | `(unique, 0x100009c8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3e48d4` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10001100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3e48d4` | **PTRADD** | `(unique, 0x10001118, 8)` | `(unique, 0x100009e0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x3e48d4` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0x10001118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3e48d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001108, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x3e48d4` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10001120, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3e48d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 394 | `0x3e48d8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 395 | `0x3e48dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 396 | `0x3e48dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 397 | `0x3e48dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3e48dc` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x3e48e4` | **INT_EQUAL** | `(unique, 0x1000025b, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x3e48e4` | **CBRANCH** | `` | `(ram, 0x3e47ec, 1), (unique, 0x1000025b, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3e48ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x3e48ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3e48f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 404 | `0x3e48f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 405 | `0x3e48fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 406 | `0x3e48fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3e4900` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3e4900` | **BOOL_NEGATE** | `(unique, 0x1000025c, 1)` | `(unique, 0x1000025b, 1)` | Boolean NOT (logical negation) |
| 409 | `0x3e4900` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000025c, 1)` | Zero-extend integer to a larger bit-width |
| 410 | `0x3e4900` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000025c, 1)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3e4900` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000025c, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x3e4900` | **MULTIEQUAL** | `(unique, 0x10001168, 8)` | `(unique, 0x10000e38, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3e4908` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3e4908` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a48, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x3e490c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000231, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x3e490c` | **CBRANCH** | `` | `(ram, 0x3e493c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x3e490c` | **INT_AND** | `(unique, 0x10000231, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Bitwise AND |
| 418 | `0x3e4910` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001270, 8)` | Load value from memory address |
| 419 | `0x3e4910` | **PTRSUB** | `(unique, 0x10001270, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3e4914` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x3e4914` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3e4914` | **PTRADD** | `(unique, 0x10001138, 8)` | `(unique, 0x10000a60, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x3e4914` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(unique, 0x10001138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3e4914` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001140, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x3e4918` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 426 | `0x3e4918` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001ba, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x3e4918` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 428 | `0x3e4918` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 429 | `0x3e4918` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 430 | `0x3e4918` | **INT_RIGHT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001a2, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 431 | `0x3e4920` | **INT_ADD** | `(unique, 0x100012ec, 8)` | `(unique, 0x100012e4, 8), (register, 0x4048, 8)` | Integer addition |
| 432 | `0x3e4920` | **CAST** | `(unique, 0x100012e4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 433 | `0x3e4920` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100012ec, 8)` | Type cast without changing bit representation |
| 434 | `0x3e4928` | **INT_ADD** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012f4, 8), (unique, 0x10000a70, 8)` | Integer addition |
| 435 | `0x3e4928` | **INT_ADD** | `(unique, 0x10000a70, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 436 | `0x3e4928` | **CAST** | `(unique, 0x100012f4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 437 | `0x3e4928` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012fc, 8)` | Type cast without changing bit representation |
| 438 | `0x3e492c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 439 | `0x3e4930` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 440 | `0x3e4938` | **BRANCH** | `` | `(ram, 0x3e495c, 1)` | Unconditional jump to target address |
| 441 | `0x3e493c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x3e493c` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3e493c` | **PTRADD** | `(unique, 0x10001150, 8)` | `(unique, 0x10000a80, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3e493c` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(unique, 0x10001150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3e493c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001158, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x3e4940` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001288, 8)` | Load value from memory address |
| 447 | `0x3e4940` | **PTRSUB** | `(unique, 0x10001288, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3e4944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x3e4948` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 450 | `0x3e494c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3e494c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x3e4950` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100012e0, 4)` | Sign-extend integer to a larger bit-width |
| 453 | `0x3e4950` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3e4950` | **CAST** | `(unique, 0x100012e0, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 455 | `0x3e4958` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 456 | `0x3e495c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x3e495c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3e495c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3e495c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3e4970` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10001304, 4)` | Sign-extend integer to a larger bit-width |
| 461 | `0x3e4970` | **CAST** | `(unique, 0x10001304, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 462 | `0x3e497c` | **INT_2COMP** | `(unique, 0x100001be, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 463 | `0x3e4980` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001308, 4)` | Sign-extend integer to a larger bit-width |
| 464 | `0x3e4980` | **CAST** | `(unique, 0x10001308, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 465 | `0x3e4984` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 466 | `0x3e4988` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 467 | `0x3e4990` | **INT_SUB** | `(unique, 0x10000b20, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 468 | `0x3e4990` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000b20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x3e4994` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 470 | `0x3e4998` | **COPY** | `(unique, 0x100012a8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 471 | `0x3e499c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 472 | `0x3e499c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 473 | `0x3e499c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3e499c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3e499c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100012a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3e499c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3e499c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x3e49a0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 479 | `0x3e49a0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 480 | `0x3e49a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3e49a4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 482 | `0x3e49a4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 483 | `0x3e49a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x3e49a4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3e49a8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 486 | `0x3e49a8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 487 | `0x3e49a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x3e49a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x3e49ac` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 490 | `0x3e49b0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 491 | `0x3e49b0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 492 | `0x3e49b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x3e49b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3e49b4` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 495 | `0x3e49b4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 496 | `0x3e49b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 497 | `0x3e49b8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 498 | `0x3e49b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x3e49b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x3e49bc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 501 | `0x3e49bc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 502 | `0x3e49c0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 503 | `0x3e49c0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 504 | `0x3e49c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x3e49c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x3e49c4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 507 | `0x3e49c4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 508 | `0x3e49c8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 509 | `0x3e49c8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 510 | `0x3e49c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x3e49c8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x3e49cc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 513 | `0x3e49cc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 514 | `0x3e49d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 515 | `0x3e49d0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 516 | `0x3e49d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x3e49d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x3e49d4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 519 | `0x3e49d4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 520 | `0x3e49d8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 521 | `0x3e49d8` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 522 | `0x3e49d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x3e49d8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3e49dc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 525 | `0x3e49dc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 526 | `0x3e49e0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 527 | `0x3e49e0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 528 | `0x3e49e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x3e49e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e49e4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 531 | `0x3e49e4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 532 | `0x3e49e8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 533 | `0x3e49e8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 534 | `0x3e49e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x3e49e8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3e49ec` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 537 | `0x3e49ec` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 538 | `0x3e49f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 539 | `0x3e49f0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 540 | `0x3e49f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x3e49f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3e49f4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 543 | `0x3e49f4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 544 | `0x3e49f8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 545 | `0x3e49f8` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 546 | `0x3e49f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x3e49f8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3e49fc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 549 | `0x3e49fc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 550 | `0x3e4a00` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 551 | `0x3e4a00` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 552 | `0x3e4a00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x3e4a00` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3e4a04` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 555 | `0x3e4a04` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 556 | `0x3e4a08` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 557 | `0x3e4a08` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 558 | `0x3e4a08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x3e4a08` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e4a0c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 561 | `0x3e4a0c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 562 | `0x3e4a10` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 563 | `0x3e4a10` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 564 | `0x3e4a14` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 565 | `0x3e4a14` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 566 | `0x3e4a18` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 567 | `0x3e4a18` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 568 | `0x3e4a20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 569 | `0x3e4a20` | **CBRANCH** | `` | `(ram, 0x3e4a30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 570 | `0x3e4a24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 571 | `0x3e4a28` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 572 | `0x3e4a2c` | **BRANCH** | `` | `(ram, 0x3e4a48, 1)` | Unconditional jump to target address |
| 573 | `0x3e4a30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 574 | `0x3e4a34` | **CBRANCH** | `` | `(ram, 0x3e4a44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 575 | `0x3e4a38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 576 | `0x3e4a3c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 577 | `0x3e4a40` | **BRANCH** | `` | `(ram, 0x3e4a48, 1)` | Unconditional jump to target address |
| 578 | `0x3e4a44` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 579 | `0x3e4a48` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x3e4a48` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3e4a48` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3e4a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x3e4a4c` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4078, 4), (const, 0x10, 4)` | Left bit shift |
| 584 | `0x3e4a4c` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 585 | `0x3e4a50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3e4a54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x3e4a58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 588 | `0x3e4a58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3e4a58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 590 | `0x3e4a5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3e4a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 592 | `0x3e4a60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 593 | `0x3e4a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 594 | `0x3e4a64` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x3e4a68` | **CBRANCH** | `` | `(ram, 0x3e499c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x3e4a6c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x3e4a6c` | **INT_ADD** | `(unique, 0x10000c38, 8)` | `(unique, 0x100001be, 8), (const, 0x212, 8)` | Integer addition |
| 598 | `0x3e4a6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c38, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x3e4a70` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x3e4a70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x3e4a74` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 602 | `0x3e4a74` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3e4a78` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x3e4a78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x3e4a7c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x3e4a7c` | **INT_ADD** | `(unique, 0x10000c60, 8)` | `(unique, 0x100001be, 8), (const, 0x214, 8)` | Integer addition |
| 607 | `0x3e4a7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c60, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3e4a80` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x3e4a80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x3e4a84` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x3e4a84` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x100001be, 8), (const, 0x216, 8)` | Integer addition |
| 612 | `0x3e4a84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c78, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x3e4a88` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x3e4a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x3e4a8c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x3e4a8c` | **INT_ADD** | `(unique, 0x10000c90, 8)` | `(unique, 0x100001be, 8), (const, 0x218, 8)` | Integer addition |
| 617 | `0x3e4a8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c90, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x3e4a90` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 619 | `0x3e4a94` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x3e4a94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x3e4a98` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 622 | `0x3e4a98` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 623 | `0x3e4a9c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x3e4a9c` | **INT_ADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x100001be, 8), (const, 0x21a, 8)` | Integer addition |
| 625 | `0x3e4a9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000ca8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x3e4aa0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x3e4aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x3e4aa4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 629 | `0x3e4aa4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 630 | `0x3e4aa8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x3e4aa8` | **INT_ADD** | `(unique, 0x10000cc0, 8)` | `(unique, 0x100001be, 8), (const, 0x21c, 8)` | Integer addition |
| 632 | `0x3e4aa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000cc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x3e4aac` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x3e4aac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x3e4ab0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 636 | `0x3e4ab0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 637 | `0x3e4ab4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x3e4ab4` | **INT_ADD** | `(unique, 0x10000cd8, 8)` | `(unique, 0x100001be, 8), (const, 0x21e, 8)` | Integer addition |
| 639 | `0x3e4ab4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000cd8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x3e4ab8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x3e4ab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x3e4abc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 643 | `0x3e4abc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 644 | `0x3e4ac0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 645 | `0x3e4ac0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 646 | `0x3e4ac4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 647 | `0x3e4ac4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 648 | `0x3e4ac8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 649 | `0x3e4ac8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 650 | `0x3e4ad0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 651 | `0x3e4ad0` | **CBRANCH** | `` | `(ram, 0x3e4ae0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 652 | `0x3e4ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 653 | `0x3e4ad8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 654 | `0x3e4adc` | **BRANCH** | `` | `(ram, 0x3e4af8, 1)` | Unconditional jump to target address |
| 655 | `0x3e4ae0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 656 | `0x3e4ae4` | **CBRANCH** | `` | `(ram, 0x3e4af4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 657 | `0x3e4ae8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 658 | `0x3e4aec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 659 | `0x3e4af0` | **BRANCH** | `` | `(ram, 0x3e4af8, 1)` | Unconditional jump to target address |
| 660 | `0x3e4af4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 661 | `0x3e4af8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x3e4af8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3e4af8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3e4af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x3e4afc` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 666 | `0x3e4afc` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 667 | `0x3e4b00` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 668 | `0x3e4b04` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x1000130c, 4)` | Sign-extend integer to a larger bit-width |
| 669 | `0x3e4b04` | **CAST** | `(unique, 0x1000130c, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 670 | `0x3e4b08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 671 | `0x3e4b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x3e4b08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 673 | `0x3e4b0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1ef, 8)` | Integer addition |
| 674 | `0x3e4b10` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 675 | `0x3e4b14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x3e4b18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x3e4b1c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x780, 8)` | Direct copy/assignment of a value |
| 678 | `0x3e4b20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x3e4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 680 | `0x3e4b20` | **COPY** | `(unique, 0x10001298, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 681 | `0x3e4b24` | **INT_ADD** | `(unique, 0x10001318, 8)` | `(unique, 0x10001310, 8), (register, 0x4048, 8)` | Integer addition |
| 682 | `0x3e4b24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x3e4b24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x3e4b24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001298, 8), (unique, 0x100012a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x3e4b24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3e4b24` | **CAST** | `(unique, 0x10001310, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 687 | `0x3e4b24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001318, 8)` | Type cast without changing bit representation |
| 688 | `0x3e4b28` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 689 | `0x3e4b28` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 690 | `0x3e4b28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x3e4b2c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 692 | `0x3e4b2c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 693 | `0x3e4b2c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x3e4b30` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 695 | `0x3e4b30` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 696 | `0x3e4b30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x3e4b30` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x3e4b34` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 699 | `0x3e4b34` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 700 | `0x3e4b34` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x3e4b34` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x3e4b38` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 703 | `0x3e4b3c` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 704 | `0x3e4b3c` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 705 | `0x3e4b3c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 706 | `0x3e4b40` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 707 | `0x3e4b40` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 708 | `0x3e4b40` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x3e4b40` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x3e4b44` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 711 | `0x3e4b44` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 712 | `0x3e4b44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3e4b44` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x3e4b48` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 715 | `0x3e4b48` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 716 | `0x3e4b4c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 717 | `0x3e4b4c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 718 | `0x3e4b4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x3e4b4c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x3e4b50` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 721 | `0x3e4b50` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 722 | `0x3e4b54` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 723 | `0x3e4b54` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 724 | `0x3e4b54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x3e4b54` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x3e4b58` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 727 | `0x3e4b58` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 728 | `0x3e4b5c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 729 | `0x3e4b5c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 730 | `0x3e4b60` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 731 | `0x3e4b60` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 732 | `0x3e4b60` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3e4b60` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x3e4b64` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 735 | `0x3e4b64` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 736 | `0x3e4b64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x3e4b64` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x3e4b68` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 739 | `0x3e4b68` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 740 | `0x3e4b6c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 741 | `0x3e4b6c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 742 | `0x3e4b6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x3e4b6c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x3e4b70` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 745 | `0x3e4b70` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 746 | `0x3e4b74` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 747 | `0x3e4b74` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 748 | `0x3e4b74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x3e4b74` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x3e4b78` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 751 | `0x3e4b78` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 752 | `0x3e4b7c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 753 | `0x3e4b7c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 754 | `0x3e4b7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x3e4b7c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x3e4b80` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 757 | `0x3e4b80` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 758 | `0x3e4b84` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 759 | `0x3e4b84` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 760 | `0x3e4b84` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x3e4b84` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x3e4b88` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 763 | `0x3e4b88` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 764 | `0x3e4b8c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 765 | `0x3e4b8c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 766 | `0x3e4b8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x3e4b8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x3e4b90` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 769 | `0x3e4b90` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 770 | `0x3e4b94` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 771 | `0x3e4b94` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 772 | `0x3e4b94` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x3e4b94` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x3e4b98` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 775 | `0x3e4b98` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 776 | `0x3e4b9c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 777 | `0x3e4b9c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 778 | `0x3e4ba0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 779 | `0x3e4ba0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 780 | `0x3e4ba4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 781 | `0x3e4ba4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 782 | `0x3e4bac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 783 | `0x3e4bac` | **CBRANCH** | `` | `(ram, 0x3e4bbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 784 | `0x3e4bb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 785 | `0x3e4bb4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 786 | `0x3e4bb8` | **BRANCH** | `` | `(ram, 0x3e4bd4, 1)` | Unconditional jump to target address |
| 787 | `0x3e4bbc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 788 | `0x3e4bc0` | **CBRANCH** | `` | `(ram, 0x3e4bd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 789 | `0x3e4bc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 790 | `0x3e4bc8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 791 | `0x3e4bcc` | **BRANCH** | `` | `(ram, 0x3e4bd4, 1)` | Unconditional jump to target address |
| 792 | `0x3e4bd0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 793 | `0x3e4bd4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x3e4bd4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x3e4bd4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x3e4bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x3e4bd8` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 798 | `0x3e4bd8` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 799 | `0x3e4bdc` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 800 | `0x3e4be0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3e4be4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 802 | `0x3e4be4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x3e4be4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 804 | `0x3e4be8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3e4be8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 806 | `0x3e4bec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 807 | `0x3e4bec` | **CBRANCH** | `` | `(ram, 0x3e4b24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 808 | `0x3e4bec` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x3e4bec` | **COPY** | `(unique, 0x100012a0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 810 | `0x3e4bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 811 | `0x3e4bf0` | **CBRANCH** | `` | `(ram, 0x3e4c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 812 | `0x3e4bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 813 | `0x3e4bf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 814 | `0x3e4bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 815 | `0x3e4c14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 816 | `0x3e4c14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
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
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pdVar5 | (unique, 0x24100, 8) | ? | — | 1989 | 2869 | 880 |
| pdVar5 | (register, 0x4040, 8) | ? | — | 775 | 2901 | 2126 |
| pdVar5 | (register, 0x4040, 8) | ? | — | 1989 | 2901 | 912 |
| pdVar5 | (register, 0x4040, 8) | ? | — | 270 | 2869 | 2599 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 707 | 2383 | 1676 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1100 | 2383 | 1283 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 528 | 2382 | 1854 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1125 | 2382 | 1257 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 985 | 2385 | 1400 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1075 | 2385 | 1310 |
| iVar4 | (register, 0x4000, 4) | ? | — | 985 | 2385 | 1400 |
| iVar4 | (register, 0x4000, 4) | ? | — | 2383 | 2384 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 528 | 2382 | 1854 |
| iVar4 | (register, 0x4000, 4) | ? | — | 2380 | 2381 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 707 | 2383 | 1676 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1962 | 2385 | 423 |
| uVar7 | (register, 0x4048, 8) | ? | — | 235 | 2788 | 2553 |
| puVar6 | (unique, 0x10001298, 8) | ? | — | 2010 | 3084 | 1074 |
| puVar6 | (unique, 0x100012a0, 8) | ? | — | 2010 | 3085 | 1075 |
| puVar6 | (register, 0x4048, 8) | ? | — | 49 | 190 | 141 |
| puVar6 | (register, 0x4050, 8) | ? | — | 1012 | 2010 | 998 |
| puVar6 | (register, 0x40b8, 8) | ? | — | 190 | 760 | 570 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 57 | 2902 | 2845 |
| bVar3 | (unique, 0x1000025c, 1) | ? | — | 2523 | 2781 | 258 |
| lVar2 | (unique, 0x100001be, 8) | ? | — | 2378 | 2865 | 487 |
| pdVar13 | (unique, 0x23700, 8) | ? | — | 2059 | 2844 | 785 |
| pdVar13 | (unique, 0x100012a8, 8) | ? | — | 2059 | 3086 | 1027 |
| pdVar13 | (register, 0x4070, 8) | ? | — | 324 | 2844 | 2520 |
| pdVar12 | (unique, 0x23700, 8) | ? | — | 2050 | 2811 | 761 |
| pdVar12 | (unique, 0x23700, 8) | ? | — | 2050 | 2843 | 793 |
| pdVar12 | (unique, 0x24100, 8) | ? | — | 780 | 3102 | 2322 |
| pdVar12 | (register, 0x4068, 8) | ? | — | 314 | 2843 | 2529 |
| bandPtr | (register, 0x4000, 8) | ? | — | 89 | 3091 | 3002 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 261 | 2377 | 2116 |
| uVar15 | (unique, 0x24300, 4) | ? | — | 1184 | 2366 | 1182 |
| uVar15 | (unique, 0x49a00, 4) | ? | — | 185 | 2366 | 2181 |
| uVar15 | (unique, 0x100001a2, 4) | ? | — | 186 | 3093 | 2907 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 724 | 3099 | 2375 |
| channel | (register, 0x4008, 4) | ? | — | 1423 | 3083 | 1660 |
| pdVar14 | (register, 0x40b0, 8) | ? | — | 2083 | 3101 | 1018 |
| pdVar14 | (register, 0x40b0, 8) | ? | — | 220 | 3096 | 2876 |
| pdVar14 | (register, 0x40b0, 8) | ? | — | 1136 | 2792 | 1656 |
| fr | (register, 0x4010, 8) | ? | — | 2527 | 2900 | 373 |
| sVar9 | (unique, 0x10000e38, 8) | ? | — | 2909 | 3011 | 102 |
| sVar9 | (unique, 0x10001168, 8) | ? | — | 190 | 3011 | 2821 |
| sVar9 | (register, 0x4050, 8) | ? | — | 57 | 3011 | 2954 |
| final | (register, 0x4018, 4) | ? | — | 1016 | 1016 | 0 |
| lVar8 | (register, 0x4048, 8) | ? | — | 283 | 2378 | 2095 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 155 | 2033 | 1878 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 574 | 2012 | 1438 |
| lVar11 | (register, 0x4048, 8) | ? | — | 765 | 1995 | 1230 |
| lVar11 | (register, 0x4048, 8) | ? | — | 758 | 1995 | 1237 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1002 | 1995 | 993 |
| lVar11 | (register, 0x4050, 8) | ? | — | 569 | 2012 | 1443 |
| lVar11 | (register, 0x4050, 8) | ? | — | 293 | 2012 | 1719 |
| lVar11 | (register, 0x4058, 8) | ? | — | 134 | 2908 | 2774 |
| lVar11 | (register, 0x4058, 8) | ? | — | 125 | 2033 | 1908 |
| iVar10 | (register, 0x4050, 4) | ? | — | 720 | 2427 | 1707 |
| iVar10 | (register, 0x4050, 4) | ? | — | 2426 | 2427 | 1 |
| iVar10 | (register, 0x4050, 4) | ? | — | 2427 | 2429 | 2 |
| iVar10 | (register, 0x4050, 4) | ? | — | 1106 | 2427 | 1321 |
| iVar10 | (register, 0x4058, 4) | ? | — | 998 | 2453 | 1455 |
| iVar10 | (register, 0x4058, 4) | ? | — | 2452 | 2453 | 1 |
| iVar10 | (register, 0x4058, 4) | ? | — | 2453 | 2455 | 2 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1081 | 2453 | 1372 |
| iVar10 | (register, 0x4078, 4) | ? | — | 541 | 2402 | 1861 |
| iVar10 | (register, 0x4078, 4) | ? | — | 2401 | 2402 | 1 |
| iVar10 | (register, 0x4078, 4) | ? | — | 2402 | 2404 | 2 |
| iVar10 | (register, 0x4078, 4) | ? | — | 1131 | 2402 | 1271 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1204 | 1432 | 228 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1214 | 1435 | 221 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1232 | 1438 | 206 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1242 | 1441 | 199 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1260 | 1444 | 184 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1270 | 1447 | 177 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1288 | 1450 | 162 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1298 | 1453 | 155 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1316 | 1456 | 140 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1326 | 1459 | 133 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1344 | 1462 | 118 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1354 | 1465 | 111 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1372 | 1468 | 96 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1382 | 1471 | 89 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1400 | 1474 | 74 |
| dVar16 | (register, 0x5000, 8) | ? | — | 1410 | 1477 | 67 |
| dVar16 | (register, 0x5040, 8) | ? | — | 509 | 2406 | 1897 |
| dVar16 | (register, 0x5040, 8) | ? | — | 688 | 2431 | 1743 |
| dVar16 | (register, 0x5040, 8) | ? | — | 966 | 2457 | 1491 |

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
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pdVar5 | (register, 0x4040, 8) | 0x3e4b24 | PTRADD@0x3e4b28, LOAD@0x3e4b28, PTRADD@0x3e4b30, PTRADD@0x3e4b30, PTRADD@0x3e4b34, PTRA... |
| iVar4 | (register, 0x4000, 4) | 0x3e4b24 | INT_ADD@0x3e4bc4, INT_ADD@0x3e4bb0, MULTIEQUAL@0x3e4bd4 |
| iVar4 | (register, 0x4000, 4) | 0x3e4af8 | MULTIEQUAL@0x3e4b24 |
| iVar4 | (register, 0x4000, 4) | 0x3e499c | INT_ADD@0x3e4a38, INT_ADD@0x3e4a24, MULTIEQUAL@0x3e4a48 |
| iVar4 | (register, 0x4000, 4) | 0x3e4a48 | MULTIEQUAL@0x3e499c, INT_ADD@0x3e4ae8, INT_ADD@0x3e4ad4, MULTIEQUAL@0x3e4af8 |
| iVar4 | (register, 0x4000, 4) | 0x3e4bd4 | MULTIEQUAL@0x3e4b24, COPY@0x3e4c14 |
| puVar6 | (register, 0x4050, 8) | 0x3e4b24 | PTRADD@0x3e4be8, STORE@0x3e4be8 |
| pdVar13 | (register, 0x4070, 8) | 0x3e499c | LOAD@0x3e49a0, PTRADD@0x3e49a0, PTRADD@0x3e49a8, PTRADD@0x3e49a8, PTRADD@0x3e49b8, PTRA... |
| pdVar12 | (register, 0x4068, 8) | 0x3e499c | LOAD@0x3e499c, PTRADD@0x3e499c, PTRADD@0x3e49a4, PTRADD@0x3e49a4, PTRADD@0x3e49b0, PTRA... |
| uVar15 | (unique, 0x100001a2, 4) | 0x3e4900 | INT_ZEXT@0x3e47f0, INT_AND@0x3e490c, INT_ADD@0x3e4944, CAST@0x3e4950, INT_RIGHT@0x3e491... |
| uVar15 | (register, 0x40c0, 4) | 0x3e495c | CAST@0x3e4970, CAST@0x3e4980, INT_LEFT@0x3e4b00 |
| pdVar14 | (register, 0x40b0, 8) | 0x3e495c | COPY@0x3e4998, PTRADD@0x3e4a70, PTRADD@0x3e4a78, PTRADD@0x3e4a80, PTRADD@0x3e4a88, PTRA... |
| sVar9 | (unique, 0x10001168, 8) | 0x3e4900 | PTRADD@0x3e47f4 |
| lVar11 | (register, 0x4048, 8) | 0x3e4b24 | INT_ADD@0x3e4b24, INT_ADD@0x3e4bdc |
| lVar11 | (register, 0x4050, 8) | 0x3e499c | PTRADD@0x3e4a5c, INT_ADD@0x3e4a60 |
| lVar11 | (register, 0x4058, 8) | 0x3e47c8 | INT_ADD@0x3e47c8, INT_ADD@0x3e47cc, INT_ADD@0x3e47d4, INT_ADD@0x3e47d8 |
| iVar10 | (register, 0x4050, 4) | 0x3e4af8 | INT_LEFT@0x3e4afc |
| iVar10 | (register, 0x4058, 4) | 0x3e4bd4 | INT_LEFT@0x3e4bd8 |
| iVar10 | (register, 0x4078, 4) | 0x3e4a48 | INT_LEFT@0x3e4a4c |

### SSA Def-Use Graph

Nodes: 88 | Edges: 454

## Decompiler AST

Nodes: 1669 | Edges: 1668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e4748 | — |
| block_1 | BlockNode | B1 | 0x3e478c | — |
| block_2 | BlockNode | B2 | 0x3e47a4 | — |
| block_3 | BlockNode | B3 | 0x3e4800 | — |
| block_4 | BlockNode | B4 | 0x3e47b8 | — |
| block_5 | BlockNode | B5 | 0x3e47c8 | — |
| block_6 | BlockNode | B6 | 0x3e48e4 | — |
| block_7 | BlockNode | B7 | 0x3e48e8 | — |
| block_8 | BlockNode | B8 | 0x3e47ec | — |
| block_9 | BlockNode | B9 | 0x3e4900 | — |
| block_10 | BlockNode | B10 | 0x3e493c | — |
| block_11 | BlockNode | B11 | 0x3e4910 | — |
| block_12 | BlockNode | B12 | 0x3e495c | — |
| block_13 | BlockNode | B13 | 0x3e499c | — |
| block_14 | BlockNode | B14 | 0x3e4a30 | — |
| block_15 | BlockNode | B15 | 0x3e4a44 | — |
| block_16 | BlockNode | B16 | 0x3e4a38 | — |
| block_17 | BlockNode | B17 | 0x3e4a24 | — |
| block_18 | BlockNode | B18 | 0x3e4a48 | — |
| block_19 | BlockNode | B19 | 0x3e4a6c | — |
| block_20 | BlockNode | B20 | 0x3e4ae0 | — |
| block_21 | BlockNode | B21 | 0x3e4af4 | — |
| block_22 | BlockNode | B22 | 0x3e4ae8 | — |
| block_23 | BlockNode | B23 | 0x3e4ad4 | — |
| block_24 | BlockNode | B24 | 0x3e4af8 | — |
| block_25 | BlockNode | B25 | 0x3e4b24 | — |
| block_26 | BlockNode | B26 | 0x3e4bbc | — |
| block_27 | BlockNode | B27 | 0x3e4bd0 | — |
| block_28 | BlockNode | B28 | 0x3e4bc4 | — |
| block_29 | BlockNode | B29 | 0x3e4bb0 | — |
| block_30 | BlockNode | B30 | 0x3e4bd4 | — |
| block_31 | BlockNode | B31 | 0x3e4bf0 | — |
| block_32 | BlockNode | B32 | 0x3e4bf4 | — |
| block_33 | BlockNode | B33 | 0x3e4c00 | — |
| stmt_0 | StmtNode | assignment | 0x3e4770 | 0 |
| expr_1 | ExprNode | (unique, 0x10000260, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e4770 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000260, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e4774 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e4774 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e4774 | 4 |
| expr_9 | ExprNode | (unique, 0x10000278, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e4778 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e4778 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e477c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e4788 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e4788 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e47e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e478c | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e478c | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e478c | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e478c | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e478c | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e478c | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e478c | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e478c | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e478c | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e478c | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e478c | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e478c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e478c | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e478c | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e478c | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e478c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e478c | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e478c | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e478c | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e478c | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e478c | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e478c | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e478c | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e478c | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e478c | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e478c | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e478c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e478c | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e478c | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e478c | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e478c | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e478c | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e478c | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e478c | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e478c | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e4798 | 45 |
| expr_91 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e4798 | 46 |
| expr_93 | ExprNode | (unique, 0x10000e08, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e4798 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004b0, 8), (unique, 0x10000e08, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e47a0 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e47a0 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e4800, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e47a8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e47ac | 51 |
| expr_103 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e47ac | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004d0, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e47b0 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e47b4 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e4800, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e47c0 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e47c8 | 56 |
| expr_113 | ExprNode | (unique, 0x100012b8, 8) (unique, 0x100012b0, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e47c8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e47c8 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e47c8 | 59 |
| expr_119 | ExprNode | (unique, 0x100012b0, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e47c8 | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100012b8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e47cc | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e47cc | 62 |
| expr_125 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e47cc | 63 |
| expr_127 | ExprNode | (unique, 0x10000e20, 8) (unique, 0x100004f8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e47cc | 64 |
| expr_129 | ExprNode | (unique, 0x10000e28, 8) (unique, 0x10000e20, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e47cc | 65 |
| expr_131 | ExprNode | (unique, 0x100012c8, 8) (unique, 0x100012c0, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e47cc | 66 |
| expr_133 | ExprNode | (unique, 0x100012c0, 8) (unique, 0x10000e28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e47cc | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100012c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e47d0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e47d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100012d8, 8) (unique, 0x100012d0, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e47d4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e47d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100012d0, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e47d4 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x100012d8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e47d8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e47dc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e47e0 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e47c8, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3e47f0 | 76 |
| expr_153 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e47f0 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e47f0 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e47f4 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (unique, 0x10001168, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x3e47f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000e38, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3e47fc | 81 |
| expr_163 | ExprNode | None (ram, 0x3e4900, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3e4800 | 82 |
| expr_165 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3e4800 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10001170, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e4800 | 84 |
| expr_169 | ExprNode | (unique, 0x10000518, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e4800 | 85 |
| expr_171 | ExprNode | (unique, 0x10000530, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e4800 | 86 |
| expr_173 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000518, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x3e4800 | 87 |
| expr_175 | ExprNode | (unique, 0x10000e48, 8) (unique, 0x10000530, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x3e4800 | 88 |
| expr_177 | ExprNode | (unique, 0x10000e50, 8) (unique, 0x10000e48, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e4800 | 89 |
| expr_179 | ExprNode | (unique, 0x10001170, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e4800 | 90 |
| expr_181 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000e50, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | load | 0x3e4804 | 91 |
| expr_183 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3e4804 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3e4804 | 93 |
| expr_187 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3e4804 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e4804 | 95 |
| expr_191 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e4804 | 96 |
| expr_193 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e4804 | 97 |
| expr_195 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e4808 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e4808 | 99 |
| expr_199 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e480c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3e480c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e480c | 102 |
| expr_205 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3e4810 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3e4810 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e4810 | 105 |
| expr_211 | ExprNode | (unique, 0x10000568, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e4810 | 106 |
| expr_213 | ExprNode | (unique, 0x10000580, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e4810 | 107 |
| expr_215 | ExprNode | (unique, 0x10000e60, 8) (unique, 0x10000568, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x3e4810 | 108 |
| expr_217 | ExprNode | (unique, 0x10000e68, 8) (unique, 0x10000e60, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e4810 | 109 |
| expr_219 | ExprNode | (unique, 0x10000e78, 8) (unique, 0x10000580, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x3e4810 | 110 |
| expr_221 | ExprNode | (unique, 0x10000e80, 8) (unique, 0x10000e78, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e4810 | 111 |
| expr_223 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e68, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e4810 | 112 |
| expr_225 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e4814 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e4814 | 114 |
| expr_229 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3e4818 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3e4818 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e4818 | 117 |
| expr_235 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e4818 | 118 |
| expr_237 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3e481c | 119 |
| expr_239 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3e481c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e481c | 121 |
| expr_243 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e481c | 122 |
| expr_245 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e481c | 123 |
| expr_247 | ExprNode | (unique, 0x10000e90, 8) (unique, 0x100005a8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x3e481c | 124 |
| expr_249 | ExprNode | (unique, 0x10000e98, 8) (unique, 0x10000e90, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e481c | 125 |
| expr_251 | ExprNode | (unique, 0x10000ea8, 8) (unique, 0x100005c0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x3e481c | 126 |
| expr_253 | ExprNode | (unique, 0x10000eb0, 8) (unique, 0x10000ea8, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e481c | 127 |
| expr_255 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e98, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e481c | 128 |
| expr_257 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000eb0, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | load | 0x3e4820 | 129 |
| expr_259 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3e4820 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e4820 | 131 |
| expr_263 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e4820 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e4820 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e4820 | 134 |
| expr_269 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e4820 | 135 |
| expr_271 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e4820 | 136 |
| expr_273 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e4824 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e4824 | 138 |
| expr_277 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3e4828 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3e4828 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e4828 | 141 |
| expr_283 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e4828 | 142 |
| expr_285 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3e482c | 143 |
| expr_287 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3e482c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e482c | 145 |
| expr_291 | ExprNode | (unique, 0x10000608, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e482c | 146 |
| expr_293 | ExprNode | (unique, 0x10000620, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e482c | 147 |
| expr_295 | ExprNode | (unique, 0x10000ec0, 8) (unique, 0x10000608, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x3e482c | 148 |
| expr_297 | ExprNode | (unique, 0x10000ec8, 8) (unique, 0x10000ec0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e482c | 149 |
| expr_299 | ExprNode | (unique, 0x10000ed8, 8) (unique, 0x10000620, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x3e482c | 150 |
| expr_301 | ExprNode | (unique, 0x10000ee0, 8) (unique, 0x10000ed8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e482c | 151 |
| expr_303 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ec8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e482c | 152 |
| expr_305 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000ee0, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | assignment | 0x3e4830 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e4830 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3e4834 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_312 | StmtNode | store | 0x3e4834 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e4834 | 157 |
| expr_315 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e4834 | 158 |
| expr_317 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3e4838 | 159 |
| expr_319 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3e4838 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e4838 | 161 |
| expr_323 | ExprNode | (unique, 0x10000648, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e4838 | 162 |
| expr_325 | ExprNode | (unique, 0x10000660, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e4838 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ef0, 8) (unique, 0x10000648, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x3e4838 | 164 |
| expr_329 | ExprNode | (unique, 0x10000ef8, 8) (unique, 0x10000ef0, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e4838 | 165 |
| expr_331 | ExprNode | (unique, 0x10000f08, 8) (unique, 0x10000660, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x3e4838 | 166 |
| expr_333 | ExprNode | (unique, 0x10000f10, 8) (unique, 0x10000f08, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e4838 | 167 |
| expr_335 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ef8, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e4838 | 168 |
| expr_337 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000f10, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_338 | StmtNode | load | 0x3e483c | 169 |
| expr_339 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3e483c | 170 |
| expr_341 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3e483c | 171 |
| expr_343 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3e483c | 172 |
| expr_345 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e483c | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e483c | 174 |
| expr_349 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e483c | 175 |
| expr_351 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e483c | 176 |
| expr_353 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e4840 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e4840 | 178 |
| expr_357 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3e4844 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3e4844 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e4844 | 181 |
| expr_363 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e4844 | 182 |
| expr_365 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3e4848 | 183 |
| expr_367 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3e4848 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e4848 | 185 |
| expr_371 | ExprNode | (unique, 0x100006a8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e4848 | 186 |
| expr_373 | ExprNode | (unique, 0x100006c0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e4848 | 187 |
| expr_375 | ExprNode | (unique, 0x10000f20, 8) (unique, 0x100006a8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x3e4848 | 188 |
| expr_377 | ExprNode | (unique, 0x10000f28, 8) (unique, 0x10000f20, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e4848 | 189 |
| expr_379 | ExprNode | (unique, 0x10000f38, 8) (unique, 0x100006c0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x3e4848 | 190 |
| expr_381 | ExprNode | (unique, 0x10000f40, 8) (unique, 0x10000f38, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e4848 | 191 |
| expr_383 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e4848 | 192 |
| expr_385 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000f40, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | assignment | 0x3e484c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e484c | 194 |
| expr_389 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_390 | StmtNode | store | 0x3e4850 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3e4850 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e4850 | 197 |
| expr_395 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e4850 | 198 |
| expr_397 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3e4854 | 199 |
| expr_399 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3e4854 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e4854 | 201 |
| expr_403 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e4854 | 202 |
| expr_405 | ExprNode | (unique, 0x10000700, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e4854 | 203 |
| expr_407 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x100006e8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x3e4854 | 204 |
| expr_409 | ExprNode | (unique, 0x10000f58, 8) (unique, 0x10000f50, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e4854 | 205 |
| expr_411 | ExprNode | (unique, 0x10000f68, 8) (unique, 0x10000700, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x3e4854 | 206 |
| expr_413 | ExprNode | (unique, 0x10000f70, 8) (unique, 0x10000f68, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e4854 | 207 |
| expr_415 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f58, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e4854 | 208 |
| expr_417 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000f70, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_418 | StmtNode | load | 0x3e4858 | 209 |
| expr_419 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3e4858 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3e4858 | 211 |
| expr_423 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3e4858 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e4858 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e4858 | 214 |
| expr_429 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e4858 | 215 |
| expr_431 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e4858 | 216 |
| expr_433 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e485c | 217 |
| expr_435 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e485c | 218 |
| expr_437 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_438 | StmtNode | store | 0x3e4860 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | — | — |
| stmt_440 | StmtNode | store | 0x3e4860 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e4860 | 221 |
| expr_443 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e4860 | 222 |
| expr_445 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3e4864 | 223 |
| expr_447 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_448 | StmtNode | load | 0x3e4864 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e4864 | 225 |
| expr_451 | ExprNode | (unique, 0x10000748, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3e4864 | 226 |
| expr_453 | ExprNode | (unique, 0x10000760, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e4864 | 227 |
| expr_455 | ExprNode | (unique, 0x10000f80, 8) (unique, 0x10000748, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_456 | StmtNode | assignment | 0x3e4864 | 228 |
| expr_457 | ExprNode | (unique, 0x10000f88, 8) (unique, 0x10000f80, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3e4864 | 229 |
| expr_459 | ExprNode | (unique, 0x10000f98, 8) (unique, 0x10000760, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_460 | StmtNode | assignment | 0x3e4864 | 230 |
| expr_461 | ExprNode | (unique, 0x10000fa0, 8) (unique, 0x10000f98, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3e4864 | 231 |
| expr_463 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f88, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3e4864 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e4770 | (unique, 0x10000260, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x10000260, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e4770 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000260, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e4774 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 3 | 0x3e4774 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 4 | 0x3e4774 | (unique, 0x10000278, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e4778 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3e4778 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 7 | 0x3e477c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e4788 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e4788 | if ((unique, 0x31500, 1)) goto (ram, 0x3e47e4, 1) |  | (ram, 0x3e47e4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e478c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e4798 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004b0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e4798 | (unique, 0x10000e08, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000e08, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e4798 | (unique, 0x24100, 8) = ptradd((unique, 0x100004b0, 8), (unique, 0x10000e08, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004b0, 8), (unique, 0x10000e08, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e47a0 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e47a0 | if ((unique, 0x2000, 1)) goto (ram, 0x3e4800, 1) |  | (ram, 0x3e4800, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e47a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e47ac | (unique, 0x100004d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004d0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e47ac | (unique, 0x24100, 8) = ptradd((unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e47b0 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e47b4 | if ((register, 0x105, 1)) goto (ram, 0x3e4800, 1) |  | (ram, 0x3e4800, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e47c0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e47c8 | (unique, 0x100012b8, 8) = (unique, 0x100012b0, 8) + (register, 0x4058, 8) | (unique, 0x100012b8, 8) | (unique, 0x100012b0, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e47c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e47c8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e47c8 | (unique, 0x100012b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012b0, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e47c8 | (unique, 0x1a6500, 8) = cast((unique, 0x100012b8, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100012b8, 8) | inferred |
| 61 | 0x3e47cc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e47cc | (unique, 0x100004f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004f8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e47cc | (unique, 0x10000e20, 8) = ptradd((unique, 0x100004f8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e20, 8) | (unique, 0x100004f8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e47cc | (unique, 0x10000e28, 8) = ptrsub((unique, 0x10000e20, 8), (const, 0x0, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000e20, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e47cc | (unique, 0x100012c8, 8) = (unique, 0x100012c0, 8) + (register, 0x4058, 8) | (unique, 0x100012c8, 8) | (unique, 0x100012c0, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e47cc | (unique, 0x100012c0, 8) = cast((unique, 0x10000e28, 8)) | (unique, 0x100012c0, 8) | (unique, 0x10000e28, 8) | inferred |
| 67 | 0x3e47cc | (unique, 0x1a6500, 8) = cast((unique, 0x100012c8, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100012c8, 8) | inferred |
| 68 | 0x3e47d0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e47d4 | (unique, 0x100012d8, 8) = (unique, 0x100012d0, 8) + (register, 0x4058, 8) | (unique, 0x100012d8, 8) | (unique, 0x100012d0, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e47d4 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e47d4 | (unique, 0x100012d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012d0, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e47d4 | (unique, 0x284b00, 8) = cast((unique, 0x100012d8, 8)) | (unique, 0x284b00, 8) | (unique, 0x100012d8, 8) | inferred |
| 73 | 0x3e47d8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e47dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e47e0 | if ((register, 0x108, 1)) goto (ram, 0x3e47c8, 1) |  | (ram, 0x3e47c8, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e47f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x3e47f0 | (register, 0x40c0, 8) = int_zext((unique, 0x100001a2, 4)) | (register, 0x40c0, 8) | (unique, 0x100001a2, 4) | inferred |
| 78 | 0x3e47f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 79 | 0x3e47f4 | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001168, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (unique, 0x10001168, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e47f4 | (unique, 0x10000e38, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x10000e38, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 81 | 0x3e47fc | branch((ram, 0x3e4900, 1)) |  | (ram, 0x3e4900, 1) | inferred |
| 82 | 0x3e4800 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 83 | 0x3e4800 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001170, 8) | exact |
| 84 | 0x3e4800 | (unique, 0x10000518, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000518, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 85 | 0x3e4800 | (unique, 0x10000530, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000530, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 86 | 0x3e4800 | (unique, 0xc400, 8) = ptradd((unique, 0x10000518, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x10000518, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 87 | 0x3e4800 | (unique, 0x10000e48, 8) = ptradd((unique, 0x10000530, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e48, 8) | (unique, 0x10000530, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 88 | 0x3e4800 | (unique, 0x10000e50, 8) = ptrsub((unique, 0x10000e48, 8), (const, 0x0, 8)) | (unique, 0x10000e50, 8) | (unique, 0x10000e48, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3e4800 | (unique, 0x10001170, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10001170, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3e4800 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000e50, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000e50, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3e4804 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 92 | 0x3e4804 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 93 | 0x3e4804 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 94 | 0x3e4804 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 95 | 0x3e4804 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3e4804 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3e4804 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3e4808 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 99 | 0x3e4808 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 100 | 0x3e480c | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 101 | 0x3e480c | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 102 | 0x3e480c | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3e4810 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 104 | 0x3e4810 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 105 | 0x3e4810 | (unique, 0x10000568, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000568, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 106 | 0x3e4810 | (unique, 0x10000580, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000580, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 107 | 0x3e4810 | (unique, 0x10000e60, 8) = ptradd((unique, 0x10000568, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000568, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 108 | 0x3e4810 | (unique, 0x10000e68, 8) = ptrsub((unique, 0x10000e60, 8), (const, 0x0, 8)) | (unique, 0x10000e68, 8) | (unique, 0x10000e60, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3e4810 | (unique, 0x10000e78, 8) = ptradd((unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e78, 8) | (unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 110 | 0x3e4810 | (unique, 0x10000e80, 8) = ptrsub((unique, 0x10000e78, 8), (const, 0x0, 8)) | (unique, 0x10000e80, 8) | (unique, 0x10000e78, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3e4810 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e68, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e68, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3e4810 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000e80, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3e4814 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 114 | 0x3e4814 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 115 | 0x3e4818 | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 116 | 0x3e4818 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 117 | 0x3e4818 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3e4818 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3e481c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 120 | 0x3e481c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 121 | 0x3e481c | (unique, 0x100005a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005a8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 122 | 0x3e481c | (unique, 0x100005c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005c0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 123 | 0x3e481c | (unique, 0x10000e90, 8) = ptradd((unique, 0x100005a8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e90, 8) | (unique, 0x100005a8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 124 | 0x3e481c | (unique, 0x10000e98, 8) = ptrsub((unique, 0x10000e90, 8), (const, 0x0, 8)) | (unique, 0x10000e98, 8) | (unique, 0x10000e90, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3e481c | (unique, 0x10000ea8, 8) = ptradd((unique, 0x100005c0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x100005c0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 126 | 0x3e481c | (unique, 0x10000eb0, 8) = ptrsub((unique, 0x10000ea8, 8), (const, 0x0, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000ea8, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3e481c | (unique, 0xc400, 8) = ptradd((unique, 0x10000e98, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e98, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3e481c | (unique, 0x10000022, 8) = ptradd((unique, 0x10000eb0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000eb0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3e4820 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 130 | 0x3e4820 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 131 | 0x3e4820 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 132 | 0x3e4820 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 133 | 0x3e4820 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3e4820 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3e4820 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3e4820 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3e4824 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 138 | 0x3e4824 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 139 | 0x3e4828 | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 140 | 0x3e4828 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 141 | 0x3e4828 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3e4828 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3e482c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 144 | 0x3e482c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 145 | 0x3e482c | (unique, 0x10000608, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000608, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 146 | 0x3e482c | (unique, 0x10000620, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000620, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 147 | 0x3e482c | (unique, 0x10000ec0, 8) = ptradd((unique, 0x10000608, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ec0, 8) | (unique, 0x10000608, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 148 | 0x3e482c | (unique, 0x10000ec8, 8) = ptrsub((unique, 0x10000ec0, 8), (const, 0x0, 8)) | (unique, 0x10000ec8, 8) | (unique, 0x10000ec0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3e482c | (unique, 0x10000ed8, 8) = ptradd((unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 150 | 0x3e482c | (unique, 0x10000ee0, 8) = ptrsub((unique, 0x10000ed8, 8), (const, 0x0, 8)) | (unique, 0x10000ee0, 8) | (unique, 0x10000ed8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3e482c | (unique, 0xc400, 8) = ptradd((unique, 0x10000ec8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ec8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3e482c | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000ee0, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000ee0, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3e4830 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 154 | 0x3e4830 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 155 | 0x3e4834 | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 156 | 0x3e4834 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 157 | 0x3e4834 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 158 | 0x3e4834 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3e4838 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 160 | 0x3e4838 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 161 | 0x3e4838 | (unique, 0x10000648, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000648, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 162 | 0x3e4838 | (unique, 0x10000660, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000660, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 163 | 0x3e4838 | (unique, 0x10000ef0, 8) = ptradd((unique, 0x10000648, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000648, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 164 | 0x3e4838 | (unique, 0x10000ef8, 8) = ptrsub((unique, 0x10000ef0, 8), (const, 0x0, 8)) | (unique, 0x10000ef8, 8) | (unique, 0x10000ef0, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3e4838 | (unique, 0x10000f08, 8) = ptradd((unique, 0x10000660, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f08, 8) | (unique, 0x10000660, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 166 | 0x3e4838 | (unique, 0x10000f10, 8) = ptrsub((unique, 0x10000f08, 8), (const, 0x0, 8)) | (unique, 0x10000f10, 8) | (unique, 0x10000f08, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3e4838 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ef8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ef8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3e4838 | (unique, 0x10000032, 8) = ptradd((unique, 0x10000f10, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000f10, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3e483c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 170 | 0x3e483c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 171 | 0x3e483c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 172 | 0x3e483c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 173 | 0x3e483c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3e483c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3e483c | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3e483c | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3e4840 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 178 | 0x3e4840 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 179 | 0x3e4844 | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 180 | 0x3e4844 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 181 | 0x3e4844 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3e4844 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3e4848 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 184 | 0x3e4848 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 185 | 0x3e4848 | (unique, 0x100006a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006a8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 186 | 0x3e4848 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006c0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 187 | 0x3e4848 | (unique, 0x10000f20, 8) = ptradd((unique, 0x100006a8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f20, 8) | (unique, 0x100006a8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 188 | 0x3e4848 | (unique, 0x10000f28, 8) = ptrsub((unique, 0x10000f20, 8), (const, 0x0, 8)) | (unique, 0x10000f28, 8) | (unique, 0x10000f20, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3e4848 | (unique, 0x10000f38, 8) = ptradd((unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f38, 8) | (unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 190 | 0x3e4848 | (unique, 0x10000f40, 8) = ptrsub((unique, 0x10000f38, 8), (const, 0x0, 8)) | (unique, 0x10000f40, 8) | (unique, 0x10000f38, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3e4848 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3e4848 | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000f40, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000f40, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3e484c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 194 | 0x3e484c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 195 | 0x3e4850 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 196 | 0x3e4850 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 197 | 0x3e4850 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3e4850 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3e4854 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 200 | 0x3e4854 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 201 | 0x3e4854 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006e8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 202 | 0x3e4854 | (unique, 0x10000700, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000700, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 203 | 0x3e4854 | (unique, 0x10000f50, 8) = ptradd((unique, 0x100006e8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f50, 8) | (unique, 0x100006e8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 204 | 0x3e4854 | (unique, 0x10000f58, 8) = ptrsub((unique, 0x10000f50, 8), (const, 0x0, 8)) | (unique, 0x10000f58, 8) | (unique, 0x10000f50, 8), (const, 0x0, 8) | inferred |
| 205 | 0x3e4854 | (unique, 0x10000f68, 8) = ptradd((unique, 0x10000700, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f68, 8) | (unique, 0x10000700, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 206 | 0x3e4854 | (unique, 0x10000f70, 8) = ptrsub((unique, 0x10000f68, 8), (const, 0x0, 8)) | (unique, 0x10000f70, 8) | (unique, 0x10000f68, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3e4854 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f58, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f58, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3e4854 | (unique, 0x10000042, 8) = ptradd((unique, 0x10000f70, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000f70, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 209 | 0x3e4858 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 210 | 0x3e4858 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x3e4858 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 212 | 0x3e4858 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 213 | 0x3e4858 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3e4858 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3e4858 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 216 | 0x3e4858 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3e485c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 218 | 0x3e485c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 219 | 0x3e4860 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 220 | 0x3e4860 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 221 | 0x3e4860 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 222 | 0x3e4860 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 223 | 0x3e4864 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 224 | 0x3e4864 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 225 | 0x3e4864 | (unique, 0x10000748, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000748, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 226 | 0x3e4864 | (unique, 0x10000760, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000760, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 227 | 0x3e4864 | (unique, 0x10000f80, 8) = ptradd((unique, 0x10000748, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000748, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 228 | 0x3e4864 | (unique, 0x10000f88, 8) = ptrsub((unique, 0x10000f80, 8), (const, 0x0, 8)) | (unique, 0x10000f88, 8) | (unique, 0x10000f80, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3e4864 | (unique, 0x10000f98, 8) = ptradd((unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 230 | 0x3e4864 | (unique, 0x10000fa0, 8) = ptrsub((unique, 0x10000f98, 8), (const, 0x0, 8)) | (unique, 0x10000fa0, 8) | (unique, 0x10000f98, 8), (const, 0x0, 8) | inferred |
| 231 | 0x3e4864 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f88, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f88, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 232 | 0x3e4864 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000fa0, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000fa0, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3e4868 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 234 | 0x3e4868 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 235 | 0x3e486c | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 236 | 0x3e486c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 237 | 0x3e486c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3e486c | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3e4870 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 240 | 0x3e4870 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 241 | 0x3e4870 | (unique, 0x10000788, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000788, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 242 | 0x3e4870 | (unique, 0x100007a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007a0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 243 | 0x3e4870 | (unique, 0x10000fb0, 8) = ptradd((unique, 0x10000788, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000788, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 244 | 0x3e4870 | (unique, 0x10000fb8, 8) = ptrsub((unique, 0x10000fb0, 8), (const, 0x0, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x10000fb0, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3e4870 | (unique, 0x10000fc8, 8) = ptradd((unique, 0x100007a0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fc8, 8) | (unique, 0x100007a0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 246 | 0x3e4870 | (unique, 0x10000fd0, 8) = ptrsub((unique, 0x10000fc8, 8), (const, 0x0, 8)) | (unique, 0x10000fd0, 8) | (unique, 0x10000fc8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3e4870 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fb8, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fb8, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3e4870 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000fd0, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000fd0, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3e4874 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 250 | 0x3e4874 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 251 | 0x3e4874 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 252 | 0x3e4874 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 253 | 0x3e4874 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3e4874 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3e4874 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 256 | 0x3e4874 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3e4878 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 258 | 0x3e4878 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 259 | 0x3e487c | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 260 | 0x3e487c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 261 | 0x3e487c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3e487c | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3e4880 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 264 | 0x3e4880 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 265 | 0x3e4880 | (unique, 0x100007e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007e8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 266 | 0x3e4880 | (unique, 0x10000800, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000800, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 267 | 0x3e4880 | (unique, 0x10000fe0, 8) = ptradd((unique, 0x100007e8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x100007e8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 268 | 0x3e4880 | (unique, 0x10000fe8, 8) = ptrsub((unique, 0x10000fe0, 8), (const, 0x0, 8)) | (unique, 0x10000fe8, 8) | (unique, 0x10000fe0, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3e4880 | (unique, 0x10000ff8, 8) = ptradd((unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ff8, 8) | (unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 270 | 0x3e4880 | (unique, 0x10001000, 8) = ptrsub((unique, 0x10000ff8, 8), (const, 0x0, 8)) | (unique, 0x10001000, 8) | (unique, 0x10000ff8, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3e4880 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fe8, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fe8, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3e4880 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10001000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10001000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3e4884 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 274 | 0x3e4884 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 275 | 0x3e4888 | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 276 | 0x3e4888 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 277 | 0x3e4888 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3e4888 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3e488c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 280 | 0x3e488c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 281 | 0x3e488c | (unique, 0x10000828, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000828, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 282 | 0x3e488c | (unique, 0x10000840, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000840, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 283 | 0x3e488c | (unique, 0x10001010, 8) = ptradd((unique, 0x10000828, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001010, 8) | (unique, 0x10000828, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 284 | 0x3e488c | (unique, 0x10001018, 8) = ptrsub((unique, 0x10001010, 8), (const, 0x0, 8)) | (unique, 0x10001018, 8) | (unique, 0x10001010, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3e488c | (unique, 0x10001028, 8) = ptradd((unique, 0x10000840, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001028, 8) | (unique, 0x10000840, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 286 | 0x3e488c | (unique, 0x10001030, 8) = ptrsub((unique, 0x10001028, 8), (const, 0x0, 8)) | (unique, 0x10001030, 8) | (unique, 0x10001028, 8), (const, 0x0, 8) | inferred |
| 287 | 0x3e488c | (unique, 0xc400, 8) = ptradd((unique, 0x10001018, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001018, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3e488c | (unique, 0x10000062, 8) = ptradd((unique, 0x10001030, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10001030, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 289 | 0x3e4890 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 290 | 0x3e4890 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 291 | 0x3e4890 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 292 | 0x3e4890 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 293 | 0x3e4890 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3e4890 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 295 | 0x3e4890 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3e4890 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3e4894 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 298 | 0x3e4894 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 299 | 0x3e4898 | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 300 | 0x3e4898 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 301 | 0x3e4898 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3e4898 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 303 | 0x3e489c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 304 | 0x3e489c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 305 | 0x3e489c | (unique, 0x10000888, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000888, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 306 | 0x3e489c | (unique, 0x100008a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008a0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 307 | 0x3e489c | (unique, 0x10001040, 8) = ptradd((unique, 0x10000888, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001040, 8) | (unique, 0x10000888, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 308 | 0x3e489c | (unique, 0x10001048, 8) = ptrsub((unique, 0x10001040, 8), (const, 0x0, 8)) | (unique, 0x10001048, 8) | (unique, 0x10001040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x3e489c | (unique, 0x10001058, 8) = ptradd((unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001058, 8) | (unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 310 | 0x3e489c | (unique, 0x10001060, 8) = ptrsub((unique, 0x10001058, 8), (const, 0x0, 8)) | (unique, 0x10001060, 8) | (unique, 0x10001058, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3e489c | (unique, 0xc400, 8) = ptradd((unique, 0x10001048, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001048, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 312 | 0x3e489c | (unique, 0x1000006a, 8) = ptradd((unique, 0x10001060, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10001060, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 313 | 0x3e48a0 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 314 | 0x3e48a0 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 315 | 0x3e48a4 | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 316 | 0x3e48a4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 317 | 0x3e48a4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 318 | 0x3e48a4 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3e48a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 320 | 0x3e48a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 321 | 0x3e48a8 | (unique, 0x100008c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008c8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 322 | 0x3e48a8 | (unique, 0x100008e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008e0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 323 | 0x3e48a8 | (unique, 0x10001070, 8) = ptradd((unique, 0x100008c8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001070, 8) | (unique, 0x100008c8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 324 | 0x3e48a8 | (unique, 0x10001078, 8) = ptrsub((unique, 0x10001070, 8), (const, 0x0, 8)) | (unique, 0x10001078, 8) | (unique, 0x10001070, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3e48a8 | (unique, 0x10001088, 8) = ptradd((unique, 0x100008e0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001088, 8) | (unique, 0x100008e0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 326 | 0x3e48a8 | (unique, 0x10001090, 8) = ptrsub((unique, 0x10001088, 8), (const, 0x0, 8)) | (unique, 0x10001090, 8) | (unique, 0x10001088, 8), (const, 0x0, 8) | inferred |
| 327 | 0x3e48a8 | (unique, 0xc400, 8) = ptradd((unique, 0x10001078, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001078, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 328 | 0x3e48a8 | (unique, 0x10000072, 8) = ptradd((unique, 0x10001090, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10001090, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3e48ac | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 330 | 0x3e48ac | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 331 | 0x3e48ac | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 332 | 0x3e48ac | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 333 | 0x3e48ac | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3e48ac | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3e48ac | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 336 | 0x3e48ac | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3e48b0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 338 | 0x3e48b0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 339 | 0x3e48b4 | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 340 | 0x3e48b4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 341 | 0x3e48b4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3e48b4 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 343 | 0x3e48b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 344 | 0x3e48b8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 345 | 0x3e48b8 | (unique, 0x10000928, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000928, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 346 | 0x3e48b8 | (unique, 0x10000940, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000940, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 347 | 0x3e48b8 | (unique, 0x100010a0, 8) = ptradd((unique, 0x10000928, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010a0, 8) | (unique, 0x10000928, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 348 | 0x3e48b8 | (unique, 0x100010a8, 8) = ptrsub((unique, 0x100010a0, 8), (const, 0x0, 8)) | (unique, 0x100010a8, 8) | (unique, 0x100010a0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3e48b8 | (unique, 0x100010b8, 8) = ptradd((unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010b8, 8) | (unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 350 | 0x3e48b8 | (unique, 0x100010c0, 8) = ptrsub((unique, 0x100010b8, 8), (const, 0x0, 8)) | (unique, 0x100010c0, 8) | (unique, 0x100010b8, 8), (const, 0x0, 8) | inferred |
| 351 | 0x3e48b8 | (unique, 0xc400, 8) = ptradd((unique, 0x100010a8, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010a8, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3e48b8 | (unique, 0x1000007a, 8) = ptradd((unique, 0x100010c0, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100010c0, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 353 | 0x3e48bc | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 354 | 0x3e48bc | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 355 | 0x3e48c0 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 356 | 0x3e48c0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 357 | 0x3e48c0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3e48c0 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 359 | 0x3e48c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 360 | 0x3e48c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 361 | 0x3e48c4 | (unique, 0x10000968, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000968, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 362 | 0x3e48c4 | (unique, 0x10000980, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000980, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 363 | 0x3e48c4 | (unique, 0x100010d0, 8) = ptradd((unique, 0x10000968, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010d0, 8) | (unique, 0x10000968, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 364 | 0x3e48c4 | (unique, 0x100010d8, 8) = ptrsub((unique, 0x100010d0, 8), (const, 0x0, 8)) | (unique, 0x100010d8, 8) | (unique, 0x100010d0, 8), (const, 0x0, 8) | inferred |
| 365 | 0x3e48c4 | (unique, 0x100010e8, 8) = ptradd((unique, 0x10000980, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010e8, 8) | (unique, 0x10000980, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 366 | 0x3e48c4 | (unique, 0x100010f0, 8) = ptrsub((unique, 0x100010e8, 8), (const, 0x0, 8)) | (unique, 0x100010f0, 8) | (unique, 0x100010e8, 8), (const, 0x0, 8) | inferred |
| 367 | 0x3e48c4 | (unique, 0xc400, 8) = ptradd((unique, 0x100010d8, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010d8, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3e48c4 | (unique, 0x10000082, 8) = ptradd((unique, 0x100010f0, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x100010f0, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 369 | 0x3e48c8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 370 | 0x3e48c8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 371 | 0x3e48c8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 372 | 0x3e48c8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 373 | 0x3e48c8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 374 | 0x3e48c8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 375 | 0x3e48c8 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 376 | 0x3e48c8 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 377 | 0x3e48cc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 378 | 0x3e48cc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 379 | 0x3e48d0 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 380 | 0x3e48d0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 381 | 0x3e48d0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 382 | 0x3e48d0 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 383 | 0x3e48d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 384 | 0x3e48d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 385 | 0x3e48d4 | (unique, 0x100009c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009c8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 386 | 0x3e48d4 | (unique, 0x100009e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009e0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 387 | 0x3e48d4 | (unique, 0x10001100, 8) = ptradd((unique, 0x100009c8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001100, 8) | (unique, 0x100009c8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 388 | 0x3e48d4 | (unique, 0x10001108, 8) = ptrsub((unique, 0x10001100, 8), (const, 0x0, 8)) | (unique, 0x10001108, 8) | (unique, 0x10001100, 8), (const, 0x0, 8) | inferred |
| 389 | 0x3e48d4 | (unique, 0x10001118, 8) = ptradd((unique, 0x100009e0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001118, 8) | (unique, 0x100009e0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 390 | 0x3e48d4 | (unique, 0x10001120, 8) = ptrsub((unique, 0x10001118, 8), (const, 0x0, 8)) | (unique, 0x10001120, 8) | (unique, 0x10001118, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3e48d4 | (unique, 0xc400, 8) = ptradd((unique, 0x10001108, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001108, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 392 | 0x3e48d4 | (unique, 0x1000008a, 8) = ptradd((unique, 0x10001120, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10001120, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 393 | 0x3e48d8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 394 | 0x3e48d8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 395 | 0x3e48dc | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 396 | 0x3e48dc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 397 | 0x3e48dc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 398 | 0x3e48dc | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 399 | 0x3e48e4 | (unique, 0x1000025b, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000025b, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 400 | 0x3e48e4 | if ((unique, 0x1000025b, 1)) goto (ram, 0x3e47ec, 1) |  | (ram, 0x3e47ec, 1), (unique, 0x1000025b, 1) | inferred |
| 401 | 0x3e48ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x3e48ec | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 403 | 0x3e48f4 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 404 | 0x3e48f8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 405 | 0x3e48fc | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 406 | 0x3e48fc | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 407 | 0x3e4900 | (unique, 0x100001a2, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (unique, 0x100001a2, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 408 | 0x3e4900 | (unique, 0x1000025c, 1) = bool_negate((unique, 0x1000025b, 1)) | (unique, 0x1000025c, 1) | (unique, 0x1000025b, 1) | inferred |
| 409 | 0x3e4900 | (register, 0x4048, 8) = int_zext((unique, 0x1000025c, 1)) | (register, 0x4048, 8) | (unique, 0x1000025c, 1) | inferred |
| 410 | 0x3e4900 | (register, 0x4048, 8) = int_zext((unique, 0x1000025c, 1)) | (register, 0x4048, 8) | (unique, 0x1000025c, 1) | inferred |
| 411 | 0x3e4900 | (register, 0x4048, 8) = int_zext((unique, 0x1000025c, 1)) | (register, 0x4048, 8) | (unique, 0x1000025c, 1) | inferred |
| 412 | 0x3e4900 | (unique, 0x10001168, 8) = phi((unique, 0x10000e38, 8), (register, 0x4050, 8)) | (unique, 0x10001168, 8) | (unique, 0x10000e38, 8), (register, 0x4050, 8) | inferred |
| 413 | 0x3e4908 | (unique, 0x10000a48, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a48, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 414 | 0x3e4908 | (unique, 0x24100, 8) = ptradd((unique, 0x10000a48, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a48, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 415 | 0x3e490c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000231, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000231, 4), (const, 0x0, 4) | inferred |
| 416 | 0x3e490c | if ((unique, 0x30c00, 1)) goto (ram, 0x3e493c, 1) |  | (ram, 0x3e493c, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x3e490c | (unique, 0x10000231, 4) = int_and((unique, 0x100001a2, 4), (const, 0x1, 4)) | (unique, 0x10000231, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | inferred |
| 418 | 0x3e4910 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10001270, 8) | exact |
| 419 | 0x3e4910 | (unique, 0x10001270, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001270, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3e4914 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x3e4914 | (unique, 0x10000a60, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a60, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 422 | 0x3e4914 | (unique, 0x10001138, 8) = ptradd((unique, 0x10000a60, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001138, 8) | (unique, 0x10000a60, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 423 | 0x3e4914 | (unique, 0x10001140, 8) = ptrsub((unique, 0x10001138, 8), (const, 0x0, 8)) | (unique, 0x10001140, 8) | (unique, 0x10001138, 8), (const, 0x0, 8) | inferred |
| 424 | 0x3e4914 | (unique, 0xc200, 8) = ptradd((unique, 0x10001140, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001140, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 425 | 0x3e4918 | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 426 | 0x3e4918 | (unique, 0x67600, 8) = int_zext((unique, 0x100001ba, 4)) | (unique, 0x67600, 8) | (unique, 0x100001ba, 4) | inferred |
| 427 | 0x3e4918 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 428 | 0x3e4918 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 429 | 0x3e4918 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 430 | 0x3e4918 | (unique, 0x100001ba, 4) = int_right((unique, 0x100001a2, 4), (const, 0x1f, 8)) | (unique, 0x100001ba, 4) | (unique, 0x100001a2, 4), (const, 0x1f, 8) | inferred |
| 431 | 0x3e4920 | (unique, 0x100012ec, 8) = (unique, 0x100012e4, 8) + (register, 0x4048, 8) | (unique, 0x100012ec, 8) | (unique, 0x100012e4, 8), (register, 0x4048, 8) | exact |
| 432 | 0x3e4920 | (unique, 0x100012e4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100012e4, 8) | (register, 0x4050, 8) | inferred |
| 433 | 0x3e4920 | (unique, 0x24100, 8) = cast((unique, 0x100012ec, 8)) | (unique, 0x24100, 8) | (unique, 0x100012ec, 8) | inferred |
| 434 | 0x3e4928 | (unique, 0x100012fc, 8) = (unique, 0x100012f4, 8) + (unique, 0x10000a70, 8) | (unique, 0x100012fc, 8) | (unique, 0x100012f4, 8), (unique, 0x10000a70, 8) | exact |
| 435 | 0x3e4928 | (unique, 0x10000a70, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000a70, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 436 | 0x3e4928 | (unique, 0x100012f4, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100012f4, 8) | (register, 0x40b0, 8) | inferred |
| 437 | 0x3e4928 | (unique, 0x23700, 8) = cast((unique, 0x100012fc, 8)) | (unique, 0x23700, 8) | (unique, 0x100012fc, 8) | inferred |
| 438 | 0x3e492c | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 439 | 0x3e4930 | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 440 | 0x3e4938 | branch((ram, 0x3e495c, 1)) |  | (ram, 0x3e495c, 1) | inferred |
| 441 | 0x3e493c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x3e493c | (unique, 0x10000a80, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a80, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 443 | 0x3e493c | (unique, 0x10001150, 8) = ptradd((unique, 0x10000a80, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001150, 8) | (unique, 0x10000a80, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 444 | 0x3e493c | (unique, 0x10001158, 8) = ptrsub((unique, 0x10001150, 8), (const, 0x0, 8)) | (unique, 0x10001158, 8) | (unique, 0x10001150, 8), (const, 0x0, 8) | inferred |
| 445 | 0x3e493c | (unique, 0xc200, 8) = ptradd((unique, 0x10001158, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001158, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 446 | 0x3e4940 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10001288, 8) | exact |
| 447 | 0x3e4940 | (unique, 0x10001288, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001288, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 448 | 0x3e4944 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 449 | 0x3e4948 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 450 | 0x3e494c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 451 | 0x3e494c | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 452 | 0x3e4950 | (unique, 0xb700, 8) = int_sext((unique, 0x100012e0, 4)) | (unique, 0xb700, 8) | (unique, 0x100012e0, 4) | inferred |
| 453 | 0x3e4950 | (unique, 0x22800, 8) = ptradd((register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 454 | 0x3e4950 | (unique, 0x100012e0, 4) = cast((unique, 0x100001a2, 4)) | (unique, 0x100012e0, 4) | (unique, 0x100001a2, 4) | inferred |
| 455 | 0x3e4958 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 456 | 0x3e495c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x3e495c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 458 | 0x3e495c | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (unique, 0x100001a2, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (unique, 0x100001a2, 4) | inferred |
| 459 | 0x3e495c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 460 | 0x3e4970 | (register, 0x4048, 8) = int_sext((unique, 0x10001304, 4)) | (register, 0x4048, 8) | (unique, 0x10001304, 4) | inferred |
| 461 | 0x3e4970 | (unique, 0x10001304, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10001304, 4) | (register, 0x40c0, 4) | inferred |
| 462 | 0x3e497c | (unique, 0x100001be, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001be, 8) | (register, 0x4048, 8) | inferred |
| 463 | 0x3e4980 | (unique, 0xb700, 8) = int_sext((unique, 0x10001308, 4)) | (unique, 0xb700, 8) | (unique, 0x10001308, 4) | inferred |
| 464 | 0x3e4980 | (unique, 0x10001308, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10001308, 4) | (register, 0x40c0, 4) | inferred |
| 465 | 0x3e4984 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 466 | 0x3e4988 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 467 | 0x3e4990 | (unique, 0x10000b20, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000b20, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 468 | 0x3e4990 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000b20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000b20, 8), (const, 0x8, 8) | inferred |
| 469 | 0x3e4994 | (register, 0x4060, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4060, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 470 | 0x3e4998 | (unique, 0x100012a8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100012a8, 8) | (register, 0x40b0, 8) | inferred |
| 471 | 0x3e499c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 472 | 0x3e499c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 473 | 0x3e499c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 474 | 0x3e499c | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x3e499c | (register, 0x4070, 8) = phi((unique, 0x100012a8, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x100012a8, 8), (unique, 0x23700, 8) | inferred |
| 476 | 0x3e499c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 477 | 0x3e499c | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 478 | 0x3e49a0 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 479 | 0x3e49a0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 480 | 0x3e49a0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 481 | 0x3e49a4 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 482 | 0x3e49a4 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 483 | 0x3e49a4 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 484 | 0x3e49a4 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 485 | 0x3e49a8 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 486 | 0x3e49a8 | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 487 | 0x3e49a8 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 488 | 0x3e49a8 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 489 | 0x3e49ac | (register, 0x5060, 8) = float_mult((register, 0x5060, 8), (register, 0x50a0, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x50a0, 8) | inferred |
| 490 | 0x3e49b0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 491 | 0x3e49b0 | (register, 0x5240, 8) = *((const, 0x1b1, 4)) | (register, 0x5240, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 492 | 0x3e49b0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 493 | 0x3e49b0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 494 | 0x3e49b4 | (unique, 0x199a00, 8) = float_mult((register, 0x5040, 8), (register, 0x5080, 8)) | (unique, 0x199a00, 8) | (register, 0x5040, 8), (register, 0x5080, 8) | inferred |
| 495 | 0x3e49b4 | (register, 0x5040, 8) = float_sub((unique, 0x199a00, 8), (register, 0x5060, 8)) | (register, 0x5040, 8) | (unique, 0x199a00, 8), (register, 0x5060, 8) | inferred |
| 496 | 0x3e49b8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 497 | 0x3e49b8 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 498 | 0x3e49b8 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 499 | 0x3e49b8 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x3e4748\n0x3e4788"]
    BB1["Block 1\n0x3e478c\n0x3e47a0"]
    BB2["Block 2\n0x3e47a4\n0x3e47b4"]
    BB3["Block 3\n0x3e4800\n0x3e48e4"]
    BB4["Block 4\n0x3e47b8\n0x3e47c4"]
    BB5["Block 5\n0x3e47c8\n0x3e47e0"]
    BB6["Block 6\n0x3e48e4\n0x3e48e4"]
    BB7["Block 7\n0x3e48e8\n0x3e48fc"]
    BB8["Block 8\n0x3e47ec\n0x3e47fc"]
    BB9["Block 9\n0x3e4900\n0x3e490c"]
    BB10["Block 10\n0x3e493c\n0x3e4958"]
    BB11["Block 11\n0x3e4910\n0x3e4938"]
    BB12["Block 12\n0x3e495c\n0x3e4998"]
    BB13["Block 13\n0x3e499c\n0x3e4a20"]
    BB14["Block 14\n0x3e4a30\n0x3e4a34"]
    BB15["Block 15\n0x3e4a44\n0x3e4a44"]
    BB16["Block 16\n0x3e4a38\n0x3e4a40"]
    BB17["Block 17\n0x3e4a24\n0x3e4a2c"]
    BB18["Block 18\n0x3e4a48\n0x3e4a68"]
    BB19["Block 19\n0x3e4a6c\n0x3e4ad0"]
    BB20["Block 20\n0x3e4ae0\n0x3e4ae4"]
    BB21["Block 21\n0x3e4af4\n0x3e4af4"]
    BB22["Block 22\n0x3e4ae8\n0x3e4af0"]
    BB23["Block 23\n0x3e4ad4\n0x3e4adc"]
    BB24["Block 24\n0x3e4af8\n0x3e4b20"]
    BB25["Block 25\n0x3e4b24\n0x3e4bac"]
    BB26["Block 26\n0x3e4bbc\n0x3e4bc0"]
    BB27["Block 27\n0x3e4bd0\n0x3e4bd0"]
    BB28["Block 28\n0x3e4bc4\n0x3e4bcc"]
    BB29["Block 29\n0x3e4bb0\n0x3e4bb8"]
    BB30["Block 30\n0x3e4bd4\n0x3e4bec"]
    BB31["Block 31\n0x3e4bf0\n0x3e4bf0"]
    BB32["Block 32\n0x3e4bf4\n0x3e4bfc"]
    BB33["Block 33\n0x3e4c00\n0x3e4c14"]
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
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB25
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e4748 | 0x3e4788 | 0 | 2 |
| 1 | 0x3e478c | 0x3e47a0 | 1 | 2 |
| 2 | 0x3e47a4 | 0x3e47b4 | 1 | 2 |
| 3 | 0x3e4800 | 0x3e48e4 | 2 | 1 |
| 4 | 0x3e47b8 | 0x3e47c4 | 1 | 1 |
| 5 | 0x3e47c8 | 0x3e47e0 | 2 | 2 |
| 6 | 0x3e48e4 | 0x3e48e4 | 3 | 2 |
| 7 | 0x3e48e8 | 0x3e48fc | 1 | 1 |
| 8 | 0x3e47ec | 0x3e47fc | 1 | 1 |
| 9 | 0x3e4900 | 0x3e490c | 2 | 2 |
| 10 | 0x3e493c | 0x3e4958 | 1 | 1 |
| 11 | 0x3e4910 | 0x3e4938 | 1 | 1 |
| 12 | 0x3e495c | 0x3e4998 | 2 | 1 |
| 13 | 0x3e499c | 0x3e4a20 | 2 | 2 |
| 14 | 0x3e4a30 | 0x3e4a34 | 1 | 2 |
| 15 | 0x3e4a44 | 0x3e4a44 | 1 | 1 |
| 16 | 0x3e4a38 | 0x3e4a40 | 1 | 1 |
| 17 | 0x3e4a24 | 0x3e4a2c | 1 | 1 |
| 18 | 0x3e4a48 | 0x3e4a68 | 3 | 2 |
| 19 | 0x3e4a6c | 0x3e4ad0 | 1 | 2 |
| 20 | 0x3e4ae0 | 0x3e4ae4 | 1 | 2 |
| 21 | 0x3e4af4 | 0x3e4af4 | 1 | 1 |
| 22 | 0x3e4ae8 | 0x3e4af0 | 1 | 1 |
| 23 | 0x3e4ad4 | 0x3e4adc | 1 | 1 |
| 24 | 0x3e4af8 | 0x3e4b20 | 3 | 1 |
| 25 | 0x3e4b24 | 0x3e4bac | 2 | 2 |
| 26 | 0x3e4bbc | 0x3e4bc0 | 1 | 2 |
| 27 | 0x3e4bd0 | 0x3e4bd0 | 1 | 1 |
| 28 | 0x3e4bc4 | 0x3e4bcc | 1 | 1 |
| 29 | 0x3e4bb0 | 0x3e4bb8 | 1 | 1 |
| 30 | 0x3e4bd4 | 0x3e4bec | 3 | 2 |
| 31 | 0x3e4bf0 | 0x3e4bf0 | 1 | 2 |
| 32 | 0x3e4bf4 | 0x3e4bfc | 1 | 1 |
| 33 | 0x3e4c00 | 0x3e4c14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3e4748\n0x3e478b"]
    BB1["Block 1\n0x3e478c\n0x3e47a3"]
    BB2["Block 2\n0x3e47a4\n0x3e47b7"]
    BB3["Block 3\n0x3e47b8\n0x3e47c7"]
    BB4["Block 4\n0x3e47c8\n0x3e47e3"]
    BB5["Block 5\n0x3e47e4\n0x3e47eb"]
    BB6["Block 6\n0x3e47ec\n0x3e47ff"]
    BB7["Block 7\n0x3e4800\n0x3e48e7"]
    BB8["Block 8\n0x3e48e8\n0x3e48ff"]
    BB9["Block 9\n0x3e4900\n0x3e490f"]
    BB10["Block 10\n0x3e4910\n0x3e493b"]
    BB11["Block 11\n0x3e493c\n0x3e495b"]
    BB12["Block 12\n0x3e495c\n0x3e499b"]
    BB13["Block 13\n0x3e499c\n0x3e4a23"]
    BB14["Block 14\n0x3e4a24\n0x3e4a2f"]
    BB15["Block 15\n0x3e4a30\n0x3e4a37"]
    BB16["Block 16\n0x3e4a38\n0x3e4a43"]
    BB17["Block 17\n0x3e4a44\n0x3e4a47"]
    BB18["Block 18\n0x3e4a48\n0x3e4a6b"]
    BB19["Block 19\n0x3e4a6c\n0x3e4ad3"]
    BB20["Block 20\n0x3e4ad4\n0x3e4adf"]
    BB21["Block 21\n0x3e4ae0\n0x3e4ae7"]
    BB22["Block 22\n0x3e4ae8\n0x3e4af3"]
    BB23["Block 23\n0x3e4af4\n0x3e4af7"]
    BB24["Block 24\n0x3e4af8\n0x3e4b23"]
    BB25["Block 25\n0x3e4b24\n0x3e4baf"]
    BB26["Block 26\n0x3e4bb0\n0x3e4bbb"]
    BB27["Block 27\n0x3e4bbc\n0x3e4bc3"]
    BB28["Block 28\n0x3e4bc4\n0x3e4bcf"]
    BB29["Block 29\n0x3e4bd0\n0x3e4bd3"]
    BB30["Block 30\n0x3e4bd4\n0x3e4bef"]
    BB31["Block 31\n0x3e4bf0\n0x3e4bf3"]
    BB32["Block 32\n0x3e4bf4\n0x3e4bff"]
    BB33["Block 33\n0x3e4c00\n0x3e4c17"]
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
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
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
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e4748 | 0x3e478b | 17 |
| 1 | 0x3e478c | 0x3e47a3 | 6 |
| 2 | 0x3e47a4 | 0x3e47b7 | 5 |
| 3 | 0x3e47b8 | 0x3e47c7 | 4 |
| 4 | 0x3e47c8 | 0x3e47e3 | 7 |
| 5 | 0x3e47e4 | 0x3e47eb | 2 |
| 6 | 0x3e47ec | 0x3e47ff | 5 |
| 7 | 0x3e4800 | 0x3e48e7 | 58 |
| 8 | 0x3e48e8 | 0x3e48ff | 6 |
| 9 | 0x3e4900 | 0x3e490f | 4 |
| 10 | 0x3e4910 | 0x3e493b | 11 |
| 11 | 0x3e493c | 0x3e495b | 8 |
| 12 | 0x3e495c | 0x3e499b | 16 |
| 13 | 0x3e499c | 0x3e4a23 | 34 |
| 14 | 0x3e4a24 | 0x3e4a2f | 3 |
| 15 | 0x3e4a30 | 0x3e4a37 | 2 |
| 16 | 0x3e4a38 | 0x3e4a43 | 3 |
| 17 | 0x3e4a44 | 0x3e4a47 | 1 |
| 18 | 0x3e4a48 | 0x3e4a6b | 9 |
| 19 | 0x3e4a6c | 0x3e4ad3 | 26 |
| 20 | 0x3e4ad4 | 0x3e4adf | 3 |
| 21 | 0x3e4ae0 | 0x3e4ae7 | 2 |
| 22 | 0x3e4ae8 | 0x3e4af3 | 3 |
| 23 | 0x3e4af4 | 0x3e4af7 | 1 |
| 24 | 0x3e4af8 | 0x3e4b23 | 11 |
| 25 | 0x3e4b24 | 0x3e4baf | 35 |
| 26 | 0x3e4bb0 | 0x3e4bbb | 3 |
| 27 | 0x3e4bbc | 0x3e4bc3 | 2 |
| 28 | 0x3e4bc4 | 0x3e4bcf | 3 |
| 29 | 0x3e4bd0 | 0x3e4bd3 | 1 |
| 30 | 0x3e4bd4 | 0x3e4bef | 7 |
| 31 | 0x3e4bf0 | 0x3e4bf3 | 1 |
| 32 | 0x3e4bf4 | 0x3e4bff | 3 |
| 33 | 0x3e4c00 | 0x3e4c17 | 6 |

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
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |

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
    INT123_synth_1to1_8bit["INT123_synth_1to1_8bit"]
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_1to1_8bit -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_1to1_8bit -->|"call"| INT123_dct64_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e4930` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e4958` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a260` | — | — | DATA | No | Yes |
| `0x86be80` | — | — | INDIRECTION | No | Yes |
| `0x89c4b8` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | INT123_synth_1to1_8bit | — | WRITE | Yes | Yes |
