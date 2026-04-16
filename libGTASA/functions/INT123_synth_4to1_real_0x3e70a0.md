# Function: `INT123_synth_4to1_real`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e70a0` |
| **Signature** | `int INT123_synth_4to1_real(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 267 |
| **Body Range** | `0x3e70a0` .. `0x3e74cb` |

## Function Metadata

**Comment:**

synth.h:24
DWARF DIE: 1ec21b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e70a0
 * Signature: int INT123_synth_4to1_real(double * bandPtr, int channel, mpg123_handle * fr, int final)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * TYPE: double * | double
 * TYPE: size_t * | size_t
 * TYPE: uchar * | uchar
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth.h:24
   DWARF DIE: 1ec21b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_real(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  size_t *psVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  long lVar17;
  bool bVar18;
  double *pdVar19;
  double *pdVar20;
  uchar *puVar21;
  ulong uVar22;
  long lVar23;
  size_t sVar24;
  double *pdVar25;
  long lVar26;
  double *pdVar27;
  uint uVar28;
  double dVar29;
  
                    /* Unresolved local var: int step@[???]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: double * samples@[???]
                       Unresolved local var: int bo1@[???]
                       Unresolved local var: double * * buf@[???]
                       Unresolved local var: double * b0@[???] */
  psVar8 = &(fr->buffer).fill;
  puVar21 = (fr->buffer).data;
  sVar24 = *psVar8;
  if (fr->have_eq_settings != 0) {
                    /* Begin: inline void INT123_do_equalizer(double * bandPtr, int channel,
                       double[32] * equalizer)
                       Unresolved local var: int i@[???] */
    if ((bandPtr < fr->equalizer + (long)channel + 1) && (fr->equalizer + channel < bandPtr + 0x20))
    {
      lVar26 = 0;
      do {
        *(double *)((long)bandPtr + lVar26) =
             *(double *)((long)bandPtr + lVar26) *
             *(double *)((long)fr->equalizer[channel] + lVar26);
        lVar26 = lVar26 + 8;
      } while (lVar26 != 0x100);
    }
    else {
      dVar29 = fr->equalizer[channel][0];
      bandPtr[1] = bandPtr[1] * fr->equalizer[channel][1];
      *bandPtr = *bandPtr * dVar29;
      dVar29 = fr->equalizer[channel][2];
      bandPtr[3] = bandPtr[3] * fr->equalizer[channel][3];
      bandPtr[2] = bandPtr[2] * dVar29;
      dVar29 = fr->equalizer[channel][4];
      bandPtr[5] = bandPtr[5] * fr->equalizer[channel][5];
      bandPtr[4] = bandPtr[4] * dVar29;
      dVar29 = fr->equalizer[channel][6];
      bandPtr[7] = bandPtr[7] * fr->equalizer[channel][7];
      bandPtr[6] = bandPtr[6] * dVar29;
      dVar29 = fr->equalizer[channel][8];
      bandPtr[9] = bandPtr[9] * fr->equalizer[channel][9];
      bandPtr[8] = bandPtr[8] * dVar29;
      dVar29 = fr->equalizer[channel][10];
      bandPtr[0xb] = bandPtr[0xb] * fr->equalizer[channel][0xb];
      bandPtr[10] = bandPtr[10] * dVar29;
      dVar29 = fr->equalizer[channel][0xc];
      bandPtr[0xd] = bandPtr[0xd] * fr->equalizer[channel][0xd];
      bandPtr[0xc] = bandPtr[0xc] * dVar29;
      dVar29 = fr->equalizer[channel][0xe];
      bandPtr[0xf] = bandPtr[0xf] * fr->equalizer[channel][0xf];
      bandPtr[0xe] = bandPtr[0xe] * dVar29;
      dVar29 = fr->equalizer[channel][0x10];
      bandPtr[0x11] = bandPtr[0x11] * fr->equalizer[channel][0x11];
      bandPtr[0x10] = bandPtr[0x10] * dVar29;
      dVar29 = fr->equalizer[channel][0x12];
      bandPtr[0x13] = bandPtr[0x13] * fr->equalizer[channel][0x13];
      bandPtr[0x12] = bandPtr[0x12] * dVar29;
      dVar29 = fr->equalizer[channel][0x14];
      bandPtr[0x15] = bandPtr[0x15] * fr->equalizer[channel][0x15];
      bandPtr[0x14] = bandPtr[0x14] * dVar29;
      dVar29 = fr->equalizer[channel][0x16];
      bandPtr[0x17] = bandPtr[0x17] * fr->equalizer[channel][0x17];
      bandPtr[0x16] = bandPtr[0x16] * dVar29;
      dVar29 = fr->equalizer[channel][0x18];
      bandPtr[0x19] = bandPtr[0x19] * fr->equalizer[channel][0x19];
      bandPtr[0x18] = bandPtr[0x18] * dVar29;
      dVar29 = fr->equalizer[channel][0x1a];
      bandPtr[0x1b] = bandPtr[0x1b] * fr->equalizer[channel][0x1b];
      bandPtr[0x1a] = bandPtr[0x1a] * dVar29;
      dVar29 = fr->equalizer[channel][0x1c];
      bandPtr[0x1d] = bandPtr[0x1d] * fr->equalizer[channel][0x1d];
      bandPtr[0x1c] = bandPtr[0x1c] * dVar29;
      dVar29 = fr->equalizer[channel][0x1e];
      bandPtr[0x1f] = bandPtr[0x1f] * fr->equalizer[channel][0x1f];
      bandPtr[0x1e] = bandPtr[0x1e] * dVar29;
    }
  }
  if (channel == 0) {
    uVar28 = fr->bo + 0xfU & 0xf;
    fr->bo = uVar28;
  }
  else {
    uVar28 = fr->bo;
    sVar24 = sVar24 + 8;
  }
  puVar21 = puVar21 + sVar24;
  bVar18 = channel != 0;
  if ((uVar28 & 1) == 0) {
    pdVar27 = fr->real_buffs[bVar18][1];
    uVar22 = -(ulong)(uVar28 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar28 << 3;
    uVar28 = uVar28 + 1;
    INT123_dct64((double *)((long)fr->real_buffs[bVar18][0] + uVar22),
                 (double *)((long)pdVar27 + uVar22 + 8),bandPtr);
  }
  else {
    pdVar27 = fr->real_buffs[bVar18][0];
    INT123_dct64(fr->real_buffs[bVar18][1] + (uVar28 + 1 & 0xf),pdVar27 + (int)uVar28,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar19 = fr->decwin;
  lVar23 = (long)(int)uVar28;
  lVar17 = -lVar23;
  lVar26 = 0;
  pdVar20 = pdVar19 + (0x10 - (long)(int)uVar28);
  pdVar25 = pdVar27;
  do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: double sum@[???] */
    dVar29 = *pdVar20;
    pdVar9 = pdVar20 + 1;
    pdVar1 = pdVar20 + 2;
    pdVar10 = pdVar20 + 3;
    pdVar2 = pdVar20 + 4;
    pdVar11 = pdVar20 + 5;
    pdVar3 = pdVar20 + 6;
    pdVar12 = pdVar20 + 7;
    pdVar4 = pdVar20 + 8;
    pdVar13 = pdVar20 + 9;
    pdVar5 = pdVar20 + 10;
    pdVar14 = pdVar20 + 0xb;
    pdVar6 = pdVar20 + 0xc;
    pdVar15 = pdVar20 + 0xd;
    pdVar7 = pdVar20 + 0xe;
    pdVar16 = pdVar20 + 0xf;
    pdVar20 = pdVar20 + 0x80;
    *(double *)(puVar21 + lVar26) =
         (((((((((((((((dVar29 * *pdVar25 - *pdVar9 * pdVar25[1]) + pdVar25[2] * *pdVar1) -
                     pdVar25[3] * *pdVar10) + pdVar25[4] * *pdVar2) - pdVar25[5] * *pdVar11) +
                  pdVar25[6] * *pdVar3) - pdVar25[7] * *pdVar12) + pdVar25[8] * *pdVar4) -
               pdVar25[9] * *pdVar13) + pdVar25[10] * *pdVar5) - pdVar25[0xb] * *pdVar14) +
            pdVar25[0xc] * *pdVar6) - pdVar25[0xd] * *pdVar15) + pdVar25[0xe] * *pdVar7) -
         pdVar25[0xf] * *pdVar16) * 3.0517578125e-05;
    lVar26 = lVar26 + 0x10;
    pdVar25 = pdVar25 + 0x40;
  } while ((int)lVar26 != 0x40);
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: double sum@[???] */
  pdVar20 = pdVar19 + (((long)(int)(uVar28 << 1) + 399) - lVar23);
  lVar26 = 0x600;
  *(double *)(puVar21 + 0x40) =
       (pdVar19[lVar17 + 0x212] * pdVar27[0x102] + pdVar27[0x100] * pdVar19[0x210 - lVar23] +
        pdVar27[0x104] * pdVar19[lVar17 + 0x214] + pdVar27[0x106] * pdVar19[lVar17 + 0x216] +
        pdVar27[0x108] * pdVar19[lVar17 + 0x218] + pdVar27[0x10a] * pdVar19[lVar17 + 0x21a] +
        pdVar27[0x10c] * pdVar19[lVar17 + 0x21c] + pdVar27[0x10e] * pdVar19[lVar17 + 0x21e]) *
       3.0517578125e-05;
  pdVar25 = (double *)(puVar21 + 0x50);
  do {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: double sum@[???] */
    pdVar9 = (double *)((long)pdVar27 + lVar26);
    pdVar19 = pdVar20 + -1;
    dVar29 = *pdVar20;
    pdVar1 = pdVar20 + -3;
    pdVar10 = pdVar20 + -2;
    lVar26 = lVar26 + -0x200;
    pdVar2 = pdVar20 + -5;
    pdVar11 = pdVar20 + -4;
    pdVar3 = pdVar20 + -7;
    pdVar12 = pdVar20 + -6;
    pdVar4 = pdVar20 + -9;
    pdVar13 = pdVar20 + -8;
    pdVar5 = pdVar20 + -0xb;
    pdVar14 = pdVar20 + -10;
    pdVar6 = pdVar20 + -0xd;
    pdVar15 = pdVar20 + -0xc;
    pdVar7 = pdVar20 + -0xf;
    pdVar16 = pdVar20 + -0xe;
    pdVar20 = pdVar20 + -0x80;
    *pdVar25 = (((((((((((((((-(*pdVar19 * pdVar9[1]) - dVar29 * *pdVar9) - pdVar9[2] * *pdVar10) -
                           pdVar9[3] * *pdVar1) - pdVar9[4] * *pdVar11) - pdVar9[5] * *pdVar2) -
                        pdVar9[6] * *pdVar12) - pdVar9[7] * *pdVar3) - pdVar9[8] * *pdVar13) -
                     pdVar9[9] * *pdVar4) - pdVar9[10] * *pdVar14) - pdVar9[0xb] * *pdVar5) -
                  pdVar9[0xc] * *pdVar15) - pdVar9[0xd] * *pdVar6) - pdVar9[0xe] * *pdVar16) -
               pdVar9[0xf] * *pdVar7) * 3.0517578125e-05;
    pdVar25 = pdVar25 + 2;
  } while ((int)lVar26 != 0);
  if (final != 0) {
    *psVar8 = *psVar8 + 0x80;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e70c8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e70c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e70cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 3 | `0x3e70cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e70cc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e70d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3e70d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e70d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e70e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e70e0` | **CBRANCH** | `` | `(ram, 0x3e713c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e70f0` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e70f0` | **INT_ADD** | `(unique, 0x10000da7, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e70f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000da7, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e70f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e70f8` | **CBRANCH** | `` | `(ram, 0x3e7158, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e7100` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e7104` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e7104` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000047f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e7108` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e710c` | **CBRANCH** | `` | `(ram, 0x3e7158, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e7118` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e7120` | **INT_ADD** | `(unique, 0x10001257, 8)` | `(unique, 0x1000124f, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e7120` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e7120` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e7120` | **CAST** | `(unique, 0x1000124f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e7120` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10001257, 8)` | Type cast without changing bit representation |
| 61 | `0x3e7124` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e7124` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e7124` | **PTRADD** | `(unique, 0x10000dbf, 8)` | `(unique, 0x100004a7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e7124` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e7124` | **INT_ADD** | `(unique, 0x10001267, 8)` | `(unique, 0x1000125f, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e7124` | **CAST** | `(unique, 0x1000125f, 8)` | `(unique, 0x10000dc7, 8)` | Type cast without changing bit representation |
| 67 | `0x3e7124` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10001267, 8)` | Type cast without changing bit representation |
| 68 | `0x3e7128` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e712c` | **INT_ADD** | `(unique, 0x10001277, 8)` | `(unique, 0x1000126f, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e712c` | **CAST** | `(unique, 0x1000126f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e712c` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10001277, 8)` | Type cast without changing bit representation |
| 73 | `0x3e7130` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e7134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e7138` | **CBRANCH** | `` | `(ram, 0x3e7120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e7148` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x3e7148` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100001a2, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3e7148` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3e714c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (unique, 0x10001107, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e714c` | **INT_ADD** | `(unique, 0x10000dd7, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 81 | `0x3e7154` | **BRANCH** | `` | `(ram, 0x3e7258, 1)` | Unconditional jump to target address |
| 82 | `0x3e7158` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 83 | `0x3e7158` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000110f, 8)` | Load value from memory address |
| 84 | `0x3e7158` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3e7158` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e7158` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e7158` | **PTRADD** | `(unique, 0x10000de7, 8)` | `(unique, 0x100004df, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e7158` | **PTRSUB** | `(unique, 0x10000def, 8)` | `(unique, 0x10000de7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3e7158` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3e7158` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000def, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e715c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 92 | `0x3e715c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 93 | `0x3e715c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 94 | `0x3e715c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 95 | `0x3e715c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e715c` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e715c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e7160` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 99 | `0x3e7160` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 100 | `0x3e7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 101 | `0x3e7164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 102 | `0x3e7164` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3e7168` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 104 | `0x3e7168` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 105 | `0x3e7168` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3e7168` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3e7168` | **PTRADD** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000517, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e7168` | **PTRSUB** | `(unique, 0x10000e07, 8)` | `(unique, 0x10000dff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3e7168` | **PTRADD** | `(unique, 0x10000e17, 8)` | `(unique, 0x1000052f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3e7168` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(unique, 0x10000e17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3e7168` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e07, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e7168` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000e1f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e716c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 114 | `0x3e716c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 115 | `0x3e7170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x3e7170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 117 | `0x3e7170` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3e7170` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e7174` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 120 | `0x3e7174` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 121 | `0x3e7174` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3e7174` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3e7174` | **PTRADD** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000557, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e7174` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x10000e2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3e7174` | **PTRADD** | `(unique, 0x10000e47, 8)` | `(unique, 0x1000056f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e7174` | **PTRSUB** | `(unique, 0x10000e4f, 8)` | `(unique, 0x10000e47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3e7174` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e37, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3e7174` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000e4f, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e7178` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 130 | `0x3e7178` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 131 | `0x3e7178` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 132 | `0x3e7178` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 133 | `0x3e7178` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e7178` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3e7178` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e7178` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e717c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 138 | `0x3e717c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 139 | `0x3e7180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 140 | `0x3e7180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 141 | `0x3e7180` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3e7180` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3e7184` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 144 | `0x3e7184` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 145 | `0x3e7184` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3e7184` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3e7184` | **PTRADD** | `(unique, 0x10000e5f, 8)` | `(unique, 0x100005b7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e7184` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000e5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e7184` | **PTRADD** | `(unique, 0x10000e77, 8)` | `(unique, 0x100005cf, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3e7184` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000e77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3e7184` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e67, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e7184` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000e7f, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e7188` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 154 | `0x3e7188` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 155 | `0x3e718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 156 | `0x3e718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 157 | `0x3e718c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3e718c` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3e7190` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 160 | `0x3e7190` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 161 | `0x3e7190` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3e7190` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3e7190` | **PTRADD** | `(unique, 0x10000e8f, 8)` | `(unique, 0x100005f7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e7190` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000e8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e7190` | **PTRADD** | `(unique, 0x10000ea7, 8)` | `(unique, 0x1000060f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3e7190` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000ea7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3e7190` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e97, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3e7190` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000eaf, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e7194` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 170 | `0x3e7194` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 171 | `0x3e7194` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 172 | `0x3e7194` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 173 | `0x3e7194` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3e7194` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3e7194` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3e7194` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e7198` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 178 | `0x3e7198` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 179 | `0x3e719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 180 | `0x3e719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 181 | `0x3e719c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3e719c` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3e71a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 184 | `0x3e71a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 185 | `0x3e71a0` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3e71a0` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3e71a0` | **PTRADD** | `(unique, 0x10000ebf, 8)` | `(unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3e71a0` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x10000ebf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3e71a0` | **PTRADD** | `(unique, 0x10000ed7, 8)` | `(unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3e71a0` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000ed7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3e71a0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ec7, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3e71a0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000edf, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e71a4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 194 | `0x3e71a4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 195 | `0x3e71a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 196 | `0x3e71a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 197 | `0x3e71a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3e71a8` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3e71ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 200 | `0x3e71ac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 201 | `0x3e71ac` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3e71ac` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3e71ac` | **PTRADD** | `(unique, 0x10000eef, 8)` | `(unique, 0x10000697, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e71ac` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3e71ac` | **PTRADD** | `(unique, 0x10000f07, 8)` | `(unique, 0x100006af, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3e71ac` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000f07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3e71ac` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ef7, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3e71ac` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10000f0f, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e71b0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 210 | `0x3e71b0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x3e71b0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 212 | `0x3e71b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 213 | `0x3e71b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3e71b0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3e71b0` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3e71b0` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e71b4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 218 | `0x3e71b4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 219 | `0x3e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 220 | `0x3e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 221 | `0x3e71b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3e71b8` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x3e71bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 224 | `0x3e71bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 225 | `0x3e71bc` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3e71bc` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3e71bc` | **PTRADD** | `(unique, 0x10000f1f, 8)` | `(unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3e71bc` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000f1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e71bc` | **PTRADD** | `(unique, 0x10000f37, 8)` | `(unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3e71bc` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(unique, 0x10000f37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3e71bc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f27, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3e71bc` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000f3f, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e71c0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 234 | `0x3e71c0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 235 | `0x3e71c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 236 | `0x3e71c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 237 | `0x3e71c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3e71c4` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3e71c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 240 | `0x3e71c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 241 | `0x3e71c8` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3e71c8` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3e71c8` | **PTRADD** | `(unique, 0x10000f4f, 8)` | `(unique, 0x10000737, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e71c8` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(unique, 0x10000f4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3e71c8` | **PTRADD** | `(unique, 0x10000f67, 8)` | `(unique, 0x1000074f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3e71c8` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000f67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3e71c8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f57, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3e71c8` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000f6f, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e71cc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 250 | `0x3e71cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 251 | `0x3e71cc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 252 | `0x3e71cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 253 | `0x3e71cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3e71cc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3e71cc` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3e71cc` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e71d0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 258 | `0x3e71d0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 259 | `0x3e71d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 260 | `0x3e71d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 261 | `0x3e71d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3e71d4` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3e71d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 264 | `0x3e71d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 265 | `0x3e71d8` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3e71d8` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3e71d8` | **PTRADD** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3e71d8` | **PTRSUB** | `(unique, 0x10000f87, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3e71d8` | **PTRADD** | `(unique, 0x10000f97, 8)` | `(unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3e71d8` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000f97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3e71d8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f87, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3e71d8` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000f9f, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3e71dc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 274 | `0x3e71dc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 275 | `0x3e71e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 276 | `0x3e71e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 277 | `0x3e71e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3e71e0` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3e71e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 280 | `0x3e71e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 281 | `0x3e71e4` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3e71e4` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3e71e4` | **PTRADD** | `(unique, 0x10000faf, 8)` | `(unique, 0x100007d7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e71e4` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000faf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e71e4` | **PTRADD** | `(unique, 0x10000fc7, 8)` | `(unique, 0x100007ef, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3e71e4` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x10000fc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3e71e4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fb7, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3e71e4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000fcf, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3e71e8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 290 | `0x3e71e8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 291 | `0x3e71e8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 292 | `0x3e71e8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 293 | `0x3e71e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3e71e8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3e71e8` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3e71e8` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3e71ec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 298 | `0x3e71ec` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 299 | `0x3e71f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 300 | `0x3e71f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 301 | `0x3e71f0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3e71f0` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3e71f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 304 | `0x3e71f4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 305 | `0x3e71f4` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3e71f4` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3e71f4` | **PTRADD** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3e71f4` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(unique, 0x10000fdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3e71f4` | **PTRADD** | `(unique, 0x10000ff7, 8)` | `(unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3e71f4` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000ff7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3e71f4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fe7, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3e71f4` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000fff, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e71f8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 314 | `0x3e71f8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 315 | `0x3e71fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 316 | `0x3e71fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 317 | `0x3e71fc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3e71fc` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3e7200` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 320 | `0x3e7200` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 321 | `0x3e7200` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3e7200` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3e7200` | **PTRADD** | `(unique, 0x1000100f, 8)` | `(unique, 0x10000877, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e7200` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x1000100f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3e7200` | **PTRADD** | `(unique, 0x10001027, 8)` | `(unique, 0x1000088f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3e7200` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x10001027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3e7200` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001017, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3e7200` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000102f, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3e7204` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 330 | `0x3e7204` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 331 | `0x3e7204` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 332 | `0x3e7204` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 333 | `0x3e7204` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3e7204` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3e7204` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3e7204` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3e7208` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 338 | `0x3e7208` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 339 | `0x3e720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 340 | `0x3e720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 341 | `0x3e720c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3e720c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3e7210` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 344 | `0x3e7210` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 345 | `0x3e7210` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3e7210` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3e7210` | **PTRADD** | `(unique, 0x1000103f, 8)` | `(unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3e7210` | **PTRSUB** | `(unique, 0x10001047, 8)` | `(unique, 0x1000103f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3e7210` | **PTRADD** | `(unique, 0x10001057, 8)` | `(unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x3e7210` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(unique, 0x10001057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3e7210` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001047, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3e7210` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000105f, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e7214` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 354 | `0x3e7214` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 355 | `0x3e7218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 356 | `0x3e7218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 357 | `0x3e7218` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3e7218` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3e721c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 360 | `0x3e721c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 361 | `0x3e721c` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3e721c` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3e721c` | **PTRADD** | `(unique, 0x1000106f, 8)` | `(unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e721c` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(unique, 0x1000106f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3e721c` | **PTRADD** | `(unique, 0x10001087, 8)` | `(unique, 0x1000092f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3e721c` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(unique, 0x10001087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3e721c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10001077, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x3e721c` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000108f, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3e7220` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 370 | `0x3e7220` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 371 | `0x3e7220` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 372 | `0x3e7220` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 373 | `0x3e7220` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3e7220` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3e7220` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3e7220` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3e7224` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 378 | `0x3e7224` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 379 | `0x3e7228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 380 | `0x3e7228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 381 | `0x3e7228` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x3e7228` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x3e722c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 384 | `0x3e722c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 385 | `0x3e722c` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3e722c` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3e722c` | **PTRADD** | `(unique, 0x1000109f, 8)` | `(unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3e722c` | **PTRSUB** | `(unique, 0x100010a7, 8)` | `(unique, 0x1000109f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3e722c` | **PTRADD** | `(unique, 0x100010b7, 8)` | `(unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x3e722c` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(unique, 0x100010b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3e722c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100010a7, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x3e722c` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x100010bf, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3e7230` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 394 | `0x3e7230` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 395 | `0x3e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 396 | `0x3e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 397 | `0x3e7234` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3e7234` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x3e723c` | **INT_EQUAL** | `(unique, 0x1000020a, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x3e723c` | **CBRANCH** | `` | `(ram, 0x3e7144, 1), (unique, 0x1000020a, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3e7244` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x3e7244` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3e724c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 404 | `0x3e7250` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 405 | `0x3e7254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 406 | `0x3e7254` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3e7258` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3e7258` | **BOOL_NEGATE** | `(unique, 0x1000020b, 1)` | `(unique, 0x1000020a, 1)` | Boolean NOT (logical negation) |
| 409 | `0x3e7258` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 1)` | Zero-extend integer to a larger bit-width |
| 410 | `0x3e7258` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 1)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3e7258` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x3e7258` | **MULTIEQUAL** | `(unique, 0x10001107, 8)` | `(unique, 0x10000dd7, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3e7260` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3e7260` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100009f7, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x3e7264` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x3e7264` | **CBRANCH** | `` | `(ram, 0x3e7294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x3e7264` | **INT_AND** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Bitwise AND |
| 418 | `0x3e7268` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000120f, 8)` | Load value from memory address |
| 419 | `0x3e7268` | **PTRSUB** | `(unique, 0x1000120f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3e726c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x3e726c` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3e726c` | **PTRADD** | `(unique, 0x100010d7, 8)` | `(unique, 0x10000a0f, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x3e726c` | **PTRSUB** | `(unique, 0x100010df, 8)` | `(unique, 0x100010d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3e726c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010df, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x3e7270` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 426 | `0x3e7270` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001ba, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x3e7270` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 428 | `0x3e7270` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 429 | `0x3e7270` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 430 | `0x3e7270` | **INT_RIGHT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001a2, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 431 | `0x3e7278` | **INT_ADD** | `(unique, 0x1000128b, 8)` | `(unique, 0x10001283, 8), (register, 0x4048, 8)` | Integer addition |
| 432 | `0x3e7278` | **CAST** | `(unique, 0x10001283, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 433 | `0x3e7278` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000128b, 8)` | Type cast without changing bit representation |
| 434 | `0x3e7280` | **INT_ADD** | `(unique, 0x1000129b, 8)` | `(unique, 0x10001293, 8), (unique, 0x10000a1f, 8)` | Integer addition |
| 435 | `0x3e7280` | **INT_ADD** | `(unique, 0x10000a1f, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 436 | `0x3e7280` | **CAST** | `(unique, 0x10001293, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 437 | `0x3e7280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000129b, 8)` | Type cast without changing bit representation |
| 438 | `0x3e7284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 439 | `0x3e7288` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 440 | `0x3e7290` | **BRANCH** | `` | `(ram, 0x3e72b4, 1)` | Unconditional jump to target address |
| 441 | `0x3e7294` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x3e7294` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3e7294` | **PTRADD** | `(unique, 0x100010ef, 8)` | `(unique, 0x10000a2f, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3e7294` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(unique, 0x100010ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3e7294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010f7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x3e7298` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001227, 8)` | Load value from memory address |
| 447 | `0x3e7298` | **PTRSUB** | `(unique, 0x10001227, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3e729c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x3e72a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 450 | `0x3e72a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3e72a4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x3e72a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000127f, 4)` | Sign-extend integer to a larger bit-width |
| 453 | `0x3e72a8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3e72a8` | **CAST** | `(unique, 0x1000127f, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 455 | `0x3e72b0` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 456 | `0x3e72b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x3e72b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3e72b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3e72b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3e72c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100012a3, 4)` | Sign-extend integer to a larger bit-width |
| 461 | `0x3e72c0` | **CAST** | `(unique, 0x100012a3, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 462 | `0x3e72cc` | **INT_2COMP** | `(unique, 0x100001be, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 463 | `0x3e72d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100012a7, 4)` | Sign-extend integer to a larger bit-width |
| 464 | `0x3e72d0` | **CAST** | `(unique, 0x100012a7, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 465 | `0x3e72d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 466 | `0x3e72dc` | **INT_SUB** | `(unique, 0x10000acf, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 467 | `0x3e72dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000acf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3e72e0` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 469 | `0x3e72e4` | **COPY** | `(unique, 0x10001247, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 470 | `0x3e72e8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 471 | `0x3e72e8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 472 | `0x3e72e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3e72e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3e72e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001247, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3e72e8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x3e72ec` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 477 | `0x3e72ec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 478 | `0x3e72ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x3e72f0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 480 | `0x3e72f0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 481 | `0x3e72f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3e72f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x3e72f4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 484 | `0x3e72f4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 485 | `0x3e72f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x3e72f4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x3e72f8` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 488 | `0x3e72fc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 489 | `0x3e72fc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 490 | `0x3e72fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x3e72fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x3e7300` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 493 | `0x3e7300` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 494 | `0x3e7304` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 495 | `0x3e7304` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 496 | `0x3e7304` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3e7304` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x3e7308` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 499 | `0x3e7308` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 500 | `0x3e730c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 501 | `0x3e730c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 502 | `0x3e730c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x3e730c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x3e7310` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 505 | `0x3e7310` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 506 | `0x3e7314` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 507 | `0x3e7314` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 508 | `0x3e7314` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x3e7314` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x3e7318` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 511 | `0x3e7318` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 512 | `0x3e731c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 513 | `0x3e731c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 514 | `0x3e731c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3e731c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x3e7320` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 517 | `0x3e7320` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 518 | `0x3e7324` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 519 | `0x3e7324` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 520 | `0x3e7324` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x3e7324` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x3e7328` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 523 | `0x3e7328` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 524 | `0x3e732c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 525 | `0x3e732c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 526 | `0x3e732c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x3e732c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x3e7330` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 529 | `0x3e7330` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 530 | `0x3e7334` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 531 | `0x3e7334` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 532 | `0x3e7334` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x3e7334` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3e7338` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 535 | `0x3e7338` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 536 | `0x3e733c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 537 | `0x3e733c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 538 | `0x3e733c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x3e733c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x3e7340` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 541 | `0x3e7340` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 542 | `0x3e7344` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 543 | `0x3e7344` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 544 | `0x3e7344` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x3e7344` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3e7348` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 547 | `0x3e7348` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 548 | `0x3e734c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 549 | `0x3e734c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 550 | `0x3e734c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x3e734c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x3e7350` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 553 | `0x3e7350` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 554 | `0x3e7354` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 555 | `0x3e7354` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 556 | `0x3e7354` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x3e7354` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x3e7358` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 559 | `0x3e7358` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 560 | `0x3e735c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 561 | `0x3e735c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 562 | `0x3e7360` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x3e7364` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 564 | `0x3e7364` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 565 | `0x3e7368` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 566 | `0x3e7368` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 567 | `0x3e736c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 568 | `0x3e7370` | **PTRADD** | `(unique, 0x284b00, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x3e7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ab, 8), (register, 0x5020, 8)` | Store value to memory address |
| 570 | `0x3e7370` | **CAST** | `(unique, 0x100012ab, 8)` | `(unique, 0x284b00, 8)` | Type cast without changing bit representation |
| 571 | `0x3e7374` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 572 | `0x3e7378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 573 | `0x3e7378` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 574 | `0x3e737c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x3e7380` | **CBRANCH** | `` | `(ram, 0x3e72e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 576 | `0x3e7384` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 577 | `0x3e7384` | **INT_ADD** | `(unique, 0x10000bdf, 8)` | `(unique, 0x100001be, 8), (const, 0x212, 8)` | Integer addition |
| 578 | `0x3e7384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000bdf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x3e7388` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x3e7388` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3e738c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 582 | `0x3e738c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x3e7390` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x3e7390` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3e7394` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x3e7394` | **INT_ADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x100001be, 8), (const, 0x214, 8)` | Integer addition |
| 587 | `0x3e7394` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c07, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e7398` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x3e7398` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x3e739c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x3e739c` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x100001be, 8), (const, 0x216, 8)` | Integer addition |
| 592 | `0x3e739c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x3e73a0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 594 | `0x3e73a4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x3e73a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3e73a8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 597 | `0x3e73a8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 598 | `0x3e73ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x3e73ac` | **INT_ADD** | `(unique, 0x10000c37, 8)` | `(unique, 0x100001be, 8), (const, 0x218, 8)` | Integer addition |
| 600 | `0x3e73ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x3e73b0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x3e73b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x3e73b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 604 | `0x3e73b4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 605 | `0x3e73b8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x3e73b8` | **INT_ADD** | `(unique, 0x10000c4f, 8)` | `(unique, 0x100001be, 8), (const, 0x21a, 8)` | Integer addition |
| 607 | `0x3e73b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c4f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3e73bc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x3e73bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x3e73c0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 611 | `0x3e73c0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 612 | `0x3e73c4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x3e73c4` | **INT_ADD** | `(unique, 0x10000c67, 8)` | `(unique, 0x100001be, 8), (const, 0x21c, 8)` | Integer addition |
| 614 | `0x3e73c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c67, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x3e73c8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x3e73c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x3e73cc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 618 | `0x3e73cc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 619 | `0x3e73d0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x3e73d0` | **INT_ADD** | `(unique, 0x10000c7f, 8)` | `(unique, 0x100001be, 8), (const, 0x21e, 8)` | Integer addition |
| 621 | `0x3e73d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c7f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x3e73d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x3e73d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3e73d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 625 | `0x3e73dc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 626 | `0x3e73dc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 627 | `0x3e73e0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100012b3, 4)` | Sign-extend integer to a larger bit-width |
| 628 | `0x3e73e0` | **CAST** | `(unique, 0x100012b3, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 629 | `0x3e73e4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 630 | `0x3e73e4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 631 | `0x3e73e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18f, 8)` | Integer addition |
| 632 | `0x3e73ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 633 | `0x3e73f0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 634 | `0x3e73f0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 635 | `0x3e73f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x3e73f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3e73fc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 638 | `0x3e7400` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x600, 8)` | Direct copy/assignment of a value |
| 639 | `0x3e7404` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x3e7404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b7, 8), (register, 0x5020, 8)` | Store value to memory address |
| 641 | `0x3e7404` | **COPY** | `(unique, 0x10001237, 8)` | `(unique, 0x100012bf, 8)` | Direct copy/assignment of a value |
| 642 | `0x3e7404` | **CAST** | `(unique, 0x100012b7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 643 | `0x3e7404` | **CAST** | `(unique, 0x100012bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 644 | `0x3e7408` | **INT_ADD** | `(unique, 0x100012cf, 8)` | `(unique, 0x100012c7, 8), (register, 0x4048, 8)` | Integer addition |
| 645 | `0x3e7408` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3e7408` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3e7408` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001237, 8), (unique, 0x1000123f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3e7408` | **CAST** | `(unique, 0x100012c7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 649 | `0x3e7408` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100012cf, 8)` | Type cast without changing bit representation |
| 650 | `0x3e740c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 651 | `0x3e740c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 652 | `0x3e740c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x3e7410` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 654 | `0x3e7410` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 655 | `0x3e7410` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x3e7414` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 657 | `0x3e7414` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 658 | `0x3e7414` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x3e7414` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x3e7418` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 661 | `0x3e741c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 662 | `0x3e7420` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 663 | `0x3e7420` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 664 | `0x3e7420` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 665 | `0x3e7424` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 666 | `0x3e7424` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 667 | `0x3e7424` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x3e7424` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x3e7428` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 670 | `0x3e7428` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 671 | `0x3e7428` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x3e7428` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x3e742c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 674 | `0x3e742c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 675 | `0x3e7430` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 676 | `0x3e7430` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 677 | `0x3e7434` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 678 | `0x3e7434` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 679 | `0x3e7434` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x3e7434` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x3e7438` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 682 | `0x3e7438` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 683 | `0x3e7438` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x3e7438` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x3e743c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 686 | `0x3e743c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 687 | `0x3e7440` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 688 | `0x3e7440` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 689 | `0x3e7444` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 690 | `0x3e7444` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 691 | `0x3e7444` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x3e7444` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x3e7448` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 694 | `0x3e7448` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 695 | `0x3e7448` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x3e7448` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x3e744c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 698 | `0x3e744c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 699 | `0x3e7450` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 700 | `0x3e7450` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 701 | `0x3e7454` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 702 | `0x3e7454` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 703 | `0x3e7454` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x3e7454` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x3e7458` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 706 | `0x3e7458` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 707 | `0x3e7458` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3e7458` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x3e745c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 710 | `0x3e745c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 711 | `0x3e7460` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 712 | `0x3e7460` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 713 | `0x3e7464` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 714 | `0x3e7464` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 715 | `0x3e7464` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x3e7464` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x3e7468` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 718 | `0x3e7468` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 719 | `0x3e7468` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x3e7468` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x3e746c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 722 | `0x3e746c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 723 | `0x3e7470` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 724 | `0x3e7470` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 725 | `0x3e7474` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 726 | `0x3e7474` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 727 | `0x3e7474` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x3e7474` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x3e7478` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 730 | `0x3e7478` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 731 | `0x3e7478` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x3e7478` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x3e747c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x3e7480` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 735 | `0x3e7480` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 736 | `0x3e7484` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 737 | `0x3e7484` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 738 | `0x3e7484` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x3e7484` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x3e7488` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 741 | `0x3e7488` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 742 | `0x3e748c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 743 | `0x3e748c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 744 | `0x3e7490` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 745 | `0x3e7490` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 746 | `0x3e7494` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 747 | `0x3e7498` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 8)` | Store value to memory address |
| 748 | `0x3e7498` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x3e749c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 750 | `0x3e749c` | **CBRANCH** | `` | `(ram, 0x3e7408, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 751 | `0x3e749c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x3e749c` | **COPY** | `(unique, 0x1000123f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 753 | `0x3e74a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 754 | `0x3e74a0` | **CBRANCH** | `` | `(ram, 0x3e74b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 755 | `0x3e74a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 756 | `0x3e74a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 757 | `0x3e74ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 758 | `0x3e74c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 759 | `0x3e74c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pdVar12 | (unique, 0x1a2700, 8) | ? | — | 380 | 2330 | 1950 |
| pdVar12 | (unique, 0x1a2700, 8) | ? | — | 762 | 2386 | 1624 |
| pdVar13 | (unique, 0x1a2700, 8) | ? | — | 404 | 2334 | 1930 |
| pdVar13 | (unique, 0x1a2700, 8) | ? | — | 786 | 2390 | 1604 |
| pdVar14 | (unique, 0x1a2700, 8) | ? | — | 428 | 2338 | 1910 |
| pdVar14 | (unique, 0x1a2700, 8) | ? | — | 810 | 2394 | 1584 |
| pdVar15 | (unique, 0x1a2700, 8) | ? | — | 452 | 2342 | 1890 |
| pdVar15 | (unique, 0x1a2700, 8) | ? | — | 834 | 2398 | 1564 |
| psVar8 | (unique, 0x24100, 8) | ? | — | 57 | 2407 | 2350 |
| pdVar9 | (unique, 0x24100, 8) | ? | — | 692 | 2610 | 1918 |
| pdVar9 | (unique, 0x1a2700, 8) | ? | — | 309 | 2319 | 2010 |
| pdVar10 | (unique, 0x1a2700, 8) | ? | — | 329 | 2322 | 1993 |
| pdVar10 | (unique, 0x1a2700, 8) | ? | — | 707 | 2378 | 1671 |
| pdVar11 | (unique, 0x1a2700, 8) | ? | — | 353 | 2326 | 1973 |
| pdVar11 | (unique, 0x1a2700, 8) | ? | — | 738 | 2382 | 1644 |
| pdVar20 | (unique, 0x23700, 8) | ? | — | 1690 | 2318 | 628 |
| pdVar20 | (unique, 0x23700, 8) | ? | — | 1690 | 2349 | 659 |
| pdVar20 | (unique, 0x24100, 8) | ? | — | 1646 | 2374 | 728 |
| pdVar20 | (register, 0x4040, 8) | ? | — | 687 | 2403 | 1716 |
| pdVar20 | (register, 0x4040, 8) | ? | — | 1646 | 2403 | 757 |
| pdVar20 | (register, 0x4068, 8) | ? | — | 304 | 2349 | 2045 |
| puVar21 | (register, 0x4048, 8) | ? | — | 49 | 190 | 141 |
| puVar21 | (register, 0x40b8, 8) | ? | — | 190 | 672 | 482 |
| uVar22 | (register, 0x4048, 8) | ? | — | 235 | 2295 | 2060 |
| lVar23 | (register, 0x4048, 8) | ? | — | 277 | 1986 | 1709 |
| pdVar16 | (unique, 0x1a2700, 8) | ? | — | 476 | 2346 | 1870 |
| pdVar16 | (unique, 0x1a2700, 8) | ? | — | 858 | 2402 | 1544 |
| lVar17 | (unique, 0x100001be, 8) | ? | — | 1986 | 2371 | 385 |
| bVar18 | (unique, 0x1000020b, 1) | ? | — | 2030 | 2288 | 258 |
| pdVar19 | (unique, 0xef00, 8) | ? | — | 682 | 2375 | 1693 |
| pdVar19 | (register, 0x4040, 8) | ? | — | 270 | 2374 | 2104 |
| pdVar4 | (unique, 0xef00, 8) | ? | — | 399 | 2333 | 1934 |
| pdVar4 | (unique, 0xef00, 8) | ? | — | 781 | 2389 | 1608 |
| pdVar5 | (unique, 0xef00, 8) | ? | — | 423 | 2337 | 1914 |
| pdVar5 | (unique, 0xef00, 8) | ? | — | 805 | 2393 | 1588 |
| pdVar6 | (unique, 0xef00, 8) | ? | — | 447 | 2341 | 1894 |
| pdVar6 | (unique, 0xef00, 8) | ? | — | 829 | 2397 | 1568 |
| pdVar7 | (unique, 0xef00, 8) | ? | — | 471 | 2345 | 1874 |
| pdVar7 | (unique, 0xef00, 8) | ? | — | 853 | 2401 | 1548 |
| pdVar1 | (unique, 0xef00, 8) | ? | — | 324 | 2321 | 1997 |
| pdVar1 | (unique, 0xef00, 8) | ? | — | 702 | 2377 | 1675 |
| pdVar2 | (unique, 0xef00, 8) | ? | — | 348 | 2325 | 1977 |
| pdVar2 | (unique, 0xef00, 8) | ? | — | 733 | 2381 | 1648 |
| pdVar3 | (unique, 0xef00, 8) | ? | — | 375 | 2329 | 1954 |
| pdVar3 | (unique, 0xef00, 8) | ? | — | 757 | 2385 | 1628 |
| bandPtr | (register, 0x4000, 8) | ? | — | 89 | 2596 | 2507 |
| channel | (register, 0x4008, 4) | ? | — | 1224 | 2588 | 1364 |
| fr | (register, 0x4010, 8) | ? | — | 2034 | 2300 | 266 |
| final | (register, 0x4018, 4) | ? | — | 890 | 890 | 0 |
| uVar28 | (unique, 0x22f00, 4) | ? | — | 261 | 1985 | 1724 |
| uVar28 | (unique, 0x24300, 4) | ? | — | 985 | 1974 | 989 |
| uVar28 | (unique, 0x49a00, 4) | ? | — | 185 | 1974 | 1789 |
| uVar28 | (unique, 0x100001a2, 4) | ? | — | 186 | 2598 | 2412 |
| uVar28 | (register, 0x40c0, 4) | ? | — | 633 | 2604 | 1971 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1005 | 1233 | 228 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1015 | 1236 | 221 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1033 | 1239 | 206 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1043 | 1242 | 199 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1061 | 1245 | 184 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1071 | 1248 | 177 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1089 | 1251 | 162 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1099 | 1254 | 155 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1117 | 1257 | 140 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1127 | 1260 | 133 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1145 | 1263 | 118 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1155 | 1266 | 111 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1173 | 1269 | 96 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1183 | 1272 | 89 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1201 | 1275 | 74 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1211 | 1278 | 67 |
| dVar29 | (register, 0x5020, 8) | ? | — | 304 | 357 | 53 |
| dVar29 | (register, 0x5020, 8) | ? | — | 687 | 712 | 25 |
| sVar24 | (unique, 0x10000dd7, 8) | ? | — | 2414 | 2516 | 102 |
| sVar24 | (unique, 0x10001107, 8) | ? | — | 190 | 2516 | 2326 |
| sVar24 | (register, 0x4050, 8) | ? | — | 57 | 2516 | 2459 |
| pdVar25 | (unique, 0x23700, 8) | ? | — | 1699 | 2350 | 651 |
| pdVar25 | (unique, 0x10001237, 8) | ? | — | 1662 | 2589 | 927 |
| pdVar25 | (unique, 0x1000123f, 8) | ? | — | 1662 | 2590 | 928 |
| pdVar25 | (unique, 0x10001247, 8) | ? | — | 1699 | 2591 | 892 |
| pdVar25 | (register, 0x4050, 8) | ? | — | 887 | 2406 | 1519 |
| pdVar25 | (register, 0x4070, 8) | ? | — | 314 | 2350 | 2036 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 155 | 1676 | 1521 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 517 | 1663 | 1146 |
| lVar26 | (register, 0x4048, 8) | ? | — | 677 | 1652 | 975 |
| lVar26 | (register, 0x4048, 8) | ? | — | 671 | 1652 | 981 |
| lVar26 | (register, 0x4048, 8) | ? | — | 711 | 1652 | 941 |
| lVar26 | (register, 0x4050, 8) | ? | — | 512 | 1663 | 1151 |
| lVar26 | (register, 0x4050, 8) | ? | — | 285 | 1663 | 1378 |
| lVar26 | (register, 0x4058, 8) | ? | — | 134 | 2413 | 2279 |
| lVar26 | (register, 0x4058, 8) | ? | — | 125 | 1676 | 1551 |
| pdVar27 | (register, 0x40b0, 8) | ? | — | 1707 | 2609 | 902 |
| pdVar27 | (register, 0x40b0, 8) | ? | — | 220 | 2601 | 2381 |
| pdVar27 | (register, 0x40b0, 8) | ? | — | 937 | 2299 | 1362 |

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
| pdVar20 | (register, 0x4040, 8) | 0x3e7408 | PTRADD@0x3e740c, LOAD@0x3e740c, PTRADD@0x3e7414, PTRADD@0x3e7414, PTRADD@0x3e7428, PTRA... |
| pdVar20 | (register, 0x4068, 8) | 0x3e72e8 | LOAD@0x3e72e8, PTRADD@0x3e72e8, PTRADD@0x3e72f0, PTRADD@0x3e72f0, PTRADD@0x3e72fc, PTRA... |
| uVar28 | (unique, 0x100001a2, 4) | 0x3e7258 | INT_ZEXT@0x3e7148, INT_AND@0x3e7264, INT_ADD@0x3e729c, CAST@0x3e72a8, INT_RIGHT@0x3e727... |
| uVar28 | (register, 0x40c0, 4) | 0x3e72b4 | CAST@0x3e72c0, CAST@0x3e72d0, INT_LEFT@0x3e73d8 |
| sVar24 | (unique, 0x10001107, 8) | 0x3e7258 | PTRADD@0x3e714c |
| pdVar25 | (register, 0x4050, 8) | 0x3e7408 | PTRADD@0x3e7498, STORE@0x3e7498 |
| pdVar25 | (register, 0x4070, 8) | 0x3e72e8 | LOAD@0x3e72ec, PTRADD@0x3e72ec, PTRADD@0x3e72f4, PTRADD@0x3e72f4, PTRADD@0x3e7304, PTRA... |
| lVar26 | (register, 0x4048, 8) | 0x3e7408 | INT_ADD@0x3e7408, INT_ADD@0x3e7418 |
| lVar26 | (register, 0x4050, 8) | 0x3e72e8 | PTRADD@0x3e7370, INT_ADD@0x3e7374 |
| lVar26 | (register, 0x4058, 8) | 0x3e7120 | INT_ADD@0x3e7120, INT_ADD@0x3e7124, INT_ADD@0x3e712c, INT_ADD@0x3e7130 |
| pdVar27 | (register, 0x40b0, 8) | 0x3e72b4 | COPY@0x3e72e4, PTRADD@0x3e7388, PTRADD@0x3e7390, PTRADD@0x3e7398, PTRADD@0x3e73a4, PTRA... |

### SSA Def-Use Graph

Nodes: 93 | Edges: 447

## Decompiler AST

Nodes: 1540 | Edges: 1539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e70a0 | — |
| block_1 | BlockNode | B1 | 0x3e70e4 | — |
| block_2 | BlockNode | B2 | 0x3e70fc | — |
| block_3 | BlockNode | B3 | 0x3e7158 | — |
| block_4 | BlockNode | B4 | 0x3e7110 | — |
| block_5 | BlockNode | B5 | 0x3e7120 | — |
| block_6 | BlockNode | B6 | 0x3e723c | — |
| block_7 | BlockNode | B7 | 0x3e7240 | — |
| block_8 | BlockNode | B8 | 0x3e7144 | — |
| block_9 | BlockNode | B9 | 0x3e7258 | — |
| block_10 | BlockNode | B10 | 0x3e7294 | — |
| block_11 | BlockNode | B11 | 0x3e7268 | — |
| block_12 | BlockNode | B12 | 0x3e72b4 | — |
| block_13 | BlockNode | B13 | 0x3e72e8 | — |
| block_14 | BlockNode | B14 | 0x3e7384 | — |
| block_15 | BlockNode | B15 | 0x3e7408 | — |
| block_16 | BlockNode | B16 | 0x3e74a0 | — |
| block_17 | BlockNode | B17 | 0x3e74a4 | — |
| block_18 | BlockNode | B18 | 0x3e74b0 | — |
| stmt_0 | StmtNode | assignment | 0x3e70c8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e70c8 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000020f, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e70cc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e70cc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e70cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000227, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e70d0 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e70d0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e70d4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e70e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e70e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e713c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e70e4 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e70e4 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e70e4 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e70e4 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e70e4 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e70e4 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e70e4 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e70e4 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e70e4 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e70e4 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e70e4 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e70e4 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e70e4 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e70e4 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e70e4 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e70e4 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e70e4 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e70e4 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e70e4 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e70e4 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e70e4 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e70e4 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e70e4 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e70e4 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e70e4 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e70e4 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e70e4 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e70e4 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e70e4 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e70e4 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e70e4 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e70e4 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e70e4 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e70e4 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e70e4 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e70f0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e70f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000da7, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e70f0 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000045f, 8), (unique, 0x10000da7, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e70f8 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e70f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e7158, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e7100 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e7104 | 51 |
| expr_103 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e7104 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000047f, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e7108 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e710c | 54 |
| expr_109 | ExprNode | None (ram, 0x3e7158, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e7118 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e7120 | 56 |
| expr_113 | ExprNode | (unique, 0x10001257, 8) (unique, 0x1000124f, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e7120 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e7120 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e7120 | 59 |
| expr_119 | ExprNode | (unique, 0x1000124f, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e7120 | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10001257, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e7124 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e7124 | 62 |
| expr_125 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e7124 | 63 |
| expr_127 | ExprNode | (unique, 0x10000dbf, 8) (unique, 0x100004a7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e7124 | 64 |
| expr_129 | ExprNode | (unique, 0x10000dc7, 8) (unique, 0x10000dbf, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e7124 | 65 |
| expr_131 | ExprNode | (unique, 0x10001267, 8) (unique, 0x1000125f, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e7124 | 66 |
| expr_133 | ExprNode | (unique, 0x1000125f, 8) (unique, 0x10000dc7, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e7124 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10001267, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e7128 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e712c | 69 |
| expr_139 | ExprNode | (unique, 0x10001277, 8) (unique, 0x1000126f, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e712c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e712c | 71 |
| expr_143 | ExprNode | (unique, 0x1000126f, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e712c | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x10001277, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e7130 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e7134 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e7138 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e7120, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3e7148 | 76 |
| expr_153 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e7148 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e7148 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e714c | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (unique, 0x10001107, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x3e714c | 80 |
| expr_161 | ExprNode | (unique, 0x10000dd7, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3e7154 | 81 |
| expr_163 | ExprNode | None (ram, 0x3e7258, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3e7158 | 82 |
| expr_165 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3e7158 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000110f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e7158 | 84 |
| expr_169 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e7158 | 85 |
| expr_171 | ExprNode | (unique, 0x100004df, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e7158 | 86 |
| expr_173 | ExprNode | (unique, 0xc400, 8) (unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x3e7158 | 87 |
| expr_175 | ExprNode | (unique, 0x10000de7, 8) (unique, 0x100004df, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x3e7158 | 88 |
| expr_177 | ExprNode | (unique, 0x10000def, 8) (unique, 0x10000de7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e7158 | 89 |
| expr_179 | ExprNode | (unique, 0x1000110f, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e7158 | 90 |
| expr_181 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000def, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | load | 0x3e715c | 91 |
| expr_183 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3e715c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3e715c | 93 |
| expr_187 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3e715c | 94 |
| expr_189 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e715c | 95 |
| expr_191 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e715c | 96 |
| expr_193 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e715c | 97 |
| expr_195 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e7160 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e7160 | 99 |
| expr_199 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e7164 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3e7164 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e7164 | 102 |
| expr_205 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3e7168 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3e7168 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e7168 | 105 |
| expr_211 | ExprNode | (unique, 0x10000517, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e7168 | 106 |
| expr_213 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e7168 | 107 |
| expr_215 | ExprNode | (unique, 0x10000dff, 8) (unique, 0x10000517, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x3e7168 | 108 |
| expr_217 | ExprNode | (unique, 0x10000e07, 8) (unique, 0x10000dff, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e7168 | 109 |
| expr_219 | ExprNode | (unique, 0x10000e17, 8) (unique, 0x1000052f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x3e7168 | 110 |
| expr_221 | ExprNode | (unique, 0x10000e1f, 8) (unique, 0x10000e17, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e7168 | 111 |
| expr_223 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e07, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e7168 | 112 |
| expr_225 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000e1f, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e716c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e716c | 114 |
| expr_229 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3e7170 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3e7170 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e7170 | 117 |
| expr_235 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e7170 | 118 |
| expr_237 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3e7174 | 119 |
| expr_239 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3e7174 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e7174 | 121 |
| expr_243 | ExprNode | (unique, 0x10000557, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e7174 | 122 |
| expr_245 | ExprNode | (unique, 0x1000056f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e7174 | 123 |
| expr_247 | ExprNode | (unique, 0x10000e2f, 8) (unique, 0x10000557, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x3e7174 | 124 |
| expr_249 | ExprNode | (unique, 0x10000e37, 8) (unique, 0x10000e2f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e7174 | 125 |
| expr_251 | ExprNode | (unique, 0x10000e47, 8) (unique, 0x1000056f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x3e7174 | 126 |
| expr_253 | ExprNode | (unique, 0x10000e4f, 8) (unique, 0x10000e47, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e7174 | 127 |
| expr_255 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e37, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e7174 | 128 |
| expr_257 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000e4f, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | load | 0x3e7178 | 129 |
| expr_259 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3e7178 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e7178 | 131 |
| expr_263 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e7178 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e7178 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e7178 | 134 |
| expr_269 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e7178 | 135 |
| expr_271 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e7178 | 136 |
| expr_273 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e717c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e717c | 138 |
| expr_277 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3e7180 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3e7180 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e7180 | 141 |
| expr_283 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e7180 | 142 |
| expr_285 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3e7184 | 143 |
| expr_287 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3e7184 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e7184 | 145 |
| expr_291 | ExprNode | (unique, 0x100005b7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e7184 | 146 |
| expr_293 | ExprNode | (unique, 0x100005cf, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e7184 | 147 |
| expr_295 | ExprNode | (unique, 0x10000e5f, 8) (unique, 0x100005b7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x3e7184 | 148 |
| expr_297 | ExprNode | (unique, 0x10000e67, 8) (unique, 0x10000e5f, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e7184 | 149 |
| expr_299 | ExprNode | (unique, 0x10000e77, 8) (unique, 0x100005cf, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x3e7184 | 150 |
| expr_301 | ExprNode | (unique, 0x10000e7f, 8) (unique, 0x10000e77, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e7184 | 151 |
| expr_303 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e67, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e7184 | 152 |
| expr_305 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000e7f, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | assignment | 0x3e7188 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e7188 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3e718c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_312 | StmtNode | store | 0x3e718c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e718c | 157 |
| expr_315 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e718c | 158 |
| expr_317 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3e7190 | 159 |
| expr_319 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3e7190 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e7190 | 161 |
| expr_323 | ExprNode | (unique, 0x100005f7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e7190 | 162 |
| expr_325 | ExprNode | (unique, 0x1000060f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e7190 | 163 |
| expr_327 | ExprNode | (unique, 0x10000e8f, 8) (unique, 0x100005f7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x3e7190 | 164 |
| expr_329 | ExprNode | (unique, 0x10000e97, 8) (unique, 0x10000e8f, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e7190 | 165 |
| expr_331 | ExprNode | (unique, 0x10000ea7, 8) (unique, 0x1000060f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x3e7190 | 166 |
| expr_333 | ExprNode | (unique, 0x10000eaf, 8) (unique, 0x10000ea7, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e7190 | 167 |
| expr_335 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e97, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e7190 | 168 |
| expr_337 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000eaf, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_338 | StmtNode | load | 0x3e7194 | 169 |
| expr_339 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3e7194 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3e7194 | 171 |
| expr_343 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3e7194 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e7194 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e7194 | 174 |
| expr_349 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e7194 | 175 |
| expr_351 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e7194 | 176 |
| expr_353 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e7198 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e7198 | 178 |
| expr_357 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3e719c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3e719c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e719c | 181 |
| expr_363 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e719c | 182 |
| expr_365 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3e71a0 | 183 |
| expr_367 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3e71a0 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e71a0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000657, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e71a0 | 186 |
| expr_373 | ExprNode | (unique, 0x1000066f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e71a0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000ebf, 8) (unique, 0x10000657, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x3e71a0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000ec7, 8) (unique, 0x10000ebf, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e71a0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000ed7, 8) (unique, 0x1000066f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x3e71a0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000edf, 8) (unique, 0x10000ed7, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e71a0 | 191 |
| expr_383 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ec7, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e71a0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000edf, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | assignment | 0x3e71a4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e71a4 | 194 |
| expr_389 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_390 | StmtNode | store | 0x3e71a8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3e71a8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e71a8 | 197 |
| expr_395 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e71a8 | 198 |
| expr_397 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3e71ac | 199 |
| expr_399 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3e71ac | 200 |
| expr_401 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e71ac | 201 |
| expr_403 | ExprNode | (unique, 0x10000697, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e71ac | 202 |
| expr_405 | ExprNode | (unique, 0x100006af, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e71ac | 203 |
| expr_407 | ExprNode | (unique, 0x10000eef, 8) (unique, 0x10000697, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x3e71ac | 204 |
| expr_409 | ExprNode | (unique, 0x10000ef7, 8) (unique, 0x10000eef, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e71ac | 205 |
| expr_411 | ExprNode | (unique, 0x10000f07, 8) (unique, 0x100006af, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x3e71ac | 206 |
| expr_413 | ExprNode | (unique, 0x10000f0f, 8) (unique, 0x10000f07, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e71ac | 207 |
| expr_415 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ef7, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e71ac | 208 |
| expr_417 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000f0f, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_418 | StmtNode | load | 0x3e71b0 | 209 |
| expr_419 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3e71b0 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3e71b0 | 211 |
| expr_423 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3e71b0 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e71b0 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e71b0 | 214 |
| expr_429 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e71b0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e71b0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e71b4 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e71b4 | 218 |
| expr_437 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_438 | StmtNode | store | 0x3e71b8 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | — | — |
| stmt_440 | StmtNode | store | 0x3e71b8 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e71b8 | 221 |
| expr_443 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e71b8 | 222 |
| expr_445 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3e71bc | 223 |
| expr_447 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_448 | StmtNode | load | 0x3e71bc | 224 |
| expr_449 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e71bc | 225 |
| expr_451 | ExprNode | (unique, 0x100006f7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3e71bc | 226 |
| expr_453 | ExprNode | (unique, 0x1000070f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e71bc | 227 |
| expr_455 | ExprNode | (unique, 0x10000f1f, 8) (unique, 0x100006f7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_456 | StmtNode | assignment | 0x3e71bc | 228 |
| expr_457 | ExprNode | (unique, 0x10000f27, 8) (unique, 0x10000f1f, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3e71bc | 229 |
| expr_459 | ExprNode | (unique, 0x10000f37, 8) (unique, 0x1000070f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_460 | StmtNode | assignment | 0x3e71bc | 230 |
| expr_461 | ExprNode | (unique, 0x10000f3f, 8) (unique, 0x10000f37, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3e71bc | 231 |
| expr_463 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f27, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3e71bc | 232 |
| expr_465 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000f3f, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_466 | StmtNode | assignment | 0x3e71c0 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3e71c0 | 234 |
| expr_469 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_470 | StmtNode | store | 0x3e71c4 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | — | — |
| stmt_472 | StmtNode | store | 0x3e71c4 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3e71c4 | 237 |
| expr_475 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3e71c4 | 238 |
| expr_477 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | load | 0x3e71c8 | 239 |
| expr_479 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e70c8 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x1000020f, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e70c8 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000020f, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e70cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 3 | 0x3e70cc | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 4 | 0x3e70cc | (unique, 0x10000227, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e70d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3e70d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 7 | 0x3e70d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e70e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e70e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3e713c, 1) |  | (ram, 0x3e713c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e70e4 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e70f0 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000045f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e70f0 | (unique, 0x10000da7, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000da7, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e70f0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000045f, 8), (unique, 0x10000da7, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000045f, 8), (unique, 0x10000da7, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e70f8 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e70f8 | if ((unique, 0x2000, 1)) goto (ram, 0x3e7158, 1) |  | (ram, 0x3e7158, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e7100 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e7104 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000047f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e7104 | (unique, 0x24100, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000047f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e7108 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e710c | if ((register, 0x105, 1)) goto (ram, 0x3e7158, 1) |  | (ram, 0x3e7158, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e7118 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e7120 | (unique, 0x10001257, 8) = (unique, 0x1000124f, 8) + (register, 0x4058, 8) | (unique, 0x10001257, 8) | (unique, 0x1000124f, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e7120 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e7120 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e7120 | (unique, 0x1000124f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000124f, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e7120 | (unique, 0x1a6500, 8) = cast((unique, 0x10001257, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10001257, 8) | inferred |
| 61 | 0x3e7124 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e7124 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004a7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e7124 | (unique, 0x10000dbf, 8) = ptradd((unique, 0x100004a7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000dbf, 8) | (unique, 0x100004a7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e7124 | (unique, 0x10000dc7, 8) = ptrsub((unique, 0x10000dbf, 8), (const, 0x0, 8)) | (unique, 0x10000dc7, 8) | (unique, 0x10000dbf, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e7124 | (unique, 0x10001267, 8) = (unique, 0x1000125f, 8) + (register, 0x4058, 8) | (unique, 0x10001267, 8) | (unique, 0x1000125f, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e7124 | (unique, 0x1000125f, 8) = cast((unique, 0x10000dc7, 8)) | (unique, 0x1000125f, 8) | (unique, 0x10000dc7, 8) | inferred |
| 67 | 0x3e7124 | (unique, 0x1a6500, 8) = cast((unique, 0x10001267, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10001267, 8) | inferred |
| 68 | 0x3e7128 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e712c | (unique, 0x10001277, 8) = (unique, 0x1000126f, 8) + (register, 0x4058, 8) | (unique, 0x10001277, 8) | (unique, 0x1000126f, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e712c | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e712c | (unique, 0x1000126f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000126f, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e712c | (unique, 0x284b00, 8) = cast((unique, 0x10001277, 8)) | (unique, 0x284b00, 8) | (unique, 0x10001277, 8) | inferred |
| 73 | 0x3e7130 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e7134 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e7138 | if ((register, 0x108, 1)) goto (ram, 0x3e7120, 1) |  | (ram, 0x3e7120, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e7148 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x3e7148 | (register, 0x40c0, 8) = int_zext((unique, 0x100001a2, 4)) | (register, 0x40c0, 8) | (unique, 0x100001a2, 4) | inferred |
| 78 | 0x3e7148 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 79 | 0x3e714c | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (unique, 0x10001107, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (unique, 0x10001107, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e714c | (unique, 0x10000dd7, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000dd7, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 81 | 0x3e7154 | branch((ram, 0x3e7258, 1)) |  | (ram, 0x3e7258, 1) | inferred |
| 82 | 0x3e7158 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 83 | 0x3e7158 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000110f, 8) | exact |
| 84 | 0x3e7158 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004c7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 85 | 0x3e7158 | (unique, 0x100004df, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004df, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 86 | 0x3e7158 | (unique, 0xc400, 8) = ptradd((unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 87 | 0x3e7158 | (unique, 0x10000de7, 8) = ptradd((unique, 0x100004df, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000de7, 8) | (unique, 0x100004df, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 88 | 0x3e7158 | (unique, 0x10000def, 8) = ptrsub((unique, 0x10000de7, 8), (const, 0x0, 8)) | (unique, 0x10000def, 8) | (unique, 0x10000de7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3e7158 | (unique, 0x1000110f, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x1000110f, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3e7158 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000def, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000def, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3e715c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 92 | 0x3e715c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 93 | 0x3e715c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 94 | 0x3e715c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 95 | 0x3e715c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3e715c | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3e715c | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3e7160 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 99 | 0x3e7160 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 100 | 0x3e7164 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 101 | 0x3e7164 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 102 | 0x3e7164 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3e7168 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 104 | 0x3e7168 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 105 | 0x3e7168 | (unique, 0x10000517, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000517, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 106 | 0x3e7168 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000052f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 107 | 0x3e7168 | (unique, 0x10000dff, 8) = ptradd((unique, 0x10000517, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000dff, 8) | (unique, 0x10000517, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 108 | 0x3e7168 | (unique, 0x10000e07, 8) = ptrsub((unique, 0x10000dff, 8), (const, 0x0, 8)) | (unique, 0x10000e07, 8) | (unique, 0x10000dff, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3e7168 | (unique, 0x10000e17, 8) = ptradd((unique, 0x1000052f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e17, 8) | (unique, 0x1000052f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 110 | 0x3e7168 | (unique, 0x10000e1f, 8) = ptrsub((unique, 0x10000e17, 8), (const, 0x0, 8)) | (unique, 0x10000e1f, 8) | (unique, 0x10000e17, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3e7168 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e07, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e07, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3e7168 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000e1f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000e1f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3e716c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 114 | 0x3e716c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 115 | 0x3e7170 | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 116 | 0x3e7170 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 117 | 0x3e7170 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3e7170 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3e7174 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 120 | 0x3e7174 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 121 | 0x3e7174 | (unique, 0x10000557, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000557, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 122 | 0x3e7174 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000056f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 123 | 0x3e7174 | (unique, 0x10000e2f, 8) = ptradd((unique, 0x10000557, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e2f, 8) | (unique, 0x10000557, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 124 | 0x3e7174 | (unique, 0x10000e37, 8) = ptrsub((unique, 0x10000e2f, 8), (const, 0x0, 8)) | (unique, 0x10000e37, 8) | (unique, 0x10000e2f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3e7174 | (unique, 0x10000e47, 8) = ptradd((unique, 0x1000056f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e47, 8) | (unique, 0x1000056f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 126 | 0x3e7174 | (unique, 0x10000e4f, 8) = ptrsub((unique, 0x10000e47, 8), (const, 0x0, 8)) | (unique, 0x10000e4f, 8) | (unique, 0x10000e47, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3e7174 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e37, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e37, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3e7174 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000e4f, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000e4f, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3e7178 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 130 | 0x3e7178 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 131 | 0x3e7178 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 132 | 0x3e7178 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 133 | 0x3e7178 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3e7178 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3e7178 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3e7178 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3e717c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 138 | 0x3e717c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 139 | 0x3e7180 | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 140 | 0x3e7180 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 141 | 0x3e7180 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3e7180 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3e7184 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 144 | 0x3e7184 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 145 | 0x3e7184 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005b7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 146 | 0x3e7184 | (unique, 0x100005cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005cf, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 147 | 0x3e7184 | (unique, 0x10000e5f, 8) = ptradd((unique, 0x100005b7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e5f, 8) | (unique, 0x100005b7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 148 | 0x3e7184 | (unique, 0x10000e67, 8) = ptrsub((unique, 0x10000e5f, 8), (const, 0x0, 8)) | (unique, 0x10000e67, 8) | (unique, 0x10000e5f, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3e7184 | (unique, 0x10000e77, 8) = ptradd((unique, 0x100005cf, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e77, 8) | (unique, 0x100005cf, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 150 | 0x3e7184 | (unique, 0x10000e7f, 8) = ptrsub((unique, 0x10000e77, 8), (const, 0x0, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x10000e77, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3e7184 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e67, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e67, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3e7184 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000e7f, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000e7f, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3e7188 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 154 | 0x3e7188 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 155 | 0x3e718c | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 156 | 0x3e718c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 157 | 0x3e718c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 158 | 0x3e718c | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3e7190 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 160 | 0x3e7190 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 161 | 0x3e7190 | (unique, 0x100005f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005f7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 162 | 0x3e7190 | (unique, 0x1000060f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000060f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 163 | 0x3e7190 | (unique, 0x10000e8f, 8) = ptradd((unique, 0x100005f7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e8f, 8) | (unique, 0x100005f7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 164 | 0x3e7190 | (unique, 0x10000e97, 8) = ptrsub((unique, 0x10000e8f, 8), (const, 0x0, 8)) | (unique, 0x10000e97, 8) | (unique, 0x10000e8f, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3e7190 | (unique, 0x10000ea7, 8) = ptradd((unique, 0x1000060f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ea7, 8) | (unique, 0x1000060f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 166 | 0x3e7190 | (unique, 0x10000eaf, 8) = ptrsub((unique, 0x10000ea7, 8), (const, 0x0, 8)) | (unique, 0x10000eaf, 8) | (unique, 0x10000ea7, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3e7190 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e97, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e97, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3e7190 | (unique, 0x10000032, 8) = ptradd((unique, 0x10000eaf, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000eaf, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3e7194 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 170 | 0x3e7194 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 171 | 0x3e7194 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 172 | 0x3e7194 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 173 | 0x3e7194 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3e7194 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3e7194 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3e7194 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3e7198 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 178 | 0x3e7198 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 179 | 0x3e719c | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 180 | 0x3e719c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 181 | 0x3e719c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3e719c | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3e71a0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 184 | 0x3e71a0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 185 | 0x3e71a0 | (unique, 0x10000657, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000657, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 186 | 0x3e71a0 | (unique, 0x1000066f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000066f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 187 | 0x3e71a0 | (unique, 0x10000ebf, 8) = ptradd((unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ebf, 8) | (unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 188 | 0x3e71a0 | (unique, 0x10000ec7, 8) = ptrsub((unique, 0x10000ebf, 8), (const, 0x0, 8)) | (unique, 0x10000ec7, 8) | (unique, 0x10000ebf, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3e71a0 | (unique, 0x10000ed7, 8) = ptradd((unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ed7, 8) | (unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 190 | 0x3e71a0 | (unique, 0x10000edf, 8) = ptrsub((unique, 0x10000ed7, 8), (const, 0x0, 8)) | (unique, 0x10000edf, 8) | (unique, 0x10000ed7, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3e71a0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ec7, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ec7, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3e71a0 | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000edf, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000edf, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3e71a4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 194 | 0x3e71a4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 195 | 0x3e71a8 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 196 | 0x3e71a8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 197 | 0x3e71a8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3e71a8 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3e71ac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 200 | 0x3e71ac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 201 | 0x3e71ac | (unique, 0x10000697, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000697, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 202 | 0x3e71ac | (unique, 0x100006af, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006af, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 203 | 0x3e71ac | (unique, 0x10000eef, 8) = ptradd((unique, 0x10000697, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000eef, 8) | (unique, 0x10000697, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 204 | 0x3e71ac | (unique, 0x10000ef7, 8) = ptrsub((unique, 0x10000eef, 8), (const, 0x0, 8)) | (unique, 0x10000ef7, 8) | (unique, 0x10000eef, 8), (const, 0x0, 8) | inferred |
| 205 | 0x3e71ac | (unique, 0x10000f07, 8) = ptradd((unique, 0x100006af, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f07, 8) | (unique, 0x100006af, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 206 | 0x3e71ac | (unique, 0x10000f0f, 8) = ptrsub((unique, 0x10000f07, 8), (const, 0x0, 8)) | (unique, 0x10000f0f, 8) | (unique, 0x10000f07, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3e71ac | (unique, 0xc400, 8) = ptradd((unique, 0x10000ef7, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ef7, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3e71ac | (unique, 0x10000042, 8) = ptradd((unique, 0x10000f0f, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000f0f, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 209 | 0x3e71b0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 210 | 0x3e71b0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x3e71b0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 212 | 0x3e71b0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 213 | 0x3e71b0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3e71b0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3e71b0 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 216 | 0x3e71b0 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3e71b4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 218 | 0x3e71b4 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 219 | 0x3e71b8 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 220 | 0x3e71b8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 221 | 0x3e71b8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 222 | 0x3e71b8 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 223 | 0x3e71bc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 224 | 0x3e71bc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 225 | 0x3e71bc | (unique, 0x100006f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006f7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 226 | 0x3e71bc | (unique, 0x1000070f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000070f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 227 | 0x3e71bc | (unique, 0x10000f1f, 8) = ptradd((unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f1f, 8) | (unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 228 | 0x3e71bc | (unique, 0x10000f27, 8) = ptrsub((unique, 0x10000f1f, 8), (const, 0x0, 8)) | (unique, 0x10000f27, 8) | (unique, 0x10000f1f, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3e71bc | (unique, 0x10000f37, 8) = ptradd((unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f37, 8) | (unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 230 | 0x3e71bc | (unique, 0x10000f3f, 8) = ptrsub((unique, 0x10000f37, 8), (const, 0x0, 8)) | (unique, 0x10000f3f, 8) | (unique, 0x10000f37, 8), (const, 0x0, 8) | inferred |
| 231 | 0x3e71bc | (unique, 0xc400, 8) = ptradd((unique, 0x10000f27, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f27, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 232 | 0x3e71bc | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000f3f, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000f3f, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3e71c0 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 234 | 0x3e71c0 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 235 | 0x3e71c4 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 236 | 0x3e71c4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 237 | 0x3e71c4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3e71c4 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3e71c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 240 | 0x3e71c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 241 | 0x3e71c8 | (unique, 0x10000737, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000737, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 242 | 0x3e71c8 | (unique, 0x1000074f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000074f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 243 | 0x3e71c8 | (unique, 0x10000f4f, 8) = ptradd((unique, 0x10000737, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f4f, 8) | (unique, 0x10000737, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 244 | 0x3e71c8 | (unique, 0x10000f57, 8) = ptrsub((unique, 0x10000f4f, 8), (const, 0x0, 8)) | (unique, 0x10000f57, 8) | (unique, 0x10000f4f, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3e71c8 | (unique, 0x10000f67, 8) = ptradd((unique, 0x1000074f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f67, 8) | (unique, 0x1000074f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 246 | 0x3e71c8 | (unique, 0x10000f6f, 8) = ptrsub((unique, 0x10000f67, 8), (const, 0x0, 8)) | (unique, 0x10000f6f, 8) | (unique, 0x10000f67, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3e71c8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f57, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f57, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3e71c8 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000f6f, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000f6f, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3e71cc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 250 | 0x3e71cc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 251 | 0x3e71cc | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 252 | 0x3e71cc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 253 | 0x3e71cc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3e71cc | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3e71cc | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 256 | 0x3e71cc | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3e71d0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 258 | 0x3e71d0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 259 | 0x3e71d4 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 260 | 0x3e71d4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 261 | 0x3e71d4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3e71d4 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3e71d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 264 | 0x3e71d8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 265 | 0x3e71d8 | (unique, 0x10000797, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000797, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 266 | 0x3e71d8 | (unique, 0x100007af, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007af, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 267 | 0x3e71d8 | (unique, 0x10000f7f, 8) = ptradd((unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f7f, 8) | (unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 268 | 0x3e71d8 | (unique, 0x10000f87, 8) = ptrsub((unique, 0x10000f7f, 8), (const, 0x0, 8)) | (unique, 0x10000f87, 8) | (unique, 0x10000f7f, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3e71d8 | (unique, 0x10000f97, 8) = ptradd((unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f97, 8) | (unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 270 | 0x3e71d8 | (unique, 0x10000f9f, 8) = ptrsub((unique, 0x10000f97, 8), (const, 0x0, 8)) | (unique, 0x10000f9f, 8) | (unique, 0x10000f97, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3e71d8 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f87, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f87, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3e71d8 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000f9f, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000f9f, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3e71dc | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 274 | 0x3e71dc | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 275 | 0x3e71e0 | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 276 | 0x3e71e0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 277 | 0x3e71e0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3e71e0 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3e71e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 280 | 0x3e71e4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 281 | 0x3e71e4 | (unique, 0x100007d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007d7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 282 | 0x3e71e4 | (unique, 0x100007ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007ef, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 283 | 0x3e71e4 | (unique, 0x10000faf, 8) = ptradd((unique, 0x100007d7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000faf, 8) | (unique, 0x100007d7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 284 | 0x3e71e4 | (unique, 0x10000fb7, 8) = ptrsub((unique, 0x10000faf, 8), (const, 0x0, 8)) | (unique, 0x10000fb7, 8) | (unique, 0x10000faf, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3e71e4 | (unique, 0x10000fc7, 8) = ptradd((unique, 0x100007ef, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fc7, 8) | (unique, 0x100007ef, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 286 | 0x3e71e4 | (unique, 0x10000fcf, 8) = ptrsub((unique, 0x10000fc7, 8), (const, 0x0, 8)) | (unique, 0x10000fcf, 8) | (unique, 0x10000fc7, 8), (const, 0x0, 8) | inferred |
| 287 | 0x3e71e4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fb7, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fb7, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3e71e4 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000fcf, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000fcf, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 289 | 0x3e71e8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 290 | 0x3e71e8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 291 | 0x3e71e8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 292 | 0x3e71e8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 293 | 0x3e71e8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3e71e8 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 295 | 0x3e71e8 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3e71e8 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3e71ec | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 298 | 0x3e71ec | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 299 | 0x3e71f0 | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 300 | 0x3e71f0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 301 | 0x3e71f0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3e71f0 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 303 | 0x3e71f4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 304 | 0x3e71f4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 305 | 0x3e71f4 | (unique, 0x10000837, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000837, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 306 | 0x3e71f4 | (unique, 0x1000084f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000084f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 307 | 0x3e71f4 | (unique, 0x10000fdf, 8) = ptradd((unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fdf, 8) | (unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 308 | 0x3e71f4 | (unique, 0x10000fe7, 8) = ptrsub((unique, 0x10000fdf, 8), (const, 0x0, 8)) | (unique, 0x10000fe7, 8) | (unique, 0x10000fdf, 8), (const, 0x0, 8) | inferred |
| 309 | 0x3e71f4 | (unique, 0x10000ff7, 8) = ptradd((unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ff7, 8) | (unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 310 | 0x3e71f4 | (unique, 0x10000fff, 8) = ptrsub((unique, 0x10000ff7, 8), (const, 0x0, 8)) | (unique, 0x10000fff, 8) | (unique, 0x10000ff7, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3e71f4 | (unique, 0xc400, 8) = ptradd((unique, 0x10000fe7, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fe7, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 312 | 0x3e71f4 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000fff, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000fff, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 313 | 0x3e71f8 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 314 | 0x3e71f8 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 315 | 0x3e71fc | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 316 | 0x3e71fc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 317 | 0x3e71fc | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 318 | 0x3e71fc | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3e7200 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 320 | 0x3e7200 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 321 | 0x3e7200 | (unique, 0x10000877, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000877, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 322 | 0x3e7200 | (unique, 0x1000088f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000088f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 323 | 0x3e7200 | (unique, 0x1000100f, 8) = ptradd((unique, 0x10000877, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000100f, 8) | (unique, 0x10000877, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 324 | 0x3e7200 | (unique, 0x10001017, 8) = ptrsub((unique, 0x1000100f, 8), (const, 0x0, 8)) | (unique, 0x10001017, 8) | (unique, 0x1000100f, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3e7200 | (unique, 0x10001027, 8) = ptradd((unique, 0x1000088f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001027, 8) | (unique, 0x1000088f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 326 | 0x3e7200 | (unique, 0x1000102f, 8) = ptrsub((unique, 0x10001027, 8), (const, 0x0, 8)) | (unique, 0x1000102f, 8) | (unique, 0x10001027, 8), (const, 0x0, 8) | inferred |
| 327 | 0x3e7200 | (unique, 0xc400, 8) = ptradd((unique, 0x10001017, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001017, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 328 | 0x3e7200 | (unique, 0x10000072, 8) = ptradd((unique, 0x1000102f, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000102f, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3e7204 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 330 | 0x3e7204 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 331 | 0x3e7204 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 332 | 0x3e7204 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 333 | 0x3e7204 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3e7204 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3e7204 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 336 | 0x3e7204 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3e7208 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 338 | 0x3e7208 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 339 | 0x3e720c | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 340 | 0x3e720c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 341 | 0x3e720c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3e720c | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 343 | 0x3e7210 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 344 | 0x3e7210 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 345 | 0x3e7210 | (unique, 0x100008d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008d7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 346 | 0x3e7210 | (unique, 0x100008ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008ef, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 347 | 0x3e7210 | (unique, 0x1000103f, 8) = ptradd((unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000103f, 8) | (unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 348 | 0x3e7210 | (unique, 0x10001047, 8) = ptrsub((unique, 0x1000103f, 8), (const, 0x0, 8)) | (unique, 0x10001047, 8) | (unique, 0x1000103f, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3e7210 | (unique, 0x10001057, 8) = ptradd((unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001057, 8) | (unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 350 | 0x3e7210 | (unique, 0x1000105f, 8) = ptrsub((unique, 0x10001057, 8), (const, 0x0, 8)) | (unique, 0x1000105f, 8) | (unique, 0x10001057, 8), (const, 0x0, 8) | inferred |
| 351 | 0x3e7210 | (unique, 0xc400, 8) = ptradd((unique, 0x10001047, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001047, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3e7210 | (unique, 0x1000007a, 8) = ptradd((unique, 0x1000105f, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000105f, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 353 | 0x3e7214 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 354 | 0x3e7214 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 355 | 0x3e7218 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 356 | 0x3e7218 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 357 | 0x3e7218 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3e7218 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 359 | 0x3e721c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 360 | 0x3e721c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 361 | 0x3e721c | (unique, 0x10000917, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000917, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 362 | 0x3e721c | (unique, 0x1000092f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000092f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 363 | 0x3e721c | (unique, 0x1000106f, 8) = ptradd((unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 364 | 0x3e721c | (unique, 0x10001077, 8) = ptrsub((unique, 0x1000106f, 8), (const, 0x0, 8)) | (unique, 0x10001077, 8) | (unique, 0x1000106f, 8), (const, 0x0, 8) | inferred |
| 365 | 0x3e721c | (unique, 0x10001087, 8) = ptradd((unique, 0x1000092f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001087, 8) | (unique, 0x1000092f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 366 | 0x3e721c | (unique, 0x1000108f, 8) = ptrsub((unique, 0x10001087, 8), (const, 0x0, 8)) | (unique, 0x1000108f, 8) | (unique, 0x10001087, 8), (const, 0x0, 8) | inferred |
| 367 | 0x3e721c | (unique, 0xc400, 8) = ptradd((unique, 0x10001077, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001077, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3e721c | (unique, 0x10000082, 8) = ptradd((unique, 0x1000108f, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000108f, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 369 | 0x3e7220 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 370 | 0x3e7220 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 371 | 0x3e7220 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 372 | 0x3e7220 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 373 | 0x3e7220 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 374 | 0x3e7220 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 375 | 0x3e7220 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 376 | 0x3e7220 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 377 | 0x3e7224 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 378 | 0x3e7224 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 379 | 0x3e7228 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 380 | 0x3e7228 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 381 | 0x3e7228 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 382 | 0x3e7228 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 383 | 0x3e722c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 384 | 0x3e722c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 385 | 0x3e722c | (unique, 0x10000977, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000977, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 386 | 0x3e722c | (unique, 0x1000098f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000098f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 387 | 0x3e722c | (unique, 0x1000109f, 8) = ptradd((unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000109f, 8) | (unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 388 | 0x3e722c | (unique, 0x100010a7, 8) = ptrsub((unique, 0x1000109f, 8), (const, 0x0, 8)) | (unique, 0x100010a7, 8) | (unique, 0x1000109f, 8), (const, 0x0, 8) | inferred |
| 389 | 0x3e722c | (unique, 0x100010b7, 8) = ptradd((unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x100010b7, 8) | (unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 390 | 0x3e722c | (unique, 0x100010bf, 8) = ptrsub((unique, 0x100010b7, 8), (const, 0x0, 8)) | (unique, 0x100010bf, 8) | (unique, 0x100010b7, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3e722c | (unique, 0xc400, 8) = ptradd((unique, 0x100010a7, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100010a7, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 392 | 0x3e722c | (unique, 0x1000008a, 8) = ptradd((unique, 0x100010bf, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x100010bf, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 393 | 0x3e7230 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 394 | 0x3e7230 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 395 | 0x3e7234 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 396 | 0x3e7234 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 397 | 0x3e7234 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 398 | 0x3e7234 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 399 | 0x3e723c | (unique, 0x1000020a, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000020a, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 400 | 0x3e723c | if ((unique, 0x1000020a, 1)) goto (ram, 0x3e7144, 1) |  | (ram, 0x3e7144, 1), (unique, 0x1000020a, 1) | inferred |
| 401 | 0x3e7244 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x3e7244 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 403 | 0x3e724c | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 404 | 0x3e7250 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 405 | 0x3e7254 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 406 | 0x3e7254 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 407 | 0x3e7258 | (unique, 0x100001a2, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (unique, 0x100001a2, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 408 | 0x3e7258 | (unique, 0x1000020b, 1) = bool_negate((unique, 0x1000020a, 1)) | (unique, 0x1000020b, 1) | (unique, 0x1000020a, 1) | inferred |
| 409 | 0x3e7258 | (register, 0x4048, 8) = int_zext((unique, 0x1000020b, 1)) | (register, 0x4048, 8) | (unique, 0x1000020b, 1) | inferred |
| 410 | 0x3e7258 | (register, 0x4048, 8) = int_zext((unique, 0x1000020b, 1)) | (register, 0x4048, 8) | (unique, 0x1000020b, 1) | inferred |
| 411 | 0x3e7258 | (register, 0x4048, 8) = int_zext((unique, 0x1000020b, 1)) | (register, 0x4048, 8) | (unique, 0x1000020b, 1) | inferred |
| 412 | 0x3e7258 | (unique, 0x10001107, 8) = phi((unique, 0x10000dd7, 8), (register, 0x4050, 8)) | (unique, 0x10001107, 8) | (unique, 0x10000dd7, 8), (register, 0x4050, 8) | inferred |
| 413 | 0x3e7260 | (unique, 0x100009f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x100009f7, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 414 | 0x3e7260 | (unique, 0x24100, 8) = ptradd((unique, 0x100009f7, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100009f7, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 415 | 0x3e7264 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f2, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001f2, 4), (const, 0x0, 4) | inferred |
| 416 | 0x3e7264 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e7294, 1) |  | (ram, 0x3e7294, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x3e7264 | (unique, 0x100001f2, 4) = int_and((unique, 0x100001a2, 4), (const, 0x1, 4)) | (unique, 0x100001f2, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | inferred |
| 418 | 0x3e7268 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000120f, 8) | exact |
| 419 | 0x3e7268 | (unique, 0x1000120f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000120f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3e726c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x3e726c | (unique, 0x10000a0f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a0f, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 422 | 0x3e726c | (unique, 0x100010d7, 8) = ptradd((unique, 0x10000a0f, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100010d7, 8) | (unique, 0x10000a0f, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 423 | 0x3e726c | (unique, 0x100010df, 8) = ptrsub((unique, 0x100010d7, 8), (const, 0x0, 8)) | (unique, 0x100010df, 8) | (unique, 0x100010d7, 8), (const, 0x0, 8) | inferred |
| 424 | 0x3e726c | (unique, 0xc200, 8) = ptradd((unique, 0x100010df, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010df, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 425 | 0x3e7270 | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 426 | 0x3e7270 | (unique, 0x67600, 8) = int_zext((unique, 0x100001ba, 4)) | (unique, 0x67600, 8) | (unique, 0x100001ba, 4) | inferred |
| 427 | 0x3e7270 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 428 | 0x3e7270 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 429 | 0x3e7270 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 430 | 0x3e7270 | (unique, 0x100001ba, 4) = int_right((unique, 0x100001a2, 4), (const, 0x1f, 8)) | (unique, 0x100001ba, 4) | (unique, 0x100001a2, 4), (const, 0x1f, 8) | inferred |
| 431 | 0x3e7278 | (unique, 0x1000128b, 8) = (unique, 0x10001283, 8) + (register, 0x4048, 8) | (unique, 0x1000128b, 8) | (unique, 0x10001283, 8), (register, 0x4048, 8) | exact |
| 432 | 0x3e7278 | (unique, 0x10001283, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001283, 8) | (register, 0x4050, 8) | inferred |
| 433 | 0x3e7278 | (unique, 0x24100, 8) = cast((unique, 0x1000128b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000128b, 8) | inferred |
| 434 | 0x3e7280 | (unique, 0x1000129b, 8) = (unique, 0x10001293, 8) + (unique, 0x10000a1f, 8) | (unique, 0x1000129b, 8) | (unique, 0x10001293, 8), (unique, 0x10000a1f, 8) | exact |
| 435 | 0x3e7280 | (unique, 0x10000a1f, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000a1f, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 436 | 0x3e7280 | (unique, 0x10001293, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10001293, 8) | (register, 0x40b0, 8) | inferred |
| 437 | 0x3e7280 | (unique, 0x23700, 8) = cast((unique, 0x1000129b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000129b, 8) | inferred |
| 438 | 0x3e7284 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 439 | 0x3e7288 | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 440 | 0x3e7290 | branch((ram, 0x3e72b4, 1)) |  | (ram, 0x3e72b4, 1) | inferred |
| 441 | 0x3e7294 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x3e7294 | (unique, 0x10000a2f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a2f, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 443 | 0x3e7294 | (unique, 0x100010ef, 8) = ptradd((unique, 0x10000a2f, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100010ef, 8) | (unique, 0x10000a2f, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 444 | 0x3e7294 | (unique, 0x100010f7, 8) = ptrsub((unique, 0x100010ef, 8), (const, 0x0, 8)) | (unique, 0x100010f7, 8) | (unique, 0x100010ef, 8), (const, 0x0, 8) | inferred |
| 445 | 0x3e7294 | (unique, 0xc200, 8) = ptradd((unique, 0x100010f7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010f7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 446 | 0x3e7298 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10001227, 8) | exact |
| 447 | 0x3e7298 | (unique, 0x10001227, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001227, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 448 | 0x3e729c | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 449 | 0x3e72a0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 450 | 0x3e72a4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 451 | 0x3e72a4 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 452 | 0x3e72a8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000127f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000127f, 4) | inferred |
| 453 | 0x3e72a8 | (unique, 0x22800, 8) = ptradd((register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 454 | 0x3e72a8 | (unique, 0x1000127f, 4) = cast((unique, 0x100001a2, 4)) | (unique, 0x1000127f, 4) | (unique, 0x100001a2, 4) | inferred |
| 455 | 0x3e72b0 | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 456 | 0x3e72b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x3e72b4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 458 | 0x3e72b4 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (unique, 0x100001a2, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (unique, 0x100001a2, 4) | inferred |
| 459 | 0x3e72b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 460 | 0x3e72c0 | (register, 0x4048, 8) = int_sext((unique, 0x100012a3, 4)) | (register, 0x4048, 8) | (unique, 0x100012a3, 4) | inferred |
| 461 | 0x3e72c0 | (unique, 0x100012a3, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100012a3, 4) | (register, 0x40c0, 4) | inferred |
| 462 | 0x3e72cc | (unique, 0x100001be, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001be, 8) | (register, 0x4048, 8) | inferred |
| 463 | 0x3e72d0 | (unique, 0xb700, 8) = int_sext((unique, 0x100012a7, 4)) | (unique, 0xb700, 8) | (unique, 0x100012a7, 4) | inferred |
| 464 | 0x3e72d0 | (unique, 0x100012a7, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100012a7, 4) | (register, 0x40c0, 4) | inferred |
| 465 | 0x3e72d4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 466 | 0x3e72dc | (unique, 0x10000acf, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000acf, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 467 | 0x3e72dc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000acf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000acf, 8), (const, 0x8, 8) | inferred |
| 468 | 0x3e72e0 | (register, 0x4060, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4060, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 469 | 0x3e72e4 | (unique, 0x10001247, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10001247, 8) | (register, 0x40b0, 8) | inferred |
| 470 | 0x3e72e8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 471 | 0x3e72e8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 472 | 0x3e72e8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 473 | 0x3e72e8 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 474 | 0x3e72e8 | (register, 0x4070, 8) = phi((unique, 0x10001247, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x10001247, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x3e72e8 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 476 | 0x3e72ec | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 477 | 0x3e72ec | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 478 | 0x3e72ec | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 479 | 0x3e72f0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 480 | 0x3e72f0 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 481 | 0x3e72f0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 482 | 0x3e72f0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 483 | 0x3e72f4 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 484 | 0x3e72f4 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 485 | 0x3e72f4 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 486 | 0x3e72f4 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 487 | 0x3e72f8 | (register, 0x5040, 8) = float_mult((register, 0x5040, 8), (register, 0x5080, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5080, 8) | inferred |
| 488 | 0x3e72fc | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 489 | 0x3e72fc | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 490 | 0x3e72fc | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 491 | 0x3e72fc | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 492 | 0x3e7300 | (unique, 0x199a00, 8) = float_mult((register, 0x5020, 8), (register, 0x5060, 8)) | (unique, 0x199a00, 8) | (register, 0x5020, 8), (register, 0x5060, 8) | inferred |
| 493 | 0x3e7300 | (register, 0x5020, 8) = float_sub((unique, 0x199a00, 8), (register, 0x5040, 8)) | (register, 0x5020, 8) | (unique, 0x199a00, 8), (register, 0x5040, 8) | inferred |
| 494 | 0x3e7304 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 495 | 0x3e7304 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 496 | 0x3e7304 | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 497 | 0x3e7304 | (unique, 0x1a2700, 8) = ptradd((register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 498 | 0x3e7308 | (unique, 0x176200, 8) = float_mult((register, 0x50e0, 8), (register, 0x50a0, 8)) | (unique, 0x176200, 8) | (register, 0x50e0, 8), (register, 0x50a0, 8) | inferred |
| 499 | 0x3e7308 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3e70a0\n0x3e70e0"]
    BB1["Block 1\n0x3e70e4\n0x3e70f8"]
    BB2["Block 2\n0x3e70fc\n0x3e710c"]
    BB3["Block 3\n0x3e7158\n0x3e723c"]
    BB4["Block 4\n0x3e7110\n0x3e711c"]
    BB5["Block 5\n0x3e7120\n0x3e7138"]
    BB6["Block 6\n0x3e723c\n0x3e723c"]
    BB7["Block 7\n0x3e7240\n0x3e7254"]
    BB8["Block 8\n0x3e7144\n0x3e7154"]
    BB9["Block 9\n0x3e7258\n0x3e7264"]
    BB10["Block 10\n0x3e7294\n0x3e72b0"]
    BB11["Block 11\n0x3e7268\n0x3e7290"]
    BB12["Block 12\n0x3e72b4\n0x3e72e4"]
    BB13["Block 13\n0x3e72e8\n0x3e7380"]
    BB14["Block 14\n0x3e7384\n0x3e7404"]
    BB15["Block 15\n0x3e7408\n0x3e749c"]
    BB16["Block 16\n0x3e74a0\n0x3e74a0"]
    BB17["Block 17\n0x3e74a4\n0x3e74ac"]
    BB18["Block 18\n0x3e74b0\n0x3e74c8"]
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
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e70a0 | 0x3e70e0 | 0 | 2 |
| 1 | 0x3e70e4 | 0x3e70f8 | 1 | 2 |
| 2 | 0x3e70fc | 0x3e710c | 1 | 2 |
| 3 | 0x3e7158 | 0x3e723c | 2 | 1 |
| 4 | 0x3e7110 | 0x3e711c | 1 | 1 |
| 5 | 0x3e7120 | 0x3e7138 | 2 | 2 |
| 6 | 0x3e723c | 0x3e723c | 3 | 2 |
| 7 | 0x3e7240 | 0x3e7254 | 1 | 1 |
| 8 | 0x3e7144 | 0x3e7154 | 1 | 1 |
| 9 | 0x3e7258 | 0x3e7264 | 2 | 2 |
| 10 | 0x3e7294 | 0x3e72b0 | 1 | 1 |
| 11 | 0x3e7268 | 0x3e7290 | 1 | 1 |
| 12 | 0x3e72b4 | 0x3e72e4 | 2 | 1 |
| 13 | 0x3e72e8 | 0x3e7380 | 2 | 2 |
| 14 | 0x3e7384 | 0x3e7404 | 1 | 1 |
| 15 | 0x3e7408 | 0x3e749c | 2 | 2 |
| 16 | 0x3e74a0 | 0x3e74a0 | 1 | 2 |
| 17 | 0x3e74a4 | 0x3e74ac | 1 | 1 |
| 18 | 0x3e74b0 | 0x3e74c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3e70a0\n0x3e70e3"]
    BB1["Block 1\n0x3e70e4\n0x3e70fb"]
    BB2["Block 2\n0x3e70fc\n0x3e710f"]
    BB3["Block 3\n0x3e7110\n0x3e711f"]
    BB4["Block 4\n0x3e7120\n0x3e713b"]
    BB5["Block 5\n0x3e713c\n0x3e7143"]
    BB6["Block 6\n0x3e7144\n0x3e7157"]
    BB7["Block 7\n0x3e7158\n0x3e723f"]
    BB8["Block 8\n0x3e7240\n0x3e7257"]
    BB9["Block 9\n0x3e7258\n0x3e7267"]
    BB10["Block 10\n0x3e7268\n0x3e7293"]
    BB11["Block 11\n0x3e7294\n0x3e72b3"]
    BB12["Block 12\n0x3e72b4\n0x3e72e7"]
    BB13["Block 13\n0x3e72e8\n0x3e7383"]
    BB14["Block 14\n0x3e7384\n0x3e7407"]
    BB15["Block 15\n0x3e7408\n0x3e749f"]
    BB16["Block 16\n0x3e74a0\n0x3e74a3"]
    BB17["Block 17\n0x3e74a4\n0x3e74af"]
    BB18["Block 18\n0x3e74b0\n0x3e74cb"]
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
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e70a0 | 0x3e70e3 | 17 |
| 1 | 0x3e70e4 | 0x3e70fb | 6 |
| 2 | 0x3e70fc | 0x3e710f | 5 |
| 3 | 0x3e7110 | 0x3e711f | 4 |
| 4 | 0x3e7120 | 0x3e713b | 7 |
| 5 | 0x3e713c | 0x3e7143 | 2 |
| 6 | 0x3e7144 | 0x3e7157 | 5 |
| 7 | 0x3e7158 | 0x3e723f | 58 |
| 8 | 0x3e7240 | 0x3e7257 | 6 |
| 9 | 0x3e7258 | 0x3e7267 | 4 |
| 10 | 0x3e7268 | 0x3e7293 | 11 |
| 11 | 0x3e7294 | 0x3e72b3 | 8 |
| 12 | 0x3e72b4 | 0x3e72e7 | 13 |
| 13 | 0x3e72e8 | 0x3e7383 | 39 |
| 14 | 0x3e7384 | 0x3e7407 | 33 |
| 15 | 0x3e7408 | 0x3e749f | 38 |
| 16 | 0x3e74a0 | 0x3e74a3 | 1 |
| 17 | 0x3e74a4 | 0x3e74af | 3 |
| 18 | 0x3e74b0 | 0x3e74cb | 7 |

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
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |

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
    INT123_synth_4to1_real["INT123_synth_4to1_real"]
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_4to1_real -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_4to1_real -->|"call"| INT123_dct64_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e7288` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e72b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9518c8` | — | — | DATA | No | Yes |
| `0x86bf10` | — | — | INDIRECTION | No | Yes |
| `0x89c760` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | INT123_synth_4to1_real | — | WRITE | Yes | Yes |
