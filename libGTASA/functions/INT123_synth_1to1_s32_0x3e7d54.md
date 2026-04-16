# Function: `INT123_synth_1to1_s32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e7d54` |
| **Signature** | `int INT123_synth_1to1_s32(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 309 |
| **Body Range** | `0x3e7d54` .. `0x3e8227` |

## Function Metadata

**Comment:**

synth.h:24
DWARF DIE: 1ec4c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e7d54
 * Signature: int INT123_synth_1to1_s32(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: size_t * | size_t
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth.h:24
   DWARF DIE: 1ec4c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_s32(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  uchar *puVar1;
  size_t *psVar2;
  long lVar3;
  int iVar4;
  double *pdVar5;
  uchar *puVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  size_t sVar10;
  int *piVar11;
  long lVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  uint uVar16;
  double dVar17;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: int32_t * samples@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: double * b0@[???] */
  psVar2 = &(fr->buffer).fill;
  puVar6 = (fr->buffer).data;
  sVar10 = *psVar2;
  if (fr->have_eq_settings == 0) {
LAB_003e7df0:
    if (channel != 0) goto LAB_003e7df8;
LAB_003e7ef4:
    lVar12 = 0;
    uVar16 = fr->bo + 0xfU & 0xf;
    fr->bo = uVar16;
  }
  else {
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
      goto LAB_003e7df0;
    }
    dVar17 = fr->equalizer[channel][0];
    bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
    *bandPtr = *bandPtr * dVar17;
    dVar17 = fr->equalizer[channel][2];
    bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
    bandPtr[2] = bandPtr[2] * dVar17;
    dVar17 = fr->equalizer[channel][4];
    bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
    bandPtr[4] = bandPtr[4] * dVar17;
    dVar17 = fr->equalizer[channel][6];
    bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
    bandPtr[6] = bandPtr[6] * dVar17;
    dVar17 = fr->equalizer[channel][8];
    bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
    bandPtr[8] = bandPtr[8] * dVar17;
    dVar17 = fr->equalizer[channel][10];
    bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
    bandPtr[10] = bandPtr[10] * dVar17;
    dVar17 = fr->equalizer[channel][0xc];
    bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
    bandPtr[0xc] = bandPtr[0xc] * dVar17;
    dVar17 = fr->equalizer[channel][0xe];
    bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
    bandPtr[0xe] = bandPtr[0xe] * dVar17;
    dVar17 = fr->equalizer[channel][0x10];
    bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
    bandPtr[0x10] = bandPtr[0x10] * dVar17;
    dVar17 = fr->equalizer[channel][0x12];
    bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
    bandPtr[0x12] = bandPtr[0x12] * dVar17;
    dVar17 = fr->equalizer[channel][0x14];
    bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
    bandPtr[0x14] = bandPtr[0x14] * dVar17;
    dVar17 = fr->equalizer[channel][0x16];
    bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
    bandPtr[0x16] = bandPtr[0x16] * dVar17;
    dVar17 = fr->equalizer[channel][0x18];
    bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
    bandPtr[0x18] = bandPtr[0x18] * dVar17;
    dVar17 = fr->equalizer[channel][0x1a];
    bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
    bandPtr[0x1a] = bandPtr[0x1a] * dVar17;
    dVar17 = fr->equalizer[channel][0x1c];
    bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
    bandPtr[0x1c] = bandPtr[0x1c] * dVar17;
    dVar17 = fr->equalizer[channel][0x1e];
    bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
    bandPtr[0x1e] = bandPtr[0x1e] * dVar17;
    if (channel == 0) goto LAB_003e7ef4;
LAB_003e7df8:
    uVar16 = fr->bo;
    sVar10 = sVar10 + 4;
    lVar12 = 1;
  }
  puVar6 = puVar6 + sVar10;
  if ((uVar16 & 1) == 0) {
    pdVar15 = fr->real_buffs[lVar12][1];
    uVar7 = -(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar16 << 3;
    uVar16 = uVar16 + 1;
    INT123_dct64((double *)((long)fr->real_buffs[lVar12][0] + uVar7),
                 (double *)((long)pdVar15 + uVar7 + 8),bandPtr);
  }
  else {
    pdVar15 = fr->real_buffs[lVar12][0];
    INT123_dct64(fr->real_buffs[lVar12][1] + (uVar16 + 1 & 0xf),pdVar15 + (int)uVar16,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar5 = fr->decwin;
  lVar8 = (long)(int)uVar16;
  lVar3 = -lVar8;
  lVar12 = 0;
  iVar4 = 0;
  pdVar13 = pdVar5 + (0x10 - (long)(int)uVar16);
  pdVar14 = pdVar15;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: double sum@[???] */
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: double tmpsum@[???] */
    dVar17 = (((((((((((((((*pdVar13 * *pdVar14 - pdVar13[1] * pdVar14[1]) + pdVar14[2] * pdVar13[2]
                          ) - pdVar14[3] * pdVar13[3]) + pdVar14[4] * pdVar13[4]) -
                       pdVar14[5] * pdVar13[5]) + pdVar14[6] * pdVar13[6]) - pdVar14[7] * pdVar13[7]
                     ) + pdVar14[8] * pdVar13[8]) - pdVar14[9] * pdVar13[9]) +
                  pdVar14[10] * pdVar13[10]) - pdVar14[0xb] * pdVar13[0xb]) +
                pdVar14[0xc] * pdVar13[0xc]) - pdVar14[0xd] * pdVar13[0xd]) +
              pdVar14[0xe] * pdVar13[0xe]) - pdVar14[0xf] * pdVar13[0xf]) * 65536.0;
    if (dVar17 <= 2147483647.0) {
      if (-2147483648.0 <= dVar17) {
        *(int *)(puVar6 + lVar12) = (int)dVar17;
      }
      else {
        puVar1 = puVar6 + lVar12;
        puVar1[0] = '\0';
        puVar1[1] = '\0';
        puVar1[2] = '\0';
        puVar1[3] = 0x80;
        iVar4 = iVar4 + 1;
      }
    }
    else {
      puVar1 = puVar6 + lVar12;
      puVar1[0] = 0xff;
      puVar1[1] = 0xff;
      puVar1[2] = 0xff;
      puVar1[3] = '\x7f';
      iVar4 = iVar4 + 1;
    }
    lVar12 = lVar12 + 8;
    pdVar13 = pdVar13 + 0x20;
    pdVar14 = pdVar14 + 0x10;
  } while ((int)lVar12 != 0x80);
                    /* Begin: lexical_block_1_1
                       Unresolved local var: double sum@[???] */
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: double tmpsum@[???] */
  dVar17 = (pdVar5[lVar3 + 0x212] * pdVar15[0x102] + pdVar15[0x100] * pdVar5[0x210 - lVar8] +
            pdVar15[0x104] * pdVar5[lVar3 + 0x214] + pdVar15[0x106] * pdVar5[lVar3 + 0x216] +
            pdVar15[0x108] * pdVar5[lVar3 + 0x218] + pdVar15[0x10a] * pdVar5[lVar3 + 0x21a] +
            pdVar15[0x10c] * pdVar5[lVar3 + 0x21c] + pdVar15[0x10e] * pdVar5[lVar3 + 0x21e]) *
           65536.0;
  if (dVar17 <= 2147483647.0) {
    if (-2147483648.0 <= dVar17) {
      *(int *)(puVar6 + 0x80) = (int)dVar17;
      goto LAB_003e8114;
    }
    uVar9 = 0x80000000;
  }
  else {
    uVar9 = 0x7fffffff;
  }
  *(undefined4 *)(puVar6 + 0x80) = uVar9;
  iVar4 = iVar4 + 1;
LAB_003e8114:
  piVar11 = (int *)(puVar6 + 0x88);
  lVar12 = 0x780;
  pdVar5 = pdVar5 + (((long)(int)(uVar16 << 1) + 0x1ef) - lVar8);
  do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: double sum@[???] */
    pdVar13 = (double *)((long)pdVar15 + lVar12);
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: double tmpsum@[???] */
    dVar17 = (((((((((((((((-(pdVar5[-1] * pdVar13[1]) - *pdVar5 * *pdVar13) -
                          pdVar13[2] * pdVar5[-2]) - pdVar13[3] * pdVar5[-3]) -
                        pdVar13[4] * pdVar5[-4]) - pdVar13[5] * pdVar5[-5]) -
                      pdVar13[6] * pdVar5[-6]) - pdVar13[7] * pdVar5[-7]) - pdVar13[8] * pdVar5[-8])
                   - pdVar13[9] * pdVar5[-9]) - pdVar13[10] * pdVar5[-10]) -
                 pdVar13[0xb] * pdVar5[-0xb]) - pdVar13[0xc] * pdVar5[-0xc]) -
               pdVar13[0xd] * pdVar5[-0xd]) - pdVar13[0xe] * pdVar5[-0xe]) -
             pdVar13[0xf] * pdVar5[-0xf]) * 65536.0;
    if (dVar17 <= 2147483647.0) {
      if (-2147483648.0 <= dVar17) {
        *piVar11 = (int)dVar17;
      }
      else {
        *piVar11 = -0x80000000;
        iVar4 = iVar4 + 1;
      }
    }
    else {
      *piVar11 = 0x7fffffff;
      iVar4 = iVar4 + 1;
    }
    piVar11 = piVar11 + 2;
    lVar12 = lVar12 + -0x80;
    pdVar5 = pdVar5 + -0x20;
  } while ((int)lVar12 != 0);
  if (final != 0) {
    *psVar2 = *psVar2 + 0x100;
  }
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e7d7c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e7d7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000238, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e7d80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 3 | `0x3e7d80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e7d80` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e7d84` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3e7d84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e7d88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e7d94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3e7d94` | **CBRANCH** | `` | `(ram, 0x3e7df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e7da4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e7da4` | **INT_ADD** | `(unique, 0x10000dd0, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e7da4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e7dac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e7dac` | **CBRANCH** | `` | `(ram, 0x3e7e0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e7db4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e7db8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e7db8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004a8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e7dbc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e7dc0` | **CBRANCH** | `` | `(ram, 0x3e7e0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e7dcc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e7dd4` | **INT_ADD** | `(unique, 0x100012b0, 8)` | `(unique, 0x100012a8, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e7dd4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e7dd4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e7dd4` | **CAST** | `(unique, 0x100012a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e7dd4` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100012b0, 8)` | Type cast without changing bit representation |
| 61 | `0x3e7dd8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e7dd8` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e7dd8` | **PTRADD** | `(unique, 0x10000de8, 8)` | `(unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e7dd8` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000de8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e7dd8` | **INT_ADD** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b8, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e7dd8` | **CAST** | `(unique, 0x100012b8, 8)` | `(unique, 0x10000df0, 8)` | Type cast without changing bit representation |
| 67 | `0x3e7dd8` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100012c0, 8)` | Type cast without changing bit representation |
| 68 | `0x3e7ddc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e7de0` | **INT_ADD** | `(unique, 0x100012d0, 8)` | `(unique, 0x100012c8, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e7de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e7de0` | **CAST** | `(unique, 0x100012c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e7de0` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100012d0, 8)` | Type cast without changing bit representation |
| 73 | `0x3e7de4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e7de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e7dec` | **CBRANCH** | `` | `(ram, 0x3e7dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e7df4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x3e7df4` | **CBRANCH** | `` | `(ram, 0x3e7ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3e7dfc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x3e7dfc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100001a2, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3e7dfc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3e7e00` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (unique, 0x10001130, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3e7e00` | **INT_ADD** | `(unique, 0x10000e00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 83 | `0x3e7e04` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 84 | `0x3e7e08` | **BRANCH** | `` | `(ram, 0x3e7f0c, 1)` | Unconditional jump to target address |
| 85 | `0x3e7e0c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 86 | `0x3e7e0c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001138, 8)` | Load value from memory address |
| 87 | `0x3e7e0c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3e7e0c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3e7e0c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e7e0c` | **PTRADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000508, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e7e0c` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3e7e0c` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e7e0c` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e7e10` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 95 | `0x3e7e10` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 96 | `0x3e7e10` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 97 | `0x3e7e10` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 98 | `0x3e7e10` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3e7e10` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3e7e10` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e7e14` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 102 | `0x3e7e14` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 103 | `0x3e7e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 104 | `0x3e7e18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 105 | `0x3e7e18` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3e7e1c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 107 | `0x3e7e1c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 108 | `0x3e7e1c` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3e7e1c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3e7e1c` | **PTRADD** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000540, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3e7e1c` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3e7e1c` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000558, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e7e1c` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3e7e1c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e7e1c` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e7e20` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 117 | `0x3e7e20` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 118 | `0x3e7e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 119 | `0x3e7e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 120 | `0x3e7e24` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e7e24` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3e7e28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 123 | `0x3e7e28` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 124 | `0x3e7e28` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3e7e28` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3e7e28` | **PTRADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3e7e28` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3e7e28` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000598, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e7e28` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3e7e28` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e7e28` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e7e2c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 133 | `0x3e7e2c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x3e7e2c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 135 | `0x3e7e2c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 136 | `0x3e7e2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e7e2c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e7e2c` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3e7e2c` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e7e30` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 141 | `0x3e7e30` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 142 | `0x3e7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 143 | `0x3e7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 144 | `0x3e7e34` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3e7e34` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e7e38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 147 | `0x3e7e38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 148 | `0x3e7e38` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e7e38` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3e7e38` | **PTRADD** | `(unique, 0x10000e88, 8)` | `(unique, 0x100005e0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3e7e38` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3e7e38` | **PTRADD** | `(unique, 0x10000ea0, 8)` | `(unique, 0x100005f8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e7e38` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000ea0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3e7e38` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3e7e38` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e7e3c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 157 | `0x3e7e3c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 158 | `0x3e7e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 159 | `0x3e7e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 160 | `0x3e7e40` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3e7e40` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3e7e44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 163 | `0x3e7e44` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 164 | `0x3e7e44` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e7e44` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3e7e44` | **PTRADD** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3e7e44` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000eb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3e7e44` | **PTRADD** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000638, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e7e44` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ed0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3e7e44` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3e7e44` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3e7e48` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 173 | `0x3e7e48` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 174 | `0x3e7e48` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 175 | `0x3e7e48` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 176 | `0x3e7e48` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e7e48` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3e7e48` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3e7e48` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e7e4c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 181 | `0x3e7e4c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 182 | `0x3e7e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 183 | `0x3e7e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 184 | `0x3e7e50` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3e7e50` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3e7e54` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 187 | `0x3e7e54` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 188 | `0x3e7e54` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3e7e54` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3e7e54` | **PTRADD** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000680, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3e7e54` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3e7e54` | **PTRADD** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000698, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e7e54` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3e7e54` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3e7e54` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e7e58` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 197 | `0x3e7e58` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 198 | `0x3e7e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 199 | `0x3e7e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 200 | `0x3e7e5c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3e7e5c` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3e7e60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 203 | `0x3e7e60` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 204 | `0x3e7e60` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3e7e60` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3e7e60` | **PTRADD** | `(unique, 0x10000f18, 8)` | `(unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3e7e60` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3e7e60` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(unique, 0x100006d8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e7e60` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3e7e60` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3e7e60` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3e7e64` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 213 | `0x3e7e64` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 214 | `0x3e7e64` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 215 | `0x3e7e64` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 216 | `0x3e7e64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e7e64` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3e7e64` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3e7e64` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3e7e68` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 221 | `0x3e7e68` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 222 | `0x3e7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 223 | `0x3e7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 224 | `0x3e7e6c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3e7e6c` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3e7e70` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 227 | `0x3e7e70` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 228 | `0x3e7e70` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e7e70` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3e7e70` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000720, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3e7e70` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3e7e70` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000738, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e7e70` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3e7e70` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f50, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3e7e70` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000f68, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e7e74` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 237 | `0x3e7e74` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 238 | `0x3e7e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 239 | `0x3e7e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 240 | `0x3e7e78` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3e7e78` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3e7e7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 243 | `0x3e7e7c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 244 | `0x3e7e7c` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3e7e7c` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3e7e7c` | **PTRADD** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3e7e7c` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3e7e7c` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000778, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e7e7c` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3e7e7c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f80, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3e7e7c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000f98, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3e7e80` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 253 | `0x3e7e80` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 254 | `0x3e7e80` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 255 | `0x3e7e80` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 256 | `0x3e7e80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e7e80` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3e7e80` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3e7e80` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3e7e84` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 261 | `0x3e7e84` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 262 | `0x3e7e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 263 | `0x3e7e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 264 | `0x3e7e88` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3e7e88` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3e7e8c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 267 | `0x3e7e8c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 268 | `0x3e7e8c` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3e7e8c` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3e7e8c` | **PTRADD** | `(unique, 0x10000fa8, 8)` | `(unique, 0x100007c0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3e7e8c` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000fa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3e7e8c` | **PTRADD** | `(unique, 0x10000fc0, 8)` | `(unique, 0x100007d8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3e7e8c` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3e7e8c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fb0, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3e7e8c` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000fc8, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3e7e90` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 277 | `0x3e7e90` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 278 | `0x3e7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 279 | `0x3e7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 280 | `0x3e7e94` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3e7e94` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x3e7e98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 283 | `0x3e7e98` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 284 | `0x3e7e98` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e7e98` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3e7e98` | **PTRADD** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3e7e98` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000fd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3e7e98` | **PTRADD** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000818, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3e7e98` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000ff0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3e7e98` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fe0, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3e7e98` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000ff8, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3e7e9c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 293 | `0x3e7e9c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 294 | `0x3e7e9c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 295 | `0x3e7e9c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 296 | `0x3e7e9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3e7e9c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3e7e9c` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3e7e9c` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3e7ea0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 301 | `0x3e7ea0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 302 | `0x3e7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 303 | `0x3e7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 304 | `0x3e7ea4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3e7ea4` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3e7ea8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 307 | `0x3e7ea8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 308 | `0x3e7ea8` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3e7ea8` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3e7ea8` | **PTRADD** | `(unique, 0x10001008, 8)` | `(unique, 0x10000860, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3e7ea8` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3e7ea8` | **PTRADD** | `(unique, 0x10001020, 8)` | `(unique, 0x10000878, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e7ea8` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10001020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3e7ea8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001010, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3e7ea8` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10001028, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3e7eac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 317 | `0x3e7eac` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 318 | `0x3e7eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 319 | `0x3e7eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 320 | `0x3e7eb0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3e7eb0` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x3e7eb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 323 | `0x3e7eb4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 324 | `0x3e7eb4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3e7eb4` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3e7eb4` | **PTRADD** | `(unique, 0x10001038, 8)` | `(unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3e7eb4` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3e7eb4` | **PTRADD** | `(unique, 0x10001050, 8)` | `(unique, 0x100008b8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3e7eb4` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10001050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3e7eb4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3e7eb4` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10001058, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3e7eb8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 333 | `0x3e7eb8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 334 | `0x3e7eb8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 335 | `0x3e7eb8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 336 | `0x3e7eb8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3e7eb8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3e7eb8` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3e7eb8` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3e7ebc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 341 | `0x3e7ebc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 342 | `0x3e7ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 343 | `0x3e7ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 344 | `0x3e7ec0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3e7ec0` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3e7ec4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 347 | `0x3e7ec4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 348 | `0x3e7ec4` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3e7ec4` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3e7ec4` | **PTRADD** | `(unique, 0x10001068, 8)` | `(unique, 0x10000900, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3e7ec4` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3e7ec4` | **PTRADD** | `(unique, 0x10001080, 8)` | `(unique, 0x10000918, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e7ec4` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0x10001080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3e7ec4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001070, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3e7ec4` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10001088, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3e7ec8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 357 | `0x3e7ec8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 358 | `0x3e7ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 359 | `0x3e7ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 360 | `0x3e7ecc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x3e7ecc` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3e7ed0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 363 | `0x3e7ed0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 364 | `0x3e7ed0` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3e7ed0` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3e7ed0` | **PTRADD** | `(unique, 0x10001098, 8)` | `(unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3e7ed0` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10001098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3e7ed0` | **PTRADD** | `(unique, 0x100010b0, 8)` | `(unique, 0x10000958, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3e7ed0` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x100010b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3e7ed0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010a0, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3e7ed0` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x100010b8, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3e7ed4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 373 | `0x3e7ed4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 374 | `0x3e7ed4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 375 | `0x3e7ed4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 376 | `0x3e7ed4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3e7ed4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3e7ed4` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3e7ed4` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3e7ed8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 381 | `0x3e7ed8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 382 | `0x3e7edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 383 | `0x3e7edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 384 | `0x3e7edc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x3e7edc` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3e7ee0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 387 | `0x3e7ee0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 388 | `0x3e7ee0` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3e7ee0` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3e7ee0` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x100009a0, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3e7ee0` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x100010c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3e7ee0` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x100009b8, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3e7ee0` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3e7ee0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010d0, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3e7ee0` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x100010e8, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3e7ee4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 397 | `0x3e7ee4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 398 | `0x3e7ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 399 | `0x3e7ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 400 | `0x3e7ee8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x3e7ee8` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x3e7ef0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x3e7ef0` | **CBRANCH** | `` | `(ram, 0x3e7df8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 404 | `0x3e7ef8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x3e7ef8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3e7efc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 407 | `0x3e7f00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 408 | `0x3e7f04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 409 | `0x3e7f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 410 | `0x3e7f08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3e7f0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3e7f0c` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3e7f0c` | **MULTIEQUAL** | `(unique, 0x10001130, 8)` | `(unique, 0x10000e00, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3e7f14` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3e7f14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x3e7f18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 417 | `0x3e7f18` | **CBRANCH** | `` | `(ram, 0x3e7f48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3e7f18` | **INT_AND** | `(unique, 0x1000020d, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Bitwise AND |
| 419 | `0x3e7f1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001238, 8)` | Load value from memory address |
| 420 | `0x3e7f1c` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3e7f20` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x3e7f20` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x3e7f20` | **PTRADD** | `(unique, 0x10001100, 8)` | `(unique, 0x10000a38, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x3e7f20` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10001100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3e7f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001108, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3e7f24` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 427 | `0x3e7f24` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001ba, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x3e7f24` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 429 | `0x3e7f24` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 430 | `0x3e7f24` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 431 | `0x3e7f24` | **INT_RIGHT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001a2, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 432 | `0x3e7f2c` | **INT_ADD** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012dc, 8), (register, 0x4048, 8)` | Integer addition |
| 433 | `0x3e7f2c` | **CAST** | `(unique, 0x100012dc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 434 | `0x3e7f2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100012e4, 8)` | Type cast without changing bit representation |
| 435 | `0x3e7f34` | **INT_ADD** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012ec, 8), (unique, 0x10000a48, 8)` | Integer addition |
| 436 | `0x3e7f34` | **INT_ADD** | `(unique, 0x10000a48, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 437 | `0x3e7f34` | **CAST** | `(unique, 0x100012ec, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 438 | `0x3e7f34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012f4, 8)` | Type cast without changing bit representation |
| 439 | `0x3e7f38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 440 | `0x3e7f3c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 441 | `0x3e7f44` | **BRANCH** | `` | `(ram, 0x3e7f68, 1)` | Unconditional jump to target address |
| 442 | `0x3e7f48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x3e7f48` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3e7f48` | **PTRADD** | `(unique, 0x10001118, 8)` | `(unique, 0x10000a58, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x3e7f48` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0x10001118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3e7f48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001120, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x3e7f4c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001250, 8)` | Load value from memory address |
| 448 | `0x3e7f4c` | **PTRSUB** | `(unique, 0x10001250, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x3e7f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 450 | `0x3e7f54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 451 | `0x3e7f58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x3e7f58` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3e7f5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100012d8, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x3e7f5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x3e7f5c` | **CAST** | `(unique, 0x100012d8, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 456 | `0x3e7f64` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 457 | `0x3e7f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x3e7f68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3e7f68` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3e7f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3e7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100012fc, 4)` | Sign-extend integer to a larger bit-width |
| 462 | `0x3e7f84` | **CAST** | `(unique, 0x100012fc, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 463 | `0x3e7f90` | **INT_2COMP** | `(unique, 0x100001be, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 464 | `0x3e7f94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001300, 4)` | Sign-extend integer to a larger bit-width |
| 465 | `0x3e7f94` | **CAST** | `(unique, 0x10001300, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 466 | `0x3e7f98` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 467 | `0x3e7f9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x3e7fa4` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 469 | `0x3e7fac` | **INT_SUB** | `(unique, 0x10000af8, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 470 | `0x3e7fac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000af8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x3e7fb4` | **COPY** | `(unique, 0x100012a0, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 472 | `0x3e7fb8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 473 | `0x3e7fb8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 474 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100012a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3e7fb8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x3e7fbc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 480 | `0x3e7fbc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 481 | `0x3e7fbc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3e7fc0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 483 | `0x3e7fc0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 484 | `0x3e7fc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3e7fc0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x3e7fc4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 487 | `0x3e7fc4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 488 | `0x3e7fc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x3e7fc4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x3e7fc8` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 491 | `0x3e7fcc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 492 | `0x3e7fcc` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 493 | `0x3e7fcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3e7fcc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x3e7fd0` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 496 | `0x3e7fd0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199a00, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 497 | `0x3e7fd4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 498 | `0x3e7fd4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 499 | `0x3e7fd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x3e7fd4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x3e7fd8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 502 | `0x3e7fd8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 503 | `0x3e7fdc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 504 | `0x3e7fdc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 505 | `0x3e7fdc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x3e7fdc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x3e7fe0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 508 | `0x3e7fe0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 509 | `0x3e7fe4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 510 | `0x3e7fe4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 511 | `0x3e7fe4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x3e7fe4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x3e7fe8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 514 | `0x3e7fe8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 515 | `0x3e7fec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 516 | `0x3e7fec` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 517 | `0x3e7fec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x3e7fec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x3e7ff0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 520 | `0x3e7ff0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 521 | `0x3e7ff4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 522 | `0x3e7ff4` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 523 | `0x3e7ff4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3e7ff4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3e7ff8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 526 | `0x3e7ff8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 527 | `0x3e7ffc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 528 | `0x3e7ffc` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 529 | `0x3e7ffc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x3e7ffc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x3e8000` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 532 | `0x3e8000` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 533 | `0x3e8004` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 534 | `0x3e8004` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 535 | `0x3e8004` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3e8004` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x3e8008` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 538 | `0x3e8008` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 539 | `0x3e800c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 540 | `0x3e800c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 541 | `0x3e800c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x3e800c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x3e8010` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 544 | `0x3e8010` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 545 | `0x3e8014` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 546 | `0x3e8014` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 547 | `0x3e8014` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3e8014` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x3e8018` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 550 | `0x3e8018` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 551 | `0x3e801c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 552 | `0x3e801c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 553 | `0x3e801c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3e801c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3e8020` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 556 | `0x3e8020` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 557 | `0x3e8024` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 558 | `0x3e8024` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 559 | `0x3e8024` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3e8024` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3e8028` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 562 | `0x3e8028` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 563 | `0x3e802c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 564 | `0x3e802c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 565 | `0x3e8030` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 566 | `0x3e8030` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 567 | `0x3e8034` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 568 | `0x3e8034` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 569 | `0x3e8038` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 570 | `0x3e8040` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 571 | `0x3e8040` | **CBRANCH** | `` | `(ram, 0x3e8050, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x3e8044` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3e8044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001260, 8), (const, 0xff, 1)` | Store value to memory address |
| 574 | `0x3e8044` | **PTRADD** | `(unique, 0x10001260, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3e8044` | **PTRADD** | `(unique, 0x10001268, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x3e8044` | **PTRADD** | `(unique, 0x10001270, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x3e8044` | **PTRADD** | `(unique, 0x10001278, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x3e8044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001268, 8), (const, 0xff, 1)` | Store value to memory address |
| 579 | `0x3e8044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001270, 8), (const, 0xff, 1)` | Store value to memory address |
| 580 | `0x3e8044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001278, 8), (const, 0x7f, 1)` | Store value to memory address |
| 581 | `0x3e8048` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 582 | `0x3e804c` | **BRANCH** | `` | `(ram, 0x3e806c, 1)` | Unconditional jump to target address |
| 583 | `0x3e8050` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 584 | `0x3e8054` | **CBRANCH** | `` | `(ram, 0x3e8064, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 585 | `0x3e8058` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3e8058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001280, 8), (const, 0x0, 1)` | Store value to memory address |
| 587 | `0x3e8058` | **PTRADD** | `(unique, 0x10001280, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e8058` | **PTRADD** | `(unique, 0x10001288, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3e8058` | **PTRADD** | `(unique, 0x10001290, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x3e8058` | **PTRADD** | `(unique, 0x10001298, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3e8058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001288, 8), (const, 0x0, 1)` | Store value to memory address |
| 592 | `0x3e8058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001290, 8), (const, 0x0, 1)` | Store value to memory address |
| 593 | `0x3e8058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (const, 0x80, 1)` | Store value to memory address |
| 594 | `0x3e805c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 595 | `0x3e8060` | **BRANCH** | `` | `(ram, 0x3e806c, 1)` | Unconditional jump to target address |
| 596 | `0x3e8064` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 597 | `0x3e8068` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x3e8068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001304, 8), (register, 0x4088, 4)` | Store value to memory address |
| 599 | `0x3e8068` | **CAST** | `(unique, 0x10001304, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 600 | `0x3e806c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 601 | `0x3e806c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3e8070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3e8074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 604 | `0x3e8074` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x3e8078` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x3e807c` | **CBRANCH** | `` | `(ram, 0x3e7fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x3e8080` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x3e8080` | **INT_ADD** | `(unique, 0x10000c08, 8)` | `(unique, 0x100001be, 8), (const, 0x212, 8)` | Integer addition |
| 609 | `0x3e8080` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c08, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x3e8084` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x3e8084` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x3e8088` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 613 | `0x3e8088` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x3e808c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 615 | `0x3e808c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x3e8090` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x3e8090` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x100001be, 8), (const, 0x214, 8)` | Integer addition |
| 618 | `0x3e8090` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x3e8094` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x3e8094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x3e8098` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x3e8098` | **INT_ADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x100001be, 8), (const, 0x216, 8)` | Integer addition |
| 623 | `0x3e8098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c48, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3e809c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 625 | `0x3e809c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x3e80a0` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x3e80a0` | **INT_ADD** | `(unique, 0x10000c60, 8)` | `(unique, 0x100001be, 8), (const, 0x218, 8)` | Integer addition |
| 628 | `0x3e80a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c60, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3e80a4` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 630 | `0x3e80a8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x3e80a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x3e80ac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 633 | `0x3e80ac` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x50a0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 634 | `0x3e80b0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 635 | `0x3e80b0` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x100001be, 8), (const, 0x21a, 8)` | Integer addition |
| 636 | `0x3e80b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c78, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3e80b4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x3e80b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x3e80b8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 640 | `0x3e80b8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 641 | `0x3e80bc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x3e80bc` | **INT_ADD** | `(unique, 0x10000c90, 8)` | `(unique, 0x100001be, 8), (const, 0x21c, 8)` | Integer addition |
| 643 | `0x3e80bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c90, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x3e80c0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x3e80c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x3e80c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 647 | `0x3e80c4` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 648 | `0x3e80c8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x3e80c8` | **INT_ADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x100001be, 8), (const, 0x21e, 8)` | Integer addition |
| 650 | `0x3e80c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000ca8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x3e80cc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x3e80cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x3e80d0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 654 | `0x3e80d0` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 655 | `0x3e80d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 656 | `0x3e80d4` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 657 | `0x3e80d8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 658 | `0x3e80d8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 659 | `0x3e80dc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 660 | `0x3e80dc` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 661 | `0x3e80e0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 662 | `0x3e80e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 663 | `0x3e80e8` | **CBRANCH** | `` | `(ram, 0x3e80f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 664 | `0x3e80ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 665 | `0x3e80f0` | **BRANCH** | `` | `(ram, 0x3e8100, 1)` | Unconditional jump to target address |
| 666 | `0x3e80f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 667 | `0x3e80f8` | **CBRANCH** | `` | `(ram, 0x3e810c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 668 | `0x3e80fc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 669 | `0x3e8100` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3e8100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001314, 8), (register, 0x4050, 4)` | Store value to memory address |
| 671 | `0x3e8100` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3e8100` | **CAST** | `(unique, 0x10001314, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 673 | `0x3e8104` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 674 | `0x3e8108` | **BRANCH** | `` | `(ram, 0x3e8114, 1)` | Unconditional jump to target address |
| 675 | `0x3e810c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 676 | `0x3e8110` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x3e8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130c, 8), (register, 0x4050, 4)` | Store value to memory address |
| 678 | `0x3e8110` | **CAST** | `(unique, 0x1000130c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 679 | `0x3e8114` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 680 | `0x3e8114` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x3e8118` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x1000131c, 4)` | Sign-extend integer to a larger bit-width |
| 682 | `0x3e8118` | **CAST** | `(unique, 0x1000131c, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 683 | `0x3e811c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1ef, 8)` | Integer addition |
| 684 | `0x3e8120` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 685 | `0x3e8124` | **PTRADD** | `(unique, 0x10001320, 8)` | `(register, 0x40b8, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x3e8124` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001320, 8)` | Type cast without changing bit representation |
| 687 | `0x3e8128` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x780, 8)` | Direct copy/assignment of a value |
| 688 | `0x3e8130` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x3e8138` | **INT_ADD** | `(unique, 0x10001330, 8)` | `(unique, 0x10001328, 8), (register, 0x4058, 8)` | Integer addition |
| 690 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3e8138` | **CAST** | `(unique, 0x10001328, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 695 | `0x3e8138` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001330, 8)` | Type cast without changing bit representation |
| 696 | `0x3e813c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 697 | `0x3e813c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 698 | `0x3e813c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x3e8140` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 700 | `0x3e8140` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 701 | `0x3e8140` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x3e8144` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 703 | `0x3e8144` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 704 | `0x3e8144` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x3e8144` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x3e8148` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 707 | `0x3e8148` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 708 | `0x3e8148` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x3e8148` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x3e814c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 711 | `0x3e8150` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5080, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 712 | `0x3e8150` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 713 | `0x3e8150` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199200, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 714 | `0x3e8154` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 715 | `0x3e8154` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 716 | `0x3e8154` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x3e8154` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3e8158` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 719 | `0x3e8158` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 720 | `0x3e8158` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x3e8158` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x3e815c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 723 | `0x3e815c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 724 | `0x3e8160` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 725 | `0x3e8160` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 726 | `0x3e8160` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x3e8160` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x3e8164` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 729 | `0x3e8164` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 730 | `0x3e8168` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 731 | `0x3e8168` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 732 | `0x3e8168` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3e8168` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x3e816c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 735 | `0x3e816c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 736 | `0x3e8170` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 737 | `0x3e8170` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 738 | `0x3e8174` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 739 | `0x3e8174` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 740 | `0x3e8174` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x3e8174` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x3e8178` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 743 | `0x3e8178` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 744 | `0x3e8178` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x3e8178` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x3e817c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 747 | `0x3e817c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 748 | `0x3e8180` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 749 | `0x3e8180` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 750 | `0x3e8180` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x3e8180` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x3e8184` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 753 | `0x3e8184` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 754 | `0x3e8188` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 755 | `0x3e8188` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 756 | `0x3e8188` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x3e8188` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x3e818c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 759 | `0x3e818c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 760 | `0x3e8190` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 761 | `0x3e8190` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 762 | `0x3e8190` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x3e8190` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x3e8194` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 765 | `0x3e8194` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 766 | `0x3e8198` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 767 | `0x3e8198` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 768 | `0x3e8198` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x3e8198` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x3e819c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 771 | `0x3e819c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 772 | `0x3e81a0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 773 | `0x3e81a0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 774 | `0x3e81a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x3e81a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x3e81a4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 777 | `0x3e81a4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 778 | `0x3e81a8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 779 | `0x3e81a8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 780 | `0x3e81a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x3e81a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x3e81ac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 783 | `0x3e81ac` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 784 | `0x3e81b0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 785 | `0x3e81b0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 786 | `0x3e81b4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 787 | `0x3e81b4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 788 | `0x3e81b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 789 | `0x3e81b8` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 790 | `0x3e81bc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 791 | `0x3e81c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 792 | `0x3e81c4` | **CBRANCH** | `` | `(ram, 0x3e81d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 793 | `0x3e81c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 794 | `0x3e81cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 795 | `0x3e81d0` | **BRANCH** | `` | `(ram, 0x3e81f0, 1)` | Unconditional jump to target address |
| 796 | `0x3e81d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 797 | `0x3e81d8` | **CBRANCH** | `` | `(ram, 0x3e81e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 798 | `0x3e81dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 799 | `0x3e81e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 800 | `0x3e81e4` | **BRANCH** | `` | `(ram, 0x3e81f0, 1)` | Unconditional jump to target address |
| 801 | `0x3e81e8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 802 | `0x3e81ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 4)` | Store value to memory address |
| 803 | `0x3e81f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x3e81f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3e81f4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 806 | `0x3e81f8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x3e81fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 808 | `0x3e81fc` | **CBRANCH** | `` | `(ram, 0x3e8138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 809 | `0x3e81fc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x3e8200` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 811 | `0x3e8200` | **CBRANCH** | `` | `(ram, 0x3e8210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 812 | `0x3e8204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 813 | `0x3e8208` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer addition |
| 814 | `0x3e820c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 815 | `0x3e8224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 816 | `0x3e8224` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| puVar1 | (unique, 0xe300, 8) | ? | — | 1103 | 3042 | 1939 |
| puVar1 | (unique, 0xe300, 8) | ? | — | 543 | 3035 | 2492 |
| lVar3 | (unique, 0x100001be, 8) | ? | — | 2363 | 2814 | 451 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 57 | 2850 | 2793 |
| pdVar5 | (unique, 0x24100, 8) | ? | — | 1961 | 2817 | 856 |
| pdVar5 | (register, 0x4040, 8) | ? | — | 764 | 2849 | 2085 |
| pdVar5 | (register, 0x4040, 8) | ? | — | 1961 | 2849 | 888 |
| pdVar5 | (register, 0x4040, 8) | ? | — | 270 | 2817 | 2547 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 713 | 2368 | 1655 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 548 | 2367 | 1819 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1108 | 2367 | 1259 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 980 | 2370 | 1390 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 1057 | 2370 | 1313 |
| iVar4 | (register, 0x4000, 4) | ? | — | 980 | 2370 | 1390 |
| iVar4 | (register, 0x4000, 4) | ? | — | 2368 | 2369 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 548 | 2367 | 1819 |
| iVar4 | (register, 0x4000, 4) | ? | — | 2365 | 2366 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 713 | 2368 | 1655 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1934 | 2370 | 436 |
| uVar7 | (register, 0x4048, 8) | ? | — | 235 | 2738 | 2503 |
| puVar6 | (register, 0x4048, 8) | ? | — | 49 | 190 | 141 |
| puVar6 | (register, 0x40b8, 8) | ? | — | 190 | 1119 | 929 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1192 | 1420 | 228 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1202 | 1423 | 221 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1220 | 1426 | 206 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1230 | 1429 | 199 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1248 | 1432 | 184 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1258 | 1435 | 177 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1276 | 1438 | 162 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1286 | 1441 | 155 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1304 | 1444 | 140 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1314 | 1447 | 133 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1332 | 1450 | 118 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1342 | 1453 | 111 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1360 | 1456 | 96 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1370 | 1459 | 89 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1388 | 1462 | 74 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1398 | 1465 | 67 |
| dVar17 | (register, 0x5060, 8) | ? | — | 520 | 2387 | 1867 |
| dVar17 | (register, 0x5060, 8) | ? | — | 685 | 2403 | 1718 |
| dVar17 | (register, 0x5060, 8) | ? | — | 956 | 2420 | 1464 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 261 | 2362 | 2101 |
| uVar16 | (unique, 0x24300, 4) | ? | — | 1172 | 2351 | 1179 |
| uVar16 | (unique, 0x49a00, 4) | ? | — | 185 | 2351 | 2166 |
| uVar16 | (unique, 0x100001a2, 4) | ? | — | 186 | 3053 | 2867 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 718 | 3059 | 2341 |
| bandPtr | (register, 0x4000, 8) | ? | — | 89 | 3051 | 2962 |
| channel | (register, 0x4008, 4) | ? | — | 178 | 3031 | 2853 |
| fr | (register, 0x4010, 8) | ? | — | 2480 | 2743 | 263 |
| final | (register, 0x4018, 4) | ? | — | 996 | 996 | 0 |
| uVar9 | (register, 0x4050, 4) | ? | — | 709 | 2400 | 1691 |
| uVar9 | (register, 0x4050, 4) | ? | — | 2399 | 2400 | 1 |
| uVar9 | (register, 0x4050, 4) | ? | — | 2400 | 2401 | 1 |
| lVar8 | (register, 0x4048, 8) | ? | — | 289 | 2363 | 2074 |
| piVar11 | (unique, 0x23700, 8) | ? | — | 1982 | 3064 | 1082 |
| piVar11 | (unique, 0x23700, 8) | ? | — | 1982 | 2848 | 866 |
| piVar11 | (register, 0x4050, 8) | ? | — | 976 | 2848 | 1872 |
| sVar10 | (unique, 0x10000e00, 8) | ? | — | 2857 | 2959 | 102 |
| sVar10 | (unique, 0x10001130, 8) | ? | — | 190 | 2959 | 2769 |
| sVar10 | (register, 0x4050, 8) | ? | — | 57 | 2959 | 2902 |
| pdVar13 | (unique, 0x23700, 8) | ? | — | 2030 | 2761 | 731 |
| pdVar13 | (unique, 0x23700, 8) | ? | — | 2030 | 2792 | 762 |
| pdVar13 | (unique, 0x24100, 8) | ? | — | 769 | 3066 | 2297 |
| pdVar13 | (register, 0x4070, 8) | ? | — | 324 | 2792 | 2468 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 155 | 1998 | 1843 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 556 | 1985 | 1429 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1968 | 2956 | 988 |
| lVar12 | (register, 0x4048, 8) | ? | — | 194 | 1968 | 1774 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1164 | 1968 | 804 |
| lVar12 | (register, 0x4050, 8) | ? | — | 543 | 1985 | 1442 |
| lVar12 | (register, 0x4050, 8) | ? | — | 299 | 1985 | 1686 |
| lVar12 | (register, 0x4058, 8) | ? | — | 134 | 2856 | 2722 |
| lVar12 | (register, 0x4058, 8) | ? | — | 125 | 1998 | 1873 |
| lVar12 | (register, 0x4058, 8) | ? | — | 754 | 1996 | 1242 |
| lVar12 | (register, 0x4058, 8) | ? | — | 738 | 1996 | 1258 |
| lVar12 | (register, 0x4058, 8) | ? | — | 992 | 1996 | 1004 |
| pdVar15 | (register, 0x40b0, 8) | ? | — | 2056 | 3065 | 1009 |
| pdVar15 | (register, 0x40b0, 8) | ? | — | 220 | 3056 | 2836 |
| pdVar15 | (register, 0x40b0, 8) | ? | — | 1124 | 2742 | 1618 |
| pdVar14 | (unique, 0x23700, 8) | ? | — | 2043 | 2793 | 750 |
| pdVar14 | (unique, 0x100012a0, 8) | ? | — | 2043 | 3046 | 1003 |
| pdVar14 | (register, 0x4080, 8) | ? | — | 334 | 2793 | 2459 |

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
| pdVar5 | (register, 0x4040, 8) | 0x3e8138 | PTRADD@0x3e813c, LOAD@0x3e813c, PTRADD@0x3e8144, PTRADD@0x3e8144, PTRADD@0x3e8148, PTRA... |
| iVar4 | (register, 0x4000, 4) | 0x3e8138 | INT_ADD@0x3e81e0, INT_ADD@0x3e81cc, MULTIEQUAL@0x3e81f0 |
| iVar4 | (register, 0x4000, 4) | 0x3e8114 | MULTIEQUAL@0x3e8138 |
| iVar4 | (register, 0x4000, 4) | 0x3e7fb8 | INT_ADD@0x3e805c, INT_ADD@0x3e8048, MULTIEQUAL@0x3e806c |
| iVar4 | (register, 0x4000, 4) | 0x3e806c | MULTIEQUAL@0x3e7fb8, INT_ADD@0x3e8104, MULTIEQUAL@0x3e8114 |
| iVar4 | (register, 0x4000, 4) | 0x3e81f0 | MULTIEQUAL@0x3e8138, COPY@0x3e8224 |
| uVar16 | (unique, 0x100001a2, 4) | 0x3e7f0c | INT_ZEXT@0x3e7dfc, INT_AND@0x3e7f18, INT_ADD@0x3e7f50, CAST@0x3e7f5c, INT_RIGHT@0x3e7f2... |
| uVar16 | (register, 0x40c0, 4) | 0x3e7f68 | CAST@0x3e7f84, CAST@0x3e7f94, INT_LEFT@0x3e8114 |
| uVar9 | (register, 0x4050, 4) | 0x3e8100 | STORE@0x3e8100 |
| piVar11 | (register, 0x4050, 8) | 0x3e8138 | STORE@0x3e81ec, STORE@0x3e81dc, STORE@0x3e81c8, PTRADD@0x3e81f0 |
| sVar10 | (unique, 0x10001130, 8) | 0x3e7f0c | PTRADD@0x3e7e00 |
| pdVar13 | (register, 0x4070, 8) | 0x3e7fb8 | LOAD@0x3e7fb8, PTRADD@0x3e7fb8, PTRADD@0x3e7fc0, PTRADD@0x3e7fc0, PTRADD@0x3e7fcc, PTRA... |
| lVar12 | (register, 0x4048, 8) | 0x3e7f0c | PTRADD@0x3e7f14, PTRADD@0x3e7f48, PTRADD@0x3e7f20 |
| lVar12 | (register, 0x4050, 8) | 0x3e7fb8 | PTRADD@0x3e8068, PTRADD@0x3e8058, PTRADD@0x3e8044, INT_ADD@0x3e806c |
| lVar12 | (register, 0x4058, 8) | 0x3e7dd4 | INT_ADD@0x3e7dd4, INT_ADD@0x3e7dd8, INT_ADD@0x3e7de0, INT_ADD@0x3e7de4 |
| lVar12 | (register, 0x4058, 8) | 0x3e8138 | INT_ADD@0x3e8138, INT_ADD@0x3e81f4 |
| pdVar15 | (register, 0x40b0, 8) | 0x3e7f68 | COPY@0x3e7fb4, PTRADD@0x3e8084, PTRADD@0x3e808c, PTRADD@0x3e8094, PTRADD@0x3e809c, PTRA... |
| pdVar14 | (register, 0x4080, 8) | 0x3e7fb8 | LOAD@0x3e7fbc, PTRADD@0x3e7fbc, PTRADD@0x3e7fc4, PTRADD@0x3e7fc4, PTRADD@0x3e7fd4, PTRA... |

### SSA Def-Use Graph

Nodes: 82 | Edges: 452

## Decompiler AST

Nodes: 1670 | Edges: 1669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e7d54 | — |
| block_1 | BlockNode | B1 | 0x3e7d98 | — |
| block_2 | BlockNode | B2 | 0x3e7db0 | — |
| block_3 | BlockNode | B3 | 0x3e7dc4 | — |
| block_4 | BlockNode | B4 | 0x3e7dd4 | — |
| block_5 | BlockNode | B5 | 0x3e7df0 | — |
| block_6 | BlockNode | B6 | 0x3e7e0c | — |
| block_7 | BlockNode | B7 | 0x3e7ef4 | — |
| block_8 | BlockNode | B8 | 0x3e7df8 | — |
| block_9 | BlockNode | B9 | 0x3e7f0c | — |
| block_10 | BlockNode | B10 | 0x3e7f48 | — |
| block_11 | BlockNode | B11 | 0x3e7f1c | — |
| block_12 | BlockNode | B12 | 0x3e7f68 | — |
| block_13 | BlockNode | B13 | 0x3e7fb8 | — |
| block_14 | BlockNode | B14 | 0x3e8050 | — |
| block_15 | BlockNode | B15 | 0x3e8064 | — |
| block_16 | BlockNode | B16 | 0x3e8058 | — |
| block_17 | BlockNode | B17 | 0x3e8044 | — |
| block_18 | BlockNode | B18 | 0x3e806c | — |
| block_19 | BlockNode | B19 | 0x3e8080 | — |
| block_20 | BlockNode | B20 | 0x3e80f4 | — |
| block_21 | BlockNode | B21 | 0x3e810c | — |
| block_22 | BlockNode | B22 | 0x3e80fc | — |
| block_23 | BlockNode | B23 | 0x3e80ec | — |
| block_24 | BlockNode | B24 | 0x3e8100 | — |
| block_25 | BlockNode | B25 | 0x3e8114 | — |
| block_26 | BlockNode | B26 | 0x3e8138 | — |
| block_27 | BlockNode | B27 | 0x3e81d4 | — |
| block_28 | BlockNode | B28 | 0x3e81e8 | — |
| block_29 | BlockNode | B29 | 0x3e81dc | — |
| block_30 | BlockNode | B30 | 0x3e81c8 | — |
| block_31 | BlockNode | B31 | 0x3e81f0 | — |
| block_32 | BlockNode | B32 | 0x3e8200 | — |
| block_33 | BlockNode | B33 | 0x3e8204 | — |
| block_34 | BlockNode | B34 | 0x3e8210 | — |
| stmt_0 | StmtNode | assignment | 0x3e7d7c | 0 |
| expr_1 | ExprNode | (unique, 0x10000238, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e7d7c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000238, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e7d80 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e7d80 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e7d80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000250, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e7d84 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e7d84 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e7d88 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e7d94 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e7d94 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e7df0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e7d98 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e7d98 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e7d98 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e7d98 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e7d98 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e7d98 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e7d98 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e7d98 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e7d98 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e7d98 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e7d98 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e7d98 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e7d98 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e7d98 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e7d98 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e7d98 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e7d98 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e7d98 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e7d98 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e7d98 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e7d98 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e7d98 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e7d98 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e7d98 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e7d98 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e7d98 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e7d98 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e7d98 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e7d98 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e7d98 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e7d98 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e7d98 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e7d98 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e7d98 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e7d98 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e7da4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000488, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e7da4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000dd0, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e7da4 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e7dac | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e7dac | 49 |
| expr_99 | ExprNode | None (ram, 0x3e7e0c, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e7db4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e7db8 | 51 |
| expr_103 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e7db8 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004a8, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e7dbc | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e7dc0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e7e0c, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e7dcc | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e7dd4 | 56 |
| expr_113 | ExprNode | (unique, 0x100012b0, 8) (unique, 0x100012a8, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e7dd4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e7dd4 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e7dd4 | 59 |
| expr_119 | ExprNode | (unique, 0x100012a8, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e7dd4 | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100012b0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e7dd8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e7dd8 | 62 |
| expr_125 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e7dd8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000de8, 8) (unique, 0x100004d0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e7dd8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000df0, 8) (unique, 0x10000de8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e7dd8 | 65 |
| expr_131 | ExprNode | (unique, 0x100012c0, 8) (unique, 0x100012b8, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e7dd8 | 66 |
| expr_133 | ExprNode | (unique, 0x100012b8, 8) (unique, 0x10000df0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e7dd8 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x100012c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e7ddc | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e7de0 | 69 |
| expr_139 | ExprNode | (unique, 0x100012d0, 8) (unique, 0x100012c8, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e7de0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e7de0 | 71 |
| expr_143 | ExprNode | (unique, 0x100012c8, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e7de0 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x100012d0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e7de4 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e7de8 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e7dec | 75 |
| expr_151 | ExprNode | None (ram, 0x3e7dd4, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e7df4 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3e7df4 | 77 |
| expr_155 | ExprNode | None (ram, 0x3e7ef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x3e7dfc | 78 |
| expr_157 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e7dfc | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e7dfc | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e7e00 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (unique, 0x10001130, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x3e7e00 | 82 |
| expr_165 | ExprNode | (unique, 0x10000e00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e7e04 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3e7e08 | 84 |
| expr_169 | ExprNode | None (ram, 0x3e7f0c, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3e7e0c | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3e7e0c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10001138, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e7e0c | 87 |
| expr_175 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e7e0c | 88 |
| expr_177 | ExprNode | (unique, 0x10000508, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e7e0c | 89 |
| expr_179 | ExprNode | (unique, 0xc400, 8) (unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x3e7e0c | 90 |
| expr_181 | ExprNode | (unique, 0x10000e10, 8) (unique, 0x10000508, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x3e7e0c | 91 |
| expr_183 | ExprNode | (unique, 0x10000e18, 8) (unique, 0x10000e10, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e7e0c | 92 |
| expr_185 | ExprNode | (unique, 0x10001138, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e7e0c | 93 |
| expr_187 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_188 | StmtNode | load | 0x3e7e10 | 94 |
| expr_189 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3e7e10 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3e7e10 | 96 |
| expr_193 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3e7e10 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e7e10 | 98 |
| expr_197 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e7e10 | 99 |
| expr_199 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e7e10 | 100 |
| expr_201 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e7e14 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e7e14 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3e7e18 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3e7e18 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e7e18 | 105 |
| expr_211 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3e7e1c | 106 |
| expr_213 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3e7e1c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e7e1c | 108 |
| expr_217 | ExprNode | (unique, 0x10000540, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e7e1c | 109 |
| expr_219 | ExprNode | (unique, 0x10000558, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e7e1c | 110 |
| expr_221 | ExprNode | (unique, 0x10000e28, 8) (unique, 0x10000540, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x3e7e1c | 111 |
| expr_223 | ExprNode | (unique, 0x10000e30, 8) (unique, 0x10000e28, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e7e1c | 112 |
| expr_225 | ExprNode | (unique, 0x10000e40, 8) (unique, 0x10000558, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e7e1c | 113 |
| expr_227 | ExprNode | (unique, 0x10000e48, 8) (unique, 0x10000e40, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e7e1c | 114 |
| expr_229 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e7e1c | 115 |
| expr_231 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_232 | StmtNode | assignment | 0x3e7e20 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e7e20 | 117 |
| expr_235 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3e7e24 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3e7e24 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e7e24 | 120 |
| expr_241 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e7e24 | 121 |
| expr_243 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3e7e28 | 122 |
| expr_245 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3e7e28 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e7e28 | 124 |
| expr_249 | ExprNode | (unique, 0x10000580, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e7e28 | 125 |
| expr_251 | ExprNode | (unique, 0x10000598, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e7e28 | 126 |
| expr_253 | ExprNode | (unique, 0x10000e58, 8) (unique, 0x10000580, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x3e7e28 | 127 |
| expr_255 | ExprNode | (unique, 0x10000e60, 8) (unique, 0x10000e58, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e7e28 | 128 |
| expr_257 | ExprNode | (unique, 0x10000e70, 8) (unique, 0x10000598, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x3e7e28 | 129 |
| expr_259 | ExprNode | (unique, 0x10000e78, 8) (unique, 0x10000e70, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e7e28 | 130 |
| expr_261 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e7e28 | 131 |
| expr_263 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_264 | StmtNode | load | 0x3e7e2c | 132 |
| expr_265 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3e7e2c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3e7e2c | 134 |
| expr_269 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3e7e2c | 135 |
| expr_271 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e7e2c | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e7e2c | 137 |
| expr_275 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e7e2c | 138 |
| expr_277 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e7e2c | 139 |
| expr_279 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e7e30 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e7e30 | 141 |
| expr_283 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3e7e34 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3e7e34 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e7e34 | 144 |
| expr_289 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e7e34 | 145 |
| expr_291 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3e7e38 | 146 |
| expr_293 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3e7e38 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e7e38 | 148 |
| expr_297 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e7e38 | 149 |
| expr_299 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e7e38 | 150 |
| expr_301 | ExprNode | (unique, 0x10000e88, 8) (unique, 0x100005e0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x3e7e38 | 151 |
| expr_303 | ExprNode | (unique, 0x10000e90, 8) (unique, 0x10000e88, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e7e38 | 152 |
| expr_305 | ExprNode | (unique, 0x10000ea0, 8) (unique, 0x100005f8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x3e7e38 | 153 |
| expr_307 | ExprNode | (unique, 0x10000ea8, 8) (unique, 0x10000ea0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e7e38 | 154 |
| expr_309 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e7e38 | 155 |
| expr_311 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_312 | StmtNode | assignment | 0x3e7e3c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e7e3c | 157 |
| expr_315 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3e7e40 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3e7e40 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e7e40 | 160 |
| expr_321 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e7e40 | 161 |
| expr_323 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3e7e44 | 162 |
| expr_325 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3e7e44 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e7e44 | 164 |
| expr_329 | ExprNode | (unique, 0x10000620, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e7e44 | 165 |
| expr_331 | ExprNode | (unique, 0x10000638, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e7e44 | 166 |
| expr_333 | ExprNode | (unique, 0x10000eb8, 8) (unique, 0x10000620, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x3e7e44 | 167 |
| expr_335 | ExprNode | (unique, 0x10000ec0, 8) (unique, 0x10000eb8, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e7e44 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ed0, 8) (unique, 0x10000638, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x3e7e44 | 169 |
| expr_339 | ExprNode | (unique, 0x10000ed8, 8) (unique, 0x10000ed0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e7e44 | 170 |
| expr_341 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e7e44 | 171 |
| expr_343 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_344 | StmtNode | load | 0x3e7e48 | 172 |
| expr_345 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3e7e48 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_348 | StmtNode | load | 0x3e7e48 | 174 |
| expr_349 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3e7e48 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e7e48 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e7e48 | 177 |
| expr_355 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e7e48 | 178 |
| expr_357 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e7e48 | 179 |
| expr_359 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e7e4c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e7e4c | 181 |
| expr_363 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3e7e50 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3e7e50 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3e7e50 | 184 |
| expr_369 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e7e50 | 185 |
| expr_371 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3e7e54 | 186 |
| expr_373 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3e7e54 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e7e54 | 188 |
| expr_377 | ExprNode | (unique, 0x10000680, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e7e54 | 189 |
| expr_379 | ExprNode | (unique, 0x10000698, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e7e54 | 190 |
| expr_381 | ExprNode | (unique, 0x10000ee8, 8) (unique, 0x10000680, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x3e7e54 | 191 |
| expr_383 | ExprNode | (unique, 0x10000ef0, 8) (unique, 0x10000ee8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e7e54 | 192 |
| expr_385 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10000698, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x3e7e54 | 193 |
| expr_387 | ExprNode | (unique, 0x10000f08, 8) (unique, 0x10000f00, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e7e54 | 194 |
| expr_389 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e7e54 | 195 |
| expr_391 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_392 | StmtNode | assignment | 0x3e7e58 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e7e58 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3e7e5c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3e7e5c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e7e5c | 200 |
| expr_401 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e7e5c | 201 |
| expr_403 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3e7e60 | 202 |
| expr_405 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_406 | StmtNode | load | 0x3e7e60 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e7e60 | 204 |
| expr_409 | ExprNode | (unique, 0x100006c0, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e7e60 | 205 |
| expr_411 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e7e60 | 206 |
| expr_413 | ExprNode | (unique, 0x10000f18, 8) (unique, 0x100006c0, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_414 | StmtNode | assignment | 0x3e7e60 | 207 |
| expr_415 | ExprNode | (unique, 0x10000f20, 8) (unique, 0x10000f18, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e7e60 | 208 |
| expr_417 | ExprNode | (unique, 0x10000f30, 8) (unique, 0x100006d8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_418 | StmtNode | assignment | 0x3e7e60 | 209 |
| expr_419 | ExprNode | (unique, 0x10000f38, 8) (unique, 0x10000f30, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e7e60 | 210 |
| expr_421 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e7e60 | 211 |
| expr_423 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_424 | StmtNode | load | 0x3e7e64 | 212 |
| expr_425 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3e7e64 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3e7e64 | 214 |
| expr_429 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3e7e64 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e7e64 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e7e64 | 217 |
| expr_435 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e7e64 | 218 |
| expr_437 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e7e64 | 219 |
| expr_439 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e7e68 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e7e68 | 221 |
| expr_443 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3e7e6c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | — | — |
| stmt_446 | StmtNode | store | 0x3e7e6c | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3e7e6c | 224 |
| expr_449 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e7e6c | 225 |
| expr_451 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x3e7e70 | 226 |
| expr_453 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3e7e70 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3e7e70 | 228 |
| expr_457 | ExprNode | (unique, 0x10000720, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3e7e70 | 229 |
| expr_459 | ExprNode | (unique, 0x10000738, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3e7e70 | 230 |
| expr_461 | ExprNode | (unique, 0x10000f48, 8) (unique, 0x10000720, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_462 | StmtNode | assignment | 0x3e7e70 | 231 |
| expr_463 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x10000f48, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e7d7c | (unique, 0x10000238, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x10000238, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e7d7c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000238, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e7d80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 3 | 0x3e7d80 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 4 | 0x3e7d80 | (unique, 0x10000250, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e7d84 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3e7d84 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 7 | 0x3e7d88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e7d94 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e7d94 | if ((unique, 0x31500, 1)) goto (ram, 0x3e7df0, 1) |  | (ram, 0x3e7df0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e7d98 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e7da4 | (unique, 0x10000488, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000488, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e7da4 | (unique, 0x10000dd0, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000dd0, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e7da4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000488, 8), (unique, 0x10000dd0, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e7dac | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e7dac | if ((unique, 0x2000, 1)) goto (ram, 0x3e7e0c, 1) |  | (ram, 0x3e7e0c, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e7db4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e7db8 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004a8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e7db8 | (unique, 0x24100, 8) = ptradd((unique, 0x100004a8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100004a8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e7dbc | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e7dc0 | if ((register, 0x105, 1)) goto (ram, 0x3e7e0c, 1) |  | (ram, 0x3e7e0c, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e7dcc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e7dd4 | (unique, 0x100012b0, 8) = (unique, 0x100012a8, 8) + (register, 0x4058, 8) | (unique, 0x100012b0, 8) | (unique, 0x100012a8, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e7dd4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e7dd4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e7dd4 | (unique, 0x100012a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012a8, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e7dd4 | (unique, 0x1a6500, 8) = cast((unique, 0x100012b0, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100012b0, 8) | inferred |
| 61 | 0x3e7dd8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e7dd8 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004d0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e7dd8 | (unique, 0x10000de8, 8) = ptradd((unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000de8, 8) | (unique, 0x100004d0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e7dd8 | (unique, 0x10000df0, 8) = ptrsub((unique, 0x10000de8, 8), (const, 0x0, 8)) | (unique, 0x10000df0, 8) | (unique, 0x10000de8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e7dd8 | (unique, 0x100012c0, 8) = (unique, 0x100012b8, 8) + (register, 0x4058, 8) | (unique, 0x100012c0, 8) | (unique, 0x100012b8, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e7dd8 | (unique, 0x100012b8, 8) = cast((unique, 0x10000df0, 8)) | (unique, 0x100012b8, 8) | (unique, 0x10000df0, 8) | inferred |
| 67 | 0x3e7dd8 | (unique, 0x1a6500, 8) = cast((unique, 0x100012c0, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100012c0, 8) | inferred |
| 68 | 0x3e7ddc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e7de0 | (unique, 0x100012d0, 8) = (unique, 0x100012c8, 8) + (register, 0x4058, 8) | (unique, 0x100012d0, 8) | (unique, 0x100012c8, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e7de0 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e7de0 | (unique, 0x100012c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100012c8, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e7de0 | (unique, 0x284b00, 8) = cast((unique, 0x100012d0, 8)) | (unique, 0x284b00, 8) | (unique, 0x100012d0, 8) | inferred |
| 73 | 0x3e7de4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e7de8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e7dec | if ((register, 0x108, 1)) goto (ram, 0x3e7dd4, 1) |  | (ram, 0x3e7dd4, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e7df4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 77 | 0x3e7df4 | if ((unique, 0x31500, 1)) goto (ram, 0x3e7ef4, 1) |  | (ram, 0x3e7ef4, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x3e7dfc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x3e7dfc | (register, 0x40c0, 8) = int_zext((unique, 0x100001a2, 4)) | (register, 0x40c0, 8) | (unique, 0x100001a2, 4) | inferred |
| 80 | 0x3e7dfc | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 81 | 0x3e7e00 | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001130, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (unique, 0x10001130, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3e7e00 | (unique, 0x10000e00, 8) = (register, 0x4050, 8) + (const, 0x4, 8) | (unique, 0x10000e00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 83 | 0x3e7e04 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 84 | 0x3e7e08 | branch((ram, 0x3e7f0c, 1)) |  | (ram, 0x3e7f0c, 1) | inferred |
| 85 | 0x3e7e0c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 86 | 0x3e7e0c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10001138, 8) | exact |
| 87 | 0x3e7e0c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004f0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 88 | 0x3e7e0c | (unique, 0x10000508, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000508, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 89 | 0x3e7e0c | (unique, 0xc400, 8) = ptradd((unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x100004f0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 90 | 0x3e7e0c | (unique, 0x10000e10, 8) = ptradd((unique, 0x10000508, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000508, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 91 | 0x3e7e0c | (unique, 0x10000e18, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0x0, 8)) | (unique, 0x10000e18, 8) | (unique, 0x10000e10, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3e7e0c | (unique, 0x10001138, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10001138, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3e7e0c | (unique, 0x10000012, 8) = ptradd((unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000e18, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3e7e10 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 95 | 0x3e7e10 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 96 | 0x3e7e10 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 97 | 0x3e7e10 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 98 | 0x3e7e10 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3e7e10 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3e7e10 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 101 | 0x3e7e14 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 102 | 0x3e7e14 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 103 | 0x3e7e18 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 104 | 0x3e7e18 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 105 | 0x3e7e18 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3e7e1c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 107 | 0x3e7e1c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 108 | 0x3e7e1c | (unique, 0x10000540, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000540, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 109 | 0x3e7e1c | (unique, 0x10000558, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000558, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 110 | 0x3e7e1c | (unique, 0x10000e28, 8) = ptradd((unique, 0x10000540, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000540, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 111 | 0x3e7e1c | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x0, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3e7e1c | (unique, 0x10000e40, 8) = ptradd((unique, 0x10000558, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e40, 8) | (unique, 0x10000558, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 113 | 0x3e7e1c | (unique, 0x10000e48, 8) = ptrsub((unique, 0x10000e40, 8), (const, 0x0, 8)) | (unique, 0x10000e48, 8) | (unique, 0x10000e40, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3e7e1c | (unique, 0xc400, 8) = ptradd((unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e30, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3e7e1c | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000e48, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3e7e20 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 117 | 0x3e7e20 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 118 | 0x3e7e24 | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 119 | 0x3e7e24 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 120 | 0x3e7e24 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3e7e24 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3e7e28 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 123 | 0x3e7e28 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 124 | 0x3e7e28 | (unique, 0x10000580, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000580, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 125 | 0x3e7e28 | (unique, 0x10000598, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000598, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 126 | 0x3e7e28 | (unique, 0x10000e58, 8) = ptradd((unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e58, 8) | (unique, 0x10000580, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 127 | 0x3e7e28 | (unique, 0x10000e60, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0x0, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000e58, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3e7e28 | (unique, 0x10000e70, 8) = ptradd((unique, 0x10000598, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000598, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 129 | 0x3e7e28 | (unique, 0x10000e78, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x0, 8)) | (unique, 0x10000e78, 8) | (unique, 0x10000e70, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3e7e28 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e60, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3e7e28 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000e78, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3e7e2c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 133 | 0x3e7e2c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x3e7e2c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 135 | 0x3e7e2c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 136 | 0x3e7e2c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3e7e2c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3e7e2c | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3e7e2c | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3e7e30 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 141 | 0x3e7e30 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 142 | 0x3e7e34 | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 143 | 0x3e7e34 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 144 | 0x3e7e34 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3e7e34 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3e7e38 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 147 | 0x3e7e38 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 148 | 0x3e7e38 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005e0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 149 | 0x3e7e38 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005f8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 150 | 0x3e7e38 | (unique, 0x10000e88, 8) = ptradd((unique, 0x100005e0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e88, 8) | (unique, 0x100005e0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 151 | 0x3e7e38 | (unique, 0x10000e90, 8) = ptrsub((unique, 0x10000e88, 8), (const, 0x0, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000e88, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3e7e38 | (unique, 0x10000ea0, 8) = ptradd((unique, 0x100005f8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ea0, 8) | (unique, 0x100005f8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 153 | 0x3e7e38 | (unique, 0x10000ea8, 8) = ptrsub((unique, 0x10000ea0, 8), (const, 0x0, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x10000ea0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3e7e38 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e90, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 155 | 0x3e7e38 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000ea8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3e7e3c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 157 | 0x3e7e3c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 158 | 0x3e7e40 | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 159 | 0x3e7e40 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 160 | 0x3e7e40 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3e7e40 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3e7e44 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 163 | 0x3e7e44 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 164 | 0x3e7e44 | (unique, 0x10000620, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000620, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 165 | 0x3e7e44 | (unique, 0x10000638, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000638, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 166 | 0x3e7e44 | (unique, 0x10000eb8, 8) = ptradd((unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000eb8, 8) | (unique, 0x10000620, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 167 | 0x3e7e44 | (unique, 0x10000ec0, 8) = ptrsub((unique, 0x10000eb8, 8), (const, 0x0, 8)) | (unique, 0x10000ec0, 8) | (unique, 0x10000eb8, 8), (const, 0x0, 8) | inferred |
| 168 | 0x3e7e44 | (unique, 0x10000ed0, 8) = ptradd((unique, 0x10000638, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000638, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 169 | 0x3e7e44 | (unique, 0x10000ed8, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x0, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000ed0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3e7e44 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ec0, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3e7e44 | (unique, 0x10000032, 8) = ptradd((unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000ed8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3e7e48 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 173 | 0x3e7e48 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 174 | 0x3e7e48 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 175 | 0x3e7e48 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 176 | 0x3e7e48 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3e7e48 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 178 | 0x3e7e48 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3e7e48 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3e7e4c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 181 | 0x3e7e4c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 182 | 0x3e7e50 | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 183 | 0x3e7e50 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 184 | 0x3e7e50 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3e7e50 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3e7e54 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 187 | 0x3e7e54 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 188 | 0x3e7e54 | (unique, 0x10000680, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000680, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 189 | 0x3e7e54 | (unique, 0x10000698, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000698, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 190 | 0x3e7e54 | (unique, 0x10000ee8, 8) = ptradd((unique, 0x10000680, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000680, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 191 | 0x3e7e54 | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000ee8, 8), (const, 0x0, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000ee8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x3e7e54 | (unique, 0x10000f00, 8) = ptradd((unique, 0x10000698, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000698, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 193 | 0x3e7e54 | (unique, 0x10000f08, 8) = ptrsub((unique, 0x10000f00, 8), (const, 0x0, 8)) | (unique, 0x10000f08, 8) | (unique, 0x10000f00, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3e7e54 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ef0, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 195 | 0x3e7e54 | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000f08, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3e7e58 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 197 | 0x3e7e58 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 198 | 0x3e7e5c | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 199 | 0x3e7e5c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 200 | 0x3e7e5c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 201 | 0x3e7e5c | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3e7e60 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 203 | 0x3e7e60 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 204 | 0x3e7e60 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006c0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 205 | 0x3e7e60 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006d8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 206 | 0x3e7e60 | (unique, 0x10000f18, 8) = ptradd((unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f18, 8) | (unique, 0x100006c0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 207 | 0x3e7e60 | (unique, 0x10000f20, 8) = ptrsub((unique, 0x10000f18, 8), (const, 0x0, 8)) | (unique, 0x10000f20, 8) | (unique, 0x10000f18, 8), (const, 0x0, 8) | inferred |
| 208 | 0x3e7e60 | (unique, 0x10000f30, 8) = ptradd((unique, 0x100006d8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f30, 8) | (unique, 0x100006d8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 209 | 0x3e7e60 | (unique, 0x10000f38, 8) = ptrsub((unique, 0x10000f30, 8), (const, 0x0, 8)) | (unique, 0x10000f38, 8) | (unique, 0x10000f30, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3e7e60 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f20, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3e7e60 | (unique, 0x10000042, 8) = ptradd((unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000f38, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 212 | 0x3e7e64 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 213 | 0x3e7e64 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 214 | 0x3e7e64 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 215 | 0x3e7e64 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 216 | 0x3e7e64 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3e7e64 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3e7e64 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3e7e64 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3e7e68 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 221 | 0x3e7e68 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 222 | 0x3e7e6c | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 223 | 0x3e7e6c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 224 | 0x3e7e6c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 225 | 0x3e7e6c | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3e7e70 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 227 | 0x3e7e70 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 228 | 0x3e7e70 | (unique, 0x10000720, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000720, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 229 | 0x3e7e70 | (unique, 0x10000738, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000738, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 230 | 0x3e7e70 | (unique, 0x10000f48, 8) = ptradd((unique, 0x10000720, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f48, 8) | (unique, 0x10000720, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 231 | 0x3e7e70 | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0x0, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0x0, 8) | inferred |
| 232 | 0x3e7e70 | (unique, 0x10000f60, 8) = ptradd((unique, 0x10000738, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000738, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 233 | 0x3e7e70 | (unique, 0x10000f68, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x0, 8)) | (unique, 0x10000f68, 8) | (unique, 0x10000f60, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3e7e70 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f50, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f50, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 235 | 0x3e7e70 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000f68, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000f68, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3e7e74 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 237 | 0x3e7e74 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 238 | 0x3e7e78 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 239 | 0x3e7e78 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 240 | 0x3e7e78 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 241 | 0x3e7e78 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 242 | 0x3e7e7c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 243 | 0x3e7e7c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 244 | 0x3e7e7c | (unique, 0x10000760, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000760, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 245 | 0x3e7e7c | (unique, 0x10000778, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000778, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 246 | 0x3e7e7c | (unique, 0x10000f78, 8) = ptradd((unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f78, 8) | (unique, 0x10000760, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 247 | 0x3e7e7c | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000f78, 8), (const, 0x0, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000f78, 8), (const, 0x0, 8) | inferred |
| 248 | 0x3e7e7c | (unique, 0x10000f90, 8) = ptradd((unique, 0x10000778, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f90, 8) | (unique, 0x10000778, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 249 | 0x3e7e7c | (unique, 0x10000f98, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0x0, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000f90, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3e7e7c | (unique, 0xc400, 8) = ptradd((unique, 0x10000f80, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f80, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3e7e7c | (unique, 0x10000052, 8) = ptradd((unique, 0x10000f98, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000f98, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3e7e80 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 253 | 0x3e7e80 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 254 | 0x3e7e80 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 255 | 0x3e7e80 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 256 | 0x3e7e80 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3e7e80 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 258 | 0x3e7e80 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3e7e80 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3e7e84 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 261 | 0x3e7e84 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 262 | 0x3e7e88 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 263 | 0x3e7e88 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 264 | 0x3e7e88 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 265 | 0x3e7e88 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3e7e8c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 267 | 0x3e7e8c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 268 | 0x3e7e8c | (unique, 0x100007c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007c0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 269 | 0x3e7e8c | (unique, 0x100007d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007d8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 270 | 0x3e7e8c | (unique, 0x10000fa8, 8) = ptradd((unique, 0x100007c0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x100007c0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 271 | 0x3e7e8c | (unique, 0x10000fb0, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x0, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000fa8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x3e7e8c | (unique, 0x10000fc0, 8) = ptradd((unique, 0x100007d8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x100007d8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 273 | 0x3e7e8c | (unique, 0x10000fc8, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x0, 8)) | (unique, 0x10000fc8, 8) | (unique, 0x10000fc0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3e7e8c | (unique, 0xc400, 8) = ptradd((unique, 0x10000fb0, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fb0, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 275 | 0x3e7e8c | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000fc8, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000fc8, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3e7e90 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 277 | 0x3e7e90 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 278 | 0x3e7e94 | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 279 | 0x3e7e94 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 280 | 0x3e7e94 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 281 | 0x3e7e94 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3e7e98 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 283 | 0x3e7e98 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 284 | 0x3e7e98 | (unique, 0x10000800, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000800, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 285 | 0x3e7e98 | (unique, 0x10000818, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000818, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 286 | 0x3e7e98 | (unique, 0x10000fd8, 8) = ptradd((unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000800, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 287 | 0x3e7e98 | (unique, 0x10000fe0, 8) = ptrsub((unique, 0x10000fd8, 8), (const, 0x0, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x10000fd8, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3e7e98 | (unique, 0x10000ff0, 8) = ptradd((unique, 0x10000818, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000818, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 289 | 0x3e7e98 | (unique, 0x10000ff8, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x0, 8)) | (unique, 0x10000ff8, 8) | (unique, 0x10000ff0, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3e7e98 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fe0, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fe0, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3e7e98 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000ff8, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000ff8, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3e7e9c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 293 | 0x3e7e9c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 294 | 0x3e7e9c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 295 | 0x3e7e9c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 296 | 0x3e7e9c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3e7e9c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3e7e9c | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3e7e9c | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3e7ea0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 301 | 0x3e7ea0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 302 | 0x3e7ea4 | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 303 | 0x3e7ea4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 304 | 0x3e7ea4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 305 | 0x3e7ea4 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3e7ea8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 307 | 0x3e7ea8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 308 | 0x3e7ea8 | (unique, 0x10000860, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000860, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 309 | 0x3e7ea8 | (unique, 0x10000878, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000878, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 310 | 0x3e7ea8 | (unique, 0x10001008, 8) = ptradd((unique, 0x10000860, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001008, 8) | (unique, 0x10000860, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 311 | 0x3e7ea8 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x0, 8)) | (unique, 0x10001010, 8) | (unique, 0x10001008, 8), (const, 0x0, 8) | inferred |
| 312 | 0x3e7ea8 | (unique, 0x10001020, 8) = ptradd((unique, 0x10000878, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001020, 8) | (unique, 0x10000878, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 313 | 0x3e7ea8 | (unique, 0x10001028, 8) = ptrsub((unique, 0x10001020, 8), (const, 0x0, 8)) | (unique, 0x10001028, 8) | (unique, 0x10001020, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3e7ea8 | (unique, 0xc400, 8) = ptradd((unique, 0x10001010, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001010, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 315 | 0x3e7ea8 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10001028, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10001028, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3e7eac | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 317 | 0x3e7eac | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 318 | 0x3e7eb0 | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 319 | 0x3e7eb0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 320 | 0x3e7eb0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 321 | 0x3e7eb0 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3e7eb4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 323 | 0x3e7eb4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 324 | 0x3e7eb4 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008a0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 325 | 0x3e7eb4 | (unique, 0x100008b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008b8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 326 | 0x3e7eb4 | (unique, 0x10001038, 8) = ptradd((unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001038, 8) | (unique, 0x100008a0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 327 | 0x3e7eb4 | (unique, 0x10001040, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x0, 8)) | (unique, 0x10001040, 8) | (unique, 0x10001038, 8), (const, 0x0, 8) | inferred |
| 328 | 0x3e7eb4 | (unique, 0x10001050, 8) = ptradd((unique, 0x100008b8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001050, 8) | (unique, 0x100008b8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 329 | 0x3e7eb4 | (unique, 0x10001058, 8) = ptrsub((unique, 0x10001050, 8), (const, 0x0, 8)) | (unique, 0x10001058, 8) | (unique, 0x10001050, 8), (const, 0x0, 8) | inferred |
| 330 | 0x3e7eb4 | (unique, 0xc400, 8) = ptradd((unique, 0x10001040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 331 | 0x3e7eb4 | (unique, 0x10000072, 8) = ptradd((unique, 0x10001058, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10001058, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 332 | 0x3e7eb8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 333 | 0x3e7eb8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 334 | 0x3e7eb8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 335 | 0x3e7eb8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 336 | 0x3e7eb8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3e7eb8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 338 | 0x3e7eb8 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 339 | 0x3e7eb8 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 340 | 0x3e7ebc | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 341 | 0x3e7ebc | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 342 | 0x3e7ec0 | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 343 | 0x3e7ec0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 344 | 0x3e7ec0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 345 | 0x3e7ec0 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 346 | 0x3e7ec4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 347 | 0x3e7ec4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 348 | 0x3e7ec4 | (unique, 0x10000900, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000900, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 349 | 0x3e7ec4 | (unique, 0x10000918, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000918, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 350 | 0x3e7ec4 | (unique, 0x10001068, 8) = ptradd((unique, 0x10000900, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001068, 8) | (unique, 0x10000900, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 351 | 0x3e7ec4 | (unique, 0x10001070, 8) = ptrsub((unique, 0x10001068, 8), (const, 0x0, 8)) | (unique, 0x10001070, 8) | (unique, 0x10001068, 8), (const, 0x0, 8) | inferred |
| 352 | 0x3e7ec4 | (unique, 0x10001080, 8) = ptradd((unique, 0x10000918, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001080, 8) | (unique, 0x10000918, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 353 | 0x3e7ec4 | (unique, 0x10001088, 8) = ptrsub((unique, 0x10001080, 8), (const, 0x0, 8)) | (unique, 0x10001088, 8) | (unique, 0x10001080, 8), (const, 0x0, 8) | inferred |
| 354 | 0x3e7ec4 | (unique, 0xc400, 8) = ptradd((unique, 0x10001070, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001070, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 355 | 0x3e7ec4 | (unique, 0x1000007a, 8) = ptradd((unique, 0x10001088, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10001088, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 356 | 0x3e7ec8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 357 | 0x3e7ec8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 358 | 0x3e7ecc | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 359 | 0x3e7ecc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 360 | 0x3e7ecc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 361 | 0x3e7ecc | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 362 | 0x3e7ed0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 363 | 0x3e7ed0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 364 | 0x3e7ed0 | (unique, 0x10000940, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000940, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 365 | 0x3e7ed0 | (unique, 0x10000958, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000958, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 366 | 0x3e7ed0 | (unique, 0x10001098, 8) = ptradd((unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001098, 8) | (unique, 0x10000940, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 367 | 0x3e7ed0 | (unique, 0x100010a0, 8) = ptrsub((unique, 0x10001098, 8), (const, 0x0, 8)) | (unique, 0x100010a0, 8) | (unique, 0x10001098, 8), (const, 0x0, 8) | inferred |
| 368 | 0x3e7ed0 | (unique, 0x100010b0, 8) = ptradd((unique, 0x10000958, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010b0, 8) | (unique, 0x10000958, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 369 | 0x3e7ed0 | (unique, 0x100010b8, 8) = ptrsub((unique, 0x100010b0, 8), (const, 0x0, 8)) | (unique, 0x100010b8, 8) | (unique, 0x100010b0, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3e7ed0 | (unique, 0xc400, 8) = ptradd((unique, 0x100010a0, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010a0, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 371 | 0x3e7ed0 | (unique, 0x10000082, 8) = ptradd((unique, 0x100010b8, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x100010b8, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3e7ed4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 373 | 0x3e7ed4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 374 | 0x3e7ed4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 375 | 0x3e7ed4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 376 | 0x3e7ed4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 377 | 0x3e7ed4 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 378 | 0x3e7ed4 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 379 | 0x3e7ed4 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3e7ed8 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 381 | 0x3e7ed8 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 382 | 0x3e7edc | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 383 | 0x3e7edc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 384 | 0x3e7edc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 385 | 0x3e7edc | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 386 | 0x3e7ee0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 387 | 0x3e7ee0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 388 | 0x3e7ee0 | (unique, 0x100009a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009a0, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 389 | 0x3e7ee0 | (unique, 0x100009b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100009b8, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 390 | 0x3e7ee0 | (unique, 0x100010c8, 8) = ptradd((unique, 0x100009a0, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010c8, 8) | (unique, 0x100009a0, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 391 | 0x3e7ee0 | (unique, 0x100010d0, 8) = ptrsub((unique, 0x100010c8, 8), (const, 0x0, 8)) | (unique, 0x100010d0, 8) | (unique, 0x100010c8, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3e7ee0 | (unique, 0x100010e0, 8) = ptradd((unique, 0x100009b8, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010e0, 8) | (unique, 0x100009b8, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 393 | 0x3e7ee0 | (unique, 0x100010e8, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0x0, 8)) | (unique, 0x100010e8, 8) | (unique, 0x100010e0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x3e7ee0 | (unique, 0xc400, 8) = ptradd((unique, 0x100010d0, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010d0, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 395 | 0x3e7ee0 | (unique, 0x1000008a, 8) = ptradd((unique, 0x100010e8, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x100010e8, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3e7ee4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 397 | 0x3e7ee4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 398 | 0x3e7ee8 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 399 | 0x3e7ee8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 400 | 0x3e7ee8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 401 | 0x3e7ee8 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 402 | 0x3e7ef0 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 403 | 0x3e7ef0 | if ((unique, 0x31300, 1)) goto (ram, 0x3e7df8, 1) |  | (ram, 0x3e7df8, 1), (unique, 0x31300, 1) | inferred |
| 404 | 0x3e7ef8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x3e7ef8 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 406 | 0x3e7efc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 407 | 0x3e7f00 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 408 | 0x3e7f04 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 409 | 0x3e7f08 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 410 | 0x3e7f08 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 411 | 0x3e7f0c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 412 | 0x3e7f0c | (unique, 0x100001a2, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (unique, 0x100001a2, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 413 | 0x3e7f0c | (unique, 0x10001130, 8) = phi((unique, 0x10000e00, 8), (register, 0x4050, 8)) | (unique, 0x10001130, 8) | (unique, 0x10000e00, 8), (register, 0x4050, 8) | inferred |
| 414 | 0x3e7f14 | (unique, 0x10000a20, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a20, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 415 | 0x3e7f14 | (unique, 0x24100, 8) = ptradd((unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a20, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 416 | 0x3e7f18 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000020d, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000020d, 4), (const, 0x0, 4) | inferred |
| 417 | 0x3e7f18 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e7f48, 1) |  | (ram, 0x3e7f48, 1), (unique, 0x30c00, 1) | inferred |
| 418 | 0x3e7f18 | (unique, 0x1000020d, 4) = int_and((unique, 0x100001a2, 4), (const, 0x1, 4)) | (unique, 0x1000020d, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | inferred |
| 419 | 0x3e7f1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10001238, 8) | exact |
| 420 | 0x3e7f1c | (unique, 0x10001238, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001238, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 421 | 0x3e7f20 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x3e7f20 | (unique, 0x10000a38, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a38, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 423 | 0x3e7f20 | (unique, 0x10001100, 8) = ptradd((unique, 0x10000a38, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001100, 8) | (unique, 0x10000a38, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 424 | 0x3e7f20 | (unique, 0x10001108, 8) = ptrsub((unique, 0x10001100, 8), (const, 0x0, 8)) | (unique, 0x10001108, 8) | (unique, 0x10001100, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3e7f20 | (unique, 0xc200, 8) = ptradd((unique, 0x10001108, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001108, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 426 | 0x3e7f24 | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 427 | 0x3e7f24 | (unique, 0x67600, 8) = int_zext((unique, 0x100001ba, 4)) | (unique, 0x67600, 8) | (unique, 0x100001ba, 4) | inferred |
| 428 | 0x3e7f24 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 429 | 0x3e7f24 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 430 | 0x3e7f24 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 431 | 0x3e7f24 | (unique, 0x100001ba, 4) = int_right((unique, 0x100001a2, 4), (const, 0x1f, 8)) | (unique, 0x100001ba, 4) | (unique, 0x100001a2, 4), (const, 0x1f, 8) | inferred |
| 432 | 0x3e7f2c | (unique, 0x100012e4, 8) = (unique, 0x100012dc, 8) + (register, 0x4048, 8) | (unique, 0x100012e4, 8) | (unique, 0x100012dc, 8), (register, 0x4048, 8) | exact |
| 433 | 0x3e7f2c | (unique, 0x100012dc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100012dc, 8) | (register, 0x4050, 8) | inferred |
| 434 | 0x3e7f2c | (unique, 0x24100, 8) = cast((unique, 0x100012e4, 8)) | (unique, 0x24100, 8) | (unique, 0x100012e4, 8) | inferred |
| 435 | 0x3e7f34 | (unique, 0x100012f4, 8) = (unique, 0x100012ec, 8) + (unique, 0x10000a48, 8) | (unique, 0x100012f4, 8) | (unique, 0x100012ec, 8), (unique, 0x10000a48, 8) | exact |
| 436 | 0x3e7f34 | (unique, 0x10000a48, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000a48, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 437 | 0x3e7f34 | (unique, 0x100012ec, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100012ec, 8) | (register, 0x40b0, 8) | inferred |
| 438 | 0x3e7f34 | (unique, 0x23700, 8) = cast((unique, 0x100012f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100012f4, 8) | inferred |
| 439 | 0x3e7f38 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 440 | 0x3e7f3c | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 441 | 0x3e7f44 | branch((ram, 0x3e7f68, 1)) |  | (ram, 0x3e7f68, 1) | inferred |
| 442 | 0x3e7f48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x3e7f48 | (unique, 0x10000a58, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a58, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 444 | 0x3e7f48 | (unique, 0x10001118, 8) = ptradd((unique, 0x10000a58, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001118, 8) | (unique, 0x10000a58, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 445 | 0x3e7f48 | (unique, 0x10001120, 8) = ptrsub((unique, 0x10001118, 8), (const, 0x0, 8)) | (unique, 0x10001120, 8) | (unique, 0x10001118, 8), (const, 0x0, 8) | inferred |
| 446 | 0x3e7f48 | (unique, 0xc200, 8) = ptradd((unique, 0x10001120, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001120, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 447 | 0x3e7f4c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10001250, 8) | exact |
| 448 | 0x3e7f4c | (unique, 0x10001250, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001250, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 449 | 0x3e7f50 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 450 | 0x3e7f54 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 451 | 0x3e7f58 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 452 | 0x3e7f58 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3e7f5c | (unique, 0xb700, 8) = int_sext((unique, 0x100012d8, 4)) | (unique, 0xb700, 8) | (unique, 0x100012d8, 4) | inferred |
| 454 | 0x3e7f5c | (unique, 0x22800, 8) = ptradd((register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 455 | 0x3e7f5c | (unique, 0x100012d8, 4) = cast((unique, 0x100001a2, 4)) | (unique, 0x100012d8, 4) | (unique, 0x100001a2, 4) | inferred |
| 456 | 0x3e7f64 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 457 | 0x3e7f68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x3e7f68 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 459 | 0x3e7f68 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (unique, 0x100001a2, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (unique, 0x100001a2, 4) | inferred |
| 460 | 0x3e7f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 461 | 0x3e7f84 | (register, 0x4048, 8) = int_sext((unique, 0x100012fc, 4)) | (register, 0x4048, 8) | (unique, 0x100012fc, 4) | inferred |
| 462 | 0x3e7f84 | (unique, 0x100012fc, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100012fc, 4) | (register, 0x40c0, 4) | inferred |
| 463 | 0x3e7f90 | (unique, 0x100001be, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001be, 8) | (register, 0x4048, 8) | inferred |
| 464 | 0x3e7f94 | (unique, 0xb700, 8) = int_sext((unique, 0x10001300, 4)) | (unique, 0xb700, 8) | (unique, 0x10001300, 4) | inferred |
| 465 | 0x3e7f94 | (unique, 0x10001300, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10001300, 4) | (register, 0x40c0, 4) | inferred |
| 466 | 0x3e7f98 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 467 | 0x3e7f9c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x3e7fa4 | (register, 0x4068, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4068, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 469 | 0x3e7fac | (unique, 0x10000af8, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000af8, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 470 | 0x3e7fac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000af8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000af8, 8), (const, 0x8, 8) | inferred |
| 471 | 0x3e7fb4 | (unique, 0x100012a0, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100012a0, 8) | (register, 0x40b0, 8) | inferred |
| 472 | 0x3e7fb8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 473 | 0x3e7fb8 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 474 | 0x3e7fb8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x3e7fb8 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 476 | 0x3e7fb8 | (register, 0x4080, 8) = phi((unique, 0x100012a0, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x100012a0, 8), (unique, 0x23700, 8) | inferred |
| 477 | 0x3e7fb8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 478 | 0x3e7fb8 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 479 | 0x3e7fbc | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 480 | 0x3e7fbc | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 481 | 0x3e7fbc | (unique, 0x1a2700, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 482 | 0x3e7fc0 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 483 | 0x3e7fc0 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 484 | 0x3e7fc0 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 485 | 0x3e7fc0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 486 | 0x3e7fc4 | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 487 | 0x3e7fc4 | (register, 0x5240, 8) = *((const, 0x1b1, 4)) | (register, 0x5240, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 488 | 0x3e7fc4 | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 489 | 0x3e7fc4 | (unique, 0x1a2700, 8) = ptradd((register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 490 | 0x3e7fc8 | (register, 0x5080, 8) = float_mult((register, 0x5080, 8), (register, 0x50c0, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (register, 0x50c0, 8) | inferred |
| 491 | 0x3e7fcc | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 492 | 0x3e7fcc | (register, 0x5260, 8) = *((const, 0x1b1, 4)) | (register, 0x5260, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 493 | 0x3e7fcc | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 494 | 0x3e7fcc | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 495 | 0x3e7fd0 | (unique, 0x199a00, 8) = float_mult((register, 0x5060, 8), (register, 0x50a0, 8)) | (unique, 0x199a00, 8) | (register, 0x5060, 8), (register, 0x50a0, 8) | inferred |
| 496 | 0x3e7fd0 | (register, 0x5060, 8) = float_sub((unique, 0x199a00, 8), (register, 0x5080, 8)) | (register, 0x5060, 8) | (unique, 0x199a00, 8), (register, 0x5080, 8) | inferred |
| 497 | 0x3e7fd4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 498 | 0x3e7fd4 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 499 | 0x3e7fd4 | (unique, 0xef00, 8) = ptradd((register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |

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
    BB0["Block 0\n0x3e7d54\n0x3e7d94"]
    BB1["Block 1\n0x3e7d98\n0x3e7dac"]
    BB2["Block 2\n0x3e7db0\n0x3e7dc0"]
    BB3["Block 3\n0x3e7dc4\n0x3e7dd0"]
    BB4["Block 4\n0x3e7dd4\n0x3e7dec"]
    BB5["Block 5\n0x3e7df0\n0x3e7df4"]
    BB6["Block 6\n0x3e7e0c\n0x3e7ef0"]
    BB7["Block 7\n0x3e7ef4\n0x3e7f08"]
    BB8["Block 8\n0x3e7df8\n0x3e7e08"]
    BB9["Block 9\n0x3e7f0c\n0x3e7f18"]
    BB10["Block 10\n0x3e7f48\n0x3e7f64"]
    BB11["Block 11\n0x3e7f1c\n0x3e7f44"]
    BB12["Block 12\n0x3e7f68\n0x3e7fb4"]
    BB13["Block 13\n0x3e7fb8\n0x3e8040"]
    BB14["Block 14\n0x3e8050\n0x3e8054"]
    BB15["Block 15\n0x3e8064\n0x3e8068"]
    BB16["Block 16\n0x3e8058\n0x3e8060"]
    BB17["Block 17\n0x3e8044\n0x3e804c"]
    BB18["Block 18\n0x3e806c\n0x3e807c"]
    BB19["Block 19\n0x3e8080\n0x3e80e8"]
    BB20["Block 20\n0x3e80f4\n0x3e80f8"]
    BB21["Block 21\n0x3e810c\n0x3e8110"]
    BB22["Block 22\n0x3e80fc\n0x3e80fc"]
    BB23["Block 23\n0x3e80ec\n0x3e80f0"]
    BB24["Block 24\n0x3e8100\n0x3e8108"]
    BB25["Block 25\n0x3e8114\n0x3e8134"]
    BB26["Block 26\n0x3e8138\n0x3e81c4"]
    BB27["Block 27\n0x3e81d4\n0x3e81d8"]
    BB28["Block 28\n0x3e81e8\n0x3e81ec"]
    BB29["Block 29\n0x3e81dc\n0x3e81e4"]
    BB30["Block 30\n0x3e81c8\n0x3e81d0"]
    BB31["Block 31\n0x3e81f0\n0x3e81fc"]
    BB32["Block 32\n0x3e8200\n0x3e8200"]
    BB33["Block 33\n0x3e8204\n0x3e820c"]
    BB34["Block 34\n0x3e8210\n0x3e8224"]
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
| 0 | 0x3e7d54 | 0x3e7d94 | 0 | 2 |
| 1 | 0x3e7d98 | 0x3e7dac | 1 | 2 |
| 2 | 0x3e7db0 | 0x3e7dc0 | 1 | 2 |
| 3 | 0x3e7dc4 | 0x3e7dd0 | 1 | 1 |
| 4 | 0x3e7dd4 | 0x3e7dec | 2 | 2 |
| 5 | 0x3e7df0 | 0x3e7df4 | 2 | 2 |
| 6 | 0x3e7e0c | 0x3e7ef0 | 2 | 2 |
| 7 | 0x3e7ef4 | 0x3e7f08 | 2 | 1 |
| 8 | 0x3e7df8 | 0x3e7e08 | 2 | 1 |
| 9 | 0x3e7f0c | 0x3e7f18 | 2 | 2 |
| 10 | 0x3e7f48 | 0x3e7f64 | 1 | 1 |
| 11 | 0x3e7f1c | 0x3e7f44 | 1 | 1 |
| 12 | 0x3e7f68 | 0x3e7fb4 | 2 | 1 |
| 13 | 0x3e7fb8 | 0x3e8040 | 2 | 2 |
| 14 | 0x3e8050 | 0x3e8054 | 1 | 2 |
| 15 | 0x3e8064 | 0x3e8068 | 1 | 1 |
| 16 | 0x3e8058 | 0x3e8060 | 1 | 1 |
| 17 | 0x3e8044 | 0x3e804c | 1 | 1 |
| 18 | 0x3e806c | 0x3e807c | 3 | 2 |
| 19 | 0x3e8080 | 0x3e80e8 | 1 | 2 |
| 20 | 0x3e80f4 | 0x3e80f8 | 1 | 2 |
| 21 | 0x3e810c | 0x3e8110 | 1 | 1 |
| 22 | 0x3e80fc | 0x3e80fc | 1 | 1 |
| 23 | 0x3e80ec | 0x3e80f0 | 1 | 1 |
| 24 | 0x3e8100 | 0x3e8108 | 2 | 1 |
| 25 | 0x3e8114 | 0x3e8134 | 2 | 1 |
| 26 | 0x3e8138 | 0x3e81c4 | 2 | 2 |
| 27 | 0x3e81d4 | 0x3e81d8 | 1 | 2 |
| 28 | 0x3e81e8 | 0x3e81ec | 1 | 1 |
| 29 | 0x3e81dc | 0x3e81e4 | 1 | 1 |
| 30 | 0x3e81c8 | 0x3e81d0 | 1 | 1 |
| 31 | 0x3e81f0 | 0x3e81fc | 3 | 2 |
| 32 | 0x3e8200 | 0x3e8200 | 1 | 2 |
| 33 | 0x3e8204 | 0x3e820c | 1 | 1 |
| 34 | 0x3e8210 | 0x3e8224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3e7d54\n0x3e7d97"]
    BB1["Block 1\n0x3e7d98\n0x3e7daf"]
    BB2["Block 2\n0x3e7db0\n0x3e7dc3"]
    BB3["Block 3\n0x3e7dc4\n0x3e7dd3"]
    BB4["Block 4\n0x3e7dd4\n0x3e7def"]
    BB5["Block 5\n0x3e7df0\n0x3e7df7"]
    BB6["Block 6\n0x3e7df8\n0x3e7e0b"]
    BB7["Block 7\n0x3e7e0c\n0x3e7ef3"]
    BB8["Block 8\n0x3e7ef4\n0x3e7f0b"]
    BB9["Block 9\n0x3e7f0c\n0x3e7f1b"]
    BB10["Block 10\n0x3e7f1c\n0x3e7f47"]
    BB11["Block 11\n0x3e7f48\n0x3e7f67"]
    BB12["Block 12\n0x3e7f68\n0x3e7fb7"]
    BB13["Block 13\n0x3e7fb8\n0x3e8043"]
    BB14["Block 14\n0x3e8044\n0x3e804f"]
    BB15["Block 15\n0x3e8050\n0x3e8057"]
    BB16["Block 16\n0x3e8058\n0x3e8063"]
    BB17["Block 17\n0x3e8064\n0x3e806b"]
    BB18["Block 18\n0x3e806c\n0x3e807f"]
    BB19["Block 19\n0x3e8080\n0x3e80eb"]
    BB20["Block 20\n0x3e80ec\n0x3e80f3"]
    BB21["Block 21\n0x3e80f4\n0x3e80fb"]
    BB22["Block 22\n0x3e80fc\n0x3e80ff"]
    BB23["Block 23\n0x3e8100\n0x3e810b"]
    BB24["Block 24\n0x3e810c\n0x3e8113"]
    BB25["Block 25\n0x3e8114\n0x3e8137"]
    BB26["Block 26\n0x3e8138\n0x3e81c7"]
    BB27["Block 27\n0x3e81c8\n0x3e81d3"]
    BB28["Block 28\n0x3e81d4\n0x3e81db"]
    BB29["Block 29\n0x3e81dc\n0x3e81e7"]
    BB30["Block 30\n0x3e81e8\n0x3e81ef"]
    BB31["Block 31\n0x3e81f0\n0x3e81ff"]
    BB32["Block 32\n0x3e8200\n0x3e8203"]
    BB33["Block 33\n0x3e8204\n0x3e820f"]
    BB34["Block 34\n0x3e8210\n0x3e8227"]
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
| 0 | 0x3e7d54 | 0x3e7d97 | 17 |
| 1 | 0x3e7d98 | 0x3e7daf | 6 |
| 2 | 0x3e7db0 | 0x3e7dc3 | 5 |
| 3 | 0x3e7dc4 | 0x3e7dd3 | 4 |
| 4 | 0x3e7dd4 | 0x3e7def | 7 |
| 5 | 0x3e7df0 | 0x3e7df7 | 2 |
| 6 | 0x3e7df8 | 0x3e7e0b | 5 |
| 7 | 0x3e7e0c | 0x3e7ef3 | 58 |
| 8 | 0x3e7ef4 | 0x3e7f0b | 6 |
| 9 | 0x3e7f0c | 0x3e7f1b | 4 |
| 10 | 0x3e7f1c | 0x3e7f47 | 11 |
| 11 | 0x3e7f48 | 0x3e7f67 | 8 |
| 12 | 0x3e7f68 | 0x3e7fb7 | 20 |
| 13 | 0x3e7fb8 | 0x3e8043 | 35 |
| 14 | 0x3e8044 | 0x3e804f | 3 |
| 15 | 0x3e8050 | 0x3e8057 | 2 |
| 16 | 0x3e8058 | 0x3e8063 | 3 |
| 17 | 0x3e8064 | 0x3e806b | 2 |
| 18 | 0x3e806c | 0x3e807f | 5 |
| 19 | 0x3e8080 | 0x3e80eb | 27 |
| 20 | 0x3e80ec | 0x3e80f3 | 2 |
| 21 | 0x3e80f4 | 0x3e80fb | 2 |
| 22 | 0x3e80fc | 0x3e80ff | 1 |
| 23 | 0x3e8100 | 0x3e810b | 3 |
| 24 | 0x3e810c | 0x3e8113 | 2 |
| 25 | 0x3e8114 | 0x3e8137 | 9 |
| 26 | 0x3e8138 | 0x3e81c7 | 36 |
| 27 | 0x3e81c8 | 0x3e81d3 | 3 |
| 28 | 0x3e81d4 | 0x3e81db | 2 |
| 29 | 0x3e81dc | 0x3e81e7 | 3 |
| 30 | 0x3e81e8 | 0x3e81ef | 2 |
| 31 | 0x3e81f0 | 0x3e81ff | 4 |
| 32 | 0x3e8200 | 0x3e8203 | 1 |
| 33 | 0x3e8204 | 0x3e820f | 3 |
| 34 | 0x3e8210 | 0x3e8227 | 6 |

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
    INT123_synth_1to1_s32["INT123_synth_1to1_s32"]
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_1to1_s32 -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_1to1_s32 -->|"call"| INT123_dct64_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e7f3c` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e7f64` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94db90` | — | — | DATA | No | Yes |
| `0x86bf40` | — | — | INDIRECTION | No | Yes |
| `0x89c848` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | INT123_synth_1to1_s32 | — | WRITE | Yes | Yes |
