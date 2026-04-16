# Function: `INT123_synth_1to1_real`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e634c` |
| **Signature** | `int INT123_synth_1to1_real(double * bandPtr, int channel, mpg123_handle * fr, int final)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 266 |
| **Body Range** | `0x3e634c` .. `0x3e6773` |

## Function Metadata

**Comment:**

synth.h:24
DWARF DIE: 1ebf99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e634c
 * Signature: int INT123_synth_1to1_real(double * bandPtr, int channel, mpg123_handle * fr, int final)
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
   DWARF DIE: 1ebf99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_real(double *bandPtr,int channel,mpg123_handle *fr,int final)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  size_t *psVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  long lVar18;
  bool bVar19;
  double *pdVar20;
  double *pdVar21;
  uchar *puVar22;
  ulong uVar23;
  long lVar24;
  size_t sVar25;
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
  psVar9 = &(fr->buffer).fill;
  puVar22 = (fr->buffer).data;
  sVar25 = *psVar9;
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
    sVar25 = sVar25 + 8;
  }
  puVar22 = puVar22 + sVar25;
  bVar19 = channel != 0;
  if ((uVar28 & 1) == 0) {
    pdVar27 = fr->real_buffs[bVar19][1];
    uVar23 = -(ulong)(uVar28 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar28 << 3;
    uVar28 = uVar28 + 1;
    INT123_dct64((double *)((long)fr->real_buffs[bVar19][0] + uVar23),
                 (double *)((long)pdVar27 + uVar23 + 8),bandPtr);
  }
  else {
    pdVar27 = fr->real_buffs[bVar19][0];
    INT123_dct64(fr->real_buffs[bVar19][1] + (uVar28 + 1 & 0xf),pdVar27 + (int)uVar28,bandPtr);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * window@[???] */
  pdVar20 = fr->decwin;
  lVar24 = (long)(int)uVar28;
  lVar18 = -lVar24;
  lVar26 = 0;
  pdVar21 = pdVar20 + (0x10 - (long)(int)uVar28);
  do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: double sum@[???] */
    pdVar8 = pdVar27 + lVar26;
    dVar29 = *pdVar21;
    pdVar10 = pdVar21 + 1;
    pdVar1 = pdVar21 + 2;
    pdVar11 = pdVar21 + 3;
    pdVar2 = pdVar21 + 4;
    pdVar12 = pdVar21 + 5;
    pdVar3 = pdVar21 + 6;
    pdVar13 = pdVar21 + 7;
    pdVar4 = pdVar21 + 8;
    pdVar14 = pdVar21 + 9;
    pdVar5 = pdVar21 + 10;
    pdVar15 = pdVar21 + 0xb;
    pdVar6 = pdVar21 + 0xc;
    pdVar16 = pdVar21 + 0xd;
    pdVar7 = pdVar21 + 0xe;
    pdVar17 = pdVar21 + 0xf;
    pdVar21 = pdVar21 + 0x20;
    *(double *)(puVar22 + lVar26) =
         (((((((((((((((dVar29 * *pdVar8 - *pdVar10 * pdVar8[1]) + pdVar8[2] * *pdVar1) -
                     pdVar8[3] * *pdVar11) + pdVar8[4] * *pdVar2) - pdVar8[5] * *pdVar12) +
                  pdVar8[6] * *pdVar3) - pdVar8[7] * *pdVar13) + pdVar8[8] * *pdVar4) -
               pdVar8[9] * *pdVar14) + pdVar8[10] * *pdVar5) - pdVar8[0xb] * *pdVar15) +
            pdVar8[0xc] * *pdVar6) - pdVar8[0xd] * *pdVar16) + pdVar8[0xe] * *pdVar7) -
         pdVar8[0xf] * *pdVar17) * 3.0517578125e-05;
    lVar26 = lVar26 + 0x10;
  } while ((int)lVar26 != 0x100);
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: double sum@[???] */
  pdVar21 = pdVar20 + (((long)(int)(uVar28 << 1) + 0x1ef) - lVar24);
  lVar26 = 0x780;
  *(double *)(puVar22 + 0x100) =
       (pdVar20[lVar18 + 0x212] * pdVar27[0x102] + pdVar27[0x100] * pdVar20[0x210 - lVar24] +
        pdVar27[0x104] * pdVar20[lVar18 + 0x214] + pdVar27[0x106] * pdVar20[lVar18 + 0x216] +
        pdVar27[0x108] * pdVar20[lVar18 + 0x218] + pdVar27[0x10a] * pdVar20[lVar18 + 0x21a] +
        pdVar27[0x10c] * pdVar20[lVar18 + 0x21c] + pdVar27[0x10e] * pdVar20[lVar18 + 0x21e]) *
       3.0517578125e-05;
  pdVar20 = (double *)(puVar22 + 0x110);
  do {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: double sum@[???] */
    pdVar10 = (double *)((long)pdVar27 + lVar26);
    pdVar1 = pdVar21 + -1;
    dVar29 = *pdVar21;
    pdVar2 = pdVar21 + -3;
    pdVar11 = pdVar21 + -2;
    lVar26 = lVar26 + -0x80;
    pdVar3 = pdVar21 + -5;
    pdVar12 = pdVar21 + -4;
    pdVar4 = pdVar21 + -7;
    pdVar13 = pdVar21 + -6;
    pdVar5 = pdVar21 + -9;
    pdVar14 = pdVar21 + -8;
    pdVar6 = pdVar21 + -0xb;
    pdVar15 = pdVar21 + -10;
    pdVar7 = pdVar21 + -0xd;
    pdVar16 = pdVar21 + -0xc;
    pdVar8 = pdVar21 + -0xf;
    pdVar17 = pdVar21 + -0xe;
    pdVar21 = pdVar21 + -0x20;
    *pdVar20 = (((((((((((((((-(*pdVar1 * pdVar10[1]) - dVar29 * *pdVar10) - pdVar10[2] * *pdVar11)
                           - pdVar10[3] * *pdVar2) - pdVar10[4] * *pdVar12) - pdVar10[5] * *pdVar3)
                        - pdVar10[6] * *pdVar13) - pdVar10[7] * *pdVar4) - pdVar10[8] * *pdVar14) -
                     pdVar10[9] * *pdVar5) - pdVar10[10] * *pdVar15) - pdVar10[0xb] * *pdVar6) -
                  pdVar10[0xc] * *pdVar16) - pdVar10[0xd] * *pdVar7) - pdVar10[0xe] * *pdVar17) -
               pdVar10[0xf] * *pdVar8) * 3.0517578125e-05;
    pdVar20 = pdVar20 + 2;
  } while ((int)lVar26 != 0);
  if (final != 0) {
    *psVar9 = *psVar9 + 0x200;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e6374` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e6374` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e6378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 3 | `0x3e6378` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e6378` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e637c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3e637c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x4878, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e6380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e638c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3e638c` | **CBRANCH** | `` | `(ram, 0x3e63e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3e639c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e639c` | **INT_ADD** | `(unique, 0x10000d4f, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3e639c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000d4f, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e63a4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 49 | `0x3e63a4` | **CBRANCH** | `` | `(ram, 0x3e6404, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e63ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e63b0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3e63b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000047f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e63b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 54 | `0x3e63b8` | **CBRANCH** | `` | `(ram, 0x3e6404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e63c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e63cc` | **INT_ADD** | `(unique, 0x1000124f, 8)` | `(unique, 0x10001247, 8), (register, 0x4058, 8)` | Integer addition |
| 57 | `0x3e63cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 58 | `0x3e63cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e63cc` | **CAST** | `(unique, 0x10001247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3e63cc` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000124f, 8)` | Type cast without changing bit representation |
| 61 | `0x3e63d0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 62 | `0x3e63d0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3e63d0` | **PTRADD** | `(unique, 0x10000d67, 8)` | `(unique, 0x100004a7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e63d0` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000d67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e63d0` | **INT_ADD** | `(unique, 0x1000125f, 8)` | `(unique, 0x10001257, 8), (register, 0x4058, 8)` | Integer addition |
| 66 | `0x3e63d0` | **CAST** | `(unique, 0x10001257, 8)` | `(unique, 0x10000d6f, 8)` | Type cast without changing bit representation |
| 67 | `0x3e63d0` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000125f, 8)` | Type cast without changing bit representation |
| 68 | `0x3e63d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3e63d8` | **INT_ADD** | `(unique, 0x1000126f, 8)` | `(unique, 0x10001267, 8), (register, 0x4058, 8)` | Integer addition |
| 70 | `0x3e63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x3e63d8` | **CAST** | `(unique, 0x10001267, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3e63d8` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1000126f, 8)` | Type cast without changing bit representation |
| 73 | `0x3e63dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x3e63e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3e63e4` | **CBRANCH** | `` | `(ram, 0x3e63cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e63f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x3e63f4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100001a2, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3e63f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3e63f8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (unique, 0x100010af, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e63f8` | **INT_ADD** | `(unique, 0x10000d7f, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 81 | `0x3e6400` | **BRANCH** | `` | `(ram, 0x3e6504, 1)` | Unconditional jump to target address |
| 82 | `0x3e6404` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 83 | `0x3e6404` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100010b7, 8)` | Load value from memory address |
| 84 | `0x3e6404` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3e6404` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e6404` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3e6404` | **PTRADD** | `(unique, 0x10000d8f, 8)` | `(unique, 0x100004df, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e6404` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000d8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3e6404` | **PTRSUB** | `(unique, 0x100010b7, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3e6404` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000d97, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e6408` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 92 | `0x3e6408` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 93 | `0x3e6408` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 94 | `0x3e6408` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 95 | `0x3e6408` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e6408` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e6408` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e640c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 99 | `0x3e640c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 100 | `0x3e6410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8)` | Store value to memory address |
| 101 | `0x3e6410` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 102 | `0x3e6410` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3e6414` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 104 | `0x3e6414` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 105 | `0x3e6414` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3e6414` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3e6414` | **PTRADD** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000517, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e6414` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000da7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3e6414` | **PTRADD** | `(unique, 0x10000dbf, 8)` | `(unique, 0x1000052f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3e6414` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(unique, 0x10000dbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3e6414` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000daf, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e6414` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000dc7, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e6418` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 114 | `0x3e6418` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 115 | `0x3e641c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x3e641c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 117 | `0x3e641c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3e641c` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3e6420` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 120 | `0x3e6420` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 121 | `0x3e6420` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3e6420` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3e6420` | **PTRADD** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000557, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e6420` | **PTRSUB** | `(unique, 0x10000ddf, 8)` | `(unique, 0x10000dd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3e6420` | **PTRADD** | `(unique, 0x10000def, 8)` | `(unique, 0x1000056f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e6420` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(unique, 0x10000def, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3e6420` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ddf, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3e6420` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000df7, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e6424` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 130 | `0x3e6424` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 131 | `0x3e6424` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 132 | `0x3e6424` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 133 | `0x3e6424` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e6424` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3e6424` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e6424` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e6428` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 138 | `0x3e6428` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 139 | `0x3e642c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 140 | `0x3e642c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 141 | `0x3e642c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3e642c` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3e6430` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 144 | `0x3e6430` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 145 | `0x3e6430` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3e6430` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3e6430` | **PTRADD** | `(unique, 0x10000e07, 8)` | `(unique, 0x100005b7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e6430` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(unique, 0x10000e07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e6430` | **PTRADD** | `(unique, 0x10000e1f, 8)` | `(unique, 0x100005cf, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3e6430` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000e1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3e6430` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e0f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e6430` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000e27, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e6434` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 154 | `0x3e6434` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 155 | `0x3e6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 156 | `0x3e6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 157 | `0x3e6438` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3e6438` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3e643c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 160 | `0x3e643c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 161 | `0x3e643c` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3e643c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3e643c` | **PTRADD** | `(unique, 0x10000e37, 8)` | `(unique, 0x100005f7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e643c` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(unique, 0x10000e37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e643c` | **PTRADD** | `(unique, 0x10000e4f, 8)` | `(unique, 0x1000060f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3e643c` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000e4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3e643c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e3f, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3e643c` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000e57, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e6440` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 170 | `0x3e6440` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 171 | `0x3e6440` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 172 | `0x3e6440` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 173 | `0x3e6440` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3e6440` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3e6440` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3e6440` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e6444` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 178 | `0x3e6444` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 179 | `0x3e6448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 180 | `0x3e6448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 181 | `0x3e6448` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3e6448` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3e644c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 184 | `0x3e644c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 185 | `0x3e644c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3e644c` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3e644c` | **PTRADD** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3e644c` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000e67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3e644c` | **PTRADD** | `(unique, 0x10000e7f, 8)` | `(unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3e644c` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000e7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3e644c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e6f, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3e644c` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000e87, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e6450` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 194 | `0x3e6450` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 195 | `0x3e6454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 196 | `0x3e6454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 197 | `0x3e6454` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3e6454` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3e6458` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 200 | `0x3e6458` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 201 | `0x3e6458` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3e6458` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3e6458` | **PTRADD** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000697, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e6458` | **PTRSUB** | `(unique, 0x10000e9f, 8)` | `(unique, 0x10000e97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3e6458` | **PTRADD** | `(unique, 0x10000eaf, 8)` | `(unique, 0x100006af, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3e6458` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000eaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3e6458` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000e9f, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3e6458` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10000eb7, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e645c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 210 | `0x3e645c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x3e645c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 212 | `0x3e645c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 213 | `0x3e645c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3e645c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3e645c` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3e645c` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e6460` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 218 | `0x3e6460` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 219 | `0x3e6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 220 | `0x3e6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 221 | `0x3e6464` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3e6464` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x3e6468` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 224 | `0x3e6468` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 225 | `0x3e6468` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3e6468` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3e6468` | **PTRADD** | `(unique, 0x10000ec7, 8)` | `(unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3e6468` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000ec7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e6468` | **PTRADD** | `(unique, 0x10000edf, 8)` | `(unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3e6468` | **PTRSUB** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000edf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3e6468` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ecf, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3e6468` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000ee7, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e646c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 234 | `0x3e646c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 235 | `0x3e6470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8)` | Store value to memory address |
| 236 | `0x3e6470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 237 | `0x3e6470` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3e6470` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3e6474` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 240 | `0x3e6474` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 241 | `0x3e6474` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3e6474` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3e6474` | **PTRADD** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000737, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e6474` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(unique, 0x10000ef7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3e6474` | **PTRADD** | `(unique, 0x10000f0f, 8)` | `(unique, 0x1000074f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3e6474` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3e6474` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000eff, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3e6474` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x10000f17, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e6478` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 250 | `0x3e6478` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 251 | `0x3e6478` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 252 | `0x3e6478` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 253 | `0x3e6478` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3e6478` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3e6478` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3e6478` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e647c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 258 | `0x3e647c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 259 | `0x3e6480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 260 | `0x3e6480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 261 | `0x3e6480` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3e6480` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3e6484` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 264 | `0x3e6484` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 265 | `0x3e6484` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3e6484` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3e6484` | **PTRADD** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3e6484` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000f27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3e6484` | **PTRADD** | `(unique, 0x10000f3f, 8)` | `(unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3e6484` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000f3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3e6484` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f2f, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3e6484` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000f47, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3e6488` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 274 | `0x3e6488` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 275 | `0x3e648c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8)` | Store value to memory address |
| 276 | `0x3e648c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 277 | `0x3e648c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3e648c` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3e6490` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 280 | `0x3e6490` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 281 | `0x3e6490` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3e6490` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3e6490` | **PTRADD** | `(unique, 0x10000f57, 8)` | `(unique, 0x100007d7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3e6490` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000f57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e6490` | **PTRADD** | `(unique, 0x10000f6f, 8)` | `(unique, 0x100007ef, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3e6490` | **PTRSUB** | `(unique, 0x10000f77, 8)` | `(unique, 0x10000f6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3e6490` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f5f, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3e6490` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000f77, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3e6494` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 290 | `0x3e6494` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 291 | `0x3e6494` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 292 | `0x3e6494` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 293 | `0x3e6494` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3e6494` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3e6494` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3e6494` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3e6498` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 298 | `0x3e6498` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 299 | `0x3e649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 300 | `0x3e649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 301 | `0x3e649c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3e649c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3e64a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 304 | `0x3e64a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 305 | `0x3e64a0` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3e64a0` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3e64a0` | **PTRADD** | `(unique, 0x10000f87, 8)` | `(unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3e64a0` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000f87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3e64a0` | **PTRADD** | `(unique, 0x10000f9f, 8)` | `(unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3e64a0` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(unique, 0x10000f9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3e64a0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000f8f, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3e64a0` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000fa7, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e64a4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 314 | `0x3e64a4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 315 | `0x3e64a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8)` | Store value to memory address |
| 316 | `0x3e64a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 317 | `0x3e64a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3e64a8` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3e64ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 320 | `0x3e64ac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 321 | `0x3e64ac` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3e64ac` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3e64ac` | **PTRADD** | `(unique, 0x10000fb7, 8)` | `(unique, 0x10000877, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3e64ac` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000fb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3e64ac` | **PTRADD** | `(unique, 0x10000fcf, 8)` | `(unique, 0x1000088f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3e64ac` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3e64ac` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fbf, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3e64ac` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10000fd7, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3e64b0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 330 | `0x3e64b0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 331 | `0x3e64b0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 332 | `0x3e64b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 333 | `0x3e64b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3e64b0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3e64b0` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3e64b0` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3e64b4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 338 | `0x3e64b4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 339 | `0x3e64b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 340 | `0x3e64b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 341 | `0x3e64b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3e64b8` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3e64bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 344 | `0x3e64bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 345 | `0x3e64bc` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3e64bc` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3e64bc` | **PTRADD** | `(unique, 0x10000fe7, 8)` | `(unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3e64bc` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(unique, 0x10000fe7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3e64bc` | **PTRADD** | `(unique, 0x10000fff, 8)` | `(unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x3e64bc` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(unique, 0x10000fff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3e64bc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000fef, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3e64bc` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10001007, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e64c0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 354 | `0x3e64c0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 355 | `0x3e64c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 356 | `0x3e64c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 357 | `0x3e64c4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3e64c4` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3e64c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 360 | `0x3e64c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 361 | `0x3e64c8` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3e64c8` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3e64c8` | **PTRADD** | `(unique, 0x10001017, 8)` | `(unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3e64c8` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x10001017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3e64c8` | **PTRADD** | `(unique, 0x1000102f, 8)` | `(unique, 0x1000092f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3e64c8` | **PTRSUB** | `(unique, 0x10001037, 8)` | `(unique, 0x1000102f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3e64c8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000101f, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x3e64c8` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x10001037, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3e64cc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 370 | `0x3e64cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 371 | `0x3e64cc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 372 | `0x3e64cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 373 | `0x3e64cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3e64cc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3e64cc` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3e64cc` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3e64d0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 378 | `0x3e64d0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 379 | `0x3e64d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8)` | Store value to memory address |
| 380 | `0x3e64d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 381 | `0x3e64d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x3e64d4` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x3e64d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 384 | `0x3e64d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 385 | `0x3e64d8` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3e64d8` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4010, 8), (const, 0x4880, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3e64d8` | **PTRADD** | `(unique, 0x10001047, 8)` | `(unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3e64d8` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3e64d8` | **PTRADD** | `(unique, 0x1000105f, 8)` | `(unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x3e64d8` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x1000105f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3e64d8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000104f, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x3e64d8` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10001067, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3e64dc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 394 | `0x3e64dc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 395 | `0x3e64e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 396 | `0x3e64e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 397 | `0x3e64e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3e64e0` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x3e64e8` | **INT_EQUAL** | `(unique, 0x1000020a, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x3e64e8` | **CBRANCH** | `` | `(ram, 0x3e63f0, 1), (unique, 0x1000020a, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3e64f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x3e64f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3e64f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 404 | `0x3e64fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 405 | `0x3e6500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 406 | `0x3e6500` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (const, 0x485c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3e6504` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3e6504` | **BOOL_NEGATE** | `(unique, 0x1000020b, 1)` | `(unique, 0x1000020a, 1)` | Boolean NOT (logical negation) |
| 409 | `0x3e6504` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 1)` | Zero-extend integer to a larger bit-width |
| 410 | `0x3e6504` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 1)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3e6504` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 1)` | Zero-extend integer to a larger bit-width |
| 412 | `0x3e6504` | **MULTIEQUAL** | `(unique, 0x100010af, 8)` | `(unique, 0x10000d7f, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3e650c` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3e650c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100009f7, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x3e6510` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x3e6510` | **CBRANCH** | `` | `(ram, 0x3e6540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x3e6510` | **INT_AND** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Bitwise AND |
| 418 | `0x3e6514` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100011b7, 8)` | Load value from memory address |
| 419 | `0x3e6514` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3e6518` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x3e6518` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3e6518` | **PTRADD** | `(unique, 0x1000107f, 8)` | `(unique, 0x10000a0f, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x3e6518` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x1000107f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3e6518` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001087, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x3e651c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 426 | `0x3e651c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001ba, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x3e651c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 428 | `0x3e651c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 429 | `0x3e651c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 430 | `0x3e651c` | **INT_RIGHT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001a2, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 431 | `0x3e6524` | **INT_ADD** | `(unique, 0x10001283, 8)` | `(unique, 0x1000127b, 8), (register, 0x4048, 8)` | Integer addition |
| 432 | `0x3e6524` | **CAST** | `(unique, 0x1000127b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 433 | `0x3e6524` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001283, 8)` | Type cast without changing bit representation |
| 434 | `0x3e652c` | **INT_ADD** | `(unique, 0x10001293, 8)` | `(unique, 0x1000128b, 8), (unique, 0x100011c7, 8)` | Integer addition |
| 435 | `0x3e652c` | **INT_ADD** | `(unique, 0x100011c7, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 436 | `0x3e652c` | **CAST** | `(unique, 0x1000128b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 437 | `0x3e652c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001293, 8)` | Type cast without changing bit representation |
| 438 | `0x3e6530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 439 | `0x3e6534` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 440 | `0x3e653c` | **BRANCH** | `` | `(ram, 0x3e6560, 1)` | Unconditional jump to target address |
| 441 | `0x3e6540` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x3e6540` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4010, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3e6540` | **PTRADD** | `(unique, 0x10001097, 8)` | `(unique, 0x10000a27, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3e6540` | **PTRSUB** | `(unique, 0x1000109f, 8)` | `(unique, 0x10001097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3e6540` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000109f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x3e6544` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100011d7, 8)` | Load value from memory address |
| 447 | `0x3e6544` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x3e6548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x3e654c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 450 | `0x3e6550` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3e6550` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x3e6554` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001277, 4)` | Sign-extend integer to a larger bit-width |
| 453 | `0x3e6554` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x3e6554` | **CAST** | `(unique, 0x10001277, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 455 | `0x3e655c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 456 | `0x3e6560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x3e6560` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3e6560` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3e6560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3e656c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000129b, 4)` | Sign-extend integer to a larger bit-width |
| 461 | `0x3e656c` | **CAST** | `(unique, 0x1000129b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 462 | `0x3e6578` | **INT_2COMP** | `(unique, 0x100001be, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 463 | `0x3e657c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000129f, 4)` | Sign-extend integer to a larger bit-width |
| 464 | `0x3e657c` | **CAST** | `(unique, 0x1000129f, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 465 | `0x3e6580` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 466 | `0x3e6588` | **INT_SUB** | `(unique, 0x10000abf, 8)` | `(const, 0x10, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 467 | `0x3e6588` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000abf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x3e658c` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 469 | `0x3e6590` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3e6590` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3e6590` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x3e6594` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 473 | `0x3e6594` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 474 | `0x3e6594` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x3e6598` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 476 | `0x3e6598` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 477 | `0x3e6598` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x3e659c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 479 | `0x3e659c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 480 | `0x3e659c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3e659c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x3e65a0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 483 | `0x3e65a0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 484 | `0x3e65a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3e65a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x3e65a4` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 487 | `0x3e65a8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 488 | `0x3e65a8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 489 | `0x3e65a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x3e65a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x3e65ac` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5020, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 492 | `0x3e65ac` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 493 | `0x3e65b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 494 | `0x3e65b0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 495 | `0x3e65b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x3e65b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3e65b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 498 | `0x3e65b4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 499 | `0x3e65b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 500 | `0x3e65b8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 501 | `0x3e65b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x3e65b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x3e65bc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 504 | `0x3e65bc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 505 | `0x3e65c0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 506 | `0x3e65c0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 507 | `0x3e65c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x3e65c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x3e65c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 510 | `0x3e65c4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 511 | `0x3e65c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 512 | `0x3e65c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 513 | `0x3e65cc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 514 | `0x3e65cc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 515 | `0x3e65cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x3e65cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x3e65d0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 518 | `0x3e65d0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 519 | `0x3e65d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x3e65d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x3e65d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 522 | `0x3e65d4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 523 | `0x3e65d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 524 | `0x3e65d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 525 | `0x3e65d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x3e65d8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x3e65dc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 528 | `0x3e65dc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 529 | `0x3e65e0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 530 | `0x3e65e0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 531 | `0x3e65e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x3e65e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x3e65e4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 534 | `0x3e65e4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 535 | `0x3e65e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 536 | `0x3e65e8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 537 | `0x3e65ec` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 538 | `0x3e65ec` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 539 | `0x3e65ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x3e65ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x3e65f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 542 | `0x3e65f0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 543 | `0x3e65f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x3e65f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x3e65f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3e65f8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 547 | `0x3e65f8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 548 | `0x3e65fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 549 | `0x3e65fc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 550 | `0x3e65fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x3e65fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x3e6600` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 553 | `0x3e6600` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 554 | `0x3e6604` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 555 | `0x3e6604` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 556 | `0x3e6604` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x3e6604` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x3e6608` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 559 | `0x3e6608` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 560 | `0x3e660c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 561 | `0x3e660c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 562 | `0x3e6610` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 563 | `0x3e6610` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 564 | `0x3e6614` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 565 | `0x3e6614` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 566 | `0x3e6618` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 567 | `0x3e661c` | **PTRADD** | `(unique, 0x284b00, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x3e661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a3, 8), (register, 0x5020, 8)` | Store value to memory address |
| 569 | `0x3e661c` | **CAST** | `(unique, 0x100012a3, 8)` | `(unique, 0x284b00, 8)` | Type cast without changing bit representation |
| 570 | `0x3e6620` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 571 | `0x3e6624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 572 | `0x3e6624` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x3e6628` | **CBRANCH** | `` | `(ram, 0x3e6590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x3e662c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x3e662c` | **INT_ADD** | `(unique, 0x10000bc7, 8)` | `(unique, 0x100001be, 8), (const, 0x212, 8)` | Integer addition |
| 576 | `0x3e662c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000bc7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x3e6630` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x3e6630` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x3e6634` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 580 | `0x3e6634` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3e6638` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x3e6638` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x3e663c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x3e663c` | **INT_ADD** | `(unique, 0x10000bdf, 8)` | `(unique, 0x100001be, 8), (const, 0x214, 8)` | Integer addition |
| 585 | `0x3e663c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000bdf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3e6640` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x3e6640` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3e6644` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x3e6644` | **INT_ADD** | `(unique, 0x10000bef, 8)` | `(unique, 0x100001be, 8), (const, 0x216, 8)` | Integer addition |
| 590 | `0x3e6644` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000bef, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3e6648` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 592 | `0x3e664c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x3e664c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3e6650` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 595 | `0x3e6650` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 596 | `0x3e6654` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x3e6654` | **INT_ADD** | `(unique, 0x10000bff, 8)` | `(unique, 0x100001be, 8), (const, 0x218, 8)` | Integer addition |
| 598 | `0x3e6654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000bff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x3e6658` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x3e6658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x3e665c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 602 | `0x3e665c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 603 | `0x3e6660` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x3e6660` | **INT_ADD** | `(unique, 0x10000c0f, 8)` | `(unique, 0x100001be, 8), (const, 0x21a, 8)` | Integer addition |
| 605 | `0x3e6660` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c0f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x3e6664` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x3e6664` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3e6668` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 609 | `0x3e6668` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 610 | `0x3e666c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x3e666c` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x100001be, 8), (const, 0x21c, 8)` | Integer addition |
| 612 | `0x3e666c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x3e6670` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x3e6670` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x3e6674` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 616 | `0x3e6674` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 617 | `0x3e6678` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 618 | `0x3e6678` | **INT_ADD** | `(unique, 0x10000c2f, 8)` | `(unique, 0x100001be, 8), (const, 0x21e, 8)` | Integer addition |
| 619 | `0x3e6678` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (unique, 0x10000c2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x3e667c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 621 | `0x3e667c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x3e6680` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 623 | `0x3e6684` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 624 | `0x3e6684` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 625 | `0x3e6688` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100012ab, 4)` | Sign-extend integer to a larger bit-width |
| 626 | `0x3e6688` | **CAST** | `(unique, 0x100012ab, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 627 | `0x3e668c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 628 | `0x3e668c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 629 | `0x3e6690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1ef, 8)` | Integer addition |
| 630 | `0x3e6694` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 631 | `0x3e6698` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 632 | `0x3e6698` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 633 | `0x3e669c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x110, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x3e66a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x3e66a4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 636 | `0x3e66a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x780, 8)` | Direct copy/assignment of a value |
| 637 | `0x3e66ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x3e66ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012af, 8), (register, 0x5020, 8)` | Store value to memory address |
| 639 | `0x3e66ac` | **COPY** | `(unique, 0x10001237, 8)` | `(unique, 0x100012b7, 8)` | Direct copy/assignment of a value |
| 640 | `0x3e66ac` | **CAST** | `(unique, 0x100012af, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 641 | `0x3e66ac` | **CAST** | `(unique, 0x100012b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 642 | `0x3e66b0` | **INT_ADD** | `(unique, 0x100012c7, 8)` | `(unique, 0x100012bf, 8), (register, 0x4048, 8)` | Integer addition |
| 643 | `0x3e66b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3e66b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3e66b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001237, 8), (unique, 0x1000123f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3e66b0` | **CAST** | `(unique, 0x100012bf, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 647 | `0x3e66b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100012c7, 8)` | Type cast without changing bit representation |
| 648 | `0x3e66b4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 649 | `0x3e66b4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 650 | `0x3e66b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x3e66b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 652 | `0x3e66b8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 653 | `0x3e66b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x3e66bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 655 | `0x3e66bc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 656 | `0x3e66bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x3e66bc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x3e66c0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 659 | `0x3e66c4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 660 | `0x3e66c8` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 661 | `0x3e66c8` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 662 | `0x3e66c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 663 | `0x3e66cc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 664 | `0x3e66cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 665 | `0x3e66cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x3e66cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x3e66d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 668 | `0x3e66d0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 669 | `0x3e66d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3e66d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x3e66d4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 672 | `0x3e66d4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 673 | `0x3e66d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 674 | `0x3e66d8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 675 | `0x3e66dc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 676 | `0x3e66dc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 677 | `0x3e66dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3e66dc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x3e66e0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 680 | `0x3e66e0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 681 | `0x3e66e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x3e66e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x3e66e4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 684 | `0x3e66e4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 685 | `0x3e66e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 686 | `0x3e66e8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 687 | `0x3e66ec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 688 | `0x3e66ec` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 689 | `0x3e66ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3e66ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x3e66f0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 692 | `0x3e66f0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 693 | `0x3e66f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x3e66f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3e66f4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 696 | `0x3e66f4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 697 | `0x3e66f8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 698 | `0x3e66f8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 699 | `0x3e66fc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 700 | `0x3e66fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 701 | `0x3e66fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x3e66fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x3e6700` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 704 | `0x3e6700` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 705 | `0x3e6700` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x3e6700` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x3e6704` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 708 | `0x3e6704` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 709 | `0x3e6708` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 710 | `0x3e6708` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 711 | `0x3e670c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 712 | `0x3e670c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 713 | `0x3e670c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x3e670c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x3e6710` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 716 | `0x3e6710` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 717 | `0x3e6710` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3e6710` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x3e6714` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 720 | `0x3e6714` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 721 | `0x3e6718` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 722 | `0x3e6718` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 723 | `0x3e671c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 724 | `0x3e671c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 725 | `0x3e671c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x3e671c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x3e6720` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 728 | `0x3e6720` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 729 | `0x3e6720` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x3e6720` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x3e6724` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x3e6728` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 733 | `0x3e6728` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 734 | `0x3e672c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 735 | `0x3e672c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 736 | `0x3e672c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x3e672c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x3e6730` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 739 | `0x3e6730` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 740 | `0x3e6734` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 741 | `0x3e6734` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 742 | `0x3e6738` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 743 | `0x3e6738` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 744 | `0x3e673c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 745 | `0x3e6740` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 8)` | Store value to memory address |
| 746 | `0x3e6740` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x3e6744` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 748 | `0x3e6744` | **CBRANCH** | `` | `(ram, 0x3e66b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 749 | `0x3e6744` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x3e6744` | **COPY** | `(unique, 0x1000123f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 751 | `0x3e6748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 752 | `0x3e6748` | **CBRANCH** | `` | `(ram, 0x3e6758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 753 | `0x3e674c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 754 | `0x3e6750` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Integer addition |
| 755 | `0x3e6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 756 | `0x3e6770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 757 | `0x3e6770` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| pdVar12 | (unique, 0x1a2700, 8) | ? | — | 348 | 2327 | 1979 |
| pdVar12 | (unique, 0x1a2700, 8) | ? | — | 740 | 2376 | 1636 |
| pdVar13 | (unique, 0x1a2700, 8) | ? | — | 377 | 2331 | 1954 |
| pdVar13 | (unique, 0x1a2700, 8) | ? | — | 764 | 2380 | 1616 |
| pdVar14 | (unique, 0x1a2700, 8) | ? | — | 401 | 2335 | 1934 |
| pdVar14 | (unique, 0x1a2700, 8) | ? | — | 788 | 2384 | 1596 |
| pdVar15 | (unique, 0x1a2700, 8) | ? | — | 425 | 2339 | 1914 |
| pdVar15 | (unique, 0x1a2700, 8) | ? | — | 812 | 2388 | 1576 |
| pdVar8 | (unique, 0xef00, 8) | ? | — | 855 | 2395 | 1540 |
| pdVar8 | (unique, 0x24100, 8) | ? | — | 323 | 2550 | 2227 |
| psVar9 | (unique, 0x24100, 8) | ? | — | 57 | 2401 | 2344 |
| pdVar10 | (unique, 0x24100, 8) | ? | — | 694 | 2614 | 1920 |
| pdVar10 | (unique, 0x1a2700, 8) | ? | — | 318 | 2322 | 2004 |
| pdVar11 | (unique, 0x1a2700, 8) | ? | — | 338 | 2325 | 1987 |
| pdVar11 | (unique, 0x1a2700, 8) | ? | — | 709 | 2372 | 1663 |
| pdVar20 | (unique, 0x10001237, 8) | ? | — | 1667 | 2594 | 927 |
| pdVar20 | (unique, 0x1000123f, 8) | ? | — | 1667 | 2595 | 928 |
| pdVar20 | (register, 0x4040, 8) | ? | — | 270 | 2368 | 2098 |
| pdVar20 | (register, 0x4050, 8) | ? | — | 889 | 2400 | 1511 |
| pdVar21 | (unique, 0x23700, 8) | ? | — | 1695 | 2321 | 626 |
| pdVar21 | (unique, 0x23700, 8) | ? | — | 1695 | 2348 | 653 |
| pdVar21 | (unique, 0x24100, 8) | ? | — | 1651 | 2368 | 717 |
| pdVar21 | (register, 0x4040, 8) | ? | — | 689 | 2397 | 1708 |
| pdVar21 | (register, 0x4040, 8) | ? | — | 1651 | 2397 | 746 |
| pdVar21 | (register, 0x4068, 8) | ? | — | 313 | 2348 | 2035 |
| puVar22 | (register, 0x4048, 8) | ? | — | 49 | 190 | 141 |
| puVar22 | (register, 0x40b8, 8) | ? | — | 190 | 674 | 484 |
| uVar23 | (register, 0x4048, 8) | ? | — | 235 | 2545 | 2310 |
| pdVar16 | (unique, 0x1a2700, 8) | ? | — | 449 | 2343 | 1894 |
| pdVar16 | (unique, 0x1a2700, 8) | ? | — | 836 | 2392 | 1556 |
| pdVar17 | (unique, 0x1a2700, 8) | ? | — | 473 | 2347 | 1874 |
| pdVar17 | (unique, 0x1a2700, 8) | ? | — | 860 | 2396 | 1536 |
| lVar18 | (unique, 0x100001be, 8) | ? | — | 1991 | 2366 | 375 |
| bVar19 | (unique, 0x1000020b, 1) | ? | — | 2035 | 2293 | 258 |
| pdVar4 | (unique, 0xef00, 8) | ? | — | 396 | 2334 | 1938 |
| pdVar4 | (unique, 0xef00, 8) | ? | — | 759 | 2379 | 1620 |
| pdVar5 | (unique, 0xef00, 8) | ? | — | 420 | 2338 | 1918 |
| pdVar5 | (unique, 0xef00, 8) | ? | — | 783 | 2383 | 1600 |
| pdVar6 | (unique, 0xef00, 8) | ? | — | 444 | 2342 | 1898 |
| pdVar6 | (unique, 0xef00, 8) | ? | — | 807 | 2387 | 1580 |
| pdVar7 | (unique, 0xef00, 8) | ? | — | 468 | 2346 | 1878 |
| pdVar7 | (unique, 0xef00, 8) | ? | — | 831 | 2391 | 1560 |
| pdVar1 | (unique, 0xef00, 8) | ? | — | 333 | 2324 | 1991 |
| pdVar1 | (unique, 0xef00, 8) | ? | — | 684 | 2369 | 1685 |
| pdVar2 | (unique, 0xef00, 8) | ? | — | 343 | 2326 | 1983 |
| pdVar2 | (unique, 0xef00, 8) | ? | — | 704 | 2371 | 1667 |
| pdVar3 | (unique, 0xef00, 8) | ? | — | 372 | 2330 | 1958 |
| pdVar3 | (unique, 0xef00, 8) | ? | — | 735 | 2375 | 1640 |
| bandPtr | (register, 0x4000, 8) | ? | — | 89 | 2600 | 2511 |
| channel | (register, 0x4008, 4) | ? | — | 1226 | 2593 | 1367 |
| fr | (register, 0x4010, 8) | ? | — | 2039 | 2303 | 264 |
| final | (register, 0x4018, 4) | ? | — | 892 | 892 | 0 |
| uVar28 | (unique, 0x22f00, 4) | ? | — | 261 | 1990 | 1729 |
| uVar28 | (unique, 0x24300, 4) | ? | — | 987 | 1979 | 992 |
| uVar28 | (unique, 0x49a00, 4) | ? | — | 185 | 1979 | 1794 |
| uVar28 | (unique, 0x100001a2, 4) | ? | — | 186 | 2602 | 2416 |
| uVar28 | (register, 0x40c0, 4) | ? | — | 635 | 2608 | 1973 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1007 | 1235 | 228 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1017 | 1238 | 221 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1035 | 1241 | 206 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1045 | 1244 | 199 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1063 | 1247 | 184 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1073 | 1250 | 177 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1091 | 1253 | 162 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1101 | 1256 | 155 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1119 | 1259 | 140 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1129 | 1262 | 133 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1147 | 1265 | 118 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1157 | 1268 | 111 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1175 | 1271 | 96 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1185 | 1274 | 89 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1203 | 1277 | 74 |
| dVar29 | (register, 0x5000, 8) | ? | — | 1213 | 1280 | 67 |
| dVar29 | (register, 0x5020, 8) | ? | — | 313 | 366 | 53 |
| dVar29 | (register, 0x5020, 8) | ? | — | 689 | 714 | 25 |
| lVar24 | (register, 0x4048, 8) | ? | — | 277 | 1991 | 1714 |
| sVar25 | (unique, 0x10000d7f, 8) | ? | — | 2408 | 2510 | 102 |
| sVar25 | (unique, 0x100010af, 8) | ? | — | 190 | 2510 | 2320 |
| sVar25 | (register, 0x4050, 8) | ? | — | 57 | 2510 | 2453 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 155 | 1681 | 1526 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 526 | 1668 | 1142 |
| lVar26 | (register, 0x4048, 8) | ? | — | 679 | 1657 | 978 |
| lVar26 | (register, 0x4048, 8) | ? | — | 673 | 1657 | 984 |
| lVar26 | (register, 0x4048, 8) | ? | — | 713 | 1657 | 944 |
| lVar26 | (register, 0x4050, 8) | ? | — | 521 | 2550 | 2029 |
| lVar26 | (register, 0x4050, 8) | ? | — | 287 | 1668 | 1381 |
| lVar26 | (register, 0x4058, 8) | ? | — | 134 | 2407 | 2273 |
| lVar26 | (register, 0x4058, 8) | ? | — | 125 | 1681 | 1556 |
| pdVar27 | (register, 0x40b0, 8) | ? | — | 1712 | 2613 | 901 |
| pdVar27 | (register, 0x40b0, 8) | ? | — | 220 | 2605 | 2385 |
| pdVar27 | (register, 0x40b0, 8) | ? | — | 939 | 2549 | 1610 |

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
| pdVar20 | (register, 0x4050, 8) | 0x3e66b0 | PTRADD@0x3e6740, STORE@0x3e6740 |
| pdVar21 | (register, 0x4040, 8) | 0x3e66b0 | PTRADD@0x3e66b4, LOAD@0x3e66b4, PTRADD@0x3e66bc, PTRADD@0x3e66bc, PTRADD@0x3e66d0, PTRA... |
| pdVar21 | (register, 0x4068, 8) | 0x3e6590 | LOAD@0x3e6594, PTRADD@0x3e6594, PTRADD@0x3e659c, PTRADD@0x3e659c, PTRADD@0x3e65a0, PTRA... |
| uVar28 | (unique, 0x100001a2, 4) | 0x3e6504 | INT_ZEXT@0x3e63f4, INT_AND@0x3e6510, INT_ADD@0x3e6548, CAST@0x3e6554, INT_RIGHT@0x3e651... |
| uVar28 | (register, 0x40c0, 4) | 0x3e6560 | CAST@0x3e656c, CAST@0x3e657c, INT_LEFT@0x3e6680 |
| sVar25 | (unique, 0x100010af, 8) | 0x3e6504 | PTRADD@0x3e63f8 |
| lVar26 | (register, 0x4048, 8) | 0x3e66b0 | INT_ADD@0x3e66b0, INT_ADD@0x3e66c0 |
| lVar26 | (register, 0x4050, 8) | 0x3e6590 | PTRADD@0x3e6590, PTRADD@0x3e661c, INT_ADD@0x3e6620 |
| lVar26 | (register, 0x4058, 8) | 0x3e63cc | INT_ADD@0x3e63cc, INT_ADD@0x3e63d0, INT_ADD@0x3e63d8, INT_ADD@0x3e63dc |
| pdVar27 | (register, 0x40b0, 8) | 0x3e6560 | PTRADD@0x3e6590, PTRADD@0x3e6630, PTRADD@0x3e6638, PTRADD@0x3e6640, PTRADD@0x3e664c, PT... |

### SSA Def-Use Graph

Nodes: 91 | Edges: 443

## Decompiler AST

Nodes: 1536 | Edges: 1535

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e634c | — |
| block_1 | BlockNode | B1 | 0x3e6390 | — |
| block_2 | BlockNode | B2 | 0x3e63a8 | — |
| block_3 | BlockNode | B3 | 0x3e6404 | — |
| block_4 | BlockNode | B4 | 0x3e63bc | — |
| block_5 | BlockNode | B5 | 0x3e63cc | — |
| block_6 | BlockNode | B6 | 0x3e64e8 | — |
| block_7 | BlockNode | B7 | 0x3e64ec | — |
| block_8 | BlockNode | B8 | 0x3e63f0 | — |
| block_9 | BlockNode | B9 | 0x3e6504 | — |
| block_10 | BlockNode | B10 | 0x3e6540 | — |
| block_11 | BlockNode | B11 | 0x3e6514 | — |
| block_12 | BlockNode | B12 | 0x3e6560 | — |
| block_13 | BlockNode | B13 | 0x3e6590 | — |
| block_14 | BlockNode | B14 | 0x3e662c | — |
| block_15 | BlockNode | B15 | 0x3e66b0 | — |
| block_16 | BlockNode | B16 | 0x3e6748 | — |
| block_17 | BlockNode | B17 | 0x3e674c | — |
| block_18 | BlockNode | B18 | 0x3e6758 | — |
| stmt_0 | StmtNode | assignment | 0x3e6374 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e6374 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000020f, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e6378 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e6378 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0xb458, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e6378 | 4 |
| expr_9 | ExprNode | (unique, 0x10000227, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e637c | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e637c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x4878, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e6380 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e638c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e638c | 9 |
| expr_19 | ExprNode | None (ram, 0x3e63e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e6390 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e6390 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e6390 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e6390 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e6390 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e6390 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e6390 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e6390 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e6390 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e6390 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e6390 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e6390 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e6390 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e6390 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e6390 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e6390 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e6390 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e6390 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e6390 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e6390 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e6390 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e6390 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e6390 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e6390 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e6390 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e6390 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e6390 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e6390 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e6390 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e6390 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e6390 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e6390 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e6390 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e6390 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e6390 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e639c | 45 |
| expr_91 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e639c | 46 |
| expr_93 | ExprNode | (unique, 0x10000d4f, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e639c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000045f, 8), (unique, 0x10000d4f, 8), (const... | — | — |
| stmt_96 | StmtNode | assignment | 0x3e63a4 | 48 |
| expr_97 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e63a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e6404, 1), (unique, 0x2000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e63ac | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e63b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e63b0 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000047f, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3e63b4 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3e63b8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e6404, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e63c4 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e63cc | 56 |
| expr_113 | ExprNode | (unique, 0x1000124f, 8) (unique, 0x10001247, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e63cc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e63cc | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e63cc | 59 |
| expr_119 | ExprNode | (unique, 0x10001247, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e63cc | 60 |
| expr_121 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000124f, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3e63d0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e63d0 | 62 |
| expr_125 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e63d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000d67, 8) (unique, 0x100004a7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e63d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000d6f, 8) (unique, 0x10000d67, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e63d0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000125f, 8) (unique, 0x10001257, 8), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e63d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10001257, 8) (unique, 0x10000d6f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e63d0 | 67 |
| expr_135 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000125f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e63d4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e63d8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000126f, 8) (unique, 0x10001267, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3e63d8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e63d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10001267, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e63d8 | 72 |
| expr_145 | ExprNode | (unique, 0x284b00, 8) (unique, 0x1000126f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e63dc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e63e0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3e63e4 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e63cc, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3e63f4 | 76 |
| expr_153 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e63f4 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e63f4 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (const, 0x485c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e63f8 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (unique, 0x100010af, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x3e63f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000d7f, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3e6400 | 81 |
| expr_163 | ExprNode | None (ram, 0x3e6504, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3e6404 | 82 |
| expr_165 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3e6404 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100010b7, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e6404 | 84 |
| expr_169 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e6404 | 85 |
| expr_171 | ExprNode | (unique, 0x100004df, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e6404 | 86 |
| expr_173 | ExprNode | (unique, 0xc400, 8) (unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x3e6404 | 87 |
| expr_175 | ExprNode | (unique, 0x10000d8f, 8) (unique, 0x100004df, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x3e6404 | 88 |
| expr_177 | ExprNode | (unique, 0x10000d97, 8) (unique, 0x10000d8f, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e6404 | 89 |
| expr_179 | ExprNode | (unique, 0x100010b7, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e6404 | 90 |
| expr_181 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000d97, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | load | 0x3e6408 | 91 |
| expr_183 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3e6408 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3e6408 | 93 |
| expr_187 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3e6408 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e6408 | 95 |
| expr_191 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e6408 | 96 |
| expr_193 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e6408 | 97 |
| expr_195 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e640c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e640c | 99 |
| expr_199 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e6410 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3e6410 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e6410 | 102 |
| expr_205 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3e6414 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3e6414 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e6414 | 105 |
| expr_211 | ExprNode | (unique, 0x10000517, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e6414 | 106 |
| expr_213 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e6414 | 107 |
| expr_215 | ExprNode | (unique, 0x10000da7, 8) (unique, 0x10000517, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x3e6414 | 108 |
| expr_217 | ExprNode | (unique, 0x10000daf, 8) (unique, 0x10000da7, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e6414 | 109 |
| expr_219 | ExprNode | (unique, 0x10000dbf, 8) (unique, 0x1000052f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x3e6414 | 110 |
| expr_221 | ExprNode | (unique, 0x10000dc7, 8) (unique, 0x10000dbf, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e6414 | 111 |
| expr_223 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000daf, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e6414 | 112 |
| expr_225 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000dc7, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e6418 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e6418 | 114 |
| expr_229 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3e641c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3e641c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e641c | 117 |
| expr_235 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e641c | 118 |
| expr_237 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3e6420 | 119 |
| expr_239 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3e6420 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e6420 | 121 |
| expr_243 | ExprNode | (unique, 0x10000557, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e6420 | 122 |
| expr_245 | ExprNode | (unique, 0x1000056f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e6420 | 123 |
| expr_247 | ExprNode | (unique, 0x10000dd7, 8) (unique, 0x10000557, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x3e6420 | 124 |
| expr_249 | ExprNode | (unique, 0x10000ddf, 8) (unique, 0x10000dd7, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e6420 | 125 |
| expr_251 | ExprNode | (unique, 0x10000def, 8) (unique, 0x1000056f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x3e6420 | 126 |
| expr_253 | ExprNode | (unique, 0x10000df7, 8) (unique, 0x10000def, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e6420 | 127 |
| expr_255 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ddf, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e6420 | 128 |
| expr_257 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000df7, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_258 | StmtNode | load | 0x3e6424 | 129 |
| expr_259 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3e6424 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e6424 | 131 |
| expr_263 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e6424 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e6424 | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e6424 | 134 |
| expr_269 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e6424 | 135 |
| expr_271 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e6424 | 136 |
| expr_273 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e6428 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e6428 | 138 |
| expr_277 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3e642c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3e642c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e642c | 141 |
| expr_283 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e642c | 142 |
| expr_285 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3e6430 | 143 |
| expr_287 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3e6430 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e6430 | 145 |
| expr_291 | ExprNode | (unique, 0x100005b7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e6430 | 146 |
| expr_293 | ExprNode | (unique, 0x100005cf, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e6430 | 147 |
| expr_295 | ExprNode | (unique, 0x10000e07, 8) (unique, 0x100005b7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x3e6430 | 148 |
| expr_297 | ExprNode | (unique, 0x10000e0f, 8) (unique, 0x10000e07, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e6430 | 149 |
| expr_299 | ExprNode | (unique, 0x10000e1f, 8) (unique, 0x100005cf, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x3e6430 | 150 |
| expr_301 | ExprNode | (unique, 0x10000e27, 8) (unique, 0x10000e1f, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e6430 | 151 |
| expr_303 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e0f, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e6430 | 152 |
| expr_305 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000e27, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | assignment | 0x3e6434 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e6434 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3e6438 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | — | — |
| stmt_312 | StmtNode | store | 0x3e6438 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e6438 | 157 |
| expr_315 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e6438 | 158 |
| expr_317 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3e643c | 159 |
| expr_319 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3e643c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e643c | 161 |
| expr_323 | ExprNode | (unique, 0x100005f7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e643c | 162 |
| expr_325 | ExprNode | (unique, 0x1000060f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e643c | 163 |
| expr_327 | ExprNode | (unique, 0x10000e37, 8) (unique, 0x100005f7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x3e643c | 164 |
| expr_329 | ExprNode | (unique, 0x10000e3f, 8) (unique, 0x10000e37, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e643c | 165 |
| expr_331 | ExprNode | (unique, 0x10000e4f, 8) (unique, 0x1000060f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x3e643c | 166 |
| expr_333 | ExprNode | (unique, 0x10000e57, 8) (unique, 0x10000e4f, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e643c | 167 |
| expr_335 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e3f, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e643c | 168 |
| expr_337 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000e57, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_338 | StmtNode | load | 0x3e6440 | 169 |
| expr_339 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3e6440 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3e6440 | 171 |
| expr_343 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3e6440 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e6440 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e6440 | 174 |
| expr_349 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e6440 | 175 |
| expr_351 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e6440 | 176 |
| expr_353 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e6444 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e6444 | 178 |
| expr_357 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3e6448 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3e6448 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e6448 | 181 |
| expr_363 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e6448 | 182 |
| expr_365 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3e644c | 183 |
| expr_367 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3e644c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e644c | 185 |
| expr_371 | ExprNode | (unique, 0x10000657, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e644c | 186 |
| expr_373 | ExprNode | (unique, 0x1000066f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e644c | 187 |
| expr_375 | ExprNode | (unique, 0x10000e67, 8) (unique, 0x10000657, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x3e644c | 188 |
| expr_377 | ExprNode | (unique, 0x10000e6f, 8) (unique, 0x10000e67, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e644c | 189 |
| expr_379 | ExprNode | (unique, 0x10000e7f, 8) (unique, 0x1000066f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x3e644c | 190 |
| expr_381 | ExprNode | (unique, 0x10000e87, 8) (unique, 0x10000e7f, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e644c | 191 |
| expr_383 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e6f, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e644c | 192 |
| expr_385 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000e87, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | assignment | 0x3e6450 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e6450 | 194 |
| expr_389 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_390 | StmtNode | store | 0x3e6454 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3e6454 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e6454 | 197 |
| expr_395 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e6454 | 198 |
| expr_397 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3e6458 | 199 |
| expr_399 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3e6458 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e6458 | 201 |
| expr_403 | ExprNode | (unique, 0x10000697, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e6458 | 202 |
| expr_405 | ExprNode | (unique, 0x100006af, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e6458 | 203 |
| expr_407 | ExprNode | (unique, 0x10000e97, 8) (unique, 0x10000697, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x3e6458 | 204 |
| expr_409 | ExprNode | (unique, 0x10000e9f, 8) (unique, 0x10000e97, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e6458 | 205 |
| expr_411 | ExprNode | (unique, 0x10000eaf, 8) (unique, 0x100006af, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x3e6458 | 206 |
| expr_413 | ExprNode | (unique, 0x10000eb7, 8) (unique, 0x10000eaf, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e6458 | 207 |
| expr_415 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000e9f, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e6458 | 208 |
| expr_417 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000eb7, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_418 | StmtNode | load | 0x3e645c | 209 |
| expr_419 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3e645c | 210 |
| expr_421 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3e645c | 211 |
| expr_423 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3e645c | 212 |
| expr_425 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e645c | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e645c | 214 |
| expr_429 | ExprNode | (unique, 0x1a1f00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e645c | 215 |
| expr_431 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e645c | 216 |
| expr_433 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e6460 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e6460 | 218 |
| expr_437 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_438 | StmtNode | store | 0x3e6464 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | — | — |
| stmt_440 | StmtNode | store | 0x3e6464 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e6464 | 221 |
| expr_443 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e6464 | 222 |
| expr_445 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3e6468 | 223 |
| expr_447 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_448 | StmtNode | load | 0x3e6468 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e6468 | 225 |
| expr_451 | ExprNode | (unique, 0x100006f7, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3e6468 | 226 |
| expr_453 | ExprNode | (unique, 0x1000070f, 8) (register, 0x4010, 8), (const, 0x4880, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e6468 | 227 |
| expr_455 | ExprNode | (unique, 0x10000ec7, 8) (unique, 0x100006f7, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_456 | StmtNode | assignment | 0x3e6468 | 228 |
| expr_457 | ExprNode | (unique, 0x10000ecf, 8) (unique, 0x10000ec7, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3e6468 | 229 |
| expr_459 | ExprNode | (unique, 0x10000edf, 8) (unique, 0x1000070f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_460 | StmtNode | assignment | 0x3e6468 | 230 |
| expr_461 | ExprNode | (unique, 0x10000ee7, 8) (unique, 0x10000edf, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3e6468 | 231 |
| expr_463 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ecf, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3e6468 | 232 |
| expr_465 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000ee7, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_466 | StmtNode | assignment | 0x3e646c | 233 |
| expr_467 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3e646c | 234 |
| expr_469 | ExprNode | (register, 0x5008, 8) (register, 0x5048, 8), (register, 0x5008, 8) | — | — |
| stmt_470 | StmtNode | store | 0x3e6470 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | — | — |
| stmt_472 | StmtNode | store | 0x3e6470 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3e6470 | 237 |
| expr_475 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3e6470 | 238 |
| expr_477 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | load | 0x3e6474 | 239 |
| expr_479 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e6374 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0x1000020f, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e6374 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000020f, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e6378 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 3 | 0x3e6378 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0xb458, 8) | inferred |
| 4 | 0x3e6378 | (unique, 0x10000227, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e637c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3e637c | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4878, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x4878, 8) | inferred |
| 7 | 0x3e6380 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e638c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3e638c | if ((unique, 0x31500, 1)) goto (ram, 0x3e63e8, 1) |  | (ram, 0x3e63e8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 26 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 31 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 32 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 33 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 34 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 35 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 36 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 37 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 38 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 43 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 44 | 0x3e6390 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x3e639c | (unique, 0x1000045f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000045f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 46 | 0x3e639c | (unique, 0x10000d4f, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000d4f, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e639c | (unique, 0x24100, 8) = ptradd((unique, 0x1000045f, 8), (unique, 0x10000d4f, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000045f, 8), (unique, 0x10000d4f, 8), (const, 0x100, 8) | inferred |
| 48 | 0x3e63a4 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x3e63a4 | if ((unique, 0x2000, 1)) goto (ram, 0x3e6404, 1) |  | (ram, 0x3e6404, 1), (unique, 0x2000, 1) | inferred |
| 50 | 0x3e63ac | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e63b0 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000047f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 52 | 0x3e63b0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000047f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 53 | 0x3e63b4 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e63b8 | if ((register, 0x105, 1)) goto (ram, 0x3e6404, 1) |  | (ram, 0x3e6404, 1), (register, 0x105, 1) | inferred |
| 55 | 0x3e63c4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3e63cc | (unique, 0x1000124f, 8) = (unique, 0x10001247, 8) + (register, 0x4058, 8) | (unique, 0x1000124f, 8) | (unique, 0x10001247, 8), (register, 0x4058, 8) | exact |
| 57 | 0x3e63cc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 58 | 0x3e63cc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e63cc | (unique, 0x10001247, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001247, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3e63cc | (unique, 0x1a6500, 8) = cast((unique, 0x1000124f, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000124f, 8) | inferred |
| 61 | 0x3e63d0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 62 | 0x3e63d0 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004a7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 63 | 0x3e63d0 | (unique, 0x10000d67, 8) = ptradd((unique, 0x100004a7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000d67, 8) | (unique, 0x100004a7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 64 | 0x3e63d0 | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x10000d67, 8), (const, 0x0, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x10000d67, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e63d0 | (unique, 0x1000125f, 8) = (unique, 0x10001257, 8) + (register, 0x4058, 8) | (unique, 0x1000125f, 8) | (unique, 0x10001257, 8), (register, 0x4058, 8) | exact |
| 66 | 0x3e63d0 | (unique, 0x10001257, 8) = cast((unique, 0x10000d6f, 8)) | (unique, 0x10001257, 8) | (unique, 0x10000d6f, 8) | inferred |
| 67 | 0x3e63d0 | (unique, 0x1a6500, 8) = cast((unique, 0x1000125f, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000125f, 8) | inferred |
| 68 | 0x3e63d4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3e63d8 | (unique, 0x1000126f, 8) = (unique, 0x10001267, 8) + (register, 0x4058, 8) | (unique, 0x1000126f, 8) | (unique, 0x10001267, 8), (register, 0x4058, 8) | exact |
| 70 | 0x3e63d8 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 71 | 0x3e63d8 | (unique, 0x10001267, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001267, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3e63d8 | (unique, 0x284b00, 8) = cast((unique, 0x1000126f, 8)) | (unique, 0x284b00, 8) | (unique, 0x1000126f, 8) | inferred |
| 73 | 0x3e63dc | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 74 | 0x3e63e0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 75 | 0x3e63e4 | if ((register, 0x108, 1)) goto (ram, 0x3e63cc, 1) |  | (ram, 0x3e63cc, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3e63f4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x3e63f4 | (register, 0x40c0, 8) = int_zext((unique, 0x100001a2, 4)) | (register, 0x40c0, 8) | (unique, 0x100001a2, 4) | inferred |
| 78 | 0x3e63f4 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 79 | 0x3e63f8 | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (unique, 0x100010af, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (unique, 0x100010af, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e63f8 | (unique, 0x10000d7f, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000d7f, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 81 | 0x3e6400 | branch((ram, 0x3e6504, 1)) |  | (ram, 0x3e6504, 1) | inferred |
| 82 | 0x3e6404 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 83 | 0x3e6404 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100010b7, 8) | exact |
| 84 | 0x3e6404 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004c7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 85 | 0x3e6404 | (unique, 0x100004df, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100004df, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 86 | 0x3e6404 | (unique, 0xc400, 8) = ptradd((unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0xc400, 8) | (unique, 0x100004c7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 87 | 0x3e6404 | (unique, 0x10000d8f, 8) = ptradd((unique, 0x100004df, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000d8f, 8) | (unique, 0x100004df, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 88 | 0x3e6404 | (unique, 0x10000d97, 8) = ptrsub((unique, 0x10000d8f, 8), (const, 0x0, 8)) | (unique, 0x10000d97, 8) | (unique, 0x10000d8f, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3e6404 | (unique, 0x100010b7, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100010b7, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3e6404 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000d97, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000d97, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3e6408 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 92 | 0x3e6408 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 93 | 0x3e6408 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 94 | 0x3e6408 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 95 | 0x3e6408 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3e6408 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3e6408 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3e640c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 99 | 0x3e640c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 100 | 0x3e6410 | *((unique, 0x10000092, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5008, 8) | exact |
| 101 | 0x3e6410 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 102 | 0x3e6410 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3e6414 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 104 | 0x3e6414 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 105 | 0x3e6414 | (unique, 0x10000517, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000517, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 106 | 0x3e6414 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000052f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 107 | 0x3e6414 | (unique, 0x10000da7, 8) = ptradd((unique, 0x10000517, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000da7, 8) | (unique, 0x10000517, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 108 | 0x3e6414 | (unique, 0x10000daf, 8) = ptrsub((unique, 0x10000da7, 8), (const, 0x0, 8)) | (unique, 0x10000daf, 8) | (unique, 0x10000da7, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3e6414 | (unique, 0x10000dbf, 8) = ptradd((unique, 0x1000052f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000dbf, 8) | (unique, 0x1000052f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 110 | 0x3e6414 | (unique, 0x10000dc7, 8) = ptrsub((unique, 0x10000dbf, 8), (const, 0x0, 8)) | (unique, 0x10000dc7, 8) | (unique, 0x10000dbf, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3e6414 | (unique, 0xc400, 8) = ptradd((unique, 0x10000daf, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000daf, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3e6414 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000dc7, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000dc7, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3e6418 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 114 | 0x3e6418 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 115 | 0x3e641c | *((unique, 0x1000009a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5008, 8) | exact |
| 116 | 0x3e641c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 117 | 0x3e641c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3e641c | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3e6420 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 120 | 0x3e6420 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 121 | 0x3e6420 | (unique, 0x10000557, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000557, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 122 | 0x3e6420 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000056f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 123 | 0x3e6420 | (unique, 0x10000dd7, 8) = ptradd((unique, 0x10000557, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000dd7, 8) | (unique, 0x10000557, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 124 | 0x3e6420 | (unique, 0x10000ddf, 8) = ptrsub((unique, 0x10000dd7, 8), (const, 0x0, 8)) | (unique, 0x10000ddf, 8) | (unique, 0x10000dd7, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3e6420 | (unique, 0x10000def, 8) = ptradd((unique, 0x1000056f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000def, 8) | (unique, 0x1000056f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 126 | 0x3e6420 | (unique, 0x10000df7, 8) = ptrsub((unique, 0x10000def, 8), (const, 0x0, 8)) | (unique, 0x10000df7, 8) | (unique, 0x10000def, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3e6420 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ddf, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ddf, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3e6420 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000df7, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000df7, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3e6424 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 130 | 0x3e6424 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 131 | 0x3e6424 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 132 | 0x3e6424 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 133 | 0x3e6424 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3e6424 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3e6424 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3e6424 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3e6428 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 138 | 0x3e6428 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 139 | 0x3e642c | *((unique, 0x100000a2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x5008, 8) | exact |
| 140 | 0x3e642c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 141 | 0x3e642c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3e642c | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3e6430 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 144 | 0x3e6430 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 145 | 0x3e6430 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005b7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 146 | 0x3e6430 | (unique, 0x100005cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005cf, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 147 | 0x3e6430 | (unique, 0x10000e07, 8) = ptradd((unique, 0x100005b7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e07, 8) | (unique, 0x100005b7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 148 | 0x3e6430 | (unique, 0x10000e0f, 8) = ptrsub((unique, 0x10000e07, 8), (const, 0x0, 8)) | (unique, 0x10000e0f, 8) | (unique, 0x10000e07, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3e6430 | (unique, 0x10000e1f, 8) = ptradd((unique, 0x100005cf, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e1f, 8) | (unique, 0x100005cf, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 150 | 0x3e6430 | (unique, 0x10000e27, 8) = ptrsub((unique, 0x10000e1f, 8), (const, 0x0, 8)) | (unique, 0x10000e27, 8) | (unique, 0x10000e1f, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3e6430 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e0f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e0f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3e6430 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000e27, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000e27, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3e6434 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 154 | 0x3e6434 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 155 | 0x3e6438 | *((unique, 0x100000aa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x5008, 8) | exact |
| 156 | 0x3e6438 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 157 | 0x3e6438 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 158 | 0x3e6438 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3e643c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 160 | 0x3e643c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 161 | 0x3e643c | (unique, 0x100005f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100005f7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 162 | 0x3e643c | (unique, 0x1000060f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000060f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 163 | 0x3e643c | (unique, 0x10000e37, 8) = ptradd((unique, 0x100005f7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e37, 8) | (unique, 0x100005f7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 164 | 0x3e643c | (unique, 0x10000e3f, 8) = ptrsub((unique, 0x10000e37, 8), (const, 0x0, 8)) | (unique, 0x10000e3f, 8) | (unique, 0x10000e37, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3e643c | (unique, 0x10000e4f, 8) = ptradd((unique, 0x1000060f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e4f, 8) | (unique, 0x1000060f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 166 | 0x3e643c | (unique, 0x10000e57, 8) = ptrsub((unique, 0x10000e4f, 8), (const, 0x0, 8)) | (unique, 0x10000e57, 8) | (unique, 0x10000e4f, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3e643c | (unique, 0xc400, 8) = ptradd((unique, 0x10000e3f, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e3f, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3e643c | (unique, 0x10000032, 8) = ptradd((unique, 0x10000e57, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000e57, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3e6440 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 170 | 0x3e6440 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 171 | 0x3e6440 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 172 | 0x3e6440 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 173 | 0x3e6440 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3e6440 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3e6440 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3e6440 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3e6444 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 178 | 0x3e6444 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 179 | 0x3e6448 | *((unique, 0x100000b2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x5008, 8) | exact |
| 180 | 0x3e6448 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 181 | 0x3e6448 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 182 | 0x3e6448 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3e644c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 184 | 0x3e644c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 185 | 0x3e644c | (unique, 0x10000657, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000657, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 186 | 0x3e644c | (unique, 0x1000066f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000066f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 187 | 0x3e644c | (unique, 0x10000e67, 8) = ptradd((unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e67, 8) | (unique, 0x10000657, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 188 | 0x3e644c | (unique, 0x10000e6f, 8) = ptrsub((unique, 0x10000e67, 8), (const, 0x0, 8)) | (unique, 0x10000e6f, 8) | (unique, 0x10000e67, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3e644c | (unique, 0x10000e7f, 8) = ptradd((unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x1000066f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 190 | 0x3e644c | (unique, 0x10000e87, 8) = ptrsub((unique, 0x10000e7f, 8), (const, 0x0, 8)) | (unique, 0x10000e87, 8) | (unique, 0x10000e7f, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3e644c | (unique, 0xc400, 8) = ptradd((unique, 0x10000e6f, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e6f, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3e644c | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000e87, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000e87, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3e6450 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 194 | 0x3e6450 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 195 | 0x3e6454 | *((unique, 0x100000ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (register, 0x5008, 8) | exact |
| 196 | 0x3e6454 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 197 | 0x3e6454 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 198 | 0x3e6454 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3e6458 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 200 | 0x3e6458 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 201 | 0x3e6458 | (unique, 0x10000697, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000697, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 202 | 0x3e6458 | (unique, 0x100006af, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006af, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 203 | 0x3e6458 | (unique, 0x10000e97, 8) = ptradd((unique, 0x10000697, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000e97, 8) | (unique, 0x10000697, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 204 | 0x3e6458 | (unique, 0x10000e9f, 8) = ptrsub((unique, 0x10000e97, 8), (const, 0x0, 8)) | (unique, 0x10000e9f, 8) | (unique, 0x10000e97, 8), (const, 0x0, 8) | inferred |
| 205 | 0x3e6458 | (unique, 0x10000eaf, 8) = ptradd((unique, 0x100006af, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000eaf, 8) | (unique, 0x100006af, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 206 | 0x3e6458 | (unique, 0x10000eb7, 8) = ptrsub((unique, 0x10000eaf, 8), (const, 0x0, 8)) | (unique, 0x10000eb7, 8) | (unique, 0x10000eaf, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3e6458 | (unique, 0xc400, 8) = ptradd((unique, 0x10000e9f, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000e9f, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3e6458 | (unique, 0x10000042, 8) = ptradd((unique, 0x10000eb7, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000eb7, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 209 | 0x3e645c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 210 | 0x3e645c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x3e645c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 212 | 0x3e645c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 213 | 0x3e645c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 214 | 0x3e645c | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3e645c | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 216 | 0x3e645c | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3e6460 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 218 | 0x3e6460 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 219 | 0x3e6464 | *((unique, 0x100000c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (register, 0x5008, 8) | exact |
| 220 | 0x3e6464 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 221 | 0x3e6464 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 222 | 0x3e6464 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 223 | 0x3e6468 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 224 | 0x3e6468 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 225 | 0x3e6468 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100006f7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 226 | 0x3e6468 | (unique, 0x1000070f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000070f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 227 | 0x3e6468 | (unique, 0x10000ec7, 8) = ptradd((unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ec7, 8) | (unique, 0x100006f7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 228 | 0x3e6468 | (unique, 0x10000ecf, 8) = ptrsub((unique, 0x10000ec7, 8), (const, 0x0, 8)) | (unique, 0x10000ecf, 8) | (unique, 0x10000ec7, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3e6468 | (unique, 0x10000edf, 8) = ptradd((unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000edf, 8) | (unique, 0x1000070f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 230 | 0x3e6468 | (unique, 0x10000ee7, 8) = ptrsub((unique, 0x10000edf, 8), (const, 0x0, 8)) | (unique, 0x10000ee7, 8) | (unique, 0x10000edf, 8), (const, 0x0, 8) | inferred |
| 231 | 0x3e6468 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ecf, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ecf, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 232 | 0x3e6468 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000ee7, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000ee7, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3e646c | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 234 | 0x3e646c | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 235 | 0x3e6470 | *((unique, 0x100000ca, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (register, 0x5008, 8) | exact |
| 236 | 0x3e6470 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 237 | 0x3e6470 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3e6470 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3e6474 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 240 | 0x3e6474 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 241 | 0x3e6474 | (unique, 0x10000737, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000737, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 242 | 0x3e6474 | (unique, 0x1000074f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000074f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 243 | 0x3e6474 | (unique, 0x10000ef7, 8) = ptradd((unique, 0x10000737, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000ef7, 8) | (unique, 0x10000737, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 244 | 0x3e6474 | (unique, 0x10000eff, 8) = ptrsub((unique, 0x10000ef7, 8), (const, 0x0, 8)) | (unique, 0x10000eff, 8) | (unique, 0x10000ef7, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3e6474 | (unique, 0x10000f0f, 8) = ptradd((unique, 0x1000074f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f0f, 8) | (unique, 0x1000074f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 246 | 0x3e6474 | (unique, 0x10000f17, 8) = ptrsub((unique, 0x10000f0f, 8), (const, 0x0, 8)) | (unique, 0x10000f17, 8) | (unique, 0x10000f0f, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3e6474 | (unique, 0xc400, 8) = ptradd((unique, 0x10000eff, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000eff, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3e6474 | (unique, 0x10000052, 8) = ptradd((unique, 0x10000f17, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000f17, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3e6478 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 250 | 0x3e6478 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 251 | 0x3e6478 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 252 | 0x3e6478 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 253 | 0x3e6478 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3e6478 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 255 | 0x3e6478 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 256 | 0x3e6478 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3e647c | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 258 | 0x3e647c | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 259 | 0x3e6480 | *((unique, 0x100000d2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (register, 0x5008, 8) | exact |
| 260 | 0x3e6480 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 261 | 0x3e6480 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3e6480 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3e6484 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 264 | 0x3e6484 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 265 | 0x3e6484 | (unique, 0x10000797, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000797, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 266 | 0x3e6484 | (unique, 0x100007af, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007af, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 267 | 0x3e6484 | (unique, 0x10000f27, 8) = ptradd((unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f27, 8) | (unique, 0x10000797, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 268 | 0x3e6484 | (unique, 0x10000f2f, 8) = ptrsub((unique, 0x10000f27, 8), (const, 0x0, 8)) | (unique, 0x10000f2f, 8) | (unique, 0x10000f27, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3e6484 | (unique, 0x10000f3f, 8) = ptradd((unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f3f, 8) | (unique, 0x100007af, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 270 | 0x3e6484 | (unique, 0x10000f47, 8) = ptrsub((unique, 0x10000f3f, 8), (const, 0x0, 8)) | (unique, 0x10000f47, 8) | (unique, 0x10000f3f, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3e6484 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f2f, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f2f, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3e6484 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000f47, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000f47, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3e6488 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 274 | 0x3e6488 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 275 | 0x3e648c | *((unique, 0x100000da, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (register, 0x5008, 8) | exact |
| 276 | 0x3e648c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 277 | 0x3e648c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3e648c | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3e6490 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 280 | 0x3e6490 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 281 | 0x3e6490 | (unique, 0x100007d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007d7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 282 | 0x3e6490 | (unique, 0x100007ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100007ef, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 283 | 0x3e6490 | (unique, 0x10000f57, 8) = ptradd((unique, 0x100007d7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f57, 8) | (unique, 0x100007d7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 284 | 0x3e6490 | (unique, 0x10000f5f, 8) = ptrsub((unique, 0x10000f57, 8), (const, 0x0, 8)) | (unique, 0x10000f5f, 8) | (unique, 0x10000f57, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3e6490 | (unique, 0x10000f6f, 8) = ptradd((unique, 0x100007ef, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f6f, 8) | (unique, 0x100007ef, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 286 | 0x3e6490 | (unique, 0x10000f77, 8) = ptrsub((unique, 0x10000f6f, 8), (const, 0x0, 8)) | (unique, 0x10000f77, 8) | (unique, 0x10000f6f, 8), (const, 0x0, 8) | inferred |
| 287 | 0x3e6490 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f5f, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f5f, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3e6490 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000f77, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000f77, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 289 | 0x3e6494 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 290 | 0x3e6494 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 291 | 0x3e6494 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 292 | 0x3e6494 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 293 | 0x3e6494 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3e6494 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 295 | 0x3e6494 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3e6494 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 297 | 0x3e6498 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 298 | 0x3e6498 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 299 | 0x3e649c | *((unique, 0x100000e2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (register, 0x5008, 8) | exact |
| 300 | 0x3e649c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 301 | 0x3e649c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3e649c | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 303 | 0x3e64a0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 304 | 0x3e64a0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 305 | 0x3e64a0 | (unique, 0x10000837, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000837, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 306 | 0x3e64a0 | (unique, 0x1000084f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000084f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 307 | 0x3e64a0 | (unique, 0x10000f87, 8) = ptradd((unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f87, 8) | (unique, 0x10000837, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 308 | 0x3e64a0 | (unique, 0x10000f8f, 8) = ptrsub((unique, 0x10000f87, 8), (const, 0x0, 8)) | (unique, 0x10000f8f, 8) | (unique, 0x10000f87, 8), (const, 0x0, 8) | inferred |
| 309 | 0x3e64a0 | (unique, 0x10000f9f, 8) = ptradd((unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000f9f, 8) | (unique, 0x1000084f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 310 | 0x3e64a0 | (unique, 0x10000fa7, 8) = ptrsub((unique, 0x10000f9f, 8), (const, 0x0, 8)) | (unique, 0x10000fa7, 8) | (unique, 0x10000f9f, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3e64a0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000f8f, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f8f, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 312 | 0x3e64a0 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000fa7, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000fa7, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 313 | 0x3e64a4 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 314 | 0x3e64a4 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 315 | 0x3e64a8 | *((unique, 0x100000ea, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (register, 0x5008, 8) | exact |
| 316 | 0x3e64a8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 317 | 0x3e64a8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 318 | 0x3e64a8 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3e64ac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 320 | 0x3e64ac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 321 | 0x3e64ac | (unique, 0x10000877, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000877, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 322 | 0x3e64ac | (unique, 0x1000088f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000088f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 323 | 0x3e64ac | (unique, 0x10000fb7, 8) = ptradd((unique, 0x10000877, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fb7, 8) | (unique, 0x10000877, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 324 | 0x3e64ac | (unique, 0x10000fbf, 8) = ptrsub((unique, 0x10000fb7, 8), (const, 0x0, 8)) | (unique, 0x10000fbf, 8) | (unique, 0x10000fb7, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3e64ac | (unique, 0x10000fcf, 8) = ptradd((unique, 0x1000088f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fcf, 8) | (unique, 0x1000088f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 326 | 0x3e64ac | (unique, 0x10000fd7, 8) = ptrsub((unique, 0x10000fcf, 8), (const, 0x0, 8)) | (unique, 0x10000fd7, 8) | (unique, 0x10000fcf, 8), (const, 0x0, 8) | inferred |
| 327 | 0x3e64ac | (unique, 0xc400, 8) = ptradd((unique, 0x10000fbf, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fbf, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 328 | 0x3e64ac | (unique, 0x10000072, 8) = ptradd((unique, 0x10000fd7, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000fd7, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3e64b0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 330 | 0x3e64b0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 331 | 0x3e64b0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 332 | 0x3e64b0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 333 | 0x3e64b0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3e64b0 | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 335 | 0x3e64b0 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 336 | 0x3e64b0 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3e64b4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 338 | 0x3e64b4 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 339 | 0x3e64b8 | *((unique, 0x100000f2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x5008, 8) | exact |
| 340 | 0x3e64b8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 341 | 0x3e64b8 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3e64b8 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 343 | 0x3e64bc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 344 | 0x3e64bc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 345 | 0x3e64bc | (unique, 0x100008d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008d7, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 346 | 0x3e64bc | (unique, 0x100008ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x100008ef, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 347 | 0x3e64bc | (unique, 0x10000fe7, 8) = ptradd((unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fe7, 8) | (unique, 0x100008d7, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 348 | 0x3e64bc | (unique, 0x10000fef, 8) = ptrsub((unique, 0x10000fe7, 8), (const, 0x0, 8)) | (unique, 0x10000fef, 8) | (unique, 0x10000fe7, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3e64bc | (unique, 0x10000fff, 8) = ptradd((unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10000fff, 8) | (unique, 0x100008ef, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 350 | 0x3e64bc | (unique, 0x10001007, 8) = ptrsub((unique, 0x10000fff, 8), (const, 0x0, 8)) | (unique, 0x10001007, 8) | (unique, 0x10000fff, 8), (const, 0x0, 8) | inferred |
| 351 | 0x3e64bc | (unique, 0xc400, 8) = ptradd((unique, 0x10000fef, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000fef, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 352 | 0x3e64bc | (unique, 0x1000007a, 8) = ptradd((unique, 0x10001007, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10001007, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 353 | 0x3e64c0 | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 354 | 0x3e64c0 | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 355 | 0x3e64c4 | *((unique, 0x100000fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x5008, 8) | exact |
| 356 | 0x3e64c4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 357 | 0x3e64c4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3e64c4 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 359 | 0x3e64c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 360 | 0x3e64c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 361 | 0x3e64c8 | (unique, 0x10000917, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000917, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 362 | 0x3e64c8 | (unique, 0x1000092f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000092f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 363 | 0x3e64c8 | (unique, 0x10001017, 8) = ptradd((unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001017, 8) | (unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 364 | 0x3e64c8 | (unique, 0x1000101f, 8) = ptrsub((unique, 0x10001017, 8), (const, 0x0, 8)) | (unique, 0x1000101f, 8) | (unique, 0x10001017, 8), (const, 0x0, 8) | inferred |
| 365 | 0x3e64c8 | (unique, 0x1000102f, 8) = ptradd((unique, 0x1000092f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000102f, 8) | (unique, 0x1000092f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 366 | 0x3e64c8 | (unique, 0x10001037, 8) = ptrsub((unique, 0x1000102f, 8), (const, 0x0, 8)) | (unique, 0x10001037, 8) | (unique, 0x1000102f, 8), (const, 0x0, 8) | inferred |
| 367 | 0x3e64c8 | (unique, 0xc400, 8) = ptradd((unique, 0x1000101f, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000101f, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3e64c8 | (unique, 0x10000082, 8) = ptradd((unique, 0x10001037, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x10001037, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 369 | 0x3e64cc | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 370 | 0x3e64cc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 371 | 0x3e64cc | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 372 | 0x3e64cc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 373 | 0x3e64cc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 374 | 0x3e64cc | (unique, 0x1a1f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 375 | 0x3e64cc | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 376 | 0x3e64cc | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 377 | 0x3e64d0 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 378 | 0x3e64d0 | (register, 0x5008, 8) = float_mult((register, 0x5028, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | inferred |
| 379 | 0x3e64d4 | *((unique, 0x10000102, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (register, 0x5008, 8) | exact |
| 380 | 0x3e64d4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 381 | 0x3e64d4 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 382 | 0x3e64d4 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 383 | 0x3e64d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 384 | 0x3e64d8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 385 | 0x3e64d8 | (unique, 0x10000977, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x10000977, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 386 | 0x3e64d8 | (unique, 0x1000098f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4880, 8)) | (unique, 0x1000098f, 8) | (register, 0x4010, 8), (const, 0x4880, 8) | inferred |
| 387 | 0x3e64d8 | (unique, 0x10001047, 8) = ptradd((unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x10001047, 8) | (unique, 0x10000977, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 388 | 0x3e64d8 | (unique, 0x1000104f, 8) = ptrsub((unique, 0x10001047, 8), (const, 0x0, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10001047, 8), (const, 0x0, 8) | inferred |
| 389 | 0x3e64d8 | (unique, 0x1000105f, 8) = ptradd((unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8)) | (unique, 0x1000105f, 8) | (unique, 0x1000098f, 8), (register, 0x4060, 8), (const, 0x100, 8) | inferred |
| 390 | 0x3e64d8 | (unique, 0x10001067, 8) = ptrsub((unique, 0x1000105f, 8), (const, 0x0, 8)) | (unique, 0x10001067, 8) | (unique, 0x1000105f, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3e64d8 | (unique, 0xc400, 8) = ptradd((unique, 0x1000104f, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000104f, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 392 | 0x3e64d8 | (unique, 0x1000008a, 8) = ptradd((unique, 0x10001067, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10001067, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 393 | 0x3e64dc | (register, 0x5000, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 394 | 0x3e64dc | (register, 0x5008, 8) = float_mult((register, 0x5048, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5048, 8), (register, 0x5008, 8) | inferred |
| 395 | 0x3e64e0 | *((unique, 0x1000010a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5008, 8) | exact |
| 396 | 0x3e64e0 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 397 | 0x3e64e0 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 398 | 0x3e64e0 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 399 | 0x3e64e8 | (unique, 0x1000020a, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000020a, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 400 | 0x3e64e8 | if ((unique, 0x1000020a, 1)) goto (ram, 0x3e63f0, 1) |  | (ram, 0x3e63f0, 1), (unique, 0x1000020a, 1) | inferred |
| 401 | 0x3e64f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x3e64f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 403 | 0x3e64f8 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | exact |
| 404 | 0x3e64fc | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 405 | 0x3e6500 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 406 | 0x3e6500 | (unique, 0xe300, 8) = ptrsub((register, 0x4010, 8), (const, 0x485c, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (const, 0x485c, 8) | inferred |
| 407 | 0x3e6504 | (unique, 0x100001a2, 4) = phi((unique, 0x49a00, 4), (unique, 0x24300, 4)) | (unique, 0x100001a2, 4) | (unique, 0x49a00, 4), (unique, 0x24300, 4) | inferred |
| 408 | 0x3e6504 | (unique, 0x1000020b, 1) = bool_negate((unique, 0x1000020a, 1)) | (unique, 0x1000020b, 1) | (unique, 0x1000020a, 1) | inferred |
| 409 | 0x3e6504 | (register, 0x4048, 8) = int_zext((unique, 0x1000020b, 1)) | (register, 0x4048, 8) | (unique, 0x1000020b, 1) | inferred |
| 410 | 0x3e6504 | (register, 0x4048, 8) = int_zext((unique, 0x1000020b, 1)) | (register, 0x4048, 8) | (unique, 0x1000020b, 1) | inferred |
| 411 | 0x3e6504 | (register, 0x4048, 8) = int_zext((unique, 0x1000020b, 1)) | (register, 0x4048, 8) | (unique, 0x1000020b, 1) | inferred |
| 412 | 0x3e6504 | (unique, 0x100010af, 8) = phi((unique, 0x10000d7f, 8), (register, 0x4050, 8)) | (unique, 0x100010af, 8) | (unique, 0x10000d7f, 8), (register, 0x4050, 8) | inferred |
| 413 | 0x3e650c | (unique, 0x100009f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x100009f7, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 414 | 0x3e650c | (unique, 0x24100, 8) = ptradd((unique, 0x100009f7, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100009f7, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 415 | 0x3e6510 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f2, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001f2, 4), (const, 0x0, 4) | inferred |
| 416 | 0x3e6510 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e6540, 1) |  | (ram, 0x3e6540, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x3e6510 | (unique, 0x100001f2, 4) = int_and((unique, 0x100001a2, 4), (const, 0x1, 4)) | (unique, 0x100001f2, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | inferred |
| 418 | 0x3e6514 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100011b7, 8) | exact |
| 419 | 0x3e6514 | (unique, 0x100011b7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100011b7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3e6518 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x3e6518 | (unique, 0x10000a0f, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a0f, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 422 | 0x3e6518 | (unique, 0x1000107f, 8) = ptradd((unique, 0x10000a0f, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000107f, 8) | (unique, 0x10000a0f, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 423 | 0x3e6518 | (unique, 0x10001087, 8) = ptrsub((unique, 0x1000107f, 8), (const, 0x0, 8)) | (unique, 0x10001087, 8) | (unique, 0x1000107f, 8), (const, 0x0, 8) | inferred |
| 424 | 0x3e6518 | (unique, 0xc200, 8) = ptradd((unique, 0x10001087, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001087, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 425 | 0x3e651c | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 426 | 0x3e651c | (unique, 0x67600, 8) = int_zext((unique, 0x100001ba, 4)) | (unique, 0x67600, 8) | (unique, 0x100001ba, 4) | inferred |
| 427 | 0x3e651c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 428 | 0x3e651c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 429 | 0x3e651c | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 430 | 0x3e651c | (unique, 0x100001ba, 4) = int_right((unique, 0x100001a2, 4), (const, 0x1f, 8)) | (unique, 0x100001ba, 4) | (unique, 0x100001a2, 4), (const, 0x1f, 8) | inferred |
| 431 | 0x3e6524 | (unique, 0x10001283, 8) = (unique, 0x1000127b, 8) + (register, 0x4048, 8) | (unique, 0x10001283, 8) | (unique, 0x1000127b, 8), (register, 0x4048, 8) | exact |
| 432 | 0x3e6524 | (unique, 0x1000127b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000127b, 8) | (register, 0x4050, 8) | inferred |
| 433 | 0x3e6524 | (unique, 0x24100, 8) = cast((unique, 0x10001283, 8)) | (unique, 0x24100, 8) | (unique, 0x10001283, 8) | inferred |
| 434 | 0x3e652c | (unique, 0x10001293, 8) = (unique, 0x1000128b, 8) + (unique, 0x100011c7, 8) | (unique, 0x10001293, 8) | (unique, 0x1000128b, 8), (unique, 0x100011c7, 8) | exact |
| 435 | 0x3e652c | (unique, 0x100011c7, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100011c7, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 436 | 0x3e652c | (unique, 0x1000128b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000128b, 8) | (register, 0x40b0, 8) | inferred |
| 437 | 0x3e652c | (unique, 0x23700, 8) = cast((unique, 0x10001293, 8)) | (unique, 0x23700, 8) | (unique, 0x10001293, 8) | inferred |
| 438 | 0x3e6530 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 439 | 0x3e6534 | (ram, 0x3cdd94, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 440 | 0x3e653c | branch((ram, 0x3e6560, 1)) |  | (ram, 0x3e6560, 1) | inferred |
| 441 | 0x3e6540 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x3e6540 | (unique, 0x10000a27, 8) = ptrsub((register, 0x4010, 8), (const, 0x4830, 8)) | (unique, 0x10000a27, 8) | (register, 0x4010, 8), (const, 0x4830, 8) | inferred |
| 443 | 0x3e6540 | (unique, 0x10001097, 8) = ptradd((unique, 0x10000a27, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10001097, 8) | (unique, 0x10000a27, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 444 | 0x3e6540 | (unique, 0x1000109f, 8) = ptrsub((unique, 0x10001097, 8), (const, 0x0, 8)) | (unique, 0x1000109f, 8) | (unique, 0x10001097, 8), (const, 0x0, 8) | inferred |
| 445 | 0x3e6540 | (unique, 0xc200, 8) = ptradd((unique, 0x1000109f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000109f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 446 | 0x3e6544 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100011d7, 8) | exact |
| 447 | 0x3e6544 | (unique, 0x100011d7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100011d7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 448 | 0x3e6548 | (unique, 0x22f00, 4) = (unique, 0x100001a2, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a2, 4), (const, 0x1, 4) | exact |
| 449 | 0x3e654c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 450 | 0x3e6550 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 451 | 0x3e6550 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 452 | 0x3e6554 | (unique, 0xb700, 8) = int_sext((unique, 0x10001277, 4)) | (unique, 0xb700, 8) | (unique, 0x10001277, 4) | inferred |
| 453 | 0x3e6554 | (unique, 0x22800, 8) = ptradd((register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 454 | 0x3e6554 | (unique, 0x10001277, 4) = cast((unique, 0x100001a2, 4)) | (unique, 0x10001277, 4) | (unique, 0x100001a2, 4) | inferred |
| 455 | 0x3e655c | (ram, 0x3cdd94, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4000, 8)) |  | (ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 456 | 0x3e6560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x3e6560 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 458 | 0x3e6560 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (unique, 0x100001a2, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (unique, 0x100001a2, 4) | inferred |
| 459 | 0x3e6560 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4870, 8) | inferred |
| 460 | 0x3e656c | (register, 0x4048, 8) = int_sext((unique, 0x1000129b, 4)) | (register, 0x4048, 8) | (unique, 0x1000129b, 4) | inferred |
| 461 | 0x3e656c | (unique, 0x1000129b, 4) = cast((register, 0x40c0, 4)) | (unique, 0x1000129b, 4) | (register, 0x40c0, 4) | inferred |
| 462 | 0x3e6578 | (unique, 0x100001be, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100001be, 8) | (register, 0x4048, 8) | inferred |
| 463 | 0x3e657c | (unique, 0xb700, 8) = int_sext((unique, 0x1000129f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000129f, 4) | inferred |
| 464 | 0x3e657c | (unique, 0x1000129f, 4) = cast((register, 0x40c0, 4)) | (unique, 0x1000129f, 4) | (register, 0x40c0, 4) | inferred |
| 465 | 0x3e6580 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 466 | 0x3e6588 | (unique, 0x10000abf, 8) = (const, 0x10, 8) - (unique, 0xb700, 8) | (unique, 0x10000abf, 8) | (const, 0x10, 8), (unique, 0xb700, 8) | exact |
| 467 | 0x3e6588 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000abf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000abf, 8), (const, 0x8, 8) | inferred |
| 468 | 0x3e658c | (register, 0x4060, 8) = (const, 0x210, 8) - (register, 0x4048, 8) | (register, 0x4060, 8) | (const, 0x210, 8), (register, 0x4048, 8) | exact |
| 469 | 0x3e6590 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 470 | 0x3e6590 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 471 | 0x3e6590 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 472 | 0x3e6594 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 473 | 0x3e6594 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 474 | 0x3e6594 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 475 | 0x3e6598 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 476 | 0x3e6598 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 477 | 0x3e6598 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 478 | 0x3e659c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 479 | 0x3e659c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 480 | 0x3e659c | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 481 | 0x3e659c | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 482 | 0x3e65a0 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 483 | 0x3e65a0 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 484 | 0x3e65a0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 485 | 0x3e65a0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 486 | 0x3e65a4 | (register, 0x5040, 8) = float_mult((register, 0x5040, 8), (register, 0x50c0, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x50c0, 8) | inferred |
| 487 | 0x3e65a8 | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 488 | 0x3e65a8 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 489 | 0x3e65a8 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 490 | 0x3e65a8 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 491 | 0x3e65ac | (unique, 0x199a00, 8) = float_mult((register, 0x5020, 8), (register, 0x50a0, 8)) | (unique, 0x199a00, 8) | (register, 0x5020, 8), (register, 0x50a0, 8) | inferred |
| 492 | 0x3e65ac | (register, 0x5020, 8) = float_sub((unique, 0x199a00, 8), (register, 0x5040, 8)) | (register, 0x5020, 8) | (unique, 0x199a00, 8), (register, 0x5040, 8) | inferred |
| 493 | 0x3e65b0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 494 | 0x3e65b0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 495 | 0x3e65b0 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 496 | 0x3e65b0 | (unique, 0x1a2700, 8) = ptradd((register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 497 | 0x3e65b4 | (unique, 0x176200, 8) = float_mult((register, 0x5220, 8), (register, 0x5060, 8)) | (unique, 0x176200, 8) | (register, 0x5220, 8), (register, 0x5060, 8) | inferred |
| 498 | 0x3e65b4 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 499 | 0x3e65b8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |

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
    BB0["Block 0\n0x3e634c\n0x3e638c"]
    BB1["Block 1\n0x3e6390\n0x3e63a4"]
    BB2["Block 2\n0x3e63a8\n0x3e63b8"]
    BB3["Block 3\n0x3e6404\n0x3e64e8"]
    BB4["Block 4\n0x3e63bc\n0x3e63c8"]
    BB5["Block 5\n0x3e63cc\n0x3e63e4"]
    BB6["Block 6\n0x3e64e8\n0x3e64e8"]
    BB7["Block 7\n0x3e64ec\n0x3e6500"]
    BB8["Block 8\n0x3e63f0\n0x3e6400"]
    BB9["Block 9\n0x3e6504\n0x3e6510"]
    BB10["Block 10\n0x3e6540\n0x3e655c"]
    BB11["Block 11\n0x3e6514\n0x3e653c"]
    BB12["Block 12\n0x3e6560\n0x3e658c"]
    BB13["Block 13\n0x3e6590\n0x3e6628"]
    BB14["Block 14\n0x3e662c\n0x3e66ac"]
    BB15["Block 15\n0x3e66b0\n0x3e6744"]
    BB16["Block 16\n0x3e6748\n0x3e6748"]
    BB17["Block 17\n0x3e674c\n0x3e6754"]
    BB18["Block 18\n0x3e6758\n0x3e6770"]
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
| 0 | 0x3e634c | 0x3e638c | 0 | 2 |
| 1 | 0x3e6390 | 0x3e63a4 | 1 | 2 |
| 2 | 0x3e63a8 | 0x3e63b8 | 1 | 2 |
| 3 | 0x3e6404 | 0x3e64e8 | 2 | 1 |
| 4 | 0x3e63bc | 0x3e63c8 | 1 | 1 |
| 5 | 0x3e63cc | 0x3e63e4 | 2 | 2 |
| 6 | 0x3e64e8 | 0x3e64e8 | 3 | 2 |
| 7 | 0x3e64ec | 0x3e6500 | 1 | 1 |
| 8 | 0x3e63f0 | 0x3e6400 | 1 | 1 |
| 9 | 0x3e6504 | 0x3e6510 | 2 | 2 |
| 10 | 0x3e6540 | 0x3e655c | 1 | 1 |
| 11 | 0x3e6514 | 0x3e653c | 1 | 1 |
| 12 | 0x3e6560 | 0x3e658c | 2 | 1 |
| 13 | 0x3e6590 | 0x3e6628 | 2 | 2 |
| 14 | 0x3e662c | 0x3e66ac | 1 | 1 |
| 15 | 0x3e66b0 | 0x3e6744 | 2 | 2 |
| 16 | 0x3e6748 | 0x3e6748 | 1 | 2 |
| 17 | 0x3e674c | 0x3e6754 | 1 | 1 |
| 18 | 0x3e6758 | 0x3e6770 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3e634c\n0x3e638f"]
    BB1["Block 1\n0x3e6390\n0x3e63a7"]
    BB2["Block 2\n0x3e63a8\n0x3e63bb"]
    BB3["Block 3\n0x3e63bc\n0x3e63cb"]
    BB4["Block 4\n0x3e63cc\n0x3e63e7"]
    BB5["Block 5\n0x3e63e8\n0x3e63ef"]
    BB6["Block 6\n0x3e63f0\n0x3e6403"]
    BB7["Block 7\n0x3e6404\n0x3e64eb"]
    BB8["Block 8\n0x3e64ec\n0x3e6503"]
    BB9["Block 9\n0x3e6504\n0x3e6513"]
    BB10["Block 10\n0x3e6514\n0x3e653f"]
    BB11["Block 11\n0x3e6540\n0x3e655f"]
    BB12["Block 12\n0x3e6560\n0x3e658f"]
    BB13["Block 13\n0x3e6590\n0x3e662b"]
    BB14["Block 14\n0x3e662c\n0x3e66af"]
    BB15["Block 15\n0x3e66b0\n0x3e6747"]
    BB16["Block 16\n0x3e6748\n0x3e674b"]
    BB17["Block 17\n0x3e674c\n0x3e6757"]
    BB18["Block 18\n0x3e6758\n0x3e6773"]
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
| 0 | 0x3e634c | 0x3e638f | 17 |
| 1 | 0x3e6390 | 0x3e63a7 | 6 |
| 2 | 0x3e63a8 | 0x3e63bb | 5 |
| 3 | 0x3e63bc | 0x3e63cb | 4 |
| 4 | 0x3e63cc | 0x3e63e7 | 7 |
| 5 | 0x3e63e8 | 0x3e63ef | 2 |
| 6 | 0x3e63f0 | 0x3e6403 | 5 |
| 7 | 0x3e6404 | 0x3e64eb | 58 |
| 8 | 0x3e64ec | 0x3e6503 | 6 |
| 9 | 0x3e6504 | 0x3e6513 | 4 |
| 10 | 0x3e6514 | 0x3e653f | 11 |
| 11 | 0x3e6540 | 0x3e655f | 8 |
| 12 | 0x3e6560 | 0x3e658f | 12 |
| 13 | 0x3e6590 | 0x3e662b | 39 |
| 14 | 0x3e662c | 0x3e66af | 33 |
| 15 | 0x3e66b0 | 0x3e6747 | 38 |
| 16 | 0x3e6748 | 0x3e674b | 1 |
| 17 | 0x3e674c | 0x3e6757 | 3 |
| 18 | 0x3e6758 | 0x3e6773 | 7 |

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
    INT123_synth_1to1_real["INT123_synth_1to1_real"]
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_1to1_real -->|"call"| INT123_dct64_callee
    INT123_dct64_callee["INT123_dct64"]
    INT123_synth_1to1_real -->|"call"| INT123_dct64_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e6534` | No | No |  |
| `INT123_dct64` | `—` | `0x3cdd94` | `0x3e655c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9519a0` | — | — | DATA | No | Yes |
| `0x86bee0` | — | — | INDIRECTION | No | Yes |
| `0x89c680` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | INT123_synth_1to1_real | — | WRITE | Yes | Yes |
